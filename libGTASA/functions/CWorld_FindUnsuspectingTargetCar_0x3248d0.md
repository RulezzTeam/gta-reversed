# Function: `FindUnsuspectingTargetCar`

> **Qualified Name:** `CWorld::FindUnsuspectingTargetCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3248d0` |
| **Signature** | `CVehicle * FindUnsuspectingTargetCar(CVector Coors, CVector AimTowardsCoors)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3248d0` .. `0x3248df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3248d0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: CVehicle * FindUnsuspectingTargetCar(CVector Coors, CVector AimTowardsCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindUnsuspectingTargetCar @ 0x611dc8 | CWorld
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
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CVehicle * CWorld::FindUnsuspectingTargetCar(CVector Coors,CVector AimTowardsCoors)

{
  CVehicle *pCVar1;
  
  pCVar1 = FindUnsuspectingTargetCar(Coors,AimTowardsCoors);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3248dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x611dc8, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x3248dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AimTowardsCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| Coors | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AimTowardsCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CVehicle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3248d0 | — |
| stmt_0 | StmtNode | call | 0x3248dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x611dc8, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x... | — | — |
| stmt_2 | StmtNode | return | 0x3248dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3248dc | (register, 0x4000, 8) = (ram, 0x611dc8, 8)((VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12)) | (register, 0x4000, 8) | (ram, 0x611dc8, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x3248dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3248d0\n0x3248dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3248d0 | 0x3248dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3248d0\n0x3248df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3248d0 | 0x3248df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AimTowardsCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x611dc8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindUnsuspectingTargetCar["FindUnsuspectingTargetCar"]
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> FindUnsuspectingTargetCar
    FindUnsuspectingTargetCar_callee["FindUnsuspectingTargetCar"]
    FindUnsuspectingTargetCar -->|"call"| FindUnsuspectingTargetCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindUnsuspectingTargetCar` | `CWorld` | `0x611dc8` | `0x3248dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79cea8` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CWorld::FindUnsuspectingTargetCar | CWorld | DATA | Yes | Yes |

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

