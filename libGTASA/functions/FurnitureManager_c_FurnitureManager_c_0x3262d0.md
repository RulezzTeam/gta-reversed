# Function: `FurnitureManager_c`

> **Qualified Name:** `FurnitureManager_c::FurnitureManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3262d0` |
| **Signature** | `void FurnitureManager_c(FurnitureManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FurnitureManager_c` |
| **Class** | `FurnitureManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3262d0` .. `0x3262df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3262d0
 * Qualified namespace: FurnitureManager_c
 * Class / struct (namespace): FurnitureManager_c
 * Signature: void FurnitureManager_c(FurnitureManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FurnitureManager_c @ 0x62acc4 | FurnitureManager_c
 * TYPE: FurnitureManager_c * | FurnitureManager_c
 */

void __thiscall FurnitureManager_c::FurnitureManager_c(FurnitureManager_c *this)

{
  FurnitureManager_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3262dc` | **CALL** | `` | `(ram, 0x62acc4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3262dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FurnitureManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3262d0 | — |
| stmt_0 | StmtNode | call | 0x3262dc | 0 |
| expr_1 | ExprNode | None (ram, 0x62acc4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3262dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3262dc | (ram, 0x62acc4, 8)((register, 0x4000, 8)) |  | (ram, 0x62acc4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3262dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3262d0\n0x3262dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3262d0 | 0x3262dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3262d0\n0x3262df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3262d0 | 0x3262df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FurnitureManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62acc4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FurnitureManager_c["FurnitureManager_c"]
    _GLOBAL__sub_I_FurnitureManager_cpp_caller["_GLOBAL__sub_I_FurnitureManager.cpp"]
    _GLOBAL__sub_I_FurnitureManager_cpp_caller --> FurnitureManager_c
    FurnitureManager_c_callee["FurnitureManager_c"]
    FurnitureManager_c -->|"call"| FurnitureManager_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_FurnitureManager.cpp` | `—` | `0x3364c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FurnitureManager_c` | `FurnitureManager_c` | `0x62acc4` | `0x3262dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3364e0` | _GLOBAL__sub_I_FurnitureManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | DATA | Yes | Yes |

## Class Context: `FurnitureManager_c`

```mermaid
classDiagram
    class FurnitureManager_c {
        FurnitureGroup_c[9] m_groups
        FurnitureEntity_c[512] m_furnitureEntities
        List_c m_furnitureEntityPool
        GetFurniture()
        FurnitureManager_c()
        Exit()
        GetRandomId()
        Exit()
    }
    note "No inheritance relations found"
```

