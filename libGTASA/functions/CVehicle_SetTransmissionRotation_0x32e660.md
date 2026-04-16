# Function: `SetTransmissionRotation`

> **Qualified Name:** `CVehicle::SetTransmissionRotation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e660` |
| **Signature** | `void SetTransmissionRotation(CVehicle * this, RwFrame * pFrame, float fHeightLeft, float fHeightRight, CVector vecWheelPos, bool bFrontAxle)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e660` .. `0x32e66f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e660
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetTransmissionRotation(CVehicle * this, RwFrame * pFrame, float fHeightLeft, float fHeightRight, CVector vecWheelPos, bool bFrontAxle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTransmissionRotation @ 0x7ac42c | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: RwFrame * | RwFrame
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CVehicle::SetTransmissionRotation
          (CVehicle *this,RwFrame *pFrame,float fHeightLeft,float fHeightRight,CVector vecWheelPos,
          bool bFrontAxle)

{
  SetTransmissionRotation(this,pFrame,fHeightLeft,fHeightRight,vecWheelPos,bFrontAxle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e66c` | **CALL** | `` | `(ram, 0x7ac42c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32e66c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fHeightLeft | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pFrame | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vecWheelPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| fHeightRight | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| bFrontAxle | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| fHeightLeft | float | 1 |
| pFrame | RwFrame * | 1 |
| vecWheelPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fHeightRight | float | 1 |
| bFrontAxle | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e660 | — |
| stmt_0 | StmtNode | call | 0x32e66c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ac42c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32e66c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e66c | (ram, 0x7ac42c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (VARIABLE, 0x0, 12), (register, 0x4010, 1)) |  | (ram, 0x7ac42c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32e66c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e660\n0x32e66c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e660 | 0x32e66c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e660\n0x32e66f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e660 | 0x32e66f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | fHeightLeft | float |
| parameter | pFrame | RwFrame * |
| parameter | vecWheelPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fHeightRight | float |
| parameter | bFrontAxle | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ac42c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTransmissionRotation["SetTransmissionRotation"]
    PreRender_caller["PreRender"]
    PreRender_caller --> SetTransmissionRotation
    PreRender_caller["PreRender"]
    PreRender_caller --> SetTransmissionRotation
    PreRender_caller["PreRender"]
    PreRender_caller --> SetTransmissionRotation
    SetTransmissionRotation_callee["SetTransmissionRotation"]
    SetTransmissionRotation -->|"call"| SetTransmissionRotation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CMonsterTruck` | `0x798b2c` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `PreRender` | `CQuadBike` | `0x79e3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTransmissionRotation` | `CVehicle` | `0x7ac42c` | `0x32e66c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77bed0` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bf04` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798be0` | CMonsterTruck::PreRender | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798c14` | CMonsterTruck::PreRender | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e408` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b984` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CVehicle::SetTransmissionRotation | CVehicle | DATA | Yes | Yes |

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
