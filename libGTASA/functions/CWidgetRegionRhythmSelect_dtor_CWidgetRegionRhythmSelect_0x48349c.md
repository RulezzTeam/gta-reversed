# Function: `~CWidgetRegionRhythmSelect`

> **Qualified Name:** `CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48349c` |
| **Signature** | `void ~CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionRhythmSelect` |
| **Class** | `CWidgetRegionRhythmSelect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x48349c` .. `0x483507` |

## Function Metadata

**Comment:**

WidgetRegionRhythmSelect.h:31
DWARF DIE: 3f5cae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48349c
 * Qualified namespace: CWidgetRegionRhythmSelect
 * Class / struct (namespace): CWidgetRegionRhythmSelect
 * Signature: void ~CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetRegionRhythmSelect * | CWidgetRegionRhythmSelect
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetRegionRhythmSelect": ignoring overlapping field "nCurrDir" */
/* WidgetRegionRhythmSelect.h:31
   DWARF DIE: 3f5cae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect * this) */

void __thiscall
CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect *this)

{
                    /* Begin: inline void ~CWidgetRegionRhythmSelect(CWidgetRegionRhythmSelect *
                       this) */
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
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4834b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4834c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x100000a6, 8)` | Store value to memory address |
| 2 | `0x4834c0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x92a610, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4834c0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4834c0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4834c0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4834c0` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4834c0` | **CAST** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 8 | `0x4834c4` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x4834c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4834cc` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x4834d4` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x40a0, 8)` | Direct function call |
| 12 | `0x4834e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000ae, 8)` | Store value to memory address |
| 13 | `0x4834e8` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x926cf0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4834e8` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4834e8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4834e8` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4834e8` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000066, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4834e8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4834e8` | **CAST** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 20 | `0x4834ec` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x4834f4` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x100000b6, 8)` | Direct function call |
| 22 | `0x4834f4` | **CAST** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x483504` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x483504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 90 | 180 | 90 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionRhythmSelect * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 8

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48349c | — |
| stmt_0 | StmtNode | assignment | 0x4834b8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_2 | StmtNode | store | 0x4834c0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x100000a6, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4834c0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x92a610, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4834c0 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4834c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4834c0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4834c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4834c0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4834c4 | 8 |
| expr_17 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4834c8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4834cc | 10 |
| expr_21 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4834d4 | 11 |
| expr_23 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4834e8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000ae, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4834e8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x926cf0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4834e8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4834e8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4834e8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4834e8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000066, 8), (const, 0xb0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4834e8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4834e8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000036, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4834ec | 20 |
| expr_41 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4834f4 | 21 |
| expr_43 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4834f4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | call | 0x483504 | 23 |
| expr_47 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x483504 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4834b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 1 | 0x4834c0 | *((unique, 0x10000096, 8)) = (unique, 0x100000a6, 8) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x100000a6, 8) | exact |
| 2 | 0x4834c0 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x92a610, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x92a610, 8) | inferred |
| 3 | 0x4834c0 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 4 | 0x4834c0 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4834c0 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4834c0 | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4834c0 | (unique, 0x100000a6, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000003e, 8) | inferred |
| 8 | 0x4834c4 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x4834c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 10 | 0x4834cc | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x4834d4 | (ram, 0x329fc0, 8)((register, 0x40a0, 8)) |  | (ram, 0x329fc0, 8), (register, 0x40a0, 8) | inferred |
| 12 | 0x4834e8 | *((unique, 0x1000009e, 8)) = (unique, 0x100000ae, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000ae, 8) | exact |
| 13 | 0x4834e8 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x926cf0, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x926cf0, 8) | inferred |
| 14 | 0x4834e8 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4834e8 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4834e8 | (unique, 0x10000086, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4834e8 | (register, 0x4000, 8) = ptrsub((unique, 0x10000066, 8), (const, 0xb0, 8)) | (register, 0x4000, 8) | (unique, 0x10000066, 8), (const, 0xb0, 8) | inferred |
| 18 | 0x4834e8 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4834e8 | (unique, 0x100000ae, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000036, 8) | inferred |
| 20 | 0x4834ec | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x4834f4 | (ram, 0x32c420, 8)((unique, 0x100000b6, 8)) |  | (ram, 0x32c420, 8), (unique, 0x100000b6, 8) | inferred |
| 22 | 0x4834f4 | (unique, 0x100000b6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x483504 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x483504 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48349c\n0x483504"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48349c | 0x483504 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48349c\n0x483507"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48349c | 0x483507 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionRhythmSelect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000096, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| global_write | addr: (unique, 0x1000009e, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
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
    operator_delete_callee["operator.delete"]
    _CWidgetRegionRhythmSelect -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x4834c4` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x4834cc` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x4834d4` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x4834ec` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x4834f4` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x483504` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ff20` | — | — | INDIRECTION | No | Yes |
| `0x8ad340` | — | — | DATA | No | Yes |
| `0x92a618` | — | — | DATA | No | Yes |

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
