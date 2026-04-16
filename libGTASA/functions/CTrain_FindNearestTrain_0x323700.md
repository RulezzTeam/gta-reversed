# Function: `FindNearestTrain`

> **Qualified Name:** `CTrain::FindNearestTrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323700` |
| **Signature** | `CTrain * FindNearestTrain(CTrain * this, CVector Coors, bool bOnlyEngine)` |
| **Return Type** | `CTrain *` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323700` .. `0x32370f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323700
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: CTrain * FindNearestTrain(CTrain * this, CVector Coors, bool bOnlyEngine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestTrain @ 0x7a4588 | CTrain
 * TYPE: bool | bool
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
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTrain * __thiscall CTrain::FindNearestTrain(CTrain *this,CVector Coors,bool bOnlyEngine)

{
  CTrain *pCVar1;
  
  pCVar1 = FindNearestTrain(this,Coors,bOnlyEngine);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32370c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7a4588, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x32370c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bOnlyEngine | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bOnlyEngine | bool | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CTrain * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTrain * | (register, 0x4000, 8) |
| pCVar1 | CTrain * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323700 | — |
| stmt_0 | StmtNode | call | 0x32370c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7a4588, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32370c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32370c | (register, 0x4000, 8) = (ram, 0x7a4588, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x7a4588, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x32370c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323700\n0x32370c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323700 | 0x32370c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323700\n0x32370f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323700 | 0x32370f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bOnlyEngine | bool |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a4588, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestTrain["FindNearestTrain"]
    ProcessTrainCrossingBehaviour_caller["ProcessTrainCrossingBehaviour"]
    ProcessTrainCrossingBehaviour_caller --> FindNearestTrain
    FindNearestTrain_callee["FindNearestTrain"]
    FindNearestTrain -->|"call"| FindNearestTrain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessTrainCrossingBehaviour` | `CObject` | `0x63d998` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestTrain` | `CTrain` | `0x7a4588` | `0x32370c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63d9f0` | CObject::ProcessTrainCrossingBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTrain::FindNearestTrain | CTrain | DATA | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
