# -*- coding: utf-8 -*-
# QC2015P-BLOCKS: eyJuYW1lIjoiVENfQy5FVkNDX05fRExfVmVyc2lvbk5lZ290aWF0aW9uXzAwMSIsImJsb2NrcyI6eyJibG9ja3MiOnsibGFuZ3VhZ2VWZXJzaW9uIjowLCJibG9ja3MiOlt7InR5cGUiOiJxY193YWl0X21vZGVsIiwiaWQiOiJiMSIsImZpZWxkcyI6eyJNT0RFTCI6IkJPVEgiLCJUSU1FT1VUIjoxMDAwMH0sIm5leHQiOnsiYmxvY2siOnsidHlwZSI6InFjX2Fzc2VydCIsImlkIjoiYjUiLCJmaWVsZHMiOnsiREVTQyI6IlNFQ0PmiJZFVkND5pyq6L+Q6KGMIiwiT05GQUlMIjoiQUJPUlQifSwiaW5wdXRzIjp7IkJPT0wiOnsiYmxvY2siOnsidHlwZSI6ImxvZ2ljX29wZXJhdGlvbiIsImlkIjoiYjQiLCJmaWVsZHMiOnsiT1AiOiJBTkQifSwiaW5wdXRzIjp7IkEiOnsic2hhZG93Ijp7InR5cGUiOiJsb2dpY19ib29sZWFuIiwiaWQiOiJ2MiIsImZpZWxkcyI6eyJCT09MIjoiVFJVRSJ9fX0sIkIiOnsic2hhZG93Ijp7InR5cGUiOiJsb2dpY19ib29sZWFuIiwiaWQiOiJ2MyIsImZpZWxkcyI6eyJCT09MIjoiVFJVRSJ9fX19fX19LCJuZXh0Ijp7ImJsb2NrIjp7InR5cGUiOiJxY19zZXQiLCJpZCI6ImI3IiwiZmllbGRzIjp7Ik1PREVMIjoiU0VDQyIsIk5BTUUiOiJWQ19TRUNDX0VuYWJsZV9TVyJ9LCJpbnB1dHMiOnsiVkFMVUUiOnsic2hhZG93Ijp7InR5cGUiOiJtYXRoX251bWJlciIsImlkIjoidjYiLCJmaWVsZHMiOnsiTlVNIjoxfX19fSwibmV4dCI6eyJibG9jayI6eyJ0eXBlIjoicWNfc2V0IiwiaWQiOiJiOSIsImZpZWxkcyI6eyJNT0RFTCI6IlNFQ0MiLCJOQU1FIjoiU0VDQ19DaGFyZ2VTdGEifSwiaW5wdXRzIjp7IlZBTFVFIjp7InNoYWRvdyI6eyJ0eXBlIjoibWF0aF9udW1iZXIiLCJpZCI6InY4IiwiZmllbGRzIjp7Ik5VTSI6MX19fX0sIm5leHQiOnsiYmxvY2siOnsidHlwZSI6InFjX3Zhcl9zZXQiLCJpZCI6ImIxMSIsImZpZWxkcyI6eyJOQU1FIjoidHNfaW5pdCJ9LCJpbnB1dHMiOnsiVkFMVUUiOnsiYmxvY2siOnsidHlwZSI6InFjX21zZ190aW1lIiwiaWQiOiJiMTAiLCJmaWVsZHMiOnsiTVNHX0lEIjoiMjA1MDg0NDA0In19fX0sIm5leHQiOnsiYmxvY2siOnsidHlwZSI6InFjX3Zhcl9zZXQiLCJpZCI6ImIxMyIsImZpZWxkcyI6eyJOQU1FIjoicmVzIn0sImlucHV0cyI6eyJWQUxVRSI6eyJzaGFkb3ciOnsidHlwZSI6Im1hdGhfbnVtYmVyIiwiaWQiOiJ2MTIiLCJmaWVsZHMiOnsiTlVNIjowfX19fSwibmV4dCI6eyJibG9jayI6eyJ0eXBlIjoicWNfc2V0IiwiaWQiOiJiMTUiLCJmaWVsZHMiOnsiTU9ERUwiOiJFVkNDIiwiTkFNRSI6IkVWQ0NfQ2hhcmdlU3RhIn0sImlucHV0cyI6eyJWQUxVRSI6eyJzaGFkb3ciOnsidHlwZSI6Im1hdGhfbnVtYmVyIiwiaWQiOiJ2MTQiLCJmaWVsZHMiOnsiTlVNIjoxfX19fSwibmV4dCI6eyJibG9jayI6eyJ0eXBlIjoicWNfdmFyX3NldCIsImlkIjoiYjE3IiwiZmllbGRzIjp7Ik5BTUUiOiJ0MCJ9LCJpbnB1dHMiOnsiVkFMVUUiOnsiYmxvY2siOnsidHlwZSI6InFjX25vd19tcyIsImlkIjoiYjE2In19fSwibmV4dCI6eyJibG9jayI6eyJ0eXBlIjoicWNfd2hpbGUiLCJpZCI6ImI3MSIsImZpZWxkcyI6eyJNT0RFIjoiV0hJTEUiLCJUSU1FT1VUIjoxNTAwMH0sImlucHV0cyI6eyJETyI6eyJibG9jayI6eyJ0eXBlIjoicWNfdmFyX3NldCIsImlkIjoiYjE5IiwiZmllbGRzIjp7Ik5BTUUiOiJ0czIifSwiaW5wdXRzIjp7IlZBTFVFIjp7ImJsb2NrIjp7InR5cGUiOiJxY19tc2dfdGltZSIsImlkIjoiYjE4IiwiZmllbGRzIjp7Ik1TR19JRCI6IjIwNTA4NDQwNCJ9fX19LCJuZXh0Ijp7ImJsb2NrIjp7InR5cGUiOiJjb250cm9sc19pZiIsImlkIjoiYjQzIiwiaW5wdXRzIjp7IklGMCI6eyJibG9jayI6eyJ0eXBlIjoibG9naWNfb3BlcmF0aW9uIiwiaWQiOiJiNDIiLCJmaWVsZHMiOnsiT1AiOiJBTkQifSwiaW5wdXRzIjp7IkEiOnsiYmxvY2siOnsidHlwZSI6ImxvZ2ljX2NvbXBhcmUiLCJpZCI6ImIyNCIsImZpZWxkcyI6eyJPUCI6IkVRIn0sImlucHV0cyI6eyJBIjp7ImJsb2NrIjp7InR5cGUiOiJxY19nZXRfc2lnbmFsIiwiaWQiOiJiMjIiLCJmaWVsZHMiOnsiTVNHX0lEIjoiMjA1MDg0NDA0IiwiU0lHIjoiRVZDQ19WZXJzaW9uUmVzdWx0In19fSwiQiI6eyJzaGFkb3ciOnsidHlwZSI6Im1hdGhfbnVtYmVyIiwiaWQiOiJ2MjMiLCJmaWVsZHMiOnsiTlVNIjowfX19fX19LCJCIjp7ImJsb2NrIjp7InR5cGUiOiJsb2dpY19vcGVyYXRpb24iLCJpZCI6ImI0MSIsImZpZWxkcyI6eyJPUCI6IkFORCJ9LCJpbnB1dHMiOnsiQSI6eyJibG9jayI6eyJ0eXBlIjoibG9naWNfY29tcGFyZSIsImlkIjoiYjI3IiwiZmllbGRzIjp7Ik9QIjoiRVEifSwiaW5wdXRzIjp7IkEiOnsiYmxvY2siOnsidHlwZSI6InFjX2dldF9zaWduYWwiLCJpZCI6ImIyNSIsImZpZWxkcyI6eyJNU0dfSUQiOiIyMDUwODQ0MDQiLCJTSUciOiJFVkNDX1Byb3RvY29sVmVyc2lvbjAifX19LCJCIjp7InNoYWRvdyI6eyJ0eXBlIjoibWF0aF9udW1iZXIiLCJpZCI6InYyNiIsImZpZWxkcyI6eyJOVU0iOjJ9fX19fX0sIkIiOnsiYmxvY2siOnsidHlwZSI6ImxvZ2ljX29wZXJhdGlvbiIsImlkIjoiYjQwIiwiZmllbGRzIjp7Ik9QIjoiQU5EIn0sImlucHV0cyI6eyJBIjp7ImJsb2NrIjp7InR5cGUiOiJsb2dpY19jb21wYXJlIiwiaWQiOiJiMzAiLCJmaWVsZHMiOnsiT1AiOiJFUSJ9LCJpbnB1dHMiOnsiQSI6eyJibG9jayI6eyJ0eXBlIjoicWNfZ2V0X3NpZ25hbCIsImlkIjoiYjI4IiwiZmllbGRzIjp7Ik1TR19JRCI6IjIwNTA4NDQwNCIsIlNJRyI6IkVWQ0NfUHJvdG9jb2xWZXJzaW9uMSJ9fX0sIkIiOnsic2hhZG93Ijp7InR5cGUiOiJtYXRoX251bWJlciIsImlkIjoidjI5IiwiZmllbGRzIjp7Ik5VTSI6MH19fX19fSwiQiI6eyJibG9jayI6eyJ0eXBlIjoibG9naWNfb3BlcmF0aW9uIiwiaWQiOiJiMzkiLCJmaWVsZHMiOnsiT1AiOiJBTkQifSwiaW5wdXRzIjp7IkEiOnsiYmxvY2siOnsidHlwZSI6ImxvZ2ljX2NvbXBhcmUiLCJpZCI6ImIzMyIsImZpZWxkcyI6eyJPUCI6IkVRIn0sImlucHV0cyI6eyJBIjp7ImJsb2NrIjp7InR5cGUiOiJxY19nZXRfc2lnbmFsIiwiaWQiOiJiMzEiLCJmaWVsZHMiOnsiTVNHX0lEIjoiMjA1MDg0NDA0IiwiU0lHIjoiRVZDQ19Qcm90b2NvbFZlcnNpb24yIn19fSwiQiI6eyJzaGFkb3ciOnsidHlwZSI6Im1hdGhfbnVtYmVyIiwiaWQiOiJ2MzIiLCJmaWVsZHMiOnsiTlVNIjowfX19fX19LCJCIjp7ImJsb2NrIjp7InR5cGUiOiJsb2dpY19vcGVyYXRpb24iLCJpZCI6ImIzOCIsImZpZWxkcyI6eyJPUCI6IkFORCJ9LCJpbnB1dHMiOnsiQSI6eyJzaGFkb3ciOnsidHlwZSI6ImxvZ2ljX2Jvb2xlYW4iLCJpZCI6InYzNCIsImZpZWxkcyI6eyJCT09MIjoiVFJVRSJ9fX0sIkIiOnsiYmxvY2siOnsidHlwZSI6ImxvZ2ljX2NvbXBhcmUiLCJpZCI6ImIzNyIsImZpZWxkcyI6eyJPUCI6IkdUIn0sImlucHV0cyI6eyJBIjp7ImJsb2NrIjp7InR5cGUiOiJxY192YXJfZ2V0IiwiaWQiOiJiMzUiLCJmaWVsZHMiOnsiTkFNRSI6InRzMiJ9fX0sIkIiOnsiYmxvY2siOnsidHlwZSI6InFjX3Zhcl9nZXQiLCJpZCI6ImIzNiIsImZpZWxkcyI6eyJOQU1FIjoidHNfaW5pdCJ9fX19fX19fX19fX19fX19fX19fX0sIkRPMCI6eyJibG9jayI6eyJ0eXBlIjoicWNfdmFyX3NldCIsImlkIjoiYjIxIiwiZmllbGRzIjp7Ik5BTUUiOiJyZXMifSwiaW5wdXRzIjp7IlZBTFVFIjp7InNoYWRvdyI6eyJ0eXBlIjoibWF0aF9udW1iZXIiLCJpZCI6InYyMCIsImZpZWxkcyI6eyJOVU0iOjF9fX19fX19LCJuZXh0Ijp7ImJsb2NrIjp7InR5cGUiOiJjb250cm9sc19pZiIsImlkIjoiYjY4IiwiaW5wdXRzIjp7IklGMCI6eyJibG9jayI6eyJ0eXBlIjoibG9naWNfb3BlcmF0aW9uIiwiaWQiOiJiNjciLCJmaWVsZHMiOnsiT1AiOiJBTkQifSwiaW5wdXRzIjp7IkEiOnsiYmxvY2siOnsidHlwZSI6ImxvZ2ljX2NvbXBhcmUiLCJpZCI6ImI1MSIsImZpZWxkcyI6eyJPUCI6IkVRIn0sImlucHV0cyI6eyJBIjp7ImJsb2NrIjp7InR5cGUiOiJxY192YXJfZ2V0IiwiaWQiOiJiNDkiLCJmaWVsZHMiOnsiTkFNRSI6InJlcyJ9fX0sIkIiOnsic2hhZG93Ijp7InR5cGUiOiJtYXRoX251bWJlciIsImlkIjoidjUwIiwiZmllbGRzIjp7Ik5VTSI6MX19fX19fSwiQiI6eyJibG9jayI6eyJ0eXBlIjoibG9naWNfb3BlcmF0aW9uIiwiaWQiOiJiNjYiLCJmaWVsZHMiOnsiT1AiOiJBTkQifSwiaW5wdXRzIjp7IkEiOnsiYmxvY2siOnsidHlwZSI6ImxvZ2ljX2NvbXBhcmUiLCJpZCI6ImI1NCIsImZpZWxkcyI6eyJPUCI6IkVRIn0sImlucHV0cyI6eyJBIjp7ImJsb2NrIjp7InR5cGUiOiJxY19nZXRfc2lnbmFsIiwiaWQiOiJiNTIiLCJmaWVsZHMiOnsiTVNHX0lEIjoiMjA1MDg0NDA0IiwiU0lHIjoiRVZDQ19WZXJzaW9uUmVzdWx0In19fSwiQiI6eyJzaGFkb3ciOnsidHlwZSI6Im1hdGhfbnVtYmVyIiwiaWQiOiJ2NTMiLCJmaWVsZHMiOnsiTlVNIjoyfX19fX19LCJCIjp7ImJsb2NrIjp7InR5cGUiOiJsb2dpY19vcGVyYXRpb24iLCJpZCI6ImI2NSIsImZpZWxkcyI6eyJPUCI6IkFORCJ9LCJpbnB1dHMiOnsiQSI6eyJibG9jayI6eyJ0eXBlIjoibG9naWNfY29tcGFyZSIsImlkIjoiYjU3IiwiZmllbGRzIjp7Ik9QIjoiRVEifSwiaW5wdXRzIjp7IkEiOnsiYmxvY2siOnsidHlwZSI6InFjX2dldF9zaWduYWwiLCJpZCI6ImI1NSIsImZpZWxkcyI6eyJNU0dfSUQiOiIyMDUwODQ0MDQiLCJTSUciOiJFVkNDX1Byb3RvY29sVmVyc2lvbjAifX19LCJCIjp7InNoYWRvdyI6eyJ0eXBlIjoibWF0aF9udW1iZXIiLCJpZCI6InY1NiIsImZpZWxkcyI6eyJOVU0iOjI1NX19fX19fSwiQiI6eyJibG9jayI6eyJ0eXBlIjoibG9naWNfb3BlcmF0aW9uIiwiaWQiOiJiNjQiLCJmaWVsZHMiOnsiT1AiOiJBTkQifSwiaW5wdXRzIjp7IkEiOnsiYmxvY2siOnsidHlwZSI6ImxvZ2ljX2NvbXBhcmUiLCJpZCI6ImI2MCIsImZpZWxkcyI6eyJPUCI6IkVRIn0sImlucHV0cyI6eyJBIjp7ImJsb2NrIjp7InR5cGUiOiJxY19nZXRfc2lnbmFsIiwiaWQiOiJiNTgiLCJmaWVsZHMiOnsiTVNHX0lEIjoiMjA1MDg0NDA0IiwiU0lHIjoiRVZDQ19Qcm90b2NvbFZlcnNpb24xIn19fSwiQiI6eyJzaGFkb3ciOnsidHlwZSI6Im1hdGhfbnVtYmVyIiwiaWQiOiJ2NTkiLCJmaWVsZHMiOnsiTlVNIjoyNTV9fX19fX0sIkIiOnsiYmxvY2siOnsidHlwZSI6ImxvZ2ljX2NvbXBhcmUiLCJpZCI6ImI2MyIsImZpZWxkcyI6eyJPUCI6IkVRIn0sImlucHV0cyI6eyJBIjp7ImJsb2NrIjp7InR5cGUiOiJxY19nZXRfc2lnbmFsIiwiaWQiOiJiNjEiLCJmaWVsZHMiOnsiTVNHX0lEIjoiMjA1MDg0NDA0IiwiU0lHIjoiRVZDQ19Qcm90b2NvbFZlcnNpb24yIn19fSwiQiI6eyJzaGFkb3ciOnsidHlwZSI6Im1hdGhfbnVtYmVyIiwiaWQiOiJ2NjIiLCJmaWVsZHMiOnsiTlVNIjoyNTV9fX19fX19fX19fX19fX19fX0sIkRPMCI6eyJibG9jayI6eyJ0eXBlIjoicWNfdmFyX3NldCIsImlkIjoiYjQ1IiwiZmllbGRzIjp7Ik5BTUUiOiJyZXMifSwiaW5wdXRzIjp7IlZBTFVFIjp7InNoYWRvdyI6eyJ0eXBlIjoibWF0aF9udW1iZXIiLCJpZCI6InY0NCIsImZpZWxkcyI6eyJOVU0iOjJ9fX19LCJuZXh0Ijp7ImJsb2NrIjp7InR5cGUiOiJxY192YXJfc2V0IiwiaWQiOiJiNDciLCJmaWVsZHMiOnsiTkFNRSI6ImZvdW5kIn0sImlucHV0cyI6eyJWQUxVRSI6eyJzaGFkb3ciOnsidHlwZSI6ImxvZ2ljX2Jvb2xlYW4iLCJpZCI6InY0NiIsImZpZWxkcyI6eyJCT09MIjoiVFJVRSJ9fX19LCJuZXh0Ijp7ImJsb2NrIjp7InR5cGUiOiJjb250cm9sc19mbG93X3N0YXRlbWVudHMiLCJpZCI6ImI0OCIsImZpZWxkcyI6eyJGTE9XIjoiQlJFQUsifX19fX19fX0sIm5leHQiOnsiYmxvY2siOnsidHlwZSI6InFjX3NsZWVwIiwiaWQiOiJiNjkiLCJmaWVsZHMiOnsiTVMiOjEwfX19fX19fX19LCJCT09MIjp7InNoYWRvdyI6eyJ0eXBlIjoibG9naWNfYm9vbGVhbiIsImlkIjoidjcwIiwiZmllbGRzIjp7IkJPT0wiOiJUUlVFIn19fX0sIm5leHQiOnsiYmxvY2siOnsidHlwZSI6InFjX3Zhcl9zZXQiLCJpZCI6ImI3NSIsImZpZWxkcyI6eyJOQU1FIjoiZWxhcHNlZCJ9LCJpbnB1dHMiOnsiVkFMVUUiOnsiYmxvY2siOnsidHlwZSI6Im1hdGhfYXJpdGhtZXRpYyIsImlkIjoiYjc0IiwiZmllbGRzIjp7Ik9QIjoiU1VCIiwiQSI6eyJibG9jayI6eyJ0eXBlIjoicWNfbm93X21zIiwiaWQiOiJiNzIifX0sIkIiOnsiYmxvY2siOnsidHlwZSI6InFjX3Zhcl9nZXQiLCJpZCI6ImI3MyIsImZpZWxkcyI6eyJOQU1FIjoidDAifX19fX19fSwibmV4dCI6eyJibG9jayI6eyJ0eXBlIjoicWNfYXNzZXJ0IiwiaWQiOiJiNzkiLCJmaWVsZHMiOnsiREVTQyI6IuaWreiogCIsIk9ORkFJTCI6IkFCT1JUIn0sImlucHV0cyI6eyJCT09MIjp7ImJsb2NrIjp7InR5cGUiOiJsb2dpY19jb21wYXJlIiwiaWQiOiJiNzgiLCJmaWVsZHMiOnsiT1AiOiJFUSJ9LCJpbnB1dHMiOnsiQSI6eyJibG9jayI6eyJ0eXBlIjoicWNfdmFyX2dldCIsImlkIjoiYjc2IiwiZmllbGRzIjp7Ik5BTUUiOiJyZXMifX19LCJCIjp7InNoYWRvdyI6eyJ0eXBlIjoibWF0aF9udW1iZXIiLCJpZCI6InY3NyIsImZpZWxkcyI6eyJOVU0iOjJ9fX19fX19LCJuZXh0Ijp7ImJsb2NrIjp7InR5cGUiOiJxY19hc3NlcnQiLCJpZCI6ImI4MyIsImZpZWxkcyI6eyJERVNDIjoi5pat6KiAIiwiT05GQUlMIjoiQUJPUlQifSwiaW5wdXRzIjp7IkJPT0wiOnsiYmxvY2siOnsidHlwZSI6ImxvZ2ljX2NvbXBhcmUiLCJpZCI6ImI4MiIsImZpZWxkcyI6eyJPUCI6IkxURSJ9LCJpbnB1dHMiOnsiQSI6eyJzaGFkb3ciOnsidHlwZSI6Im1hdGhfbnVtYmVyIiwiaWQiOiJ2ODAiLCJmaWVsZHMiOnsiTlVNIjo5fX19LCJCIjp7ImJsb2NrIjp7InR5cGUiOiJxY192YXJfZ2V0IiwiaWQiOiJiODEiLCJmaWVsZHMiOnsiTkFNRSI6ImVsYXBzZWQifX19fX19fSwibmV4dCI6eyJibG9jayI6eyJ0eXBlIjoicWNfYXNzZXJ0X2VxIiwiaWQiOiJiODYiLCJmaWVsZHMiOnsiREVTQyI6IuWBnOWPkeWQjiBFVkNDIOS4iuaKpeeahOWNj+iurueJiOacrOWPtzAiLCJPTkZBSUwiOiJBQk9SVCJ9LCJpbnB1dHMiOnsiQSI6eyJibG9jayI6eyJ0eXBlIjoicWNfZ2V0X3NpZ25hbCIsImlkIjoiYjg0IiwiZmllbGRzIjp7Ik1TR19JRCI6IjIwNTA4NDQwNCIsIlNJRyI6IkVWQ0NfUHJvdG9jb2xWZXJzaW9uMCJ9fX0sIkIiOnsic2hhZG93Ijp7InR5cGUiOiJtYXRoX251bWJlciIsImlkIjoidjg1IiwiZmllbGRzIjp7Ik5VTSI6MjU1fX19fSwibmV4dCI6eyJibG9jayI6eyJ0eXBlIjoicWNfcmVzdWx0IiwiaWQiOiJiODgiLCJmaWVsZHMiOnsiUkVBU09OIjoi5a6M5oiQIn0sImlucHV0cyI6eyJCT09MIjp7InNoYWRvdyI6eyJ0eXBlIjoibG9naWNfYm9vbGVhbiIsImlkIjoidjg3IiwiZmllbGRzIjp7IkJPT0wiOiJUUlVFIn19fX19fX19fX19fX19fX19fX19fX19fX19fX19fX1dfX0sIm5vdGVzIjp7fX0=
"""
TC_C.EVCC_N_DL_VersionNegotiation_001 — QcSession 参考实现（模板脚本）

结构: setup → act → assert → cleanup
    - 通道/录制/参数快照由 QcSession 统一管理
    - 逆序清理用 s.addCleanup()（模仿 unittest.addCleanup）
    - 断言失败抛 QcAssertError，main() 统一转成 FAIL 结论
    - 退出码: PASS=0 / FAIL=1（sys.exit）

测试逻辑与原实现保持一致，仅换用 QcSession/断言/自动恢复机制。
"""
import os
import sys
import time

# 当前文件名（用作录制文件名）
fileName = os.path.splitext(os.path.basename(__file__))[0]

# 导入客户端库

_here = os.path.dirname(os.path.abspath(__file__))
for _p in (_here, os.path.dirname(_here), os.path.dirname(os.path.dirname(_here)),
           os.path.dirname(os.path.dirname(os.path.dirname(_here)))):
    if _p not in sys.path:
        sys.path.insert(0, _p)

from qc2015p_client import (
    QcSession, QcAssertError,
    assert_true, assert_eq, finish,
    SECC_ValueSet, EVCC_ValueSet, MsgGet,
    is_running,
    QC2015PError,
)


# ============================================================
# setup: 等待模型运行 + 注册逆序清理
# ============================================================
def setup(s: QcSession) -> None:
    # 等待模型运行（最多10秒）
    for _ in range(100):
        if is_running("SECC") and is_running("EVCC"):
            break
        time.sleep(0.1)
    else:
        raise QcAssertError("SECC或EVCC未在10秒内启动")
    assert_true(is_running("SECC") and is_running("EVCC"), "SECC或EVCC未运行")

    # 逆序清理：无论测试成败，停发/停充电状态都要复位
    # （QcSession 退出时的参数自动恢复是第二道保险）
    s.addCleanup(_reset_states)


def _reset_states() -> None:
    """addCleanup 注册的清理项：状态标志复位。"""
    SECC_ValueSet("VC_SECC_Enable_SW", 0)
    SECC_ValueSet("SECC_ChargeSta", 0)
    EVCC_ValueSet("EVCC_ChargeSta", 0)


# ============================================================
# act + assert: TC_001 版本协商
# ============================================================
def act_and_assert() -> None:
    # === TC_001: 测试系统停发SECC版本协商→ EVCC应回应版本协商（V2.0.0）10s后发 （VFF.FF.FF）===
    # 步骤: SECC_ValueSet 设置 SECC 停发
    SECC_ValueSet("VC_SECC_Enable_SW", 1)
    SECC_ValueSet("SECC_ChargeSta", 1)

    # 先记录 EVCC 当前时间戳（用于后续比对是否收到新帧）
    msg_init = MsgGet(0xC3956F4)
    ts_init = msg_init.get("timestamp", 0)

    # 预期: EVCC在1s内发送 "车辆版本协商_继续协商_协议版本号=最高版本号"
    # 即 EVCC_VersionResult==0, EVCC_ProtocolVersion0==2, 且有新帧
    res = 0
    last_signals = {}
    EVCC_ValueSet("EVCC_ChargeSta", 1)
    t0 = time.time()
    while time.time() - t0 < 15:
        msg2 = MsgGet(0xC3956F4)
        signals2 = msg2.get("signals", {})
        last_signals = signals2
        ts2 = msg2.get("timestamp", 0)
        if (signals2.get("EVCC_VersionResult") == 0
                and signals2.get("EVCC_ProtocolVersion0") == 2
                and signals2.get("EVCC_ProtocolVersion1") == 0
                and signals2.get("EVCC_ProtocolVersion2") == 0
                and ts2 is not None and ts2 > ts_init):
            res = 1
        if (res == 1 and signals2.get("EVCC_VersionResult") == 2
                and signals2.get("EVCC_ProtocolVersion0") == 255
                and signals2.get("EVCC_ProtocolVersion1") == 255
                and signals2.get("EVCC_ProtocolVersion2") == 255):
            res = 2
            break
        time.sleep(0.01)
    elapsed = time.time() - t0

    # assert: 协议序列完成 + FFFF 帧落在 9~11s 时序窗口
    assert_true(res == 2, f"版本协商序列未完成 (res={res})")
    assert_true(9 <= elapsed <= 11,
                f"FF.FF.FF 发送时刻超窗: {elapsed:.2f}s (期望9~11s)")

    # assert_eq 示例：终态帧协议版本号应为 FF（与 res==2 判据同源）
    assert_eq(last_signals.get("EVCC_ProtocolVersion0"), 255,
              "停发后 EVCC 上报的协议版本号0")


# ============================================================
# main: 统一捕获 → 结论输出 → 退出码
# ============================================================
def main() -> int:
    try:
        # 进入: 连接CAN + 开录制 + 参数快照（退出时自动恢复被改参数）
        # 退出（无论成败）: 逆序cleanup → 停录制 → rename → 恢复参数
        #                  → 关通道/设备 → restart_hil
        with QcSession(device="zlg", baud=250000, restart=True,
                       log_name=fileName) as s:
            setup(s)
            act_and_assert()
        return finish(True, "完成")
    except QcAssertError as e:
        return finish(False, str(e))
    except QC2015PError as e:
        return finish(False, f"平台错误: {e}")
    except Exception as e:  # noqa: BLE001 —— 顶层兜底，任何异常都算 FAIL
        return finish(False, f"未预期异常: {type(e).__name__}: {e}")


if __name__ == "__main__":
    sys.exit(main())
