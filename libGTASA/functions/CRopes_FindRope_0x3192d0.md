# Function: `FindRope`

> **Qualified Name:** `CRopes::FindRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3192d0` |
| **Signature** | `Int32 FindRope(u_native ID)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3192d0` .. `0x3192df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3192d0
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: Int32 FindRope(u_native ID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindRope @ 0x5fa410 | CRopes
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

Int32 CRopes::FindRope(u_native ID)

{
  Int32 IVar1;
  
  IVar1 = FindRope(ID);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3192dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5fa410, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3192dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3192dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| ID | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ID | typedef u_native ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3192d0 | — |
| stmt_0 | StmtNode | call | 0x3192dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5fa410, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3192dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3192dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3192dc | (register, 0x4000, 4) = (ram, 0x5fa410, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5fa410, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3192dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3192dc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3192d0\n0x3192dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3192d0 | 0x3192dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3192d0\n0x3192df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3192d0 | 0x3192df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ID | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fa410, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindRope["FindRope"]
    ReleasePickedUpEntityWithWinch_caller["ReleasePickedUpEntityWithWinch"]
    ReleasePickedUpEntityWithWinch_caller --> FindRope
    UpdateWinch_caller["UpdateWinch"]
    UpdateWinch_caller --> FindRope
    GetRopeHeight_caller["GetRopeHeight"]
    GetRopeHeight_caller --> FindRope
    ReleaseObjectCarriedWithRope_caller["ReleaseObjectCarriedWithRope"]
    ReleaseObjectCarriedWithRope_caller --> FindRope
    ProcessControlLogic_caller["ProcessControlLogic"]
    ProcessControlLogic_caller --> FindRope
    SetRopeHeight_caller["SetRopeHeight"]
    SetRopeHeight_caller --> FindRope
    GetObjectCarriedWithRope_caller["GetObjectCarriedWithRope"]
    GetObjectCarriedWithRope_caller --> FindRope
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> FindRope
    GrabObjectToCarryWithRope_caller["GrabObjectToCarryWithRope"]
    GrabObjectToCarryWithRope_caller --> FindRope
    SetRopeHeightForHeli_caller["SetRopeHeightForHeli"]
    SetRopeHeightForHeli_caller --> FindRope
    RemoveWinch_caller["RemoveWinch"]
    RemoveWinch_caller --> FindRope
    PickUpEntityWithWinch_caller["PickUpEntityWithWinch"]
    PickUpEntityWithWinch_caller --> FindRope
    GetRopeHeightForHeli_caller["GetRopeHeightForHeli"]
    GetRopeHeightForHeli_caller --> FindRope
    QueryPickedUpEntityWithWinch_caller["QueryPickedUpEntityWithWinch"]
    QueryPickedUpEntityWithWinch_caller --> FindRope
    FindRope_callee["FindRope"]
    FindRope -->|"call"| FindRope_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReleasePickedUpEntityWithWinch` | `CVehicle` | `0x7b1454` |
| `UpdateWinch` | `CVehicle` | `0x7b132c` |
| `GetRopeHeight` | `CObject` | `0x63f1a4` |
| `ReleaseObjectCarriedWithRope` | `CObject` | `0x63f228` |
| `ProcessControlLogic` | `CObject` | `0x63d434` |
| `SetRopeHeight` | `CObject` | `0x63f1cc` |
| `GetObjectCarriedWithRope` | `CObject` | `0x63f200` |
| `~CVehicle` | `CVehicle` | `0x7a5420` |
| `GrabObjectToCarryWithRope` | `CObject` | `0x63f24c` |
| `SetRopeHeightForHeli` | `CVehicle` | `0x7b150c` |
| `RemoveWinch` | `CVehicle` | `0x7b1404` |
| `PickUpEntityWithWinch` | `CVehicle` | `0x7b147c` |
| `GetRopeHeightForHeli` | `CVehicle` | `0x7b14e0` |
| `QueryPickedUpEntityWithWinch` | `CVehicle` | `0x7b14b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindRope` | `CRopes` | `0x5fa410` | `0x3192dc` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63d50c` | CObject::ProcessControlLogic | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f1ac` | CObject::GetRopeHeight | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f1dc` | CObject::SetRopeHeight | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f208` | CObject::GetObjectCarriedWithRope | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f230` | CObject::ReleaseObjectCarriedWithRope | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f264` | CObject::GrabObjectToCarryWithRope | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a55c0` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1370` | CVehicle::UpdateWinch | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b141c` | CVehicle::RemoveWinch | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1460` | CVehicle::ReleasePickedUpEntityWithWinch | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1490` | CVehicle::PickUpEntityWithWinch | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b14c0` | CVehicle::QueryPickedUpEntityWithWinch | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b14ec` | CVehicle::GetRopeHeightForHeli | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1520` | CVehicle::SetRopeHeightForHeli | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CRopes::FindRope | CRopes | DATA | Yes | Yes |

## Class Context: `CRopes`

```mermaid
classDiagram
    class CRopes {
        undefined ?
        FindRope()
        RegisterRope()
        Update()
        FindCoorsAlongRope()
        IsCarriedByRope()
    }
    note "No inheritance relations found"
```

