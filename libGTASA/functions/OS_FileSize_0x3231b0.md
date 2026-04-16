# Function: `OS_FileSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3231b0` |
| **Signature** | `int OS_FileSize(OSFile file)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3231b0` .. `0x3231bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3231b0
 * Signature: int OS_FileSize(OSFile file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileSize @ 0x41c680 | (global)
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: int | int
 */

int OS_FileSize(OSFile file)

{
  int iVar1;
  
  iVar1 = OS_FileSize(file);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3231bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41c680, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3231bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3231bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3231b0 | — |
| stmt_0 | StmtNode | call | 0x3231bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x41c680, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3231bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3231bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3231bc | (register, 0x4000, 4) = (ram, 0x41c680, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x41c680, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3231bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3231bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3231b0\n0x3231bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3231b0 | 0x3231bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3231b0\n0x3231bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3231b0 | 0x3231bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41c680, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileSize["OS_FileSize"]
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_FileSize
    LoadStreamPackTable_caller["LoadStreamPackTable"]
    LoadStreamPackTable_caller --> OS_FileSize
    Seek_caller["Seek"]
    Seek_caller --> OS_FileSize
    LoadTrackLookupTable_caller["LoadTrackLookupTable"]
    LoadTrackLookupTable_caller --> OS_FileSize
    IsFileDownloaded_caller["IsFileDownloaded"]
    IsFileDownloaded_caller --> OS_FileSize
    GetGTA3ImgSize_caller["GetGTA3ImgSize"]
    GetGTA3ImgSize_caller --> OS_FileSize
    LoadFile_caller["LoadFile"]
    LoadFile_caller --> OS_FileSize
    LoadDataFile_caller["LoadDataFile"]
    LoadDataFile_caller --> OS_FileSize
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_FileSize
    HashFile_caller["HashFile"]
    HashFile_caller --> OS_FileSize
    LoadEntries_caller["LoadEntries"]
    LoadEntries_caller --> OS_FileSize
    LoadDataOffsets_caller["LoadDataOffsets"]
    LoadDataOffsets_caller --> OS_FileSize
    SaveSlot_caller["SaveSlot"]
    SaveSlot_caller --> OS_FileSize
    OS_FileSize_callee["OS_FileSize"]
    OS_FileSize -->|"call"| OS_FileSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEMP3TrackLoader` | `0x439650` |
| `LoadStreamPackTable` | `CAEMP3TrackLoader` | `0x439710` |
| `Seek` | `CFileMgr` | `0x5d2cdc` |
| `LoadTrackLookupTable` | `CAEMP3TrackLoader` | `0x439874` |
| `IsFileDownloaded` | `—` | `0x452808` |
| `GetGTA3ImgSize` | `—` | `0x48ac00` |
| `LoadFile` | `CFileMgr` | `0x5d2a80` |
| `LoadDataFile` | `TextureDatabase` | `0x3845b4` |
| `Initialise` | `CAEDataStream` | `0x570264` |
| `HashFile` | `—` | `0x382f90` |
| `LoadEntries` | `TextureDatabase` | `0x384204` |
| `LoadDataOffsets` | `TextureDatabase` | `0x384bb8` |
| `SaveSlot` | `C_PcSave` | `0x6d4338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileSize` | `—` | `0x41c680` | `0x3231bc` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x382fbc` | HashFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384288` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384604` | TextureDatabase::LoadDataFile | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384cfc` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4396a4` | CAEMP3TrackLoader::Initialise | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439758` | CAEMP3TrackLoader::LoadStreamPackTable | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4398b4` | CAEMP3TrackLoader::LoadTrackLookupTable | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45284c` | IsFileDownloaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5702e0` | CAEDataStream::Initialise | CAEDataStream | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2b18` | CFileMgr::LoadFile | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2d20` | CFileMgr::Seek | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2f68` | CFileMgr::GetTotalSize | CFileMgr | UNCONDITIONAL_JUMP | No | Yes |
| `0x6d43e0` | C_PcSave::SaveSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ac08` | GetGTA3ImgSize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | OS_FileSize | — | DATA | Yes | Yes |
