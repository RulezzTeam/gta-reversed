# Function: `~CWidgetRegionSteeringSelection`

> **Qualified Name:** `CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x485dd4` |
| **Signature** | `void ~CWidgetRegionSteeringSelection(CWidgetRegionSteeringSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteeringSelection` |
| **Class** | `CWidgetRegionSteeringSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x485dd4` .. `0x485e37` |

## Function Metadata

**Comment:**

WidgetRegionSteeringSelection.h:36
DWARF DIE: 40e771
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetRegionSteeringSelection(CWidgetRegionSteeringSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x485dd4
 * Qualified namespace: CWidgetRegionSteeringSelection
 * Class / struct (namespace): CWidgetRegionSteeringSelection
 * Signature: void ~CWidgetRegionSteeringSelection(CWidgetRegionSteeringSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * TYPE: CWidgetRegionSteeringSelection * | CWidgetRegionSteeringSelection
 */

/* WARNING: Struct "CWidgetRegionSteeringSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionSteeringSelection.h:36
   DWARF DIE: 40e771
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetRegionSteeringSelection(CWidgetRegionSteeringSelection *
   this) */

void __thiscall
CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection
          (CWidgetRegionSteeringSelection *this)

{
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionSteeringSelection_0092aab0;
  CSprite2d::~CSprite2d(&this->mSpriteArrow);
  CSprite2d::~CSprite2d(&this->mSpriteRight);
  CSprite2d::~CSprite2d(&this->mSpriteLeft);
  CSprite2d::~CSprite2d(&this->mSpriteCircle);
  CSprite2d::~CSprite2d(&this->mSpriteNub);
  CSprite2d::~CSprite2d(&this->mSpriteOverlay);
  CWidget::~CWidget((CWidget *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x485df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x485df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000087, 8), (unique, 0x1000008f, 8)` | Store value to memory address |
| 2 | `0x485df8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x92aab0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x485df8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x485df8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x485df8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x485df8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x485df8` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 8 | `0x485dfc` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x485e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x485e04` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x485e08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x485e0c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x485e10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x485e14` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x485e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x485e1c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x485e24` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x40a0, 8)` | Direct function call |
| 18 | `0x485e34` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x10000097, 8)` | Direct function call |
| 19 | `0x485e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x485e34` | **CAST** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 184 | 194 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSteeringSelection * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 8

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x485dd4 | — |
| stmt_0 | StmtNode | assignment | 0x485df0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_2 | StmtNode | store | 0x485df8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x485df8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x92aab0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x485df8 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x485df8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x485df8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x485df8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x485df8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_16 | StmtNode | call | 0x485dfc | 8 |
| expr_17 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x485e00 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_20 | StmtNode | call | 0x485e04 | 10 |
| expr_21 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x485e08 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_24 | StmtNode | call | 0x485e0c | 12 |
| expr_25 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x485e10 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x485e14 | 14 |
| expr_29 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x485e18 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x485e1c | 16 |
| expr_33 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | call | 0x485e24 | 17 |
| expr_35 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x485e34 | 18 |
| expr_37 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x10000097, 8) | — | — |
| stmt_38 | StmtNode | return | 0x485e34 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x485e34 | 20 |
| expr_41 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x485df0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 1 | 0x485df8 | *((unique, 0x10000087, 8)) = (unique, 0x1000008f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | exact |
| 2 | 0x485df8 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x92aab0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x92aab0, 8) | inferred |
| 3 | 0x485df8 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 4 | 0x485df8 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x485df8 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 6 | 0x485df8 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x485df8 | (unique, 0x1000008f, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x1000008f, 8) | (unique, 0x1000003f, 8) | inferred |
| 8 | 0x485dfc | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x485e00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 10 | 0x485e04 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x485e08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 12 | 0x485e0c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x485e10 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 14 | 0x485e14 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x485e18 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 16 | 0x485e1c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x485e24 | (ram, 0x329fc0, 8)((register, 0x40a0, 8)) |  | (ram, 0x329fc0, 8), (register, 0x40a0, 8) | inferred |
| 18 | 0x485e34 | (ram, 0x32c420, 8)((unique, 0x10000097, 8)) |  | (ram, 0x32c420, 8), (unique, 0x10000097, 8) | inferred |
| 19 | 0x485e34 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x485e34 | (unique, 0x10000097, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x485dd4\n0x485e34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x485dd4 | 0x485e34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x485dd4\n0x485e37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x485dd4 | 0x485e37 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSteeringSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000087, 8) |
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
    _CWidgetRegionSteeringSelection["~CWidgetRegionSteeringSelection"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionSteeringSelection -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionSteeringSelection -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionSteeringSelection -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionSteeringSelection -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionSteeringSelection -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionSteeringSelection -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetRegionSteeringSelection -->|"call"| _CWidget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x485dfc` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x485e04` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x485e0c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x485e14` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x485e1c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x485e24` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x485e34` | No | Yes | ~CWidget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870030` | — | — | INDIRECTION | No | Yes |
| `0x8ad7a8` | — | — | DATA | No | Yes |
| `0x92aab0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionSteeringSelection`

```mermaid
classDiagram
    class CWidgetRegionSteeringSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteeringSelection()
        CWidgetRegionSteeringSelection()
        BuildRects()
        virtual Draw()
        DrawButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92aaa0`
