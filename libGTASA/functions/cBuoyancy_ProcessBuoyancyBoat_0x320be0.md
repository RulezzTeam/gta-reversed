# Function: `ProcessBuoyancyBoat`

> **Qualified Name:** `cBuoyancy::ProcessBuoyancyBoat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320be0` |
| **Signature** | `bool ProcessBuoyancyBoat(cBuoyancy * this, CVehicle * pVehicle, float fBouyConst, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce, bool bCollidingWithMap)` |
| **Return Type** | `bool` |
| **Namespace** | `cBuoyancy` |
| **Class** | `cBuoyancy` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320be0` .. `0x320bef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320be0
 * Qualified namespace: cBuoyancy
 * Class / struct (namespace): cBuoyancy
 * Signature: bool ProcessBuoyancyBoat(cBuoyancy * this, CVehicle * pVehicle, float fBouyConst, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce, bool bCollidingWithMap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessBuoyancyBoat @ 0x792ea0 | cBuoyancy
 * TYPE: CVehicle * | CVehicle
 * TYPE: cBuoyancy * | cBuoyancy
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
cBuoyancy::ProcessBuoyancyBoat
          (cBuoyancy *this,CVehicle *pVehicle,float fBouyConst,CVector *pCentreOfBuoyancy,
          CVector *pBuoyancyForce,bool bCollidingWithMap)

{
  bool bVar1;
  
  bVar1 = ProcessBuoyancyBoat(this,pVehicle,fBouyConst,pCentreOfBuoyancy,pBuoyancyForce,
                              bCollidingWithMap);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320bec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x792ea0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x320bec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x320bec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCentreOfBuoyancy | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| fBouyConst | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bCollidingWithMap | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| pBuoyancyForce | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| this | cBuoyancy * | 1 |
| pCentreOfBuoyancy | CVector * | 1 |
| fBouyConst | float | 1 |
| bCollidingWithMap | bool | 1 |
| pBuoyancyForce | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320be0 | — |
| stmt_0 | StmtNode | call | 0x320bec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x792ea0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x320bec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x320bec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320bec | (register, 0x4000, 1) = (ram, 0x792ea0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1)) | (register, 0x4000, 1) | (ram, 0x792ea0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x320bec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x320bec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320be0\n0x320bec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320be0 | 0x320bec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320be0\n0x320bef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320be0 | 0x320bef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | this | cBuoyancy * |
| parameter | pCentreOfBuoyancy | CVector * |
| parameter | fBouyConst | float |
| parameter | bCollidingWithMap | bool |
| parameter | pBuoyancyForce | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x792ea0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessBuoyancyBoat["ProcessBuoyancyBoat"]
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> ProcessBuoyancyBoat
    ProcessBuoyancyBoat_callee["ProcessBuoyancyBoat"]
    ProcessBuoyancyBoat -->|"call"| ProcessBuoyancyBoat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessBuoyancyBoat` | `cBuoyancy` | `0x792ea0` | `0x320bec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac5bc` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | DATA | Yes | Yes |

## Class Context: `cBuoyancy`

```mermaid
classDiagram
    class cBuoyancy {
        CVector Pos
        CMatrix mat
        CPhysical * pObject
        CVector ShipPos
        float fWaterLevel
        ProcessBuoyancyBoat()
        ProcessBuoyancy()
        ProcessBuoyancy()
        PreCalcSetup()
        AddSplashParticles()
    }
    note "No inheritance relations found"
```

