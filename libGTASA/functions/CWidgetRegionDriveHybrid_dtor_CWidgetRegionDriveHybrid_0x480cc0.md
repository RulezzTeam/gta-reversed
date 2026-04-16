# Function: `~CWidgetRegionDriveHybrid`

> **Qualified Name:** `CWidgetRegionDriveHybrid::~CWidgetRegionDriveHybrid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480cc0` |
| **Signature** | `void ~CWidgetRegionDriveHybrid(CWidgetRegionDriveHybrid * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionDriveHybrid` |
| **Class** | `CWidgetRegionDriveHybrid` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x480cc0` .. `0x480d03` |

## Function Metadata

**Comment:**

WidgetRegionDriveHybrid.h:16
DWARF DIE: 3c90ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetRegionDriveHybrid(CWidgetRegionDriveHybrid * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480cc0
 * Qualified namespace: CWidgetRegionDriveHybrid
 * Class / struct (namespace): CWidgetRegionDriveHybrid
 * Signature: void ~CWidgetRegionDriveHybrid(CWidgetRegionDriveHybrid * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * TYPE: CWidgetRegionDriveHybrid * | CWidgetRegionDriveHybrid
 */

/* WARNING: Struct "CWidgetRegionDriveHybrid": ignoring overlapping field "m_nCornerAlpha" */
/* WidgetRegionDriveHybrid.h:16
   DWARF DIE: 3c90ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetRegionDriveHybrid(CWidgetRegionDriveHybrid * this) */

void __thiscall CWidgetRegionDriveHybrid::~CWidgetRegionDriveHybrid(CWidgetRegionDriveHybrid *this)

{
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionDriveHybrid_00929cd0;
  CSprite2d::~CSprite2d(&this->mSpriteCornerIcon);
  CSprite2d::~CSprite2d(&this->mSpriteCorner);
  CWidget::~CWidget((CWidget *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x480cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x480ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x1000004b, 8)` | Store value to memory address |
| 2 | `0x480ce4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x929cd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x480ce4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x480ce4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x480ce4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x480ce4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x480ce4` | **CAST** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 8 | `0x480ce8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x480cf0` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x40a0, 8)` | Direct function call |
| 10 | `0x480d00` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x10000053, 8)` | Direct function call |
| 11 | `0x480d00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x480d00` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 100 | 106 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionDriveHybrid * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480cc0 | — |
| stmt_0 | StmtNode | assignment | 0x480cdc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x480ce4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x480ce4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x929cd0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x480ce4 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x480ce4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x480ce4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x480ce4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x480ce4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | call | 0x480ce8 | 8 |
| expr_17 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | call | 0x480cf0 | 9 |
| expr_19 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x480d00 | 10 |
| expr_21 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x10000053, 8) | — | — |
| stmt_22 | StmtNode | return | 0x480d00 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x480d00 | 12 |
| expr_25 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x480cdc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 1 | 0x480ce4 | *((unique, 0x10000043, 8)) = (unique, 0x1000004b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x1000004b, 8) | exact |
| 2 | 0x480ce4 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x929cd0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x929cd0, 8) | inferred |
| 3 | 0x480ce4 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 4 | 0x480ce4 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x480ce4 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 6 | 0x480ce4 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x480ce4 | (unique, 0x1000004b, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000001b, 8) | inferred |
| 8 | 0x480ce8 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x480cf0 | (ram, 0x329fc0, 8)((register, 0x40a0, 8)) |  | (ram, 0x329fc0, 8), (register, 0x40a0, 8) | inferred |
| 10 | 0x480d00 | (ram, 0x32c420, 8)((unique, 0x10000053, 8)) |  | (ram, 0x32c420, 8), (unique, 0x10000053, 8) | inferred |
| 11 | 0x480d00 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x480d00 | (unique, 0x10000053, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480cc0\n0x480d00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480cc0 | 0x480d00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480cc0\n0x480d03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480cc0 | 0x480d03 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionDriveHybrid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000043, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetRegionDriveHybrid["~CWidgetRegionDriveHybrid"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionDriveHybrid -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRegionDriveHybrid -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetRegionDriveHybrid -->|"call"| _CWidget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x480ce8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x480cf0` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x480d00` | No | Yes | ~CWidget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fd30` | — | — | INDIRECTION | No | Yes |
| `0x8acb80` | — | — | DATA | No | Yes |
| `0x929cd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionDriveHybrid::~CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionDriveHybrid`

```mermaid
classDiagram
    class CWidgetRegionDriveHybrid {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionDriveHybrid()
        CWidgetRegionDriveHybrid()
        virtual Update()
        virtual IsTouched()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929cc0`
