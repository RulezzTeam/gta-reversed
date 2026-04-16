# Function: `PointArm`

> **Qualified Name:** `IKChainManager_c::PointArm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fa80` |
| **Signature** | `void PointArm(IKChainManager_c * this, char * idString, int32 armId, CPed * pPed, CEntity * pEntity, int32 offsetBoneTag, RwV3d * pOffsetPos, float speed, int32 blendTime, float cullDist)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fa80` .. `0x32fa8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fa80
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void PointArm(IKChainManager_c * this, char * idString, int32 armId, CPed * pPed, CEntity * pEntity, int32 offsetBoneTag, RwV3d * pOffsetPos, float speed, int32 blendTime, float cullDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PointArm @ 0x6d3b94 | IKChainManager_c
 * TYPE: char * | char
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: IKChainManager_c * | IKChainManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
IKChainManager_c::PointArm
          (IKChainManager_c *this,char *idString,int32 armId,CPed *pPed,CEntity *pEntity,
          int32 offsetBoneTag,RwV3d *pOffsetPos,float speed,int32 blendTime,float cullDist)

{
  PointArm(this,idString,armId,pPed,pEntity,offsetBoneTag,pOffsetPos,speed,blendTime,cullDist);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fa8c` | **CALL** | `` | `(ram, 0x6d3b94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32fa8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| idString | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| armId | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| speed | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pOffsetPos | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| cullDist | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| blendTime | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| idString | char * | 1 |
| pPed | CPed * | 1 |
| armId | typedef int32 sdword | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| speed | float | 1 |
| pOffsetPos | RwV3d * | 1 |
| cullDist | float | 1 |
| this | IKChainManager_c * | 1 |
| blendTime | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fa80 | — |
| stmt_0 | StmtNode | call | 0x32fa8c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d3b94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32fa8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fa8c | (ram, 0x6d3b94, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 4), (register, 0x4030, 8), (register, 0x5000, 4), (register, 0x4038, 4), (register, 0x5020, 4)) |  | (ram, 0x6d3b94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32fa8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fa80\n0x32fa8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fa80 | 0x32fa8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fa80\n0x32fa8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fa80 | 0x32fa8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | idString | char * |
| parameter | pPed | CPed * |
| parameter | armId | typedef int32 sdword |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | speed | float |
| parameter | pOffsetPos | RwV3d * |
| parameter | cullDist | float |
| parameter | this | IKChainManager_c * |
| parameter | blendTime | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d3b94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PointArm["PointArm"]
    AimGun_caller["AimGun"]
    AimGun_caller --> PointArm
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> PointArm
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> PointArm
    PointArm_callee["PointArm"]
    PointArm -->|"call"| PointArm_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AimGun` | `CTaskSimpleUseGun` | `0x6deef4` |
| `CreateNextSubTask` | `CTaskComplexPassObject` | `0x72f390` |
| `ControlSubTask` | `CTaskComplexBeInCouple` | `0x752144` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PointArm` | `IKChainManager_c` | `0x6d3b94` | `0x32fa8c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6df198` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df1e0` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df2b8` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df490` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df4d8` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df5bc` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df604` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f3f4` | CTaskComplexPassObject::CreateNextSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752500` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7525a8` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | IKChainManager_c::PointArm | IKChainManager_c | DATA | Yes | Yes |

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

