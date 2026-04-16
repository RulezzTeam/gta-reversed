# Function: `~CWidgetButtonEnterCar`

> **Qualified Name:** `CWidgetButtonEnterCar::~CWidgetButtonEnterCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475c2c` |
| **Signature** | `void ~CWidgetButtonEnterCar(CWidgetButtonEnterCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonEnterCar` |
| **Class** | `CWidgetButtonEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x475c2c` .. `0x475c77` |

## Function Metadata

**Comment:**

WidgetButtonEnterCar.h:23
DWARF DIE: 349476
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetButtonEnterCar(CWidgetButtonEnterCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475c2c
 * Qualified namespace: CWidgetButtonEnterCar
 * Class / struct (namespace): CWidgetButtonEnterCar
 * Signature: void ~CWidgetButtonEnterCar(CWidgetButtonEnterCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * TYPE: CWidgetButtonEnterCar * | CWidgetButtonEnterCar
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonEnterCar": ignoring overlapping field "m_fRadians" */
/* WidgetButtonEnterCar.h:23
   DWARF DIE: 349476
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetButtonEnterCar(CWidgetButtonEnterCar * this) */

void __thiscall CWidgetButtonEnterCar::~CWidgetButtonEnterCar(CWidgetButtonEnterCar *this)

{
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButtonEnterCar_00927fd0;
  CSprite2d::~CSprite2d(&this->m_SpriteIndicator);
                    /* Begin: inline void ~CWidgetButton(CWidgetButton * this) */
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButton_00926cf0;
  CSprite2d::~CSprite2d(&(this->super_CWidgetButton).m_SpriteFill);
  CWidget::~CWidget((CWidget *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x1000007b, 8)` | Store value to memory address |
| 1 | `0x475c48` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x927fd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x475c48` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x475c48` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x475c48` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x475c48` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x475c48` | **CAST** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 7 | `0x475c4c` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x475c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x10000083, 8)` | Store value to memory address |
| 9 | `0x475c60` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x926cf0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x475c60` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x475c60` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x475c60` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x475c60` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000003b, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x475c60` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x475c60` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 16 | `0x475c64` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x475c74` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x1000008b, 8)` | Direct function call |
| 18 | `0x475c74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x475c74` | **CAST** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 97 | 109 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonEnterCar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475c2c | — |
| stmt_0 | StmtNode | store | 0x475c48 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x475c48 | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x927fd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x475c48 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x475c48 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x475c48 | 4 |
| expr_9 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x475c48 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x475c48 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000023, 8) | — | — |
| stmt_14 | StmtNode | call | 0x475c4c | 7 |
| expr_15 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x475c60 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x10000083, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x475c60 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x926cf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x475c60 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x475c60 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x475c60 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x475c60 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003b, 8), (const, 0xb0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x475c60 | 14 |
| expr_29 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x475c60 | 15 |
| expr_31 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_32 | StmtNode | call | 0x475c64 | 16 |
| expr_33 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | call | 0x475c74 | 17 |
| expr_35 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_36 | StmtNode | return | 0x475c74 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x475c74 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475c48 | *((unique, 0x1000006b, 8)) = (unique, 0x1000007b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x1000007b, 8) | exact |
| 1 | 0x475c48 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x927fd0, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x927fd0, 8) | inferred |
| 2 | 0x475c48 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 3 | 0x475c48 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x475c48 | (unique, 0x10000053, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 5 | 0x475c48 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 6 | 0x475c48 | (unique, 0x1000007b, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000023, 8) | inferred |
| 7 | 0x475c4c | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x475c60 | *((unique, 0x10000073, 8)) = (unique, 0x10000083, 8) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x10000083, 8) | exact |
| 9 | 0x475c60 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x926cf0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x926cf0, 8) | inferred |
| 10 | 0x475c60 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x475c60 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x475c60 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x475c60 | (register, 0x4000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0xb0, 8)) | (register, 0x4000, 8) | (unique, 0x1000003b, 8), (const, 0xb0, 8) | inferred |
| 14 | 0x475c60 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x475c60 | (unique, 0x10000083, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000001b, 8) | inferred |
| 16 | 0x475c64 | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x475c74 | (ram, 0x32c420, 8)((unique, 0x1000008b, 8)) |  | (ram, 0x32c420, 8), (unique, 0x1000008b, 8) | inferred |
| 18 | 0x475c74 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x475c74 | (unique, 0x1000008b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475c2c\n0x475c74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475c2c | 0x475c74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475c2c\n0x475c77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475c2c | 0x475c77 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonEnterCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006b, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetButtonEnterCar["~CWidgetButtonEnterCar"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetButtonEnterCar -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetButtonEnterCar -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetButtonEnterCar -->|"call"| _CWidget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x475c4c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x475c64` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x475c74` | No | Yes | ~CWidget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f760` | — | — | INDIRECTION | No | Yes |
| `0x8ab218` | — | — | DATA | No | Yes |
| `0x927fd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonEnterCar::~CWidgetButtonEnterCar | CWidgetButtonEnterCar | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonEnterCar`

```mermaid
classDiagram
    class CWidgetButtonEnterCar {
        CWidgetButton super_CWidgetButton
        float m_fRadians
        CRect m_RectDot
        CSprite2d m_SpriteIndicator
        SetEnterCarVehicleType()
        CWidgetButtonEnterCar()
        CWidgetButtonEnterCar()
        SetEnterCarVehicleType()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927fc0`
