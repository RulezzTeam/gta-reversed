# Function: `OnInitialTouch`

> **Qualified Name:** `CWidgetRegionBasketBallJump::OnInitialTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480600` |
| **Signature** | `void OnInitialTouch(CWidgetRegionBasketBallJump * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionBasketBallJump` |
| **Class** | `CWidgetRegionBasketBallJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x480600` .. `0x480627` |

## Function Metadata

**Comment:**

WidgetRegionBasketBallJump.cpp:23
DWARF DIE: 3bfb90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OnInitialTouch(CWidgetRegionBasketBallJump * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480600
 * Qualified namespace: CWidgetRegionBasketBallJump
 * Class / struct (namespace): CWidgetRegionBasketBallJump
 * Signature: void OnInitialTouch(CWidgetRegionBasketBallJump * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OnInitialTouch @ 0x32ea40 | CWidget
 * TYPE: CWidgetRegionBasketBallJump * | CWidgetRegionBasketBallJump
 */

/* WARNING: Struct "CWidgetRegionBasketBallJump": ignoring overlapping field "m_bTouched" */
/* WidgetRegionBasketBallJump.cpp:23
   DWARF DIE: 3bfb90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OnInitialTouch(CWidgetRegionBasketBallJump * this) */

void __thiscall CWidgetRegionBasketBallJump::OnInitialTouch(CWidgetRegionBasketBallJump *this)

{
  CWidget::OnInitialTouch((CWidget *)this);
  (this->super_CWidgetRegion).super_CWidget.field_0xa4 = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x480610` | **CALL** | `` | `(ram, 0x32ea40, 8), (unique, 0x10000031, 8)` | Direct function call |
| 1 | `0x480610` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x480618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 3 | `0x480618` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x480618` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x480618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000019, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x480624` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 51 | 56 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionBasketBallJump * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480600 | — |
| stmt_0 | StmtNode | call | 0x480610 | 0 |
| expr_1 | ExprNode | None (ram, 0x32ea40, 8), (unique, 0x10000031, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x480610 | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x480618 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x480618 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x480618 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x480618 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000019, 8), (const, 0xa4, 8) | — | — |
| stmt_12 | StmtNode | return | 0x480624 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x480610 | (ram, 0x32ea40, 8)((unique, 0x10000031, 8)) |  | (ram, 0x32ea40, 8), (unique, 0x10000031, 8) | inferred |
| 1 | 0x480610 | (unique, 0x10000031, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x480618 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 3 | 0x480618 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x480618 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 5 | 0x480618 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000019, 8), (const, 0xa4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000019, 8), (const, 0xa4, 8) | inferred |
| 6 | 0x480624 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480600\n0x480624"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480600 | 0x480624 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480600\n0x480627"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480600 | 0x480627 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionBasketBallJump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ea40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
| `OnInitialTouch` | `CWidget` | `0x32ea40` | `0x480610` | No | Yes | OnInitialTouch |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fcd0` | — | — | INDIRECTION | No | Yes |
| `0x8aca08` | — | — | DATA | No | Yes |
| `0x929b28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionBasketBallJump::OnInitialTouch | CWidgetRegionBasketBallJump | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionBasketBallJump`

```mermaid
classDiagram
    class CWidgetRegionBasketBallJump {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionBasketBallJump()
        CWidgetRegionBasketBallJump()
        virtual Update()
        virtual OnInitialTouch()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929a70`
