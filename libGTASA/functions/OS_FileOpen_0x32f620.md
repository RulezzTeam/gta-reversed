# Function: `OS_FileOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f620` |
| **Signature** | `OSFileError OS_FileOpen(OSFileDataArea area, OSFile * intoFile, char * filename, OSFileAccessType access)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f620` .. `0x32f62f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f620
 * Signature: OSFileError OS_FileOpen(OSFileDataArea area, OSFile * intoFile, char * filename, OSFileAccessType access)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileOpen @ 0x41b7cc | (global)
 * TYPE: OSFileError | OSFileError
 * TYPE: OSFileDataArea | OSFileDataArea
 * TYPE: OSFile * | OSFile
 * TYPE: char * | char
 * TYPE: OSFileAccessType | OSFileAccessType
 */

OSFileError OS_FileOpen(OSFileDataArea area,OSFile *intoFile,char *filename,OSFileAccessType access)

{
  OSFileError OVar1;
  
  OVar1 = OS_FileOpen(area,intoFile,filename,access);
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f62c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41b7cc, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32f62c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| area | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| intoFile | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| filename | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| access | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| area | OSFileDataArea | 1 |
| intoFile | OSFile * | 1 |
| filename | char * | 1 |
| access | OSFileAccessType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSFileError | (register, 0x4000, 4) |
| area | OSFileDataArea | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f620 | — |
| stmt_0 | StmtNode | call | 0x32f62c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x41b7cc, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f62c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f62c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f62c | (register, 0x4000, 4) = (ram, 0x41b7cc, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x41b7cc, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f62c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32f62c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f620\n0x32f62c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f620 | 0x32f62c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f620\n0x32f62f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f620 | 0x32f62f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | area | OSFileDataArea |
| parameter | intoFile | OSFile * |
| parameter | filename | char * |
| parameter | access | OSFileAccessType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41b7cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileOpen["OS_FileOpen"]
    WriteCloudInfo_caller["WriteCloudInfo"]
    WriteCloudInfo_caller --> OS_FileOpen
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_FileOpen
    LoadStreamPackTable_caller["LoadStreamPackTable"]
    LoadStreamPackTable_caller --> OS_FileOpen
    LoadTelemetry_caller["LoadTelemetry"]
    LoadTelemetry_caller --> OS_FileOpen
    LoadTrackLookupTable_caller["LoadTrackLookupTable"]
    LoadTrackLookupTable_caller --> OS_FileOpen
    SaveTelemetry_caller["SaveTelemetry"]
    SaveTelemetry_caller --> OS_FileOpen
    TryLoadSound_caller["TryLoadSound"]
    TryLoadSound_caller --> OS_FileOpen
    SaveSCCloudGameToDisk_caller["SaveSCCloudGameToDisk"]
    SaveSCCloudGameToDisk_caller --> OS_FileOpen
    IsFileDownloaded_caller["IsFileDownloaded"]
    IsFileDownloaded_caller --> OS_FileOpen
    LoadFile_caller["LoadFile"]
    LoadFile_caller --> OS_FileOpen
    SCCloudSaveStateUpdate_caller["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate_caller --> OS_FileOpen
    AddSCCloudWatch_caller["AddSCCloudWatch"]
    AddSCCloudWatch_caller --> OS_FileOpen
    LoadDataFile_caller["LoadDataFile"]
    LoadDataFile_caller --> OS_FileOpen
    OpenFile_caller["OpenFile"]
    OpenFile_caller --> OS_FileOpen
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_FileOpen
    HashFile_caller["HashFile"]
    HashFile_caller --> OS_FileOpen
    LoadEntries_caller["LoadEntries"]
    LoadEntries_caller --> OS_FileOpen
    LoadDataOffsets_caller["LoadDataOffsets"]
    LoadDataOffsets_caller --> OS_FileOpen
    CdStreamOpen_caller["CdStreamOpen"]
    CdStreamOpen_caller --> OS_FileOpen
    OSWOpenFile_caller["OSWOpenFile"]
    OSWOpenFile_caller --> OS_FileOpen
    SaveSlot_caller["SaveSlot"]
    SaveSlot_caller --> OS_FileOpen
    rwES2fopen_caller["rwES2fopen"]
    rwES2fopen_caller --> OS_FileOpen
    OS_FileOpen_callee["OS_FileOpen"]
    OS_FileOpen -->|"call"| OS_FileOpen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WriteCloudInfo` | `—` | `0x441e14` |
| `Initialise` | `CAEMP3TrackLoader` | `0x439650` |
| `LoadStreamPackTable` | `CAEMP3TrackLoader` | `0x439710` |
| `LoadTelemetry` | `—` | `0x46bff0` |
| `LoadTrackLookupTable` | `CAEMP3TrackLoader` | `0x439874` |
| `SaveTelemetry` | `—` | `0x46be9c` |
| `TryLoadSound` | `LoadTask` | `0x438a7c` |
| `SaveSCCloudGameToDisk` | `—` | `0x441c98` |
| `IsFileDownloaded` | `—` | `0x452808` |
| `LoadFile` | `CFileMgr` | `0x5d2a80` |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` |
| `AddSCCloudWatch` | `—` | `0x441e64` |
| `LoadDataFile` | `TextureDatabase` | `0x3845b4` |
| `OpenFile` | `CFileMgr` | `0x5d2b74` |
| `Initialise` | `CAEDataStream` | `0x570264` |
| `HashFile` | `—` | `0x382f90` |
| `LoadEntries` | `TextureDatabase` | `0x384204` |
| `LoadDataOffsets` | `TextureDatabase` | `0x384bb8` |
| `CdStreamOpen` | `—` | `0x48af9c` |
| `OSWOpenFile` | `—` | `0x5d29d0` |
| `SaveSlot` | `C_PcSave` | `0x6d4338` |
| `rwES2fopen` | `—` | `0x37d5ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileOpen` | `—` | `0x41b7cc` | `0x32f62c` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x438ccc` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d620` | rwES2fopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x382fb4` | HashFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384274` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3845f0` | TextureDatabase::LoadDataFile | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384cb8` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384d1c` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384fb4` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439684` | CAEMP3TrackLoader::Initialise | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439744` | CAEMP3TrackLoader::LoadStreamPackTable | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4398a0` | CAEMP3TrackLoader::LoadTrackLookupTable | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441cec` | SaveSCCloudGameToDisk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441e34` | WriteCloudInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441e98` | AddSCCloudWatch | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45283c` | IsFileDownloaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bec4` | SaveTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c028` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48aff0` | CdStreamOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570298` | CAEDataStream::Initialise | CAEDataStream | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2a50` | OSWOpenFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2b04` | CFileMgr::LoadFile | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2c10` | CFileMgr::OpenFile | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d43d4` | C_PcSave::SaveSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442160` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4421f0` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442290` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442324` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | OS_FileOpen | — | DATA | Yes | Yes |
