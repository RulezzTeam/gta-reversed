# Struct `CStreamedScripts`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 3288 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CStreamedScripts::CStreamedScripts` |

Related class-like documentation: [`CStreamedScripts`](CStreamedScripts.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetProperIndexFromIndexUsedByScript` | `0x3198c0` | No | [`function doc`](../functions/CStreamedScripts_GetProperIndexFromIndexUsedByScript_0x3198c0.md) |
| `RegisterScript` | `0x31c9e0` | No | [`function doc`](../functions/CStreamedScripts_RegisterScript_0x31c9e0.md) |
| `StartNewStreamedScript` | `0x326f50` | No | [`function doc`](../functions/CStreamedScripts_StartNewStreamedScript_0x326f50.md) |
| `ReInitialise` | `0x3270a0` | No | [`function doc`](../functions/CStreamedScripts_ReInitialise_0x3270a0.md) |
| `ReadStreamedScriptData` | `0x328e60` | No | [`function doc`](../functions/CStreamedScripts_ReadStreamedScriptData_0x328e60.md) |
| `RemoveStreamedScriptFromMemory` | `0x32aca0` | No | [`function doc`](../functions/CStreamedScripts_RemoveStreamedScriptFromMemory_0x32aca0.md) |
| `GetStreamedScriptWithThisStartAddress` | `0x32b670` | No | [`function doc`](../functions/CStreamedScripts_GetStreamedScriptWithThisStartAddress_0x32b670.md) |
| `Initialise` | `0x32bc50` | No | [`function doc`](../functions/CStreamedScripts_Initialise_0x32bc50.md) |
| `LoadStreamedScript` | `0x3317f0` | No | [`function doc`](../functions/CStreamedScripts_LoadStreamedScript_0x3317f0.md) |
| `Initialise` | `0x4ff6f0` | No | [`function doc`](../functions/CStreamedScripts_Initialise_0x4ff6f0.md) |
| `ReInitialise` | `0x4ff728` | No | [`function doc`](../functions/CStreamedScripts_ReInitialise_0x4ff728.md) |
| `RegisterScript` | `0x4ff740` | No | [`function doc`](../functions/CStreamedScripts_RegisterScript_0x4ff740.md) |
| `FindStreamedScriptQuiet` | `0x4ff784` | No | [`function doc`](../functions/CStreamedScripts_FindStreamedScriptQuiet_0x4ff784.md) |
| `FindStreamedScript` | `0x4ff7e0` | No | [`function doc`](../functions/CStreamedScripts_FindStreamedScript_0x4ff7e0.md) |
| `ReadStreamedScriptData` | `0x4ff83c` | No | [`function doc`](../functions/CStreamedScripts_ReadStreamedScriptData_0x4ff83c.md) |
| `GetProperIndexFromIndexUsedByScript` | `0x4ff95c` | No | [`function doc`](../functions/CStreamedScripts_GetProperIndexFromIndexUsedByScript_0x4ff95c.md) |
| `LoadStreamedScript` | `0x4ff998` | No | [`function doc`](../functions/CStreamedScripts_LoadStreamedScript_0x4ff998.md) |
| `StartNewStreamedScript` | `0x4ffa10` | No | [`function doc`](../functions/CStreamedScripts_StartNewStreamedScript_0x4ffa10.md) |
| `RemoveStreamedScriptFromMemory` | `0x4ffacc` | No | [`function doc`](../functions/CStreamedScripts_RemoveStreamedScriptFromMemory_0x4ffacc.md) |
| `GetStreamedScriptFilename` | `0x4ffafc` | No | [`function doc`](../functions/CStreamedScripts_GetStreamedScriptFilename_0x4ffafc.md) |
| `GetStreamedScriptWithThisStartAddress` | `0x4ffb10` | No | [`function doc`](../functions/CStreamedScripts_GetStreamedScriptWithThisStartAddress_0x4ffb10.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`FindStreamedScript`](../types_funcdefs/FindStreamedScript.md) |
| `param_type` | [`FindStreamedScriptQuiet`](../types_funcdefs/FindStreamedScriptQuiet.md) |
| `param_type` | [`GetProperIndexFromIndexUsedByScript`](../types_funcdefs/GetProperIndexFromIndexUsedByScript.md) |
| `param_type` | [`GetStreamedScriptFilename`](../types_funcdefs/GetStreamedScriptFilename.md) |
| `param_type` | [`GetStreamedScriptWithThisStartAddress`](../types_funcdefs/GetStreamedScriptWithThisStartAddress.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`LoadStreamedScript`](../types_funcdefs/LoadStreamedScript.md) |
| `param_type` | [`ReadStreamedScriptData`](../types_funcdefs/ReadStreamedScriptData.md) |
| `param_type` | [`RegisterScript`](../types_funcdefs/RegisterScript.md) |
| `param_type` | [`ReInitialise`](../types_funcdefs/ReInitialise.md) |
| `param_type` | [`RemoveStreamedScriptFromMemory`](../types_funcdefs/RemoveStreamedScriptFromMemory.md) |
| `param_type` | [`StartNewStreamedScript`](../types_funcdefs/StartNewStreamedScript.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ScriptStructures | streamed_script_struct[82] | 3280 |  |  |
| 0xcd0 | SizeOfLargestStreamedScript | UInt32 | 4 |  |  |
| 0xcd4 | NumberOfStreamedScripts | UInt16 | 2 |  |  |
