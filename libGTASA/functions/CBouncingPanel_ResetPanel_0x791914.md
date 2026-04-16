# Function: `ResetPanel`

> **Qualified Name:** `CBouncingPanel::ResetPanel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x791914` |
| **Signature** | `void ResetPanel(CBouncingPanel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBouncingPanel` |
| **Class** | `CBouncingPanel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x791914` .. `0x79191f` |

## Function Metadata

**Comment:**

door.cpp:487
DWARF DIE: 112c7b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ResetPanel(CBouncingPanel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x791914
 * Qualified namespace: CBouncingPanel
 * Class / struct (namespace): CBouncingPanel
 * Signature: void ResetPanel(CBouncingPanel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBouncingPanel * | CBouncingPanel
 */

/* door.cpp:487
   DWARF DIE: 112c7b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ResetPanel(CBouncingPanel * this) */

void __thiscall CBouncingPanel::ResetPanel(CBouncingPanel *this)

{
  this->m_nComponentIndex = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x791918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x791918` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79191c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBouncingPanel * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x791914 | — |
| stmt_0 | StmtNode | store | 0x791918 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x791918 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x79191c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x791918 | *((unique, 0x10000000, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0xffff, 2) | exact |
| 1 | 0x791918 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x79191c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x791914\n0x79191c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x791914 | 0x79191c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x791914\n0x79191f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x791914 | 0x79191f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBouncingPanel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8851d8` | — | — | INDIRECTION | No | Yes |
| `0x904da0` | — | — | DATA | No | Yes |

## Class Context: `CBouncingPanel`

```mermaid
classDiagram
    class CBouncingPanel {
        int16 m_nComponentIndex
        int16 m_nBounceAxis
        float m_fBounceApplyMult
        CVector m_vecBounceAngle
        CVector m_vecBounceTurnSpeed
        ProcessPanel()
        SetPanel()
        ResetPanel()
        SetPanel()
        ProcessPanel()
    }
    note "No inheritance relations found"
```

