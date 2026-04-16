# Function: `FindPlayerSlotWithVehiclePointer`

> **Qualified Name:** `CWorld::FindPlayerSlotWithVehiclePointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3308a0` |
| **Signature** | `Int32 FindPlayerSlotWithVehiclePointer(CEntity * pVehicle)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3308a0` .. `0x3308af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3308a0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: Int32 FindPlayerSlotWithVehiclePointer(CEntity * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerSlotWithVehiclePointer @ 0x611d88 | CWorld
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

Int32 CWorld::FindPlayerSlotWithVehiclePointer(CEntity *pVehicle)

{
  Int32 IVar1;
  
  IVar1 = FindPlayerSlotWithVehiclePointer(pVehicle);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3308ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x611d88, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3308ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3308ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CEntity * | 1 |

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
| block_0 | BlockNode | B0 | 0x3308a0 | — |
| stmt_0 | StmtNode | call | 0x3308ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x611d88, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3308ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3308ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3308ac | (register, 0x4000, 4) = (ram, 0x611d88, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x611d88, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3308ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3308ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3308a0\n0x3308ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3308a0 | 0x3308ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3308a0\n0x3308af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3308a0 | 0x3308af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x611d88, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerSlotWithVehiclePointer["FindPlayerSlotWithVehiclePointer"]
    GetPlaneWeaponFiringStatus_caller["GetPlaneWeaponFiringStatus"]
    GetPlaneWeaponFiringStatus_caller --> FindPlayerSlotWithVehiclePointer
    FindPlayerSlotWithVehiclePointer_callee["FindPlayerSlotWithVehiclePointer"]
    FindPlayerSlotWithVehiclePointer -->|"call"| FindPlayerSlotWithVehiclePointer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPlaneWeaponFiringStatus` | `CVehicle` | `0x7b2148` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerSlotWithVehiclePointer` | `CWorld` | `0x611d88` | `0x3308ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b2168` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CWorld::FindPlayerSlotWithVehiclePointer | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

