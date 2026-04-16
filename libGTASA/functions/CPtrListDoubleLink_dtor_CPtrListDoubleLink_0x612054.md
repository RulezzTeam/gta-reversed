# Function: `~CPtrListDoubleLink`

> **Qualified Name:** `CPtrListDoubleLink::~CPtrListDoubleLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612054` |
| **Signature** | `void ~CPtrListDoubleLink(CPtrListDoubleLink * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPtrListDoubleLink` |
| **Class** | `CPtrListDoubleLink` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x612054` .. `0x612057` |

## Function Metadata

**Comment:**

PtrList.h:109
DWARF DIE: acbd76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CPtrListDoubleLink(CPtrListDoubleLink * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x612054
 * Qualified namespace: CPtrListDoubleLink
 * Class / struct (namespace): CPtrListDoubleLink
 * Signature: void ~CPtrListDoubleLink(CPtrListDoubleLink * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x5f29fc | CPtrListDoubleLink
 * TYPE: CPtrListDoubleLink * | CPtrListDoubleLink
 */

/* PtrList.h:109
   DWARF DIE: acbd76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CPtrListDoubleLink(CPtrListDoubleLink * this) */

void __thiscall CPtrListDoubleLink::~CPtrListDoubleLink(CPtrListDoubleLink *this)

{
  Flush(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e1dc` | **CALL** | `` | `(ram, 0x5f29fc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e1dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPtrListDoubleLink * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e1d0 | — |
| stmt_0 | StmtNode | call | 0x32e1dc | 0 |
| expr_1 | ExprNode | None (ram, 0x5f29fc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e1dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e1dc | (ram, 0x5f29fc, 8)((register, 0x4000, 8)) |  | (ram, 0x5f29fc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e1dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e1d0\n0x612054"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e1d0 | 0x612054 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x612054\n0x612057"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x612054 | 0x612057 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPtrListDoubleLink * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f29fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPtrListDoubleLink["~CPtrListDoubleLink"]
    Flush_callee["Flush"]
    _CPtrListDoubleLink -->|"call"| Flush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPtrListDoubleLink` | `0x5f29fc` | `0x32e1dc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94aed0` | — | — | DATA | No | Yes |
| `0x879e38` | — | — | INDIRECTION | No | Yes |
| `0x8d4fd0` | — | — | DATA | No | Yes |
| `0x337490` | _GLOBAL__sub_I_cover.cpp | — | PARAM | No | Yes |
| `0x335cd8` | _GLOBAL__sub_I_World.cpp | — | PARAM | No | Yes |
| `0x335ce8` | _GLOBAL__sub_I_World.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32e1d0` | CPtrListDoubleLink::Flush | CPtrListDoubleLink::~CPtrListDoubleLink | CPtrListDoubleLink | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CPtrListDoubleLink`

```mermaid
classDiagram
    class CPtrListDoubleLink {
        CPtrList super_CPtrList
        Flush()
        Flush()
        ~CPtrListDoubleLink()
    }
    note "No inheritance relations found"
```

