# Function: `AddIKChain`

> **Qualified Name:** `IKChainManager_c::AddIKChain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dbc0` |
| **Signature** | `IKChain_c * AddIKChain(IKChainManager_c * this, char * idString, int32 slotId, CPed * pPed, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 priority)` |
| **Return Type** | `IKChain_c *` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dbc0` .. `0x31dbcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dbc0
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: IKChain_c * AddIKChain(IKChainManager_c * this, char * idString, int32 slotId, CPed * pPed, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag, CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32 priority)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddIKChain @ 0x6d3440 | IKChainManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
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
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: char * | char
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

IKChain_c * __thiscall
IKChainManager_c::AddIKChain
          (IKChainManager_c *this,char *idString,int32 slotId,CPed *pPed,int32 effectorBoneTag,
          RwV3d effectorVec,int32 pivotBoneTag,CEntity *pEntity,int32 offsetBoneTag,RwV3d offsetPos,
          float speed,int32 priority)

{
  IKChain_c *pIVar1;
  
  pIVar1 = AddIKChain(this,idString,slotId,pPed,effectorBoneTag,effectorVec,pivotBoneTag,pEntity,
                      offsetBoneTag,offsetPos,speed,priority);
  return pIVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dbcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6d3440, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31dbcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pivotBoneTag | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| effectorVec | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| offsetBoneTag | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| speed | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| offsetPos | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| priority | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| slotId | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| idString | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| effectorBoneTag | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pivotBoneTag | typedef int32 sdword | 1 |
| effectorVec | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| speed | float | 1 |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| priority | typedef int32 sdword | 1 |
| this | IKChainManager_c * | 1 |
| slotId | typedef int32 sdword | 1 |
| idString | char * | 1 |
| effectorBoneTag | typedef int32 sdword | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pIVar1 | IKChain_c * | (register, 0x4000, 8) |
| this | IKChainManager_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 14

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dbc0 | — |
| stmt_0 | StmtNode | call | 0x31dbcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6d3440, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31dbcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dbcc | (register, 0x4000, 8) = (ram, 0x6d3440, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 4), (VARIABLE, 0x0, 12), (register, 0x4028, 4), (register, 0x4030, 8), (register, 0x4038, 4), (VARIABLE, 0x10, 12), (register, 0x50c0, 4), (stack, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x6d3440, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31dbcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | priority | typedef int32 sdword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dbc0\n0x31dbcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dbc0 | 0x31dbcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dbc0\n0x31dbcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dbc0 | 0x31dbcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pivotBoneTag | typedef int32 sdword |
| parameter | effectorVec | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | speed | float |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | priority | typedef int32 sdword |
| parameter | this | IKChainManager_c * |
| parameter | slotId | typedef int32 sdword |
| parameter | idString | char * |
| parameter | effectorBoneTag | typedef int32 sdword |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d3440, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddIKChain["AddIKChain"]
    CreateIKChain_caller["CreateIKChain"]
    CreateIKChain_caller --> AddIKChain
    CreateIKChain_caller["CreateIKChain"]
    CreateIKChain_caller --> AddIKChain
    CreateIKChain_caller["CreateIKChain"]
    CreateIKChain_caller --> AddIKChain
    AddIKChain_callee["AddIKChain"]
    AddIKChain -->|"call"| AddIKChain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateIKChain` | `CTaskSimpleIKPointArm` | `0x6f7be4` |
| `CreateIKChain` | `CTaskSimpleIKLookAt` | `0x6f77b0` |
| `CreateIKChain` | `CTaskSimpleIKChain` | `0x6f7314` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddIKChain` | `IKChainManager_c` | `0x6d3440` | `0x31dbcc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f736c` | CTaskSimpleIKChain::CreateIKChain | CTaskSimpleIKChain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7810` | CTaskSimpleIKLookAt::CreateIKChain | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7c50` | CTaskSimpleIKPointArm::CreateIKChain | CTaskSimpleIKPointArm | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | IKChainManager_c::AddIKChain | IKChainManager_c | DATA | Yes | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

