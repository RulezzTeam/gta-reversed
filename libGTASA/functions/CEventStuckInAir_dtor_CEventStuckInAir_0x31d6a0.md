# Function: `~CEventStuckInAir`

> **Qualified Name:** `CEventStuckInAir::~CEventStuckInAir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d6a0` |
| **Signature** | `void ~CEventStuckInAir(CEventStuckInAir * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventStuckInAir` |
| **Class** | `CEventStuckInAir` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d6a0` .. `0x31d6af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d6a0
 * Qualified namespace: CEventStuckInAir
 * Class / struct (namespace): CEventStuckInAir
 * Signature: void ~CEventStuckInAir(CEventStuckInAir * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventStuckInAir @ 0x54a894 | CEventStuckInAir
 * TYPE: CEventStuckInAir * | CEventStuckInAir
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventStuckInAir::~CEventStuckInAir(CEventStuckInAir *this)

{
  ~CEventStuckInAir(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d6ac` | **CALL** | `` | `(ram, 0x54a894, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d6ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventStuckInAir * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d6a0 | — |
| stmt_0 | StmtNode | call | 0x31d6ac | 0 |
| expr_1 | ExprNode | None (ram, 0x54a894, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d6ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d6ac | (ram, 0x54a894, 8)((register, 0x4000, 8)) |  | (ram, 0x54a894, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d6ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d6a0\n0x31d6ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d6a0 | 0x31d6ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d6a0\n0x31d6af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d6a0 | 0x31d6af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventStuckInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54a894, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventStuckInAir["~CEventStuckInAir"]
    TestPedStuck_caller["TestPedStuck"]
    TestPedStuck_caller --> _CEventStuckInAir
    _CEventStuckInAir_callee["~CEventStuckInAir"]
    _CEventStuckInAir -->|"call"| _CEventStuckInAir_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestPedStuck` | `CPedStuckChecker` | `0x6b53ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventStuckInAir` | `CEventStuckInAir` | `0x54a894` | `0x31d6ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b5924` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CEventStuckInAir::~CEventStuckInAir | CEventStuckInAir | DATA | Yes | Yes |

## Class Context: `CEventStuckInAir`

```mermaid
classDiagram
    class CEventStuckInAir {
        CEvent super_CEvent
        CPed * m_pPed
        ~CEventStuckInAir()
        CEventStuckInAir()
        CEventStuckInAir()
        virtual ~CEventStuckInAir()
        virtual ~CEventStuckInAir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e180`
