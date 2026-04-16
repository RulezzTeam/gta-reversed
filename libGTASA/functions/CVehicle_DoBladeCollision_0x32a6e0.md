# Function: `DoBladeCollision`

> **Qualified Name:** `CVehicle::DoBladeCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a6e0` |
| **Signature** | `bool DoBladeCollision(CVehicle * this, CVector vecPos, CMatrix * mat, int16 nAxisDirn, float fRadius, float fImpactMult)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a6e0` .. `0x32a6ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a6e0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool DoBladeCollision(CVehicle * this, CVector vecPos, CMatrix * mat, int16 nAxisDirn, float fRadius, float fImpactMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoBladeCollision @ 0x7ab5dc | CVehicle
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: float | float
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CVehicle::DoBladeCollision
          (CVehicle *this,CVector vecPos,CMatrix *mat,int16 nAxisDirn,float fRadius,
          float fImpactMult)

{
  bool bVar1;
  
  bVar1 = DoBladeCollision(this,vecPos,mat,nAxisDirn,fRadius,fImpactMult);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a6ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7ab5dc, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x32a6ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32a6ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 32 | 21 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| mat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vecPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| fRadius | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| nAxisDirn | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| fImpactMult | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| mat | CMatrix * | 1 |
| vecPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fRadius | float | 1 |
| nAxisDirn | typedef int16 sword | 1 |
| fImpactMult | float | 1 |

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
| block_0 | BlockNode | B0 | 0x32a6e0 | — |
| stmt_0 | StmtNode | call | 0x32a6ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7ab5dc, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a6ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a6ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a6ec | (register, 0x4000, 1) = (ram, 0x7ab5dc, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 8), (register, 0x4010, 2), (register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x4000, 1) | (ram, 0x7ab5dc, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x32a6ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32a6ec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a6e0\n0x32a6ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a6e0 | 0x32a6ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a6e0\n0x32a6ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a6e0 | 0x32a6ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | mat | CMatrix * |
| parameter | vecPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fRadius | float |
| parameter | nAxisDirn | typedef int16 sword |
| parameter | fImpactMult | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ab5dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoBladeCollision["DoBladeCollision"]
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> DoBladeCollision
    DoBladeCollision_callee["DoBladeCollision"]
    DoBladeCollision -->|"call"| DoBladeCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFlyingCarStuff` | `CHeli` | `0x794a84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoBladeCollision` | `CVehicle` | `0x7ab5dc` | `0x32a6ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x794d40` | CHeli::ProcessFlyingCarStuff | CHeli | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CVehicle::DoBladeCollision | CVehicle | DATA | Yes | Yes |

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
