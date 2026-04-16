# Function: `~CWidgetRegionMove`

> **Qualified Name:** `CWidgetRegionMove::~CWidgetRegionMove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x482608` |
| **Signature** | `void ~CWidgetRegionMove(CWidgetRegionMove * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionMove` |
| **Class** | `CWidgetRegionMove` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x482608` .. `0x482643` |

## Function Metadata

**Comment:**

WidgetRegionMove.h:29
DWARF DIE: 3e507d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetRegionMove(CWidgetRegionMove * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x482608
 * Qualified namespace: CWidgetRegionMove
 * Class / struct (namespace): CWidgetRegionMove
 * Signature: void ~CWidgetRegionMove(CWidgetRegionMove * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetRegionMove * | CWidgetRegionMove
 */

/* WARNING: Struct "CWidgetRegionMove": ignoring overlapping field "m_fRadians" */
/* WidgetRegionMove.h:29
   DWARF DIE: 3e507d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetRegionMove(CWidgetRegionMove * this) */

void __thiscall CWidgetRegionMove::~CWidgetRegionMove(CWidgetRegionMove *this)

{
                    /* Begin: inline void ~CWidgetRegionMove(CWidgetRegionMove * this) */
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionMove_0092a170;
  CSprite2d::~CSprite2d(&this->m_SpriteIndicator);
  CWidget::~CWidget((CWidget *)this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x10000043, 8)` | Store value to memory address |
| 1 | `0x482624` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x92a170, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x482624` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x482624` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x482624` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x482624` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x482624` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 7 | `0x482628` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x482630` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 9 | `0x482630` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x482640` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x482640` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 46 | 87 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionMove * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x482608 | — |
| stmt_0 | StmtNode | store | 0x482624 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x482624 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x92a170, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x482624 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x482624 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x482624 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x482624 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x482624 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_14 | StmtNode | call | 0x482628 | 7 |
| expr_15 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | call | 0x482630 | 8 |
| expr_17 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x482630 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | call | 0x482640 | 10 |
| expr_21 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x482640 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482624 | *((unique, 0x1000003b, 8)) = (unique, 0x10000043, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | exact |
| 1 | 0x482624 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x92a170, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x92a170, 8) | inferred |
| 2 | 0x482624 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 3 | 0x482624 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x482624 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x482624 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 6 | 0x482624 | (unique, 0x10000043, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000001b, 8) | inferred |
| 7 | 0x482628 | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x482630 | (ram, 0x32c420, 8)((unique, 0x1000004b, 8)) |  | (ram, 0x32c420, 8), (unique, 0x1000004b, 8) | inferred |
| 9 | 0x482630 | (unique, 0x1000004b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x482640 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x482640 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482608\n0x482640"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x482608 | 0x482640 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482608\n0x482643"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x482608 | 0x482643 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionMove * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003b, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetRegionMove["~CWidgetRegionMove"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionMove -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetRegionMove -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetRegionMove -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x482628` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x482630` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x482640` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fe70` | — | — | INDIRECTION | No | Yes |
| `0x8ad0a0` | — | — | DATA | No | Yes |
| `0x92a178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionMove::~CWidgetRegionMove | CWidgetRegionMove | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionMove`

```mermaid
classDiagram
    class CWidgetRegionMove {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionMove()
        CWidgetRegionMove()
        virtual Update()
        ClampInternalTouchAnchor()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a160`
