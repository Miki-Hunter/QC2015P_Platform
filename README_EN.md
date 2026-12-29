<p align="center">
  <h1 align="center">⚡ QC2015P Charging Communication Protocol Local Test Platform</h1>
  <p align="center"><b>GB/T 27930.2-2024 Standard · Backward Compatible with GB/T 27930-2015 · Dual-end EVSE & EV Simulation · One-click Launch</b></p>
  <p align="center">
    <img src="https://img.shields.io/badge/Standard-GB%2FT%2027930.2--2024-blue?style=flat-square" />
    <img src="https://img.shields.io/badge/Compatible-GB%2FT%2027930--2015-9c27b0?style=flat-square" />
    <img src="https://img.shields.io/badge/Platform-Windows%2010%2F11-blueviolet?style=flat-square" />
    <img src="https://img.shields.io/badge/Backend-C%2B%2B-00599C?style=flat-square" />
    <img src="https://img.shields.io/badge/Frontend-Vue.js-42b883?style=flat-square" />
    <a href="LICENSE"><img src="https://img.shields.io/badge/License-MIT-green?style=flat-square" alt="MIT License" /></a>
  </p>
</p>

<p align="center">
  <a href="README.md">🇨🇳 中文</a> | <b>🇬🇧 English</b>
</p>

<p align="center">
  <a href="https://github.com/Miki-Hunter/QC2015P_Platform/releases/download/v2.2.0/QC2015P_v2.2.0.zip">📥 Download v2.2.0</a> · <a href="#quick-start">🚀 Quick Start</a> · <a href="#transport">📦 Transport Examples</a> · <a href="#automation">🤖 Automation</a> · <a href="#offline">🧭 Offline Analysis</a> · <a href="docs/API.md">📄 API</a>
</p>

---

## 🎬 Demo Video

<p align="center">
  <img src="演示视频.gif" width="850" alt="QC2015P Charging Communication HIL Test Platform Demo" />
</p>

<details>
<summary>📥 Download the demo (MP4)</summary>

[Download the earlier demo](https://github.com/Miki-Hunter/QC2015P_Platform/raw/v2.1.0/演示视频_compressed.mp4) (about 26 MB). See the screenshots below for the current UI.

</details>

---

## 📖 What Is This?

**One Windows PC can play both the charger and the vehicle.** Virtual CAN lets you follow their conversation from plug-in to the end of charging.

```
┌──────────────────────────────────────────────────────────┐
│                    Your PC (Windows)                      │
│                                                          │
│   ┌─────────────────────────────────────────────────┐    │
│   │            QC2015P Test Platform (exe)          │    │
│   │                                                 │    │
│   │   ┌───────────┐       ┌───────────┐            │    │
│   │   │  SECC Model│       │  EVCC Model│           │    │
│   │   │ (EVSE Side)│       │ (EV Side)  │           │    │
│   │   └─────┬─────┘       └─────┬─────┘            │    │
│   │         └──────────┬────────┘                   │    │
│   │              CAN Bus Communication              │    │
│   └────────────────────┼────────────────────────────┘    │
│                        │ USB                             │
│              ┌─────────┴─────────┐                       │
│              │ Optional USB-CAN  │                       │
│              │   CAN Adapter      │                       │
│              └───────────────────┘                       │
└──────────────────────────────────────────────────────────┘
```

> 💡 **No adapter needed for a first run.** Virtual CAN connects both models inside the PC. The USB adapter in the diagram is for a physical bus. See [Quick Start](#quick-start).

**In one line: it turns charging-communication testing from "you need a real car, a real charger and somebody staring at a screen" into "one PC, repeatable on demand, fully recorded".**

| The traditional way | With this platform |
|---------------------|--------------------|
| Assemble a real EVSE + real vehicle, then queue for a test bench | Both the charger and the vehicle are played by software on one PC |
| Reproducing an intermittent fault means booking the car and the charger again | Pull-the-plug, timeout, dropped-frame and other fault scenarios replay on demand — just change a parameter |
| Every test-condition change means recompile, reflash, restart | Edit it in the browser; effective in milliseconds, no downtime |
| After a failure, someone has to recall what was on screen | 100K communication records kept automatically, exportable anytime for review |
| Messages are raw hex and unreadable to humans | Auto-translated into named values (voltage / current / SOC), each message colour-coded |

> If all you want to know is "what's good about it" — **fewer people, less equipment, less time, and repeatable results.**

**Typical uses**: development self-test · pre-certification / acceptance testing · customer demos · field-failure reproduction

---

## 🌟 Key Highlights

<table>
<tr>
<td width="50%" valign="top">

### 🚗🔌 One PC Plays Both Ends
Both ends run **side by side** on the PC with a target step of 1 ms. They exchange messages over virtual or physical CAN.

</td>
<td width="50%" valign="top">

### 📊 Open a Browser and You're In
No client to install: **change parameters, watch messages, follow the charging progress**, with the current phase visible at a glance.

</td>
</tr>
<tr>
<td width="50%" valign="top">

### 🔧 Changes Take Effect Instantly
Drag a parameter onto the canvas and edit the value — **it takes effect the moment you're done** (checkboxes send on click; number/array inputs on blur or Enter). No "Apply" button, no restart, no reflashing.

</td>
<td width="50%" valign="top">

### 🤖 Automate Without Writing Code
**Drag blocks together** to build a test and follow the results. Export Python scripts to repeat tests against the local HIL service.

</td>
</tr>
<tr>
<td width="50%" valign="top">

### 🔄 Both Protocol Generations Supported
One model ships the **2024 national standard** and the **2015 legacy fast-charging** protocol stacks — which one runs is negotiated between the two ends.

</td>
<td width="50%" valign="top">

### 📝 Recorded and Replayable End to End
Export the traffic as **ASC** or **BLF**, then open it in the companion [ChargeScope](https://github.com/Miki-Hunter/ChargeScope) for Chinese-language offline playback, diagnostics and reports — ready for review, evidence or analysis.

</td>
</tr>
</table>

---

## 🖥️ Interface Overview

### Home Page

<p align="center">
  <img src="docs/screenshots/01-home.png" width="90%" alt="Home Page" />
  <br/><em>▲ Test workbench — choose SECC (EVSE side), EVCC (vehicle side) or the automation panel</em>
</p>

### SECC Page (EVSE Side) — Full View

<p align="center">
  <img src="docs/screenshots/02-secc-full.png" width="90%" alt="SECC Page Full View" />
  <br/><em>▲ SECC page — phase and run status on top, parameter list on the left, parameter canvas in the middle, CAN and step status on the right, message trace and logs at the bottom</em>
</p>

### EVCC Page (Vehicle Side) — Full View

<p align="center">
  <img src="docs/screenshots/03-evcc-full.png" width="90%" alt="EVCC Page Full View" />
  <br/><em>▲ EVCC page — same layout as SECC, showing vehicle-side SOC, charging voltage, charging current and live messages</em>
</p>

---

## 🔍 Feature Details

### 1️⃣ Real-time Charging Phase Indicator

The top navigation bar shows the current charging phase in real time, with colours changing automatically:

<p align="center">
  <img src="docs/screenshots/06-charging-phase.png" width="70%" alt="Charging Phase Indicator" />
  <br/><em>▲ Top status and SEQ badge — current phase "Energy Transfer", green background</em>
</p>

| Phase | SEQ Value | Colour |
|:------|:---------:|:------:|
| Initial | 0 | 🩶 Gray |
| Version Negotiation | 1 | 🩵 Cyan |
| Function Negotiation | 2–9 / 100–200 | 💙 Blue |
| Parameter Configuration | 201~300 | 💜 Purple |
| **Authentication** | **301~400** | **💗 Pink** |
| Reservation | 401~500 | ❤️ Rose |
| Output Circuit Detection | 501~600 | 🧡 Orange |
| Power Supply Mode | 601~700 | 🟠 Dark Orange |
| Pre-charge | 701~750 | 💚 Green |
| Energy Transfer | 751~777 | 🟢 Bright Green |
| Charging Pause / Termination | 778~800 | 💛 / ❤️ |
| Charging Complete | 801~900 | 🩵 Teal |

> The 2015 legacy phases (SEQ 10~99, labelled `(old)`) and the reconnect/reboot branches (SEQ 1000~1020) are shown too; unknown values render as "unknown".

> 💡 SECC step `775` and EVCC step `773` both mean energy transfer. Compare the phase labels and trace to see what each side is waiting for.

### 2️⃣ Parameter Canvas — Drag & Drop

Drag parameters from the left list onto the canvas to **view and modify** values in real time:

<p align="center">
  <img src="docs/screenshots/04-canvas-detail.png" width="70%" alt="Parameter Canvas" />
  <br/><em>▲ Parameter canvas — frequently used cards show and edit live values, with import, export, default, clear and per-card reset controls</em>
</p>

| Type | Editable | Description |
|:-----|:--------:|:------------|
| 🔧 Model Parameters | ✅ Read/Write | **The test conditions you want to change** (voltage, current, enable switches…); effective immediately |
| 📡 DBC Signals | 👁️ Read-only | Signal values carried in messages (voltage, current, …), **translated into names and numbers** |
| 📊 Monitor Variables | 👁️ Read-only | Live internal state (charging progress, detection results, …) |

- 🖱️ **Drag to add** — from the list on the left
- ⚡ **Applies immediately** — checkboxes send on click; number/array inputs on blur or Enter; invalid input reverts automatically — **no "Apply" needed**
- ↩️ **Per-card reset** — restore a card to the value it had when added, applied right away
- 💾 **Import/Export** — canvas saved as `.canvas` text (same format as the default config), export lets you pick the save path
- 📌 **Default config** — common parameters shown on startup

### 3️⃣ Message Trace — 15-Colour Identification

The trace groups frames by CAN ID and colour. **TX means sent by the current channel and RX means received by it.**

<p align="center">
  <img src="docs/screenshots/05-trace-detail.png" width="90%" alt="Message Trace" />
  <br/><em>▲ Message trace — colour-coded by ID; filtered and expanded frame 0x1836F456 shows raw bytes, capture and observation timing, and decoded DBC signals</em>
</p>

- 📦 **100K-entry buffer** — the server keeps the latest 100,000 entries. Export promptly or start recording before a run
- 🔍 **Live filtering** — by ID or name
- ⬆️ **Scroll-up history** — earlier messages load automatically at the top
- 🖱️ **Decode a frame** — use the row arrow to inspect bytes and DBC signals. Click “最新” to follow live traffic again
- ⏱️ **Message period** — compare capture and model observation intervals for the same channel, ID and direction

### 4️⃣ Recording & Export

<p align="center">
  <img src="docs/screenshots/10-recording.png" width="50%" alt="Recording Panel" />
  <br/><em>▲ Recording and export are integrated at the top-right of the trace — pick ASC or BLF, then click record to start or stop</em>
</p>

| Format | Description | Tool |
|:-------|:------------|:-----|
| **ASC** | Text format, human-readable | Open directly in CANoe / CANalyzer |
| **BLF** | Vector binary format, smaller files | CANoe / CANalyzer / Python |

- **Record** — start before plug-in on either or both sides. Raw bus frames are saved to `build/Logger/`.
- **Export** — save the selected channel’s trace history with its original physical frames and raw reassembled long messages defined by the [V2 project DBC](build/27930_2024_MIX_V2.dbc). Live recording writes physical frames only. Open the resulting ASC / BLF files in ChargeScope below for offline analysis.

<a id="offline"></a>
### 5️⃣ Offline Analysis & Review — ChargeScope

To study a charging session **offline at your own pace**, use the companion project **[ChargeScope](https://github.com/Miki-Hunter/ChargeScope)** by the same author. QC2015P handles real-time dual-end simulation, tracing and recording; ChargeScope explains the saved traffic:

- 📂 **Open logs directly** — reads BLF, ASC, CSV, candump LOG and read-only TRC files, including ASC / BLF exports from QC2015P’s trace and recorded logs.
- 🧭 **Recognizes both standards** — identifies GB/T 27930.2-2024 and GB/T 27930-2015 (Annex M), shows the corresponding charging phases and flow status, and reassembles multi-packet messages.
- 📈 **Playback and curves** — replays the frame stream over time, locates phases, events and messages, and plots voltage, current, SOC and other curves.
- 📊 **Chinese-language reports** — exports message summaries and signal details as CSV or a multi-sheet Excel report, with field meanings, physical values, units, enums and raw bit fields traceable.
- 🔒 **Fully offline** — does not connect to CAN hardware, respond to traffic or transmit any frames.

**Recommended workflow**: record or export ASC / BLF from the trace → open the log in ChargeScope → follow the timeline, phases and decoded signals to understand the exchange → export a Chinese report when needed.

> 📌 **Default project DBC: `27930_2024_MIX_V2.dbc`.** QC2015P’s interface decoding, message trace and exports now default to [`build/27930_2024_MIX_V2.dbc`](build/27930_2024_MIX_V2.dbc). ChargeScope also embeds an MIX V2 parser. `27930_2024_MIX_update.dbc` and `27930_2024_MIX.dbc` are retained only for comparing historical logs.

### 6️⃣ Parameter List — Three in One

<p align="center">
  <img src="docs/screenshots/09-param-list.png" width="40%" alt="Parameter List" />
  <br/><em>▲ Parameter list — model parameters, DBC signals and Monitor variables in one place</em>
</p>

- 🔧 **Model parameters** — filter by category, search, editable
- 📡 **DBC signals** — grouped by message, with TX/RX direction and sender
- 📊 **Monitor variables** — live refresh, read-only

### 7️⃣ Dark / Light Theme

<p align="center">
  <img src="docs/screenshots/07-dark-theme.png" width="45%" alt="Dark Theme" />
  &nbsp;&nbsp;
  <img src="docs/screenshots/08-light-theme.png" width="45%" alt="Light Theme" />
  <br/><em>▲ Left: dark theme (tech style, for demos) | Right: light theme (clean, for daily use)</em>
</p>

---

<a id="protocol"></a>
## 🔌 Dual Protocol: 2024 Standard + 2015 Legacy

One model ships both protocol stacks, and **which flow actually runs is decided by negotiation between the two ends** — "new charger + old vehicle" and "old charger + new vehicle" need neither different hardware nor a different build.

| Side | Switch | Default | Meaning |
|:-----|:-------|:-------:|:--------|
| EVSE side (SECC) | `SECC_2015P_Enable` | `true` | Whether **this end supports 2015P** (i.e. the 2024 standard) |
| EV side (EVCC) | `EVCC_2015P_Enable` | `true` | same |

- **`true` (default)**: supports 2024 and remains 2015-compatible. Negotiation decides — even with both ends enabled it may fall back to 2015 when the **version is below 2.0.0**; if either end is `false`, the session runs 2015 or fails to charge.
- **`false`** selects 2015 only on this side. To try the legacy flow, clear both switches after connecting and before plugging in, then plug in and authorize.

**Supported 2015 messages**

| Side | Message set |
|:-----|:------------|
| 🔌 SECC | `CHM` handshake · `CRM` recognition · `CRO` ready · `CML` params · `CCS` charging · `CST` stop · `CSD` statistics · `CEM` error |
| 🚗 EVCC | `BHM` handshake · `BRM` recognition · `BCP` params · `BRO` ready · `BCL` demand · `BCS` status · `BSM` monitoring · `BST` stop · `BSD` statistics · `BEM` error |

> Search for `TPCM` in the trace to find 2015 transport control and data frames.

**How deep the control goes** (check the parameter list on each page for exact names)

- **Message level**: decide per message whether it is sent, how often, and whether its payload uses custom values
- **Signal level**: rewrite one specific field inside a message (battery type, SOC, …)
- **Raw injection**: inject an extra message of your own to simulate a faulty device
- **Parameter names** — when `_SW` and `_Va` appear together, the switch activates the specified value.

### The "switches" behind every transmitted message: Va & SW

**What it buys you**: when writing automation or conformance tests you often need to **customize what actually goes out** — change the transmit cycle, force a message on/off, trigger one frame by hand, or replace the payload. The model exposes each message's transmit logic as **externally operable switches**: change them in the UI or from a script and they take effect immediately — **no model edits, no recompilation**.

<p align="center">
  <img src="docs/screenshots/12-Va&SW.png" width="95%" alt="Va &amp; SW structure" />
  <br/><em>▲ Inside the model (Simulink · MsgSend block) — every message's transmit logic is split into a row of operable switches: cycle Cycle_Va, enable Enable_SW/Enable_Va, one-frame SendOnce (rising-edge triggered), payload override Data_SW/Data_Va</em>
</p>

**For the illustrated `SM_RM_SECC` message**, you can control the following settings.

| Switch | What it controls | In the image |
|:-------|:-----------------|:-------------|
| `<MSG>_Cycle_Va` | **Transmit cycle**: how often a frame goes out | `SM_RM_SECC_Cycle_Va` = 50 (one frame every 50ms) |
| `<MSG>_Enable_SW` + `<MSG>_Enable_Va` | **Enable flag**: with the switch on, `_Va` decides; with it off (default) the state machine decides | `SM_RM_SECC_Enable_SW` |
| `<MSG>_SendOnce` | **One-frame debug send**: a **0 → 1 rising edge** sends exactly one frame — click once, one frame; for debugging and test timing | e.g. `SM_RM_SECC_SendOnce` |
| `<MSG>_Data_SW` + `<MSG>_Data_Va[8]` | **Payload override**: send custom 8 bytes when open; state-machine payload when off (default) | the green badge `[0,0,0,0,0,0,0,0]` |

> 💡 On virtual CAN, set `SM_RM_SECC_Enable_Va` to `false` and turn on `SM_RM_SECC_Enable_SW`. Observe the vehicle’s response, then clear the switch to restore automatic control.

**Custom injected messages** are named **`DefineMsg`**: `SECC_DefineMsg_ID / Length / Enable / Extended / Cycle` (same on the EVCC side) — inject a message out of thin air to simulate a faulty device or build a special scenario.

**The UI also decodes 2015 messages.** The default V2 DBC covers both GB/T 27930.2-2024 and GB/T 27930-2015 Annex M messages. The trace reassembles `BRM`, `BCP` and `BCS` for comparison with their original packets.

📊 Open the [archived 2015 charging session](https://github.com/Miki-Hunter/QC2015P_Platform/blob/v2.1.0/向下兼容2015协议_V1.0.blf) in CANoe or CANalyzer to inspect individual frames.

<a id="transport"></a>
### 📦 Transport Examples — Why does one message take several frames?

A classic CAN frame carries up to 8 data bytes. For a longer message, the receiver tells the sender where to start and how many packets it can send before waiting again. That number is the **window size**.

| What to check | 2024 long message · LM11 | 2015 J1939 transport · BRM |
|:---|:---|:---|
| Direction | Charger → vehicle, 57 bytes in 9 data frames | Vehicle → charger, 49 bytes in 7 packets in this model |
| Sequence | Header → start confirmation → frames 01–09 → end confirmation | Request RTS → grant CTS → TP.DT data → EOM_ACK |
| Bus IDs in hex | `1834F456`, `0C3756F4` | `1CEC56F4`, `1CECF456`, `1CEB56F4` |
| Explore | [LM11 replay](docs/lm11-replay.html) · [Timing](docs/long-message.md) | [J1939 replay](docs/j1939-replay.html) · [BRM, BCP and BCS](docs/j1939-2015.md) |

Keep each HTML file and its PNGs together. Open the HTML locally and step through with ← / →. In LM11, select “4 + 4 + 1” to see why the charger waits after frame 4. In the BRM pause example, watch how the vehicle responds to a zero grant and resumes.

> 🔎 Check one channel at a time. Exclude software reassembly records `0x11` and `0x1C0256F4` when counting physical frames.

---

## 🧪 Protocol Conformance Testing (GB/T 34658-2025)

**Why it matters** — If a receiver withholds confirmation, does the sender retry or stop? Compare recorded frames with the test procedure. Assess conformance against the test conditions and acceptance criteria for the actual device.

**GB/T 34658-2025 — "Conformance test of the communication protocol between off-board conductive chargers and the battery management system of electric vehicles"** is the **companion test standard** to the GB/T 27930 series: it defines *how to verify each item one by one*.

| Layer | What it checks | Typical items |
|:------|:---------------|:--------------|
| **Physical (PL)** | Electrical characteristics | CAN terminating resistor (120 Ω ±10%), bit rate (250 kbit/s) |
| **Data link (DL)** | Single-frame compliance | Data frame format, **version negotiation** |
| **Transport (TL)** | Multi-frame long messages | Long-message send / receive (LM / RM / URM) |
| **Application (AL)** | End-to-end charging logic | Wake-up, function negotiation, parameter configuration, authentication, charging schedule, power supply mode, pre-charging & energy transfer, phase ack, suspend, end of charging, backward compatibility… |

Tests are grouped by the controller under test. **Positive** cases exercise normal operation. **Negative** cases check the response to faults. For example, a vehicle can pass a negative test by retrying when the charger withholds confirmation.

### Archived captures (v2.1.0)

📂 [`通信协议一致性_GBT34658-2025/`](https://github.com/Miki-Hunter/QC2015P_Platform/tree/v2.1.0/通信协议一致性_GBT34658-2025/) — The table counts **130 archived BLF files** by section, excluding separate reruns.

| Directory (chapter) | Content | Files |
|:--------------------|:--------|:-----:|
| `8.2.2 版本协商` | EVCC version negotiation (DL) | 14 |
| `8.3.1 不需要确认的短消息` | Transport short messages, no confirmation needed (TL, both sides) | 2 |
| `8.3.2 需要确认的短消息` | Transport short messages, confirmation needed (TL, both sides) | 9 |
| `8.3.3 长消息` | EVCC multi-frame long messages (TL) | 16 |
| `8.4.2 功能协商FDC=1` | Function negotiation (AL, both sides) | 13 |
| `8.4.3 充电模式参数配置FDC=1` | Parameter configuration (AL, both sides) | 9 |
| `8.4.5 扫码刷卡FDC=1` | Authentication / scan-to-charge (AL, both sides) | 15 |
| `8.4.9 输出回路检测FDC=1` | Output circuit detection (AL, both sides) | 10 |
| `8.4.11 充电模式预充及能量传输FDC=1` | Pre-charge & energy transfer (AL, both sides) | 19 |
| `8.4.13 结束FDC=1` | End of charging (AL, both sides) | 22 |
| `EVCC/` root | Phase acknowledgement PhaseAck (AL) | 1 |

> **85 EVCC and 45 SECC captures**. Open the [long-message 001–002 capture](https://github.com/Miki-Hunter/QC2015P_Platform/blob/v2.1.0/通信协议一致性_GBT34658-2025/EVCC/8.3.3%20长消息/TC_C.EVCC_N_TL_LM.X_001~002.blf) to see the vehicle retry a header when confirmation is missing.

How to read a test-case ID:

```
TC_C . EVCC _ P _ DL _ VersionNegotiation _ 001
  │      │    │   │          │              └─ index within the item
  │      │    │   │          └──────────────── test item
  │      │    │   └─────────────────────────── layer: PL / DL / TL / AL
  │      │    └─────────────────────────────── type: P positive / N negative
  │      └──────────────────────────────────── device under test: EVCC / SECC
  └─────────────────────────────────────────── test case
```

> 🚧 **Work in progress**: EVCC version negotiation, transport-layer short and long messages, and the application-layer cases (function negotiation / parameter configuration / authentication / output circuit detection / pre-charge & energy transfer / end of charging) are covered, along with the matching SECC cases; the rest follow in standard order.

---

<a id="automation"></a>
## 🤖 Automation

### Drag-and-Drop Test Panel (no coding)

**What it buys you**: regression testing no longer means an engineer clicking through the UI, and nobody has to learn Python — drag "connect CAN → wait for model → set parameter → read signal → check → record verdict" together like blocks, press run, and the platform executes it end to end with a **PASS / FAIL** verdict.

**Entry point**: the "Automation" card on the home page, or go straight to http://127.0.0.1:9527/testpanel.html

<p align="center">
  <img src="docs/screenshots/11-testpanel.png" width="95%" alt="Automation Test Panel" />
  <br/><em>▲ Automation test panel — block toolbox on the left, Blockly workspace in the middle, run output and live Python preview on the right; the screenshot shows a sample workspace and its preview</em>
</p>

| Pane | What you do there |
|:-----|:------------------|
| 🧱 **Block library (left)** | Categories: Action / Python / Parameter·Signal / Variable / Control / Verdict / Logic — drag what you need onto the canvas |
| 🧩 **Canvas (middle)** | Assemble the blocks into a test flow; yellow notes are **comments** (for humans, not executed), and blocks can be **disabled** (kept but skipped) |
| 📋 **Run steps (right)** | Scrolls in real time with a PASS/FAIL badge, timestamp and duration per step; the **Python preview** is generated underneath |
| 🟢 **Verdict bar (top)** | Pass/fail counts and total duration — a failing step is visible immediately |

Here is an example of a negative SECC function negotiation test.

1. **Set up** — connect both CAN channels (0 = charger, 1 = vehicle), wait 500 ms and start recording.
2. **Build the condition**: set charger and vehicle parameters (notes such as "disable this side's diagnostics (observe the device under test)")
3. **Wait for the result**: inside a 5500ms timeout loop, read `S_SECC_PGI` repeatedly; on the target value, `result + 1` and break out
4. **Wrap up**: stop and name the recording → disconnect both channels → verdict "`result = 1`, reason: complete"
5. **Optional**: end with "restart HIL app" to shut down cleanly and release the ZLG channel state

> 💡 Restore a workspace from a script with block metadata, generate blocks from plain Python or execute the original source. Check device settings and cleanup first. Some scripts connect to hardware or restart HIL.

**Available blocks**

| Category | Blocks |
|:---------|:-------|
| 🔌 Connection | Connect (pick from 17 driver options, device number, channel, termination resistor) / disconnect CAN, wait for model, full reset, restart HIL app |
| ⚙️ Parameter·Signal | Set parameter, get parameter, read DBC signal, read Monitor variable, current timestamp |
| 🔁 Control | Wait N ms, wait_until, if / elseif / else, for / while, break / continue |
| ✅ Verdict | assert check, log, recording control, PASS / FAIL |
| 🧩 Variable·Logic | Arrays, variables, arithmetic, comparison and logic |
| 🐍 Python | Python code snippet, Python expression (inserted verbatim — any code goes) |

**Key capabilities**

- **Step-by-step visualization**: the step panel scrolls live and the executing block is highlighted — when something goes wrong you see exactly where
- **Save and export** — save a JSON workspace or export Python. Install the required modules separately before running exported code.
- **Results** — inspect steps, durations and output. Whole-script Python mode submits the program once and uses the process exit status.
- **Local only**: Python snippets and the restart endpoint are restricted to `127.0.0.1`

### External APIs (Optional)

With HIL running, open [service status](http://127.0.0.1:9527/api/status) to check whether both models are running and see their step counts. For integration with your own tools, see the [HTTP, SSE and TCP reference](docs/API.md).

---

## 🔌 Supported CAN Hardware and Virtual CAN (17 Driver Options)

The workbench lists 8 native hardware drivers, 8 adapter-layer drivers and virtual CAN. A driver can cover several models. See the [hardware matrix](docs/can-hardware.md) for validation status.

| Category | Brands / models | Driver DLL |
|:---------|:----------------|:-----------|
| **Native hardware drivers (8)** | ZLG USBCAN2 / USBCANFD-200U/400U, PEAK PCAN family, Vector VN series, Kvaser family, TOSUN TCANFD, TOOMOSS USB2CAN, SLCAN serial | `USBCAN.dll` / `zlgcan.dll` / `vxlapi64.dll` / `libTSCAN.dll` … |
| **Via adapter (8)** | ChuangXin USBCAN-2A/2C · CANalyst-II, ESD NTCAN, NI-XNET, ETAS BOA, Intrepid neoVI, EbEl FlexCard (classic CAN only), **GuangCheng GCAN** (USBCAN-Ⅰ/Ⅱ family, mini/OBD/Me, modul 8/16, USBCAN Ⅱ FD) | `ControlCAN.dll` / `ntcan64.dll` / `nixnet.dll` / BOA / `icsneo40.dll` / `fcbase.dll` / `ECanVci64.dll` + `ECANFDVCI64.dll` |
| **Virtual** | Virtual dual channel (no hardware, bridged internally) | none |

> Driver sources: ZLG (both generations), Vector, TOSUN, ChuangXin and **GuangCheng** DLLs **ship with the package**; PEAK / Kvaser / TOOMOSS / ESD / NI / ETAS / Intrepid / EbEl need their **official drivers installed**.

### How hardware is invoked

- **Common interface** — the models run at their target step while a dedicated I/O thread handles USB and driver calls.
- **Hardware adapter layer** — eight driver keys cover ChuangXin, ESD, NI-XNET, ETAS, Intrepid, EbEl and GuangCheng (classic and FD).

> 📄 Full support matrix, per-vendor addressing and validation status: [docs/can-hardware.md](docs/can-hardware.md).

---

## 🏗️ System Architecture

The browser handles "seeing" and "clicking", the C++ program does the "computing" and "communicating", and the charging logic is built graphically in Simulink and turned into code automatically:

```
┌─────────────────────────────────────────────────────────────────────┐
│                       Browser (Chrome / Edge)                        │
│                                                                     │
│   ┌──────────┐   ┌──────────┐   ┌──────────┐   ┌──────────┐       │
│   │   Home   │   │ SECC Page│   │ EVCC Page│   │ Automation│       │
│   │          │   │          │   │          │   │  Trace    │       │
│   └────┬─────┘   └────┬─────┘   └────┬─────┘   └──────────┘       │
│        └───────────────┼──────────────┘                             │
│                        │ HTTP API (JSON)                             │
└────────────────────────┼────────────────────────────────────────────┘
                         │
┌────────────────────────┼────────────────────────────────────────────┐
│                   C++ Backend (QC2015P_HIL.exe)                      │
│                        │                                             │
│   ┌────────────────────┴────────────────────────────────────────┐   │
│   │                  HTTP Server (Port 9527)                     │   │
│   │  Param R/W │ DBC Decode │ Trace │ Fast TCP 9528 │ Recording │   │
│   └──────┬──────────────┬──────────────┬────────────────────────┘   │
│          │              │              │                             │
│   ┌──────┴──────┐ ┌─────┴──────┐ ┌────┴──────┐                     │
│   │  SECC Model  │ │  EVCC Model │ │ CAN Driver│                    │
│   │  SECC thread  │ │  EVCC thread  │ │ZLG Dual Ch│                    │
│   │  1ms Step    │ │  1ms Step    │ │USBCAN2/FD │                    │
│   └──────┬──────┘ └─────┬──────┘ └────┬──────┘                     │
│          │              │              │                             │
│   Simulink Coder  Simulink Coder   CAN Bus                         │
│   Generated C++   Generated C++   (Ch0=SECC, Ch1=EVCC)             │
└─────────────────────────────────────────────────────────────────────┘
```

**The trace and DBC decoder receive CAN frames, and the models read the parameters edited in the browser.** Both models target 1 ms steps. Windows scheduling, drivers and load affect actual timing.

---

<a id="quick-start"></a>
## 🚀 Quick Start

### 📋 Prerequisites

| Dependency | Description | Required |
|:-----------|:------------|:--------:|
| **Supported CAN adapter** | ZLG / PEAK PCAN / Vector / Kvaser / TOSUN / TOOMOSS / SLCAN / ChuangXin / ESD / NI-XNET / ETAS / Intrepid / EbEl / GuangCheng GCAN — not needed in **virtual CAN** mode | ⭕ Optional |
| **Windows 10/11 x64** | Operating system | ✅ |
| **Chrome / Edge** | Browser | ✅ |

### ▶️ Usage Steps

This repository provides **pre-compiled executables** — no build environment needed.

**Step 1 · Download and extract** — download [QC2015P v2.2.0 for Windows](https://github.com/Miki-Hunter/QC2015P_Platform/releases/download/v2.2.0/QC2015P_v2.2.0.zip), extract the full archive and keep the [build](build/) folder intact.

**Step 2 · Launch** — double-click `build\QC2015P_HIL.exe` and leave it running. Open the [local workbench](http://127.0.0.1:9527/). When “HIL 服务在线” appears, open SECC.

**Step 3 · Connect CAN** — under “CAN连接” select **虚拟CAN (virtual CAN) → 两通道 (both channels) → 250 kbps**. Click “连接” once to start both sides. For physical hardware, select the brand, model and channel mapping.

**Step 4 · Plug in and authorize** — leave both 2015P switches enabled. Check `SECC_ChargeSta` (插枪) on the charger canvas. `EVCC_ChargeSta` follows automatically. At authentication (鉴权), check `Card` on the charger and watch for precharge and energy transfer (能量传输).

> 💡 To repeat the run, export your trace first. Full reset (全量复位) stops recording, disconnects CAN, restores defaults and clears the trace. Resume at step 3.

**Browser pages**

| Page | URL | Description |
|:-----|:----|:------------|
| 🏠 Home | http://127.0.0.1:9527 | Navigation entry |
| 🔌 SECC | http://127.0.0.1:9527/secc.html | EVSE side testing |
| 🚗 EVCC | http://127.0.0.1:9527/evcc.html | Vehicle side testing |
| 🤖 Automation | http://127.0.0.1:9527/testpanel.html | Drag-and-drop test scripting with PASS/FAIL |

---

## 📁 File Structure

```
QC2015P_Platform/
│
├── 📂 build/                        ← Compiled output (run directly)
│   ├── QC2015P_HIL.exe              ← Main program
│   ├── *.dll                        ← Runtime deps (GCC / USBCAN / zlgcan / binlog)
│   ├── 27930_2024_MIX_V2.dbc        ← Default project DBC (2024 standard + 2015 Annex M; used for decoding and export)
│   ├── 27930_2024_MIX_update.dbc    ← Historical project DBC (retained for comparing older logs)
│   ├── 27930_2024_MIX.dbc           ← Older DBC (2024 only, kept as backup)
│   ├── 📂 kerneldlls/               ← Full ZLG device driver DLL set
│   ├── 📂 web/                      ← Frontend pages (built, incl. automation panel)
│   ├── 📂 model/                    ← Simulink model headers
│   └── 📂 Logger/                   ← Recording output and canvas defaults
│
├── 📂 docs/
│   ├── API.md                       ← HTTP API reference
│   ├── j1939-2015.md / long-message.md ← Transport examples
│   ├── j1939-replay.html / lm11-replay.html ← Interactive replays
│   └── screenshots/                 ← UI screenshots
│
├── 📄 README.md / README_EN.md       ← Chinese and English guides
├── 🎬 演示视频.gif                   ← Demo
└── 📄 LICENSE                       ← MIT license
```

---

## 🔧 Tech Stack

| Layer | Technology | What it does (in plain words) |
|:------|:-----------|:------------------------------|
| **Frontend** | Vue.js 3 + Vite 5 | The UI in the browser — **no client install** |
| **Backend** | C++ 17 + MinGW-w64 | The program that simulates and sends/receives frames, **one step per millisecond** |
| **CAN** | Virtual CAN / ZLG / PEAK PCAN / Vector / Kvaser / TOSUN / TOOMOSS / SLCAN / ChuangXin / ESD / NI / ETAS / Intrepid / EbEl / GuangCheng | The hardware box talking to real chargers / vehicles — every major brand covered |
| **Model** | Simulink Coder | Charging logic built graphically, **code generated automatically** |
| **Protocol** | GB/T 27930.2-2024 + GB/T 27930-2015 | Both generations of the national standard |
| **DBC** | CANdb++ format | The message spec: **which bits are voltage, which are current** |
| **Automation** | Blockly 13 | **Drag blocks** in the browser; export to Python |

---

<details>
<summary><b>📚 Glossary</b> (new to charging communication? open this)</summary>

| Term | In one sentence |
|:-----|:----------------|
| **SECC** | The charger side (the one supplying power) |
| **EVCC** | The vehicle side (the one drawing power) |
| **Message / frame** | A short piece of data exchanged between the two ends — one sentence in a conversation |
| **CAN** | The serial bus commonly used by vehicles and charging equipment; one cable connects everyone |
| **DBC** | The message "spec sheet": which bits mean voltage, which mean current |
| **Conformance test** | Checking a device item by item against the national standard for full compliance |
| **Positive / negative case** | The normal flow works / a fault is injected deliberately and the device must react correctly |

</details>

---

## ❓ FAQ

<details>
<summary><b>Q: Double-clicking the exe does nothing?</b></summary>

Run it from a command line to see the error. Common causes: missing DLLs (keep the `build` directory intact) or port 9527 already in use.

> If port 9528 is busy, the web interface and HTTP API remain available on port 9527.
</details>

<details>
<summary><b>Q: CAN connection failed?</b></summary>

1. No hardware needed: pick "**Virtual CAN (no hardware)**" in the panel — it occupies no device at all.
2. With real hardware, first check the **brand and model are selected correctly** (two-level cascade in the panel) and the vendor driver is installed (PEAK / Kvaser / TOOMOSS / ESD / NI / ETAS / Intrepid / EbEl need their official installers; ZLG / Vector / TOSUN / ChuangXin / GuangCheng DLLs ship with the package). The device must not be open in other software (CANoe, …).
3. Use the panel's "refresh devices" button to list the concrete channels; a missing driver DLL is reported clearly by the API.
</details>

<details>
<summary><b>Q: Parameter changes not taking effect?</b></summary>

1. Check that CAN is connected, the model is running and the parameter is writable.
2. Canvas checkboxes write immediately. Press Enter or leave the field to submit numbers or arrays. No Apply button is needed.
3. For a payload override check `_Data_SW` and `_Data_Va` on the sending side. DBC signals and Monitor variables are read-only.
</details>

<details>
<summary><b>Q: What does the <code>2015P_Enable</code> switch mean?</b></summary>

It states **whether this end supports 2015P (the 2024 standard)**: `true` (default) supports 2024 while remaining 2015-compatible, and negotiation decides which flow runs; `false` makes this end run 2015 only. If either end is `false`, the session runs 2015 or fails to charge. See [Dual Protocol](#protocol).
</details>

<details>
<summary><b>Q: Browser page is blank?</b></summary>

1. Ensure the `build/web` directory is complete
2. Ensure the program started without errors
3. Clear the browser cache and refresh
</details>

---

## 📄 Related Documentation

- [HTTP API Reference](docs/API.md) — complete interface docs (fast TCP, SSE, automation-panel endpoints)
- [2015 J1939 transport](docs/j1939-2015.md) · [LM11 long messages](docs/long-message.md)
- [Deployment and troubleshooting](docs/DEPLOY.md) · [CAN hardware](docs/can-hardware.md) · [Vendor SDKs](docs/vendor-sdk.md)

---

## 📜 License

The original work developed for this project is licensed under the [MIT License](LICENSE). Copyright in third-party libraries, SDKs and driver files remains with their respective owners. Use and distribution of these components are governed by their original licenses.

---

<details>
<summary><b>📝 Changelog</b> (click to expand)</summary>

- **2026-12-29** — Switched the default project DBC to `27930_2024_MIX_V2.dbc`, updated V2 decoding and raw long-message reassembly export; added a ChargeScope offline analysis and review guide to the README.
- **v2.2.0** — Updated the workbench and trace UI with expandable frames and side-by-side capture and model timing. Both models share a 1 ms time base and CAN sends wake the I/O thread. Includes J1939 and LM11 replays.
- **2026-12-02** — **GuangCheng GCAN** devices added (`gcan` classic + `gcanfd` FD keys, covering the USBCAN-Ⅰ/Ⅱ family, mini/OBD/Me, modul 8/16 and USBCAN Ⅱ FD), DLLs shipped with the package — device total **15 → 17**; **parameter canvas now applies changes in real time** — checkboxes send on click, number/array inputs send on blur or Enter, invalid input reverts automatically, a per-card "reset" was added, and import/export now uses the `.canvas` text format; conformance recordings grew to **130** (new: 8.3.1/8.3.2 short messages, 8.4.11 pre-charge & energy transfer, 8.4.13 end of charging)
- **2026-11-19** — TOSUN driver hardening (DLL upgraded to v1.0.0.46, the known-crashing channel-probe API is skipped by default); "full reset" button added to the SECC/EVCC pages; fixed DBC Chinese encoding that emptied the message list
- **2026-11-14** — Supported devices expanded to **15**: ChuangXin (USBCAN/CANalyst-II), ESD NTCAN, NI-XNET, ETAS BOA, Intrepid neoVI and EbEl FlexCard added through a unified hardware adapter (`vendor/canhw`) — **the original nine drivers are unchanged in code and behaviour**; all hardware now goes through the asynchronous I/O path so swapping devices never affects the 1ms fixed step; Python scripts accept `QC2015P_*` environment variables to switch hardware across benches
- **2026-11-08** — Devices expanded to **9** (PEAK PCAN, Vector VN, Kvaser, TOSUN, TOOMOSS, SLCAN serial + both ZLG generations + virtual), with brand→model selection, termination resistor and single-channel independent operation; automation panel gained "full reset / assert equal / assert near / wait for change / array index" blocks and a "full reset" button; conformance recordings grew to **78** files grouped by standard chapter (new: authentication, output circuit detection)
- **2026-11-06** — New **full soft reset** `/api/system/reset` (no process restart, fresh state in milliseconds); DBC multiplex signal fix (full signal dropdown, per-group value retention); fixed-step performance hardening (windowed p99/max period stats, lock slimming)
- **2026-11-02** — New **virtual CAN device** (`virtual`): dual-end testing with no hardware — the charger and vehicle channels are bridged inside the program, with tracing, recording and DBC decoding on exactly the same path as real hardware; supported by both the CAN panel and the automation panel's connect block, and it is the web default
- **2026-11-01** — Automation test panel (Blockly drag-and-drop, step visualization, PASS/FAIL, JSON/Python export); CAN asynchronous I/O fixing USBCANFD-200U message-period drift; lightweight `/api/param`, `/api/dbc/msg` and SSE `/api/stream` (about 1ms per interaction)
- **2026-10-28** — ZLG USBCANFD-200U support (`zlgcanfd` driver, driver DLLs shipped with the repo); 2015 message decoding in the UI (38-message DBC + J1939 multi-packet reassembly for BRM/BCP/BCS)
- **2026-10-09** — GB/T 34658-2025 conformance test recordings added (first batch: EVCC version negotiation)
- **2026-09-27** — GB/T 27930-2015 compatibility: legacy phase display, 2015 protocol stack and parameter set, sample recording `向下兼容2015协议_V1.0.blf`
- **Earlier** — long-message reassembly, 100K-message trace with virtual scrolling, parameter canvas, 1ms fixed step, dual-channel CAN, etc.

</details>

---

<p align="center">
  <b>⚡ QC2015P Local Platform — Making Charging Communication Testing Simple ⚡</b>
  <br/><br/>
  For questions or suggestions, please contact the project maintainer.
</p>
