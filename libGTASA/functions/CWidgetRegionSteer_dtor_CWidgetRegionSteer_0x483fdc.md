# Function: `~CWidgetRegionSteer`

> **Qualified Name:** `CWidgetRegionSteer::~CWidgetRegionSteer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x483fdc` |
| **Signature** | `void ~CWidgetRegionSteer(CWidgetRegionSteer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteer` |
| **Class** | `CWidgetRegionSteer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x483fdc` .. `0x484017` |

## Function Metadata

**Comment:**

WidgetRegionSteer.h:27
DWARF DIE: 4042d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetRegionSteer(CWidgetRegionSteer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x483fdc
 * Qualified namespace: CWidgetRegionSteer
 * Class / struct (namespace): CWidgetRegionSteer
 * Signature: void ~CWidgetRegionSteer(CWidgetRegionSteer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetRegionSteer * | CWidgetRegionSteer
 */

/* WARNING: Struct "CWidgetRegionSteer": ignoring overlapping field "m_fTouchLimit" */
/* WidgetRegionSteer.h:27
   DWARF DIE: 4042d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetRegionSteer(CWidgetRegionSteer * this) */

void __thiscall CWidgetRegionSteer::~CWidgetRegionSteer(CWidgetRegionSteer *this)

{
                    /* Begin: inline void ~CWidgetRegionSteer(CWidgetRegionSteer * this) */
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionSteer_0092a860;
  CSprite2d::~CSprite2d(&this->m_SpriteIndicator);
  CWidget::~CWidget((CWidget *)this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x483ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x10000043, 8)` | Store value to memory address |
| 1 | `0x483ff8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x92a860, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x483ff8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x483ff8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x483ff8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x483ff8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x483ff8` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 7 | `0x483ffc` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x484004` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 9 | `0x484004` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x484014` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x484014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetRegionSteer * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x483fdc | — |
| stmt_0 | StmtNode | store | 0x483ff8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x483ff8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x92a860, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x483ff8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x483ff8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x483ff8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x483ff8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x483ff8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_14 | StmtNode | call | 0x483ffc | 7 |
| expr_15 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | call | 0x484004 | 8 |
| expr_17 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x484004 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | call | 0x484014 | 10 |
| expr_21 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x484014 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x483ff8 | *((unique, 0x1000003b, 8)) = (unique, 0x10000043, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | exact |
| 1 | 0x483ff8 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x92a860, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x92a860, 8) | inferred |
| 2 | 0x483ff8 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 3 | 0x483ff8 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x483ff8 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x483ff8 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 6 | 0x483ff8 | (unique, 0x10000043, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000001b, 8) | inferred |
| 7 | 0x483ffc | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x484004 | (ram, 0x32c420, 8)((unique, 0x1000004b, 8)) |  | (ram, 0x32c420, 8), (unique, 0x1000004b, 8) | inferred |
| 9 | 0x484004 | (unique, 0x1000004b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x484014 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x484014 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x483fdc\n0x484014"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x483fdc | 0x484014 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x483fdc\n0x484017"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x483fdc | 0x484017 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSteer * |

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
    _CWidgetRegionSteer["~CWidgetRegionSteer"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionSteer -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetRegionSteer -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetRegionSteer -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x483ffc` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x484004` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x484014` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ffb0` | — | — | INDIRECTION | No | Yes |
| `0x8ad588` | — | — | DATA | No | Yes |
| `0x92a868` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionSteer::~CWidgetRegionSteer | CWidgetRegionSteer | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionSteer`

```mermaid
classDiagram
    class CWidgetRegionSteer {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteer()
        CWidgetRegionSteer()
        virtual Update()
        ClampInternalTouchAnchor()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a850`
