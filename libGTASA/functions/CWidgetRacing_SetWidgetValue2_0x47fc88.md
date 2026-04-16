# Function: `SetWidgetValue2`

> **Qualified Name:** `CWidgetRacing::SetWidgetValue2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47fc88` |
| **Signature** | `void SetWidgetValue2(CWidgetRacing * this, float fValue0, float fValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRacing` |
| **Class** | `CWidgetRacing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x47fc88` .. `0x47fc97` |

## Function Metadata

**Comment:**

WidgetRacing.cpp:187
DWARF DIE: 3b020f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWidgetValue2(CWidgetRacing * this, float fValue0, float fValue1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47fc88
 * Qualified namespace: CWidgetRacing
 * Class / struct (namespace): CWidgetRacing
 * Signature: void SetWidgetValue2(CWidgetRacing * this, float fValue0, float fValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRacing * | CWidgetRacing
 * TYPE: float | float
 */

/* WARNING: Struct "CWidgetRacing": ignoring overlapping field "m_nPlace" */
/* WidgetRacing.cpp:187
   DWARF DIE: 3b020f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWidgetValue2(CWidgetRacing * this, float fValue0, float
   fValue1) */

void __thiscall CWidgetRacing::SetWidgetValue2(CWidgetRacing *this,float fValue0,float fValue1)

{
  this->m_nCurrentLap = (int)fValue0;
  this->m_nMaxLaps = (int)fValue1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47fc88` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1 | `0x47fc8c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2 | `0x47fc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 3 | `0x47fc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 4 | `0x47fc90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47fc90` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47fc94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 12 | 13 | 1 |
| fValue1 | (register, 0x5020, 4) | ? | — | 2 | 2 | 0 |
| fValue0 | (register, 0x5000, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRacing * | 1 |
| fValue1 | float | 1 |
| fValue0 | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47fc88 | — |
| stmt_0 | StmtNode | assignment | 0x47fc88 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x47fc8c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | store | 0x47fc90 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | — | — |
| stmt_6 | StmtNode | store | 0x47fc90 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x47fc90 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47fc90 | 5 |
| expr_11 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x47fc94 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47fc88 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 1 | 0x47fc8c | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 2 | 0x47fc90 | *((unique, 0xef00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | exact |
| 3 | 0x47fc90 | *((unique, 0x73e00, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | exact |
| 4 | 0x47fc90 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 5 | 0x47fc90 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 6 | 0x47fc94 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47fc88\n0x47fc94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47fc88 | 0x47fc94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47fc88\n0x47fc97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47fc88 | 0x47fc97 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRacing * |
| parameter | fValue1 | float |
| parameter | fValue0 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fbf0` | — | — | INDIRECTION | No | Yes |
| `0x8ac6d0` | — | — | DATA | No | Yes |
| `0x9296c8` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRacing`

```mermaid
classDiagram
    class CWidgetRacing {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRacing()
        CWidgetRacing()
        virtual Update()
        virtual Draw()
        RenderRowText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9295d0`
