# Function: `~CEventPotentialGetRunOver`

> **Qualified Name:** `CEventPotentialGetRunOver::~CEventPotentialGetRunOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fd90` |
| **Signature** | `void ~CEventPotentialGetRunOver(CEventPotentialGetRunOver * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialGetRunOver` |
| **Class** | `CEventPotentialGetRunOver` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fd90` .. `0x32fd9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fd90
 * Qualified namespace: CEventPotentialGetRunOver
 * Class / struct (namespace): CEventPotentialGetRunOver
 * Signature: void ~CEventPotentialGetRunOver(CEventPotentialGetRunOver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventPotentialGetRunOver @ 0x54685c | CEventPotentialGetRunOver
 * TYPE: CEventPotentialGetRunOver * | CEventPotentialGetRunOver
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventPotentialGetRunOver::~CEventPotentialGetRunOver(CEventPotentialGetRunOver *this)

{
  ~CEventPotentialGetRunOver(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fd9c` | **CALL** | `` | `(ram, 0x54685c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32fd9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventPotentialGetRunOver * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fd90 | — |
| stmt_0 | StmtNode | call | 0x32fd9c | 0 |
| expr_1 | ExprNode | None (ram, 0x54685c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fd9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fd9c | (ram, 0x54685c, 8)((register, 0x4000, 8)) |  | (ram, 0x54685c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32fd9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fd90\n0x32fd9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fd90 | 0x32fd9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fd90\n0x32fd9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fd90 | 0x32fd9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialGetRunOver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54685c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPotentialGetRunOver["~CEventPotentialGetRunOver"]
    SlowCarDownForPedsSectorList_caller["SlowCarDownForPedsSectorList"]
    SlowCarDownForPedsSectorList_caller --> _CEventPotentialGetRunOver
    _CEventPotentialGetRunOver_callee["~CEventPotentialGetRunOver"]
    _CEventPotentialGetRunOver -->|"call"| _CEventPotentialGetRunOver_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SlowCarDownForPedsSectorList` | `CCarCtrl` | `0x4b1b9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventPotentialGetRunOver` | `CEventPotentialGetRunOver` | `0x54685c` | `0x32fd9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b211c` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2170` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventPotentialGetRunOver::~CEventPotentialGetRunOver | CEventPotentialGetRunOver | DATA | Yes | Yes |

## Class Context: `CEventPotentialGetRunOver`

```mermaid
classDiagram
    class CEventPotentialGetRunOver {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pThreatVehicle
        CEventPotentialGetRunOver()
        ~CEventPotentialGetRunOver()
        CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d2e0`
