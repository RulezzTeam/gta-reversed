# Function: `FightHitCar`

> **Qualified Name:** `CTaskSimpleFight::FightHitCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330300` |
| **Signature** | `void FightHitCar(CTaskSimpleFight * this, CPed * pPed, CVehicle * pHitCar, CVector * vecHitPoint, CVector * vecDelta, int16 nColPieceType, UInt8 nColSurfaceType)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330300` .. `0x33030f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330300
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: void FightHitCar(CTaskSimpleFight * this, CPed * pPed, CVehicle * pHitCar, CVector * vecHitPoint, CVector * vecDelta, int16 nColPieceType, UInt8 nColSurfaceType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FightHitCar @ 0x6dc2e8 | CTaskSimpleFight
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleFight::FightHitCar
          (CTaskSimpleFight *this,CPed *pPed,CVehicle *pHitCar,CVector *vecHitPoint,
          CVector *vecDelta,int16 nColPieceType,UInt8 nColSurfaceType)

{
  FightHitCar(this,pPed,pHitCar,vecHitPoint,vecDelta,nColPieceType,nColSurfaceType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33030c` | **CALL** | `` | `(ram, 0x6dc2e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33030c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pHitCar | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vecDelta | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| vecHitPoint | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| nColSurfaceType | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| nColPieceType | (register, 0x4028, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFight * | 1 |
| pHitCar | CVehicle * | 1 |
| pPed | CPed * | 1 |
| vecDelta | CVector * | 1 |
| vecHitPoint | CVector * | 1 |
| nColSurfaceType | typedef UInt8 uchar | 1 |
| nColPieceType | typedef int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330300 | — |
| stmt_0 | StmtNode | call | 0x33030c | 0 |
| expr_1 | ExprNode | None (ram, 0x6dc2e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33030c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33030c | (ram, 0x6dc2e8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 2), (register, 0x4030, 1)) |  | (ram, 0x6dc2e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33030c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330300\n0x33030c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330300 | 0x33030c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330300\n0x33030f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330300 | 0x33030f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFight * |
| parameter | pHitCar | CVehicle * |
| parameter | pPed | CPed * |
| parameter | vecDelta | CVector * |
| parameter | vecHitPoint | CVector * |
| parameter | nColSurfaceType | typedef UInt8 uchar |
| parameter | nColPieceType | typedef int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6dc2e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FightHitCar["FightHitCar"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FightHitCar
    FightHitCar_callee["FightHitCar"]
    FightHitCar -->|"call"| FightHitCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FightHitCar` | `CTaskSimpleFight` | `0x6dc2e8` | `0x33030c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72d10c` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | DATA | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
