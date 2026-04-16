# Struct `CScriptResourceManager`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 1800 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CScriptResourceManager::CScriptResourceManager` |

Related class-like documentation: [`CScriptResourceManager`](CScriptResourceManager.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `HasResourceBeenRequested` | `0x322340` | No | [`function doc`](../functions/CScriptResourceManager_HasResourceBeenRequested_0x322340.md) |
| `Initialise` | `0x329040` | No | [`function doc`](../functions/CScriptResourceManager_Initialise_0x329040.md) |
| `AddToResourceManager` | `0x32bd90` | No | [`function doc`](../functions/CScriptResourceManager_AddToResourceManager_0x32bd90.md) |
| `RemoveFromResourceManager` | `0x32caf0` | No | [`function doc`](../functions/CScriptResourceManager_RemoveFromResourceManager_0x32caf0.md) |
| `Initialise` | `0x4ff5ac` | No | [`function doc`](../functions/CScriptResourceManager_Initialise_0x4ff5ac.md) |
| `AddToResourceManager` | `0x4ff5d4` | No | [`function doc`](../functions/CScriptResourceManager_AddToResourceManager_0x4ff5d4.md) |
| `RemoveFromResourceManager` | `0x4ff63c` | No | [`function doc`](../functions/CScriptResourceManager_RemoveFromResourceManager_0x4ff63c.md) |
| `HasResourceBeenRequested` | `0x4ff6b0` | No | [`function doc`](../functions/CScriptResourceManager_HasResourceBeenRequested_0x4ff6b0.md) |
| `Save` | `0x67d4f0` | No | [`function doc`](../functions/CScriptResourceManager_Save_0x67d4f0.md) |
| `Load` | `0x67d6d0` | No | [`function doc`](../functions/CScriptResourceManager_Load_0x67d6d0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddToResourceManager`](../types_funcdefs/AddToResourceManager.md) |
| `param_type` | [`HasResourceBeenRequested`](../types_funcdefs/HasResourceBeenRequested.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`Load`](../types_funcdefs/Load.md) |
| `param_type` | [`RemoveFromResourceManager`](../types_funcdefs/RemoveFromResourceManager.md) |
| `param_type` | [`Save`](../types_funcdefs/Save.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ScriptResources | script_resource_struct[75] | 1800 |  |  |
