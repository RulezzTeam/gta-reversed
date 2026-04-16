# Function: `~CEventPotentialWalkIntoPed`

> **Qualified Name:** `CEventPotentialWalkIntoPed::~CEventPotentialWalkIntoPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319ca0` |
| **Signature** | `void ~CEventPotentialWalkIntoPed(CEventPotentialWalkIntoPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialWalkIntoPed` |
| **Class** | `CEventPotentialWalkIntoPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319ca0` .. `0x319caf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319ca0
 * Qualified namespace: CEventPotentialWalkIntoPed
 * Class / struct (namespace): CEventPotentialWalkIntoPed
 * Signature: void ~CEventPotentialWalkIntoPed(CEventPotentialWalkIntoPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventPotentialWalkIntoPed @ 0x546ea4 | CEventPotentialWalkIntoPed
 * TYPE: CEventPotentialWalkIntoPed * | CEventPotentialWalkIntoPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPotentialWalkIntoPed": ignoring overlapping field "m_vTarget" */

void __thiscall
CEventPotentialWalkIntoPed::~CEventPotentialWalkIntoPed(CEventPotentialWalkIntoPed *this)

{
  ~CEventPotentialWalkIntoPed(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319cac` | **CALL** | `` | `(ram, 0x546ea4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x319cac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventPotentialWalkIntoPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319ca0 | — |
| stmt_0 | StmtNode | call | 0x319cac | 0 |
| expr_1 | ExprNode | None (ram, 0x546ea4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319cac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319cac | (ram, 0x546ea4, 8)((register, 0x4000, 8)) |  | (ram, 0x546ea4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x319cac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ca0\n0x319cac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319ca0 | 0x319cac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ca0\n0x319caf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319ca0 | 0x319caf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialWalkIntoPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x546ea4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPotentialWalkIntoPed["~CEventPotentialWalkIntoPed"]
    ScanForPedPotentialCollisionEvents_caller["ScanForPedPotentialCollisionEvents"]
    ScanForPedPotentialCollisionEvents_caller --> _CEventPotentialWalkIntoPed
    _CEventPotentialWalkIntoPed_callee["~CEventPotentialWalkIntoPed"]
    _CEventPotentialWalkIntoPed -->|"call"| _CEventPotentialWalkIntoPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForPedPotentialCollisionEvents` | `CPedPotentialCollisionScanner` | `0x6b74c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventPotentialWalkIntoPed` | `CEventPotentialWalkIntoPed` | `0x546ea4` | `0x319cac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b7774` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CEventPotentialWalkIntoPed::~CEventPotentialWalkIntoPed | CEventPotentialWalkIntoPed | DATA | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoPed`

```mermaid
classDiagram
    class CEventPotentialWalkIntoPed {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vTarget
        CPed * m_pOtherPed
        int m_iMoveState
        undefined ?
        ~CEventPotentialWalkIntoPed()
        CEventPotentialWalkIntoPed()
        CEventPotentialWalkIntoPed()
        virtual ~CEventPotentialWalkIntoPed()
        virtual ~CEventPotentialWalkIntoPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d4c0`
