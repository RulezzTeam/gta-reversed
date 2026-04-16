# Function: `OS_FileClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329050` |
| **Signature** | `OSFileError OS_FileClose(OSFile file)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329050` .. `0x32905f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329050
 * Signature: OSFileError OS_FileClose(OSFile file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileClose @ 0x41c04c | (global)
 * TYPE: OSFileError | OSFileError
 * TYPE: typedef OSFile void * | typedef OSFile void
 */

OSFileError OS_FileClose(OSFile file)

{
  OSFileError OVar1;
  
  OVar1 = OS_FileClose(file);
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32905c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41c04c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32905c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32905c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| file | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSFileError | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329050 | — |
| stmt_0 | StmtNode | call | 0x32905c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x41c04c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32905c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32905c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32905c | (register, 0x4000, 4) = (ram, 0x41c04c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x41c04c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32905c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32905c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329050\n0x32905c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329050 | 0x32905c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329050\n0x32905f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329050 | 0x32905f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41c04c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileClose["OS_FileClose"]
    _TextureDatabaseRuntime_caller["~TextureDatabaseRuntime"]
    _TextureDatabaseRuntime_caller --> OS_FileClose
    WriteCloudInfo_caller["WriteCloudInfo"]
    WriteCloudInfo_caller --> OS_FileClose
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_FileClose
    CloseFile_caller["CloseFile"]
    CloseFile_caller --> OS_FileClose
    LoadStreamPackTable_caller["LoadStreamPackTable"]
    LoadStreamPackTable_caller --> OS_FileClose
    LoadTelemetry_caller["LoadTelemetry"]
    LoadTelemetry_caller --> OS_FileClose
    LoadTrackLookupTable_caller["LoadTrackLookupTable"]
    LoadTrackLookupTable_caller --> OS_FileClose
    SaveTelemetry_caller["SaveTelemetry"]
    SaveTelemetry_caller --> OS_FileClose
    TryLoadSound_caller["TryLoadSound"]
    TryLoadSound_caller --> OS_FileClose
    _rwES2fclose_caller["_rwES2fclose"]
    _rwES2fclose_caller --> OS_FileClose
    CdStreamClose_caller["CdStreamClose"]
    CdStreamClose_caller --> OS_FileClose
    SaveSCCloudGameToDisk_caller["SaveSCCloudGameToDisk"]
    SaveSCCloudGameToDisk_caller --> OS_FileClose
    IsFileDownloaded_caller["IsFileDownloaded"]
    IsFileDownloaded_caller --> OS_FileClose
    _CAEDataStream_caller["~CAEDataStream"]
    _CAEDataStream_caller --> OS_FileClose
    Close_caller["Close"]
    Close_caller --> OS_FileClose
    LoadFile_caller["LoadFile"]
    LoadFile_caller --> OS_FileClose
    SCCloudSaveStateUpdate_caller["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate_caller --> OS_FileClose
    AddSCCloudWatch_caller["AddSCCloudWatch"]
    AddSCCloudWatch_caller --> OS_FileClose
    LoadDataFile_caller["LoadDataFile"]
    LoadDataFile_caller --> OS_FileClose
    HashFile_caller["HashFile"]
    HashFile_caller --> OS_FileClose
    LoadEntries_caller["LoadEntries"]
    LoadEntries_caller --> OS_FileClose
    LoadDataOffsets_caller["LoadDataOffsets"]
    LoadDataOffsets_caller --> OS_FileClose
    SaveSlot_caller["SaveSlot"]
    SaveSlot_caller --> OS_FileClose
    OS_FileClose_callee["OS_FileClose"]
    OS_FileClose -->|"call"| OS_FileClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~TextureDatabaseRuntime` | `TextureDatabaseRuntime` | `0x38753c` |
| `WriteCloudInfo` | `—` | `0x441e14` |
| `Initialise` | `CAEMP3TrackLoader` | `0x439650` |
| `CloseFile` | `CFileMgr` | `0x5d2f4c` |
| `LoadStreamPackTable` | `CAEMP3TrackLoader` | `0x439710` |
| `LoadTelemetry` | `—` | `0x46bff0` |
| `LoadTrackLookupTable` | `CAEMP3TrackLoader` | `0x439874` |
| `SaveTelemetry` | `—` | `0x46be9c` |
| `TryLoadSound` | `LoadTask` | `0x438a7c` |
| `_rwES2fclose` | `—` | `0x37d348` |
| `CdStreamClose` | `—` | `0x48b030` |
| `SaveSCCloudGameToDisk` | `—` | `0x441c98` |
| `IsFileDownloaded` | `—` | `0x452808` |
| `~CAEDataStream` | `CAEDataStream` | `0x5700e8` |
| `Close` | `CAEDataStream` | `0x570128` |
| `LoadFile` | `CFileMgr` | `0x5d2a80` |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` |
| `AddSCCloudWatch` | `—` | `0x441e64` |
| `LoadDataFile` | `TextureDatabase` | `0x3845b4` |
| `HashFile` | `—` | `0x382f90` |
| `LoadEntries` | `TextureDatabase` | `0x384204` |
| `LoadDataOffsets` | `TextureDatabase` | `0x384bb8` |
| `SaveSlot` | `C_PcSave` | `0x6d4338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileClose` | `—` | `0x41c04c` | `0x32905c` | No | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x438cb0` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d350` | _rwES2fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x382fe8` | HashFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3842c8` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384634` | TextureDatabase::LoadDataFile | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384ddc` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384e08` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385090` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3850c8` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387568` | TextureDatabaseRuntime::~TextureDatabaseRuntime | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4396d0` | CAEMP3TrackLoader::Initialise | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439784` | CAEMP3TrackLoader::LoadStreamPackTable | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4398e0` | CAEMP3TrackLoader::LoadTrackLookupTable | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441d08` | SaveSCCloudGameToDisk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441e54` | WriteCloudInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441eb8` | AddSCCloudWatch | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45285c` | IsFileDownloaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bfd0` | SaveTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c18c` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b058` | CdStreamClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570108` | CAEDataStream::~CAEDataStream | CAEDataStream | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57013c` | CAEDataStream::Close | CAEDataStream | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2b40` | CFileMgr::LoadFile | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2f54` | CFileMgr::CloseFile | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d440c` | C_PcSave::SaveSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44217c` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442210` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4422ac` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442344` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | OS_FileClose | — | DATA | Yes | Yes |
