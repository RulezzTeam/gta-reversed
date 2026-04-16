# Function: `AddItem`

> **Qualified Name:** `CDirectory::AddItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f260` |
| **Signature** | `void AddItem(CDirectory * this, DirectoryInfo * dirInfo)` |
| **Return Type** | `void` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f260` .. `0x31f26f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f260
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: void AddItem(CDirectory * this, DirectoryInfo * dirInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x5ca134 | CDirectory
 * TYPE: DirectoryInfo * | DirectoryInfo
 * TYPE: CDirectory * | CDirectory
 */

void __thiscall CDirectory::AddItem(CDirectory *this,DirectoryInfo *dirInfo)

{
  AddItem(this,dirInfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f26c` | **CALL** | `` | `(ram, 0x5ca134, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31f26c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dirInfo | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dirInfo | DirectoryInfo * | 1 |
| this | CDirectory * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f260 | — |
| stmt_0 | StmtNode | call | 0x31f26c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ca134, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f26c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f26c | (ram, 0x5ca134, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5ca134, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31f26c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f260\n0x31f26c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f260 | 0x31f26c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f260\n0x31f26f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f260 | 0x31f26f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dirInfo | DirectoryInfo * |
| parameter | this | CDirectory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ca134, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddItem["AddItem"]
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> AddItem
    AddItem_callee["AddItem"]
    AddItem -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `CDirectory` | `0x5ca134` | `0x31f26c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x657a7c` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CDirectory::AddItem | CDirectory | DATA | Yes | Yes |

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

