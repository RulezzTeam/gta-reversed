# Function: `FxSphere_c`

> **Qualified Name:** `FxSphere_c::FxSphere_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ec18` |
| **Signature** | `void FxSphere_c(FxSphere_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSphere_c` |
| **Class** | `FxSphere_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x53ec18` .. `0x53ec1f` |

## Function Metadata

**Comment:**

fxSystem.cpp:63
DWARF DIE: 78bf7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FxSphere_c(FxSphere_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ec18
 * Qualified namespace: FxSphere_c
 * Class / struct (namespace): FxSphere_c
 * Signature: void FxSphere_c(FxSphere_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxSphere_c * | FxSphere_c
 */

/* fxSystem.cpp:63
   DWARF DIE: 78bf7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FxSphere_c(FxSphere_c * this) */

void __thiscall FxSphere_c::FxSphere_c(FxSphere_c *this)

{
  this->m_lastPlaneRejected = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ec18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x53ec18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53ec1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSphere_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ec18 | — |
| stmt_0 | StmtNode | store | 0x53ec18 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x53ec18 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | return | 0x53ec1c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ec18 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x53ec18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x53ec1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ec18\n0x53ec1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ec18 | 0x53ec1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ec18\n0x53ec1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ec18 | 0x53ec1f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSphere_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxSphere_c["FxSphere_c"]
    FxSphere_c_caller["FxSphere_c"]
    FxSphere_c_caller --> FxSphere_c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxSphere_c` | `FxSphere_c` | `0x32d830` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947cc8` | — | — | DATA | No | Yes |
| `0x32d83c` | FxSphere_c::FxSphere_c | FxSphere_c | COMPUTED_CALL | Yes | Yes |
| `0x873d98` | — | — | INDIRECTION | No | Yes |
| `0x8bdcb0` | — | — | DATA | No | Yes |

## Class Context: `FxSphere_c`

```mermaid
classDiagram
    class FxSphere_c {
        RwV3d m_center
        float m_radius
        int32 m_lastPlaneRejected
        FxSphere_c()
        FxSphere_c()
        operator_new()
        operator_delete()
        IsCollision()
    }
    note "No inheritance relations found"
```

