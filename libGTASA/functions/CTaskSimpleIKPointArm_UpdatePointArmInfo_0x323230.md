# Function: `UpdatePointArmInfo`

> **Qualified Name:** `CTaskSimpleIKPointArm::UpdatePointArmInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323230` |
| **Signature** | `void UpdatePointArmInfo(CTaskSimpleIKPointArm * this, char * idString, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 blendTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKPointArm` |
| **Class** | `CTaskSimpleIKPointArm` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323230` .. `0x32323f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323230
 * Qualified namespace: CTaskSimpleIKPointArm
 * Class / struct (namespace): CTaskSimpleIKPointArm
 * Signature: void UpdatePointArmInfo(CTaskSimpleIKPointArm * this, char * idString, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 blendTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdatePointArmInfo @ 0x6f7c74 | CTaskSimpleIKPointArm
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CTaskSimpleIKPointArm * | CTaskSimpleIKPointArm
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKPointArm": ignoring overlapping field "m_armId" */

void __thiscall
CTaskSimpleIKPointArm::UpdatePointArmInfo
          (CTaskSimpleIKPointArm *this,char *idString,CEntity *pEntity,int32 offsetBoneTag,
          RwV3d offsetPos,float speed,int32 blendTime)

{
  UpdatePointArmInfo(this,idString,pEntity,offsetBoneTag,offsetPos,speed,blendTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32323c` | **CALL** | `` | `(ram, 0x6f7c74, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32323c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| idString | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| offsetBoneTag | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| speed | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| blendTime | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| idString | char * | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| speed | float | 1 |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| blendTime | typedef int32 sdword | 1 |
| this | CTaskSimpleIKPointArm * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323230 | — |
| stmt_0 | StmtNode | call | 0x32323c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f7c74, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32323c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32323c | (ram, 0x6f7c74, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x4020, 4)) |  | (ram, 0x6f7c74, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32323c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323230\n0x32323c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323230 | 0x32323c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323230\n0x32323f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323230 | 0x32323f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | idString | char * |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | speed | float |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | blendTime | typedef int32 sdword |
| parameter | this | CTaskSimpleIKPointArm * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f7c74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePointArmInfo["UpdatePointArmInfo"]
    PointArm_caller["PointArm"]
    PointArm_caller --> UpdatePointArmInfo
    UpdatePointArmInfo_callee["UpdatePointArmInfo"]
    UpdatePointArmInfo -->|"call"| UpdatePointArmInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PointArm` | `IKChainManager_c` | `0x6d3b94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdatePointArmInfo` | `CTaskSimpleIKPointArm` | `0x6f7c74` | `0x32323c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3d64` | IKChainManager_c::PointArm | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskSimpleIKPointArm::UpdatePointArmInfo | CTaskSimpleIKPointArm | DATA | Yes | Yes |

## Class Context: `CTaskSimpleIKPointArm`

```mermaid
classDiagram
    class CTaskSimpleIKPointArm {
        CTaskSimpleIKChain super_CTaskSimpleIKChain
        int32 m_armId
        CTaskSimpleIKPointArm()
        UpdatePointArmInfo()
        CTaskSimpleIKPointArm()
        virtual ~CTaskSimpleIKPointArm()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935600`
