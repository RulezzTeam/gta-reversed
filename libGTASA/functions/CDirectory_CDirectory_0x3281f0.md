# Function: `CDirectory`

> **Qualified Name:** `CDirectory::CDirectory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3281f0` |
| **Signature** | `void CDirectory(CDirectory * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3281f0` .. `0x3281ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3281f0
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: void CDirectory(CDirectory * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CDirectory @ 0x5ca0b8 | CDirectory
 * TYPE: CDirectory * | CDirectory
 */

void __thiscall CDirectory::CDirectory(CDirectory *this)

{
  CDirectory(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3281fc` | **CALL** | `` | `(ram, 0x5ca0b8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3281fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDirectory * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3281f0 | — |
| stmt_0 | StmtNode | call | 0x3281fc | 0 |
| expr_1 | ExprNode | None (ram, 0x5ca0b8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3281fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3281fc | (ram, 0x5ca0b8, 8)((register, 0x4000, 8)) |  | (ram, 0x5ca0b8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3281fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3281f0\n0x3281fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3281f0 | 0x3281fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3281f0\n0x3281ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3281f0 | 0x3281ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDirectory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ca0b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CDirectory["CDirectory"]
    _GLOBAL__sub_I_ClothesBuilder_cpp_caller["_GLOBAL__sub_I_ClothesBuilder.cpp"]
    _GLOBAL__sub_I_ClothesBuilder_cpp_caller --> CDirectory
    CDirectory_callee["CDirectory"]
    CDirectory -->|"call"| CDirectory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_ClothesBuilder.cpp` | `—` | `0x336884` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CDirectory` | `CDirectory` | `0x5ca0b8` | `0x3281fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3368c8` | _GLOBAL__sub_I_ClothesBuilder.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CDirectory::CDirectory | CDirectory | DATA | Yes | Yes |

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

