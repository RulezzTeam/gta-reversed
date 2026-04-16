# Function: `SetComponentRotation`

> **Qualified Name:** `CVehicle::SetComponentRotation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e6d0` |
| **Signature** | `void SetComponentRotation(CVehicle * this, RwFrame * pFrame, int32 nAxis, float fAngle, bool bSetRotate)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e6d0` .. `0x32e6df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e6d0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetComponentRotation(CVehicle * this, RwFrame * pFrame, int32 nAxis, float fAngle, bool bSetRotate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetComponentRotation @ 0x7ac308 | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwFrame * | RwFrame
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CVehicle::SetComponentRotation
          (CVehicle *this,RwFrame *pFrame,int32 nAxis,float fAngle,bool bSetRotate)

{
  SetComponentRotation(this,pFrame,nAxis,fAngle,bSetRotate);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e6dc` | **CALL** | `` | `(ram, 0x7ac308, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32e6dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAxis | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pFrame | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bSetRotate | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| fAngle | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAxis | typedef int32 sdword | 1 |
| pFrame | RwFrame * | 1 |
| bSetRotate | bool | 1 |
| fAngle | float | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e6d0 | — |
| stmt_0 | StmtNode | call | 0x32e6dc | 0 |
| expr_1 | ExprNode | None (ram, 0x7ac308, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32e6dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e6dc | (ram, 0x7ac308, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x4018, 1)) |  | (ram, 0x7ac308, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32e6dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e6d0\n0x32e6dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e6d0 | 0x32e6dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e6d0\n0x32e6df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e6d0 | 0x32e6df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAxis | typedef int32 sdword |
| parameter | pFrame | RwFrame * |
| parameter | bSetRotate | bool |
| parameter | fAngle | float |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ac308, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetComponentRotation["SetComponentRotation"]
    PreRender_caller["PreRender"]
    PreRender_caller --> SetComponentRotation
    PreRender_caller["PreRender"]
    PreRender_caller --> SetComponentRotation
    PreRender_caller["PreRender"]
    PreRender_caller --> SetComponentRotation
    PreRender_caller["PreRender"]
    PreRender_caller --> SetComponentRotation
    PreRender_caller["PreRender"]
    PreRender_caller --> SetComponentRotation
    SetComponentRotation_callee["SetComponentRotation"]
    SetComponentRotation -->|"call"| SetComponentRotation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBoat` | `0x78cfec` |
| `PreRender` | `CMonsterTruck` | `0x798b2c` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `PreRender` | `CTrailer` | `0x79f350` |
| `PreRender` | `CAutomobile` | `0x77a600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetComponentRotation` | `CVehicle` | `0x7ac308` | `0x32e6dc` | No | No |  |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77b314` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b9b4` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bba8` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77be74` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d044` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d060` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d07c` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d110` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d158` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d1a4` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d1e8` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d31c` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798c50` | CMonsterTruck::PreRender | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b0bc` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b104` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b150` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b194` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b2a0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b2c0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b2e4` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b30c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b354` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b3a4` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b3bc` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f500` | CTrailer::PreRender | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b868` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b884` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bc28` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bc84` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bce0` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bd90` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c124` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bfcc` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c064` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c07c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CVehicle::SetComponentRotation | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
