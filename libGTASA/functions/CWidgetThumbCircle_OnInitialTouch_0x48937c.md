# Function: `OnInitialTouch`

> **Qualified Name:** `CWidgetThumbCircle::OnInitialTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48937c` |
| **Signature** | `void OnInitialTouch(CWidgetThumbCircle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetThumbCircle` |
| **Class** | `CWidgetThumbCircle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x48937c` .. `0x4893bb` |

## Function Metadata

**Comment:**

WidgetThumbCircle.h:39
DWARF DIE: 433599
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OnInitialTouch(CWidgetThumbCircle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48937c
 * Qualified namespace: CWidgetThumbCircle
 * Class / struct (namespace): CWidgetThumbCircle
 * Signature: void OnInitialTouch(CWidgetThumbCircle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OnInitialTouch @ 0x32ea40 | CWidget
 * TYPE: CWidgetThumbCircle * | CWidgetThumbCircle
 * TYPE: int | int
 */

/* WidgetThumbCircle.h:39
   DWARF DIE: 433599
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OnInitialTouch(CWidgetThumbCircle * this) */

void __thiscall CWidgetThumbCircle::OnInitialTouch(CWidgetThumbCircle *this)

{
  int iVar1;
  
  CWidget::OnInitialTouch(&this->super_CWidget);
  iVar1 = (this->super_CWidget).m_nTouchIndex;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  (this->m_vecIndicatorOrigin).x = CWidget::m_vecTouchAnchor[iVar1].x;
  (this->m_vecIndicatorOrigin).y = CWidget::m_vecTouchAnchor[iVar1].y;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48938c` | **CALL** | `` | `(ram, 0x32ea40, 8), (unique, 0x10000089, 8)` | Direct function call |
| 1 | `0x48938c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x489394` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x489394` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x489394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x489394` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x489394` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x48939c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48939c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4893a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 10 | `0x4893a0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4893a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x4893a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4893a4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4893a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x4893a8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4893a8` | **PTRADD** | `(unique, 0x10000061, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4893a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4893ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x4893ac` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4893ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000051, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4893b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 74 | 89 | 15 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 21 | 88 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetThumbCircle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48937c | — |
| stmt_0 | StmtNode | call | 0x48938c | 0 |
| expr_1 | ExprNode | None (ram, 0x32ea40, 8), (unique, 0x10000089, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48938c | 1 |
| expr_3 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x489394 | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x489394 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x489394 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (const, 0x84, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x489394 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x489394 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48939c | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48939c | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000009, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_18 | StmtNode | load | 0x4893a0 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4893a0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000079, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x4893a4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4893a4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4893a4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000041, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4893a8 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4893a8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4893a8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000011, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x4893a8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4893ac | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4893ac | 19 |
| expr_39 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4893ac | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000051, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | return | 0x4893b8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48938c | (ram, 0x32ea40, 8)((unique, 0x10000089, 8)) |  | (ram, 0x32ea40, 8), (unique, 0x10000089, 8) | inferred |
| 1 | 0x48938c | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x489394 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x489394 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x489394 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (const, 0x84, 8) | inferred |
| 5 | 0x489394 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x489394 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x48939c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 8 | 0x48939c | (unique, 0x24100, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4893a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 10 | 0x4893a0 | (unique, 0x10000079, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4893a4 | *((unique, 0x10000041, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x4893a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 13 | 0x4893a4 | (unique, 0x10000041, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4893a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x4893a8 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 16 | 0x4893a8 | (unique, 0x10000061, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4893a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4893ac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x4893ac | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 20 | 0x4893ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000051, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4893b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48937c\n0x4893b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48937c | 0x4893b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48937c\n0x4893bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48937c | 0x4893bb | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetThumbCircle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ea40, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnInitialTouch["OnInitialTouch"]
    OnInitialTouch_callee["OnInitialTouch"]
    OnInitialTouch -->|"call"| OnInitialTouch_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OnInitialTouch` | `CWidget` | `0x32ea40` | `0x48938c` | No | Yes | OnInitialTouch |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870258` | — | — | INDIRECTION | No | Yes |
| `0x8ae068` | — | — | DATA | No | Yes |
| `0x92b498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetThumbCircle::OnInitialTouch | CWidgetThumbCircle | WRITE | Yes | Yes |

## Class Context: `CWidgetThumbCircle`

```mermaid
classDiagram
    class CWidgetThumbCircle {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetThumbCircle()
        CWidgetThumbCircle()
        virtual Update()
        virtual Draw()
        virtual GetWidgetValue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b3e0`
