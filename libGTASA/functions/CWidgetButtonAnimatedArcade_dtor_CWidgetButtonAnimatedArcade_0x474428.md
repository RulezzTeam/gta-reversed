# Function: `~CWidgetButtonAnimatedArcade`

> **Qualified Name:** `CWidgetButtonAnimatedArcade::~CWidgetButtonAnimatedArcade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474428` |
| **Signature** | `void ~CWidgetButtonAnimatedArcade(CWidgetButtonAnimatedArcade * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAnimatedArcade` |
| **Class** | `CWidgetButtonAnimatedArcade` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x474428` .. `0x47444b` |

## Function Metadata

**Comment:**

WidgetButtonAnimatedArcade.h:19
DWARF DIE: 313cc5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetButtonAnimatedArcade(CWidgetButtonAnimatedArcade * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474428
 * Qualified namespace: CWidgetButtonAnimatedArcade
 * Class / struct (namespace): CWidgetButtonAnimatedArcade
 * Signature: void ~CWidgetButtonAnimatedArcade(CWidgetButtonAnimatedArcade * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CWidgetButtonAnimated @ 0x325a50 | CWidgetButtonAnimated
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetButtonAnimatedArcade * | CWidgetButtonAnimatedArcade
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonAnimatedArcade.h:19
   DWARF DIE: 313cc5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetButtonAnimatedArcade(CWidgetButtonAnimatedArcade * this)
    */

void __thiscall
CWidgetButtonAnimatedArcade::~CWidgetButtonAnimatedArcade(CWidgetButtonAnimatedArcade *this)

{
  CWidgetButtonAnimated::~CWidgetButtonAnimated(&this->super_CWidgetButtonAnimated);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474438` | **CALL** | `` | `(ram, 0x325a50, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x474438` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x474448` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x474448` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonAnimatedArcade * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474428 | — |
| stmt_0 | StmtNode | call | 0x474438 | 0 |
| expr_1 | ExprNode | None (ram, 0x325a50, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x474438 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x474448 | 2 |
| expr_5 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x474448 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474438 | (ram, 0x325a50, 8)((unique, 0x10000012, 8)) |  | (ram, 0x325a50, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x474438 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x474448 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x474448 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474428\n0x474448"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474428 | 0x474448 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474428\n0x47444b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474428 | 0x47444b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAnimatedArcade * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325a50, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetButtonAnimatedArcade["~CWidgetButtonAnimatedArcade"]
    _CWidgetButtonAnimated_callee["~CWidgetButtonAnimated"]
    _CWidgetButtonAnimatedArcade -->|"call"| _CWidgetButtonAnimated_callee
    operator_delete_callee["operator.delete"]
    _CWidgetButtonAnimatedArcade -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x325a50` | `0x474438` | No | Yes | ~CWidgetButtonAnimated |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x474448` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f590` | — | — | INDIRECTION | No | Yes |
| `0x8aab28` | — | — | DATA | No | Yes |
| `0x926f48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonAnimatedArcade::~CWidgetButtonAnimatedArcade | CWidgetButtonAnimatedArcade | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonAnimatedArcade`

```mermaid
classDiagram
    class CWidgetButtonAnimatedArcade {
        CWidgetButtonAnimated super_CWidgetButtonAnimated
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAnimatedArcade()
        CWidgetButtonAnimatedArcade()
        virtual SetWidgetValue()
        virtual ~CWidgetButtonAnimatedArcade()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926f30`
