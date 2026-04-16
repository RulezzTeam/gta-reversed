# Function: `GetBoundingSphere`

> **Qualified Name:** `FxSystemBP_c::GetBoundingSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ef68` |
| **Signature** | `FxSphere_c * GetBoundingSphere(FxSystemBP_c * this)` |
| **Return Type** | `FxSphere_c *` |
| **Namespace** | `FxSystemBP_c` |
| **Class** | `FxSystemBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x53ef68` .. `0x53ef6f` |

## Function Metadata

**Comment:**

fxSystem.cpp:353
DWARF DIE: 78c36f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: FxSphere_c * GetBoundingSphere(FxSystemBP_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ef68
 * Qualified namespace: FxSystemBP_c
 * Class / struct (namespace): FxSystemBP_c
 * Signature: FxSphere_c * GetBoundingSphere(FxSystemBP_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 */

/* fxSystem.cpp:353
   DWARF DIE: 78c36f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: FxSphere_c * GetBoundingSphere(FxSystemBP_c * this) */

FxSphere_c * __thiscall FxSystemBP_c::GetBoundingSphere(FxSystemBP_c *this)

{
  return this->m_boundingSphere;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ef68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x53ef68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53ef6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystemBP_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | FxSystemBP_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ef68 | — |
| stmt_0 | StmtNode | load | 0x53ef68 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53ef68 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | return | 0x53ef6c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ef68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x53ef68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x53ef6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ef68\n0x53ef6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ef68 | 0x53ef6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53ef68\n0x53ef6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ef68 | 0x53ef6f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystemBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873e00` | — | — | INDIRECTION | No | Yes |
| `0x8bde10` | — | — | DATA | No | Yes |

## Class Context: `FxSystemBP_c`

```mermaid
classDiagram
    class FxSystemBP_c {
        ListItem_c super_ListItem_c
        uint32 m_hashName
        float m_length
        float m_loopIntervalMin
        float m_loopIntervalMax
        Update()
        FxSystemBP_c()
        Render()
        FreePrtFromSystem()
        SetBoundingSphere()
    }
    note "No inheritance relations found"
```

