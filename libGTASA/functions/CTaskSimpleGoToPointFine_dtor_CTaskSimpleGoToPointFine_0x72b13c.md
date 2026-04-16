# Function: `~CTaskSimpleGoToPointFine`

> **Qualified Name:** `CTaskSimpleGoToPointFine::~CTaskSimpleGoToPointFine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b13c` |
| **Signature** | `void ~CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoToPointFine` |
| **Class** | `CTaskSimpleGoToPointFine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x72b13c` .. `0x72b13f` |

## Function Metadata

**Comment:**

TaskGangs.cpp:1622
DWARF DIE: f99ddc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72b13c
 * Qualified namespace: CTaskSimpleGoToPointFine
 * Class / struct (namespace): CTaskSimpleGoToPointFine
 * Signature: void ~CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleGoTo @ 0x7316d4 | CTaskSimpleGoTo
 * TYPE: CTaskSimpleGoToPointFine * | CTaskSimpleGoToPointFine
 */

/* TaskGangs.cpp:1622
   DWARF DIE: f99ddc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this) */

void __thiscall CTaskSimpleGoToPointFine::~CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine *this)

{
  CTaskSimpleGoTo::~CTaskSimpleGoTo(&this->super_CTaskSimpleGoTo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a1ac` | **CALL** | `` | `(ram, 0x7316d4, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x32a1ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x32a1ac` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGoToPointFine * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a1a0 | — |
| stmt_0 | StmtNode | call | 0x32a1ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7316d4, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a1ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a1ac | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a1ac | (ram, 0x7316d4, 8)((unique, 0x10000009, 8)) |  | (ram, 0x7316d4, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x32a1ac | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x32a1ac | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a1a0\n0x72b13c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a1a0 | 0x72b13c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72b13c\n0x72b13f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72b13c | 0x72b13f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGoToPointFine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7316d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleGoToPointFine["~CTaskSimpleGoToPointFine"]
    _CTaskSimpleGoTo_callee["~CTaskSimpleGoTo"]
    _CTaskSimpleGoToPointFine -->|"call"| _CTaskSimpleGoTo_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleGoTo` | `CTaskSimpleGoTo` | `0x7316d4` | `0x32a1ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8823c8` | — | — | INDIRECTION | No | Yes |
| `0x8f8be0` | — | — | DATA | No | Yes |
| `0x938878` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32a1a0` | CTaskSimpleGoTo::~CTaskSimpleGoTo | CTaskSimpleGoToPointFine::~CTaskSimpleGoToPointFine | CTaskSimpleGoToPointFine | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskSimpleGoToPointFine`

```mermaid
classDiagram
    class CTaskSimpleGoToPointFine {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        float m_moveBlendRatio
        undefined ?
        undefined ?
        undefined ?
        BaseRatio()
        SetMoveRatio()
        CTaskSimpleGoToPointFine()
        CTaskSimpleGoToPointFine()
        virtual ~CTaskSimpleGoToPointFine()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938868`
