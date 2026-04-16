# Function: `ReadLine`

> **Qualified Name:** `CFileMgr::ReadLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e4e0` |
| **Signature** | `bool ReadLine(u_native id, char * pLine, int32 maxLen)` |
| **Return Type** | `bool` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e4e0` .. `0x32e4ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e4e0
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: bool ReadLine(u_native id, char * pLine, int32 maxLen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReadLine @ 0x5d2d48 | CFileMgr
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

bool CFileMgr::ReadLine(u_native id,char *pLine,int32 maxLen)

{
  bool bVar1;
  
  bVar1 = ReadLine(id,pLine,maxLen);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e4ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d2d48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32e4ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32e4ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| pLine | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| id | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| maxLen | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |
| id | typedef u_native ulong | 1 |
| maxLen | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e4e0 | — |
| stmt_0 | StmtNode | call | 0x32e4ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d2d48, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e4ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e4ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e4ec | (register, 0x4000, 1) = (ram, 0x5d2d48, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x5d2d48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32e4ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32e4ec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e4e0\n0x32e4ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e4e0 | 0x32e4ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e4e0\n0x32e4ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e4e0 | 0x32e4ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine | char * |
| parameter | id | typedef u_native ulong |
| parameter | maxLen | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2d48, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ReadLine["ReadLine"]
    ReadLine_caller["ReadLine"]
    ReadLine_caller --> ReadLine
    LoadPedGroups_caller["LoadPedGroups"]
    LoadPedGroups_caller --> ReadLine
    LoadLine_caller["LoadLine"]
    LoadLine_caller --> ReadLine
    ProcessShaderCache_caller["ProcessShaderCache"]
    ProcessShaderCache_caller --> ReadLine
    InitShaderCache_caller["InitShaderCache"]
    InitShaderCache_caller --> ReadLine
    LoadCarGroups_caller["LoadCarGroups"]
    LoadCarGroups_caller --> ReadLine
    LoadVehicleColours_caller["LoadVehicleColours"]
    LoadVehicleColours_caller --> ReadLine
    LoadEventIndices_caller["LoadEventIndices"]
    LoadEventIndices_caller --> ReadLine
    ReadMetFile_caller["ReadMetFile"]
    ReadMetFile_caller --> ReadLine
    LoadDecisionMaker_caller["LoadDecisionMaker"]
    LoadDecisionMaker_caller --> ReadLine
    LoadIniFile_caller["LoadIniFile"]
    LoadIniFile_caller --> ReadLine
    ReadLine_callee["ReadLine"]
    ReadLine -->|"call"| ReadLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadLine` | `—` | `0x54072c` |
| `LoadPedGroups` | `CPopulation` | `0x661674` |
| `LoadLine` | `CFileLoader` | `0x5d007c` |
| `ProcessShaderCache` | `—` | `0x468158` |
| `InitShaderCache` | `—` | `0x3547f8` |
| `LoadCarGroups` | `CPopulation` | `0x66191c` |
| `LoadVehicleColours` | `CVehicleModelInfo` | `0x657d10` |
| `LoadEventIndices` | `CDecisionMakerTypes` | `0x660ba4` |
| `ReadMetFile` | `—` | `0x7cb988` |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba844` |
| `LoadIniFile` | `CIniFile` | `0x5d70fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReadLine` | `CFileMgr` | `0x5d2d48` | `0x32e4ec` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x354850` | InitShaderCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3548d8` | InitShaderCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0098` | CFileLoader::LoadLine | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d714c` | CIniFile::LoadIniFile | CIniFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7194` | CIniFile::LoadIniFile | CIniFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4681d0` | ProcessShaderCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468274` | ProcessShaderCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540734` | ReadLine | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657d64` | CVehicleModelInfo::LoadVehicleColours | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6582b0` | CVehicleModelInfo::LoadVehicleColours | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660c2c` | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660c84` | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661724` | CPopulation::LoadPedGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6619dc` | CPopulation::LoadCarGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba8b8` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba8c8` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb000` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cba68` | ReadMetFile | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CFileMgr::ReadLine | CFileMgr | DATA | Yes | Yes |

## Class Context: `CFileMgr`

```mermaid
classDiagram
    class CFileMgr {
        undefined ?
        SetDir()
        Write()
        ReadBytes()
        SetDirMyDocuments()
        Initialise()
    }
    note "No inheritance relations found"
```

