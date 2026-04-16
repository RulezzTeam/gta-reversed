# Function: `SetWidgetValue3`

> **Qualified Name:** `CWidgetRacing::SetWidgetValue3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47fc98` |
| **Signature** | `void SetWidgetValue3(CWidgetRacing * this, float fValue0, float fValue1, float fValue2)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRacing` |
| **Class** | `CWidgetRacing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x47fc98` .. `0x47fcaf` |

## Function Metadata

**Comment:**

WidgetRacing.cpp:192
DWARF DIE: 3b0250
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWidgetValue3(CWidgetRacing * this, float fValue0, float fValue1, float fValue2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47fc98
 * Qualified namespace: CWidgetRacing
 * Class / struct (namespace): CWidgetRacing
 * Signature: void SetWidgetValue3(CWidgetRacing * this, float fValue0, float fValue1, float fValue2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CWidgetRacing * | CWidgetRacing
 */

/* WARNING: Struct "CWidgetRacing": ignoring overlapping field "m_nPlace" */
/* WidgetRacing.cpp:192
   DWARF DIE: 3b0250
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWidgetValue3(CWidgetRacing * this, float fValue0, float
   fValue1, float fValue2) */

void __thiscall
CWidgetRacing::SetWidgetValue3(CWidgetRacing *this,float fValue0,float fValue1,float fValue2)

{
  *(int *)&(this->super_CWidget).field_0xa4 = (int)fValue0;
  this->m_nOpponents = (int)fValue1;
  this->m_nTimeInSeconds = (int)fValue2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47fc98` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1 | `0x47fc9c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2 | `0x47fca0` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 3 | `0x47fca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x4040, 4)` | Store value to memory address |
| 4 | `0x47fca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 5 | `0x47fca4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47fca4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47fca4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47fca4` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 9 | `0x47fca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 10 | `0x47fca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47fcac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fValue1 | (register, 0x5020, 4) | ? | — | 2 | 2 | 0 |
| fValue0 | (register, 0x5000, 4) | ? | — | 0 | 0 | 0 |
| fValue2 | (register, 0x5040, 4) | ? | — | 4 | 4 | 0 |
| this | (register, 0x4000, 8) | ? | — | 16 | 19 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fValue1 | float | 1 |
| fValue0 | float | 1 |
| fValue2 | float | 1 |
| this | CWidgetRacing * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47fc98 | — |
| stmt_0 | StmtNode | assignment | 0x47fc98 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x47fc9c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47fca0 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 4) (register, 0x5040, 4) | — | — |
| stmt_6 | StmtNode | store | 0x47fca4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x4040, 4) | — | — |
| stmt_8 | StmtNode | store | 0x47fca4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x47fca4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47fca4 | 6 |
| expr_13 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47fca4 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000000, 8), (const, 0xa4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47fca4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | store | 0x47fca8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47fca8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_22 | StmtNode | return | 0x47fcac | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47fc98 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 1 | 0x47fc9c | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 2 | 0x47fca0 | (register, 0x4050, 4) = trunc((register, 0x5040, 4)) | (register, 0x4050, 4) | (register, 0x5040, 4) | inferred |
| 3 | 0x47fca4 | *((unique, 0x10000028, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x4040, 4) | exact |
| 4 | 0x47fca4 | *((unique, 0x73e00, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | exact |
| 5 | 0x47fca4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47fca4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 7 | 0x47fca4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000000, 8), (const, 0xa4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000000, 8), (const, 0xa4, 8) | inferred |
| 8 | 0x47fca4 | (unique, 0x10000028, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000028, 8) | (unique, 0xef00, 8) | inferred |
| 9 | 0x47fca8 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 10 | 0x47fca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 11 | 0x47fcac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47fc98\n0x47fcac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47fc98 | 0x47fcac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47fc98\n0x47fcaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47fc98 | 0x47fcaf | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fValue1 | float |
| parameter | fValue0 | float |
| parameter | fValue2 | float |
| parameter | this | CWidgetRacing * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fbf8` | — | — | INDIRECTION | No | Yes |
| `0x8ac6e8` | — | — | DATA | No | Yes |
| `0x9296d0` | — | — | DATA | No | Yes |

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
