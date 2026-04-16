# Function: `~CEventPotentialWalkIntoVehicle`

> **Qualified Name:** `CEventPotentialWalkIntoVehicle::~CEventPotentialWalkIntoVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321f60` |
| **Signature** | `void ~CEventPotentialWalkIntoVehicle(CEventPotentialWalkIntoVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialWalkIntoVehicle` |
| **Class** | `CEventPotentialWalkIntoVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321f60` .. `0x321f6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321f60
 * Qualified namespace: CEventPotentialWalkIntoVehicle
 * Class / struct (namespace): CEventPotentialWalkIntoVehicle
 * Signature: void ~CEventPotentialWalkIntoVehicle(CEventPotentialWalkIntoVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventPotentialWalkIntoVehicle @ 0x5469a4 | CEventPotentialWalkIntoVehicle
 * TYPE: CEventPotentialWalkIntoVehicle * | CEventPotentialWalkIntoVehicle
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventPotentialWalkIntoVehicle::~CEventPotentialWalkIntoVehicle
          (CEventPotentialWalkIntoVehicle *this)

{
  ~CEventPotentialWalkIntoVehicle(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321f6c` | **CALL** | `` | `(ram, 0x5469a4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321f6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventPotentialWalkIntoVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321f60 | — |
| stmt_0 | StmtNode | call | 0x321f6c | 0 |
| expr_1 | ExprNode | None (ram, 0x5469a4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321f6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321f6c | (ram, 0x5469a4, 8)((register, 0x4000, 8)) |  | (ram, 0x5469a4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321f6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f60\n0x321f6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321f60 | 0x321f6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f60\n0x321f6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321f60 | 0x321f6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialWalkIntoVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5469a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPotentialWalkIntoVehicle["~CEventPotentialWalkIntoVehicle"]
    ScanForVehiclePotentialCollisionEvents_caller["ScanForVehiclePotentialCollisionEvents"]
    ScanForVehiclePotentialCollisionEvents_caller --> _CEventPotentialWalkIntoVehicle
    _CEventPotentialWalkIntoVehicle_callee["~CEventPotentialWalkIntoVehicle"]
    _CEventPotentialWalkIntoVehicle -->|"call"| _CEventPotentialWalkIntoVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForVehiclePotentialCollisionEvents` | `CVehiclePotentialCollisionScanner` | `0x6b77e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventPotentialWalkIntoVehicle` | `CEventPotentialWalkIntoVehicle` | `0x5469a4` | `0x321f6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b7a60` | CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents | CVehiclePotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CEventPotentialWalkIntoVehicle::~CEventPotentialWalkIntoVehicle | CEventPotentialWalkIntoVehicle | DATA | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoVehicle`

```mermaid
classDiagram
    class CEventPotentialWalkIntoVehicle {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pThreatVehicle
        int m_iMoveState
        ~CEventPotentialWalkIntoVehicle()
        CEventPotentialWalkIntoVehicle()
        CEventPotentialWalkIntoVehicle()
        virtual ~CEventPotentialWalkIntoVehicle()
        virtual ~CEventPotentialWalkIntoVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d380`
