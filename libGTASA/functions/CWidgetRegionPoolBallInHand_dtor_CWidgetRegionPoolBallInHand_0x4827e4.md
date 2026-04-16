# Function: `~CWidgetRegionPoolBallInHand`

> **Qualified Name:** `CWidgetRegionPoolBallInHand::~CWidgetRegionPoolBallInHand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4827e4` |
| **Signature** | `void ~CWidgetRegionPoolBallInHand(CWidgetRegionPoolBallInHand * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionPoolBallInHand` |
| **Class** | `CWidgetRegionPoolBallInHand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4827e4` .. `0x482807` |

## Function Metadata

**Comment:**

WidgetRegionPoolBallInHand.h:17
DWARF DIE: 3e8c78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetRegionPoolBallInHand(CWidgetRegionPoolBallInHand * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4827e4
 * Qualified namespace: CWidgetRegionPoolBallInHand
 * Class / struct (namespace): CWidgetRegionPoolBallInHand
 * Signature: void ~CWidgetRegionPoolBallInHand(CWidgetRegionPoolBallInHand * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetRegionPoolBallInHand * | CWidgetRegionPoolBallInHand
 */

/* WidgetRegionPoolBallInHand.h:17
   DWARF DIE: 3e8c78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetRegionPoolBallInHand(CWidgetRegionPoolBallInHand * this)
    */

void __thiscall
CWidgetRegionPoolBallInHand::~CWidgetRegionPoolBallInHand(CWidgetRegionPoolBallInHand *this)

{
  CWidget::~CWidget((CWidget *)this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4827f4` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x4827f4` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x482804` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x482804` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionPoolBallInHand * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4827e4 | — |
| stmt_0 | StmtNode | call | 0x4827f4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4827f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x482804 | 2 |
| expr_5 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x482804 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4827f4 | (ram, 0x32c420, 8)((unique, 0x10000012, 8)) |  | (ram, 0x32c420, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x4827f4 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x482804 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x482804 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4827e4\n0x482804"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4827e4 | 0x482804 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4827e4\n0x482807"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4827e4 | 0x482807 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionPoolBallInHand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c420, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetRegionPoolBallInHand["~CWidgetRegionPoolBallInHand"]
    _CWidget_callee["~CWidget"]
    _CWidgetRegionPoolBallInHand -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetRegionPoolBallInHand -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CWidget` | `CWidget` | `0x32c420` | `0x4827f4` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x482804` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fea0` | — | — | INDIRECTION | No | Yes |
| `0x8ad158` | — | — | DATA | No | Yes |
| `0x92a2a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionPoolBallInHand::~CWidgetRegionPoolBallInHand | CWidgetRegionPoolBallInHand | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionPoolBallInHand`

```mermaid
classDiagram
    class CWidgetRegionPoolBallInHand {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionPoolBallInHand()
        CWidgetRegionPoolBallInHand()
        virtual GetWidgetValue2()
        virtual IsTouched()
        virtual SetWidgetValue3()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a288`
