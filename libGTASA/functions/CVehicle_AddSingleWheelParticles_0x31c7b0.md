# Function: `AddSingleWheelParticles`

> **Qualified Name:** `CVehicle::AddSingleWheelParticles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c7b0` |
| **Signature** | `uint32 AddSingleWheelParticles(CVehicle * this, tWheelState nWheelState, uint32 nWheelStatus, float fSusRatio, float fSpeed, CColPoint * pColPoint, CVector * pVecPos, float fOutsideVec, int32 nWheelIndex, uint32 nSkidmarkType, bool * pBloody, uint32 nOptionFlags)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c7b0` .. `0x31c7bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c7b0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: uint32 AddSingleWheelParticles(CVehicle * this, tWheelState nWheelState, uint32 nWheelStatus, float fSusRatio, float fSpeed, CColPoint * pColPoint, CVector * pVecPos, float fOutsideVec, int32 nWheelIndex, uint32 nSkidmarkType, bool * pBloody, uint32 nOptionFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddSingleWheelParticles @ 0x7aef8c | CVehicle
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: tWheelState | tWheelState
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CColPoint * | CColPoint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool * | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

uint32 __thiscall
CVehicle::AddSingleWheelParticles
          (CVehicle *this,tWheelState nWheelState,uint32 nWheelStatus,float fSusRatio,float fSpeed,
          CColPoint *pColPoint,CVector *pVecPos,float fOutsideVec,int32 nWheelIndex,
          uint32 nSkidmarkType,bool *pBloody,uint32 nOptionFlags)

{
  uint32 uVar1;
  
  uVar1 = AddSingleWheelParticles
                    (this,nWheelState,nWheelStatus,fSusRatio,fSpeed,pColPoint,pVecPos,fOutsideVec,
                     nWheelIndex,nSkidmarkType,pBloody,nOptionFlags);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c7bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7aef8c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31c7bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31c7bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nWheelStatus | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| nWheelState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fSpeed | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fSusRatio | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 25 | 14 |
| pVecPos | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pColPoint | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| nWheelIndex | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| fOutsideVec | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| pBloody | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| nSkidmarkType | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| nOptionFlags | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nWheelStatus | typedef uint32 dword | 1 |
| nWheelState | tWheelState | 1 |
| this | CVehicle * | 1 |
| fSpeed | float | 1 |
| fSusRatio | float | 1 |
| pVecPos | CVector * | 1 |
| pColPoint | CColPoint * | 1 |
| nWheelIndex | typedef int32 sdword | 1 |
| fOutsideVec | float | 1 |
| pBloody | bool * | 1 |
| nSkidmarkType | typedef uint32 dword | 1 |
| nOptionFlags | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 14

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c7b0 | — |
| stmt_0 | StmtNode | call | 0x31c7bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7aef8c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c7bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c7bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c7bc | (register, 0x4000, 4) = (ram, 0x7aef8c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x5040, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 8), (stack, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x7aef8c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31c7bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31c7bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | nOptionFlags | typedef uint32 dword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c7b0\n0x31c7bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c7b0 | 0x31c7bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c7b0\n0x31c7bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c7b0 | 0x31c7bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nWheelStatus | typedef uint32 dword |
| parameter | nWheelState | tWheelState |
| parameter | this | CVehicle * |
| parameter | fSpeed | float |
| parameter | fSusRatio | float |
| parameter | pVecPos | CVector * |
| parameter | pColPoint | CColPoint * |
| parameter | nWheelIndex | typedef int32 sdword |
| parameter | fOutsideVec | float |
| parameter | pBloody | bool * |
| parameter | nSkidmarkType | typedef uint32 dword |
| parameter | nOptionFlags | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7aef8c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddSingleWheelParticles["AddSingleWheelParticles"]
    PreRender_caller["PreRender"]
    PreRender_caller --> AddSingleWheelParticles
    PreRender_caller["PreRender"]
    PreRender_caller --> AddSingleWheelParticles
    PreRender_caller["PreRender"]
    PreRender_caller --> AddSingleWheelParticles
    AddSingleWheelParticles_callee["AddSingleWheelParticles"]
    AddSingleWheelParticles -->|"call"| AddSingleWheelParticles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBmx` | `0x78c254` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `PreRender` | `CBike` | `0x7860c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddSingleWheelParticles` | `CVehicle` | `0x7aef8c` | `0x31c7bc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77aa3c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77aaf8` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ab84` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786324` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c4ac` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CVehicle::AddSingleWheelParticles | CVehicle | DATA | Yes | Yes |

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
