# Function: `ReadDirFile`

> **Qualified Name:** `CDirectory::ReadDirFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f750` |
| **Signature** | `void ReadDirFile(CDirectory * this, char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f750` .. `0x31f75f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f750
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: void ReadDirFile(CDirectory * this, char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReadDirFile @ 0x5ca174 | CDirectory
 * TYPE: CDirectory * | CDirectory
 * TYPE: char * | char
 */

void __thiscall CDirectory::ReadDirFile(CDirectory *this,char *pFilename)

{
  ReadDirFile(this,pFilename);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f75c` | **CALL** | `` | `(ram, 0x5ca174, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31f75c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pFilename | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDirectory * | 1 |
| pFilename | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f750 | — |
| stmt_0 | StmtNode | call | 0x31f75c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ca174, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f75c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f75c | (ram, 0x5ca174, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5ca174, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31f75c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f750\n0x31f75c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f750 | 0x31f75c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f750\n0x31f75f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f750 | 0x31f75f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDirectory * |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ca174, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadDirFile["ReadDirFile"]
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> ReadDirFile
    LoadCutsceneData_overlay_caller["LoadCutsceneData_overlay"]
    LoadCutsceneData_overlay_caller --> ReadDirFile
    LoadCutsceneData_caller["LoadCutsceneData"]
    LoadCutsceneData_caller --> ReadDirFile
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> ReadDirFile
    ReadDirFile_callee["ReadDirFile"]
    ReadDirFile -->|"call"| ReadDirFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `LoadCutsceneData_overlay` | `CCutsceneMgr` | `0x64fc7c` |
| `LoadCutsceneData` | `CCutsceneMgr` | `0x569c10` |
| `LoadCdDirectory` | `CClothesBuilder` | `0x641b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReadDirFile` | `CDirectory` | `0x5ca174` | `0x31f75c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x569c6c` | CCutsceneMgr::LoadCutsceneData | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64255c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fcc8` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641b4c` | CClothesBuilder::LoadCdDirectory | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CDirectory::ReadDirFile | CDirectory | DATA | Yes | Yes |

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

