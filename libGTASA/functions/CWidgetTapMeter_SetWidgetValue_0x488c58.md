# Function: `SetWidgetValue`

> **Qualified Name:** `CWidgetTapMeter::SetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x488c58` |
| **Signature** | `void SetWidgetValue(CWidgetTapMeter * this, float fValue)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetTapMeter` |
| **Class** | `CWidgetTapMeter` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x488c58` .. `0x488c6b` |

## Function Metadata

**Comment:**

WidgetTapMeter.cpp:161
DWARF DIE: 42e627
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWidgetValue(CWidgetTapMeter * this, float fValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x488c58
 * Qualified namespace: CWidgetTapMeter
 * Class / struct (namespace): CWidgetTapMeter
 * Signature: void SetWidgetValue(CWidgetTapMeter * this, float fValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetTapMeter * | CWidgetTapMeter
 * TYPE: float | float
 */

/* WARNING: Struct "CWidgetTapMeter": ignoring overlapping field "m_nState" */
/* WidgetTapMeter.cpp:161
   DWARF DIE: 42e627
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWidgetValue(CWidgetTapMeter * this, float fValue) */

void __thiscall CWidgetTapMeter::SetWidgetValue(CWidgetTapMeter *this,float fValue)

{
  this->m_fLevelRate = fValue * 0.125 + 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x488c60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1 | `0x488c60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2 | `0x488c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3 | `0x488c64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x488c68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |
| fValue | (register, 0x5000, 4) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetTapMeter * | 1 |
| fValue | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x488c58 | — |
| stmt_0 | StmtNode | assignment | 0x488c60 | 0 |
| expr_1 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x488c60 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_4 | StmtNode | store | 0x488c64 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x488c64 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_8 | StmtNode | return | 0x488c68 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x488c60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 1 | 0x488c60 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 2 | 0x488c64 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 3 | 0x488c64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 4 | 0x488c68 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x488c58\n0x488c68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x488c58 | 0x488c68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x488c58\n0x488c6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x488c58 | 0x488c6b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetTapMeter * |
| parameter | fValue | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870200` | — | — | INDIRECTION | No | Yes |
| `0x8adf20` | — | — | DATA | No | Yes |
| `0x92b3a8` | — | — | DATA | No | Yes |

## Class Context: `CWidgetTapMeter`

```mermaid
classDiagram
    class CWidgetTapMeter {
        CWidget super_CWidget
        int m_nState
        float m_fStateTime
        float m_fLevel
        float m_fLevelInc
        CWidgetTapMeter()
        CWidgetTapMeter()
        virtual Update()
        virtual Draw()
        RespondToTap()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b2b8`
