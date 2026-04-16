# Function: `FindUnsuspectingTargetPed`

> **Qualified Name:** `CWorld::FindUnsuspectingTargetPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32acf0` |
| **Signature** | `CPed * FindUnsuspectingTargetPed(CVector Coors, CVector AimTowardsCoors)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32acf0` .. `0x32acff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32acf0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: CPed * FindUnsuspectingTargetPed(CVector Coors, CVector AimTowardsCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindUnsuspectingTargetPed @ 0x611ed8 | CWorld
 * TYPE: CPed * | CPed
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPed * CWorld::FindUnsuspectingTargetPed(CVector Coors,CVector AimTowardsCoors)

{
  CPed *pCVar1;
  
  pCVar1 = FindUnsuspectingTargetPed(Coors,AimTowardsCoors);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32acfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x611ed8, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x32acfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| AimTowardsCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| Coors | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AimTowardsCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32acf0 | — |
| stmt_0 | StmtNode | call | 0x32acfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x611ed8, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x... | — | — |
| stmt_2 | StmtNode | return | 0x32acfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32acfc | (register, 0x4000, 8) = (ram, 0x611ed8, 8)((VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12)) | (register, 0x4000, 8) | (ram, 0x611ed8, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x32acfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32acf0\n0x32acfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32acf0 | 0x32acfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32acf0\n0x32acff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32acf0 | 0x32acff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AimTowardsCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x611ed8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindUnsuspectingTargetPed["FindUnsuspectingTargetPed"]
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> FindUnsuspectingTargetPed
    FindUnsuspectingTargetPed_callee["FindUnsuspectingTargetPed"]
    FindUnsuspectingTargetPed -->|"call"| FindUnsuspectingTargetPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindUnsuspectingTargetPed` | `CWorld` | `0x611ed8` | `0x32acfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79d0e0` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CWorld::FindUnsuspectingTargetPed | CWorld | DATA | Yes | Yes |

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

