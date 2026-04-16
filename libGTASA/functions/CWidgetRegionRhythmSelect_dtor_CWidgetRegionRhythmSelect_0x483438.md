# Function: `~CWidgetRegionRhythmSelect`

> **Qualified Name:** `CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x483438` |
| **Signature** | `void ~CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionRhythmSelect` |
| **Class** | `CWidgetRegionRhythmSelect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x483438` .. `0x48349b` |

## Function Metadata

**Comment:**

WidgetRegionRhythmSelect.h:31
DWARF DIE: 3f5c53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x483438
 * Qualified namespace: CWidgetRegionRhythmSelect
 * Class / struct (namespace): CWidgetRegionRhythmSelect
 * Signature: void ~CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * TYPE: CWidgetRegionRhythmSelect * | CWidgetRegionRhythmSelect
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetRegionRhythmSelect": ignoring overlapping field "nCurrDir" */
/* WidgetRegionRhythmSelect.h:31
   DWARF DIE: 3f5c53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect * this) */

void __thiscall
CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect *this)

{
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionRhythmSelect_0092a610;
  CSprite2d::~CSprite2d(&this->mSpriteCurrent);
  CSprite2d::~CSprite2d(&this->mSpritePrev);
  CSprite2d::~CSprite2d(&this->mSpriteNext);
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
| 0 | `0x483454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x48345c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x1000009d, 8)` | Store value to memory address |
| 2 | `0x48345c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x92a610, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48345c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48345c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48345c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48345c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48345c` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 8 | `0x483460` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x483464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x483468` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x483470` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x40a0, 8)` | Direct function call |
| 12 | `0x483484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x100000a5, 8)` | Store value to memory address |
| 13 | `0x483484` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x926cf0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x483484` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x483484` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x483484` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x483484` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000005d, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x483484` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x483484` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 20 | `0x483488` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x483498` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x100000ad, 8)` | Direct function call |
| 22 | `0x483498` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x483498` | **CAST** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 151 | 165 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionRhythmSelect * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x483438 | — |
| stmt_0 | StmtNode | assignment | 0x483454 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_2 | StmtNode | store | 0x48345c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48345c | 2 |
| expr_5 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x92a610, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48345c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48345c | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48345c | 5 |
| expr_11 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48345c | 6 |
| expr_13 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48345c | 7 |
| expr_15 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000035, 8) | — | — |
| stmt_16 | StmtNode | call | 0x483460 | 8 |
| expr_17 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x483464 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_20 | StmtNode | call | 0x483468 | 10 |
| expr_21 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | call | 0x483470 | 11 |
| expr_23 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x483484 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x100000a5, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x483484 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x926cf0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x483484 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x483484 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x483484 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x483484 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005d, 8), (const, 0xb0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x483484 | 18 |
| expr_37 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x483484 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_40 | StmtNode | call | 0x483488 | 20 |
| expr_41 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | call | 0x483498 | 21 |
| expr_43 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x100000ad, 8) | — | — |
| stmt_44 | StmtNode | return | 0x483498 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x483498 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x483454 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 1 | 0x48345c | *((unique, 0x1000008d, 8)) = (unique, 0x1000009d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x1000009d, 8) | exact |
| 2 | 0x48345c | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x92a610, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x92a610, 8) | inferred |
| 3 | 0x48345c | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 4 | 0x48345c | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x48345c | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48345c | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48345c | (unique, 0x1000009d, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000035, 8) | inferred |
| 8 | 0x483460 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x483464 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 10 | 0x483468 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x483470 | (ram, 0x329fc0, 8)((register, 0x40a0, 8)) |  | (ram, 0x329fc0, 8), (register, 0x40a0, 8) | inferred |
| 12 | 0x483484 | *((unique, 0x10000095, 8)) = (unique, 0x100000a5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x100000a5, 8) | exact |
| 13 | 0x483484 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x926cf0, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x926cf0, 8) | inferred |
| 14 | 0x483484 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x483484 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x483484 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 17 | 0x483484 | (register, 0x4000, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0xb0, 8)) | (register, 0x4000, 8) | (unique, 0x1000005d, 8), (const, 0xb0, 8) | inferred |
| 18 | 0x483484 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 19 | 0x483484 | (unique, 0x100000a5, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000002d, 8) | inferred |
| 20 | 0x483488 | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x483498 | (ram, 0x32c420, 8)((unique, 0x100000ad, 8)) |  | (ram, 0x32c420, 8), (unique, 0x100000ad, 8) | inferred |
| 22 | 0x483498 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x483498 | (unique, 0x100000ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x483438\n0x483498"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x483438 | 0x483498 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x483438\n0x48349b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x483438 | 0x48349b | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionRhythmSelect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000008d, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetRegionRhythmSelect["~CWidgetRegionRhythmSelect"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionRhythmSelect -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionRhythmSelect -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionRhythmSelect -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionRhythmSelect -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetRegionRhythmSelect -->|"call"| _CWidget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x483460` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x483468` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x483470` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x483488` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x483498` | No | Yes | ~CWidget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ff18` | — | — | INDIRECTION | No | Yes |
| `0x8ad320` | — | — | DATA | No | Yes |
| `0x92a610` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionRhythmSelect`

```mermaid
classDiagram
    class CWidgetRegionRhythmSelect {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionRhythmSelect()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetRegionRhythmSelect()
        virtual ~CWidgetRegionRhythmSelect()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a600`
