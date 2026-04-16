# Function: `~CWidgetRegionTouchLayoutSelection`

> **Qualified Name:** `CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4870fc` |
| **Signature** | `void ~CWidgetRegionTouchLayoutSelection(CWidgetRegionTouchLayoutSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionTouchLayoutSelection` |
| **Class** | `CWidgetRegionTouchLayoutSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x4870fc` .. `0x487167` |

## Function Metadata

**Comment:**

WidgetRegionTouchLayoutSelection.h:34
DWARF DIE: 41632c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetRegionTouchLayoutSelection(CWidgetRegionTouchLayoutSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4870fc
 * Qualified namespace: CWidgetRegionTouchLayoutSelection
 * Class / struct (namespace): CWidgetRegionTouchLayoutSelection
 * Signature: void ~CWidgetRegionTouchLayoutSelection(CWidgetRegionTouchLayoutSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * TYPE: CWidgetRegionTouchLayoutSelection * | CWidgetRegionTouchLayoutSelection
 */

/* WARNING: Struct "CWidgetRegionTouchLayoutSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionTouchLayoutSelection.h:34
   DWARF DIE: 41632c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CWidgetRegionTouchLayoutSelection(CWidgetRegionTouchLayoutSelection * this) */

void __thiscall
CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection
          (CWidgetRegionTouchLayoutSelection *this)

{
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x487120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x100000a0, 8)` | Store value to memory address |
| 2 | `0x487120` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x92ad00, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x487120` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x487120` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x487120` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x487120` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x487120` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 8 | `0x487124` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x487128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x48712c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x487130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x487134` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x487138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48713c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x487140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x487144` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x487148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48714c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x487154` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x40a0, 8)` | Direct function call |
| 20 | `0x487164` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x100000a8, 8)` | Direct function call |
| 21 | `0x487164` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x487164` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 205 | 216 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionTouchLayoutSelection * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4870fc | — |
| stmt_0 | StmtNode | assignment | 0x487118 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_2 | StmtNode | store | 0x487120 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x487120 | 2 |
| expr_5 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x92ad00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x487120 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x487120 | 4 |
| expr_9 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x487120 | 5 |
| expr_11 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x487120 | 6 |
| expr_13 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x487120 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000048, 8) | — | — |
| stmt_16 | StmtNode | call | 0x487124 | 8 |
| expr_17 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x487128 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_20 | StmtNode | call | 0x48712c | 10 |
| expr_21 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x487130 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_24 | StmtNode | call | 0x487134 | 12 |
| expr_25 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x487138 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x48713c | 14 |
| expr_29 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x487140 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x487144 | 16 |
| expr_33 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x487148 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x48714c | 18 |
| expr_37 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | call | 0x487154 | 19 |
| expr_39 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x487164 | 20 |
| expr_41 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_42 | StmtNode | return | 0x487164 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x487164 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487118 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 1 | 0x487120 | *((unique, 0x10000098, 8)) = (unique, 0x100000a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x100000a0, 8) | exact |
| 2 | 0x487120 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x92ad00, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x92ad00, 8) | inferred |
| 3 | 0x487120 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 4 | 0x487120 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x487120 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 6 | 0x487120 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 7 | 0x487120 | (unique, 0x100000a0, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000048, 8) | inferred |
| 8 | 0x487124 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x487128 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 10 | 0x48712c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x487130 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 12 | 0x487134 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x487138 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 14 | 0x48713c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x487140 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 16 | 0x487144 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x487148 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 18 | 0x48714c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x487154 | (ram, 0x329fc0, 8)((register, 0x40a0, 8)) |  | (ram, 0x329fc0, 8), (register, 0x40a0, 8) | inferred |
| 20 | 0x487164 | (ram, 0x32c420, 8)((unique, 0x100000a8, 8)) |  | (ram, 0x32c420, 8), (unique, 0x100000a8, 8) | inferred |
| 21 | 0x487164 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x487164 | (unique, 0x100000a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4870fc\n0x487164"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4870fc | 0x487164 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4870fc\n0x487167"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4870fc | 0x487167 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionTouchLayoutSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000098, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x487124` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x48712c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x487134` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x48713c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x487144` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x48714c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x487154` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x487164` | No | Yes | ~CWidget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8700b8` | — | — | INDIRECTION | No | Yes |
| `0x8ada00` | — | — | DATA | No | Yes |
| `0x92ad00` | — | — | DATA | No | Yes |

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
