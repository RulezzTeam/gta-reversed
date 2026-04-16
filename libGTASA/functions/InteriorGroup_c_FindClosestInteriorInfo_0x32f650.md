# Function: `FindClosestInteriorInfo`

> **Qualified Name:** `InteriorGroup_c::FindClosestInteriorInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f650` |
| **Signature** | `bool8 FindClosestInteriorInfo(InteriorGroup_c * this, int32 infoType, CVector pos, float range, InteriorInfo_t * * ppInteriorInfo, Interior_c * * ppInterior, float * distSq)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f650` .. `0x32f65f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f650
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: bool8 FindClosestInteriorInfo(InteriorGroup_c * this, int32 infoType, CVector pos, float range, InteriorInfo_t * * ppInteriorInfo, Interior_c * * ppInterior, float * distSq)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindClosestInteriorInfo @ 0x630f30 | InteriorGroup_c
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: InteriorInfo_t * * | InteriorInfo_t
 * TYPE: float | float
 * TYPE: Interior_c * * | Interior_c
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool8 __thiscall
InteriorGroup_c::FindClosestInteriorInfo
          (InteriorGroup_c *this,int32 infoType,CVector pos,float range,
          InteriorInfo_t **ppInteriorInfo,Interior_c **ppInterior,float *distSq)

{
  bool8 bVar1;
  
  bVar1 = FindClosestInteriorInfo(this,infoType,pos,range,ppInteriorInfo,ppInterior,distSq);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f65c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x630f30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (VA...` | Direct function call |
| 1 | `0x32f65c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32f65c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| infoType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| ppInteriorInfo | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| range | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| distSq | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| ppInterior | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 32 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| infoType | typedef int32 sdword | 1 |
| ppInteriorInfo | InteriorInfo_t * * | 1 |
| range | float | 1 |
| distSq | float * | 1 |
| ppInterior | Interior_c * * | 1 |
| this | InteriorGroup_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f650 | — |
| stmt_0 | StmtNode | call | 0x32f65c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x630f30, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f65c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f65c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f65c | (register, 0x4000, 1) = (ram, 0x630f30, 8)((register, 0x4000, 8), (register, 0x4008, 4), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x630f30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32f65c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32f65c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f650\n0x32f65c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f650 | 0x32f65c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f650\n0x32f65f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f650 | 0x32f65f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | infoType | typedef int32 sdword |
| parameter | ppInteriorInfo | InteriorInfo_t * * |
| parameter | range | float |
| parameter | distSq | float * |
| parameter | ppInterior | Interior_c * * |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x630f30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindClosestInteriorInfo["FindClosestInteriorInfo"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> FindClosestInteriorInfo
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> FindClosestInteriorInfo
    FindClosestInteriorInfo_callee["FindClosestInteriorInfo"]
    FindClosestInteriorInfo -->|"call"| FindClosestInteriorInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskInteriorSitInChair` | `0x7421c0` |
| `ScanForStuff` | `CTaskInteriorBeInShop` | `0x7411e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindClosestInteriorInfo` | `InteriorGroup_c` | `0x630f30` | `0x32f65c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x741244` | CTaskInteriorBeInShop::ScanForStuff | CTaskInteriorBeInShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742644` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | InteriorGroup_c::FindClosestInteriorInfo | InteriorGroup_c | DATA | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

