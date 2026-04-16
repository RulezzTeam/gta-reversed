# Function: `~CWidgetRegionTouchLayoutSelection`

> **Qualified Name:** `CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487168` |
| **Signature** | `void ~CWidgetRegionTouchLayoutSelection(CWidgetRegionTouchLayoutSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionTouchLayoutSelection` |
| **Class** | `CWidgetRegionTouchLayoutSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x487168` .. `0x4871db` |

## Function Metadata

**Comment:**

WidgetRegionTouchLayoutSelection.h:34
DWARF DIE: 416365
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetRegionTouchLayoutSelection(CWidgetRegionTouchLayoutSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487168
 * Qualified namespace: CWidgetRegionTouchLayoutSelection
 * Class / struct (namespace): CWidgetRegionTouchLayoutSelection
 * Signature: void ~CWidgetRegionTouchLayoutSelection(CWidgetRegionTouchLayoutSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetRegionTouchLayoutSelection * | CWidgetRegionTouchLayoutSelection
 */

/* WARNING: Struct "CWidgetRegionTouchLayoutSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionTouchLayoutSelection.h:34
   DWARF DIE: 416365
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CWidgetRegionTouchLayoutSelection(CWidgetRegionTouchLayoutSelection * this) */

void __thiscall
CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection
          (CWidgetRegionTouchLayoutSelection *this)

{
                    /* Begin: inline void
                       ~CWidgetRegionTouchLayoutSelection(CWidgetRegionTouchLayoutSelection * this)
                        */
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionTouchLayoutSelection_0092ad00;
  CSprite2d::~CSprite2d(&this->mSpriteAttack);
  CSprite2d::~CSprite2d(&this->mSpriteRunningManBack);
  CSprite2d::~CSprite2d(&this->mSpriteRunningMan);
  CSprite2d::~CSprite2d(&this->mSpriteSprintRim);
  CSprite2d::~CSprite2d(&this->mSpriteSprint);
  CSprite2d::~CSprite2d(&this->mSpriteCrouch);
  CSprite2d::~CSprite2d(&this->mSpriteOverlay);
  CWidget::~CWidget((CWidget *)this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x48718c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x100000a9, 8)` | Store value to memory address |
| 2 | `0x48718c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0x92ad00, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48718c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48718c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48718c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48718c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48718c` | **CAST** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 8 | `0x487190` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x487194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x487198` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x48719c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4871a0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x4871a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4871a8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x4871ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4871b0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x4871b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4871b8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x4871c0` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x40a0, 8)` | Direct function call |
| 20 | `0x4871c8` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x100000b1, 8)` | Direct function call |
| 21 | `0x4871c8` | **CAST** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x4871d8` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x4871d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 109 | 231 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionTouchLayoutSelection * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 10

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487168 | — |
| stmt_0 | StmtNode | assignment | 0x487184 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_2 | StmtNode | store | 0x48718c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48718c | 2 |
| expr_5 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0x92ad00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48718c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48718c | 4 |
| expr_9 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48718c | 5 |
| expr_11 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48718c | 6 |
| expr_13 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48718c | 7 |
| expr_15 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000051, 8) | — | — |
| stmt_16 | StmtNode | call | 0x487190 | 8 |
| expr_17 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x487194 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_20 | StmtNode | call | 0x487198 | 10 |
| expr_21 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48719c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4871a0 | 12 |
| expr_25 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4871a4 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4871a8 | 14 |
| expr_29 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4871ac | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x4871b0 | 16 |
| expr_33 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4871b4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4871b8 | 18 |
| expr_37 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4871c0 | 19 |
| expr_39 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4871c8 | 20 |
| expr_41 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4871c8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | call | 0x4871d8 | 22 |
| expr_45 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x4871d8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487184 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 1 | 0x48718c | *((unique, 0x100000a1, 8)) = (unique, 0x100000a9, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x100000a9, 8) | exact |
| 2 | 0x48718c | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0x92ad00, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0x92ad00, 8) | inferred |
| 3 | 0x48718c | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 4 | 0x48718c | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x48718c | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48718c | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48718c | (unique, 0x100000a9, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000051, 8) | inferred |
| 8 | 0x487190 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x487194 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 10 | 0x487198 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x48719c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 12 | 0x4871a0 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x4871a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 14 | 0x4871a8 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x4871ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 16 | 0x4871b0 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x4871b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 18 | 0x4871b8 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x4871c0 | (ram, 0x329fc0, 8)((register, 0x40a0, 8)) |  | (ram, 0x329fc0, 8), (register, 0x40a0, 8) | inferred |
| 20 | 0x4871c8 | (ram, 0x32c420, 8)((unique, 0x100000b1, 8)) |  | (ram, 0x32c420, 8), (unique, 0x100000b1, 8) | inferred |
| 21 | 0x4871c8 | (unique, 0x100000b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x4871d8 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4871d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x487168\n0x4871d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487168 | 0x4871d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x487168\n0x4871db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x487168 | 0x4871db | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionTouchLayoutSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a1, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetRegionTouchLayoutSelection["~CWidgetRegionTouchLayoutSelection"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionTouchLayoutSelection -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionTouchLayoutSelection -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionTouchLayoutSelection -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionTouchLayoutSelection -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionTouchLayoutSelection -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionTouchLayoutSelection -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionTouchLayoutSelection -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetRegionTouchLayoutSelection -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetRegionTouchLayoutSelection -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x487190` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x487198` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x4871a0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x4871a8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x4871b0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x4871b8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x4871c0` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x4871c8` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x4871d8` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8700c0` | — | — | INDIRECTION | No | Yes |
| `0x8ada20` | — | — | DATA | No | Yes |
| `0x92ad08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionTouchLayoutSelection`

```mermaid
classDiagram
    class CWidgetRegionTouchLayoutSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionTouchLayoutSelection()
        CWidgetRegionTouchLayoutSelection()
        BuildRects()
        virtual Draw()
        DrawClassicButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92acf0`
