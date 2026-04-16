# Function: `FindStealableObjectId`

> **Qualified Name:** `InteriorManager_c::FindStealableObjectId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ad80` |
| **Signature** | `int32 FindStealableObjectId(InteriorManager_c * this, int32 interiorId, int32 modelIndex, CVector pos)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ad80` .. `0x31ad8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ad80
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: int32 FindStealableObjectId(InteriorManager_c * this, int32 interiorId, int32 modelIndex, CVector pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindStealableObjectId @ 0x634528 | InteriorManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: InteriorManager_c * | InteriorManager_c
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

int32 __thiscall
InteriorManager_c::FindStealableObjectId
          (InteriorManager_c *this,int32 interiorId,int32 modelIndex,CVector pos)

{
  int32 iVar1;
  
  iVar1 = FindStealableObjectId(this,interiorId,modelIndex,pos);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ad8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x634528, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31ad8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31ad8c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 33 | 22 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| interiorId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| modelIndex | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |
| interiorId | typedef int32 sdword | 1 |
| pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| modelIndex | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ad80 | — |
| stmt_0 | StmtNode | call | 0x31ad8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x634528, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ad8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ad8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ad8c | (register, 0x4000, 4) = (ram, 0x634528, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (VARIABLE, 0x0, 12)) | (register, 0x4000, 4) | (ram, 0x634528, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31ad8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31ad8c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ad80\n0x31ad8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ad80 | 0x31ad8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ad80\n0x31ad8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ad80 | 0x31ad8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |
| parameter | interiorId | typedef int32 sdword |
| parameter | pos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | modelIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x634528, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindStealableObjectId["FindStealableObjectId"]
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> FindStealableObjectId
    FindStealableObjectId_callee["FindStealableObjectId"]
    FindStealableObjectId -->|"call"| FindStealableObjectId_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceObject` | `Interior_c` | `0x62dc48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindStealableObjectId` | `InteriorManager_c` | `0x634528` | `0x31ad8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62de84` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62df68` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | InteriorManager_c::FindStealableObjectId | InteriorManager_c | DATA | Yes | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

