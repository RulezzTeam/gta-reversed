# Function: `FindItem`

> **Qualified Name:** `CDirectory::FindItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3231d0` |
| **Signature** | `bool FindItem(CDirectory * this, char * pFilename, uint32 * posn, uint32 * size)` |
| **Return Type** | `bool` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3231d0` .. `0x3231df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3231d0
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: bool FindItem(CDirectory * this, char * pFilename, uint32 * posn, uint32 * size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindItem @ 0x5ca334 | CDirectory
 * TYPE: char * | char
 * TYPE: uint32 * | uint32
 * TYPE: CDirectory * | CDirectory
 * TYPE: bool | bool
 */

bool __thiscall CDirectory::FindItem(CDirectory *this,char *pFilename,uint32 *posn,uint32 *size)

{
  bool bVar1;
  
  bVar1 = FindItem(this,pFilename,posn,size);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3231dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5ca334, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3231dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3231dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFilename | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| posn | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| size | uint32 * | 1 |
| posn | uint32 * | 1 |
| this | CDirectory * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3231d0 | — |
| stmt_0 | StmtNode | call | 0x3231dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5ca334, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3231dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3231dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3231dc | (register, 0x4000, 1) = (ram, 0x5ca334, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x5ca334, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3231dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3231dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3231d0\n0x3231dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3231d0 | 0x3231dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3231d0\n0x3231df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3231d0 | 0x3231df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | size | uint32 * |
| parameter | posn | uint32 * |
| parameter | this | CDirectory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ca334, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindItem["FindItem"]
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> FindItem
    RequestPlayerSection_caller["RequestPlayerSection"]
    RequestPlayerSection_caller --> FindItem
    RequestSpecialModel_caller["RequestSpecialModel"]
    RequestSpecialModel_caller --> FindItem
    LoadCutsceneData_postload_caller["LoadCutsceneData_postload"]
    LoadCutsceneData_postload_caller --> FindItem
    FindItem_callee["FindItem"]
    FindItem -->|"call"| FindItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `RequestPlayerSection` | `CStreaming` | `0x499494` |
| `RequestSpecialModel` | `CStreaming` | `0x499154` |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindItem` | `CDirectory` | `0x5ca334` | `0x3231dc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4993f4` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49951c` | CStreaming::RequestPlayerSection | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ea40` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f47c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f5a4` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CDirectory::FindItem | CDirectory | DATA | Yes | Yes |

## Class Context: `CDirectory`

```mermaid
classDiagram
    class CDirectory {
        DirectoryInfo * m_pDirInfo
        int32 m_size
        int32 m_number
        bool m_bOwnBuffer
        AddItem()
        Init()
        ReadDirFile()
        FindItem()
        FindItem()
    }
    note "No inheritance relations found"
```

