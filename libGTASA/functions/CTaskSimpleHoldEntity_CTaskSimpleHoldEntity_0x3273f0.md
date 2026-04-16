# Function: `CTaskSimpleHoldEntity`

> **Qualified Name:** `CTaskSimpleHoldEntity::CTaskSimpleHoldEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3273f0` |
| **Signature** | `void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, AnimationId nAnimId, AssocGroupId nAnimGroup, bool bDontDropWhenAnimDone)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3273f0` .. `0x3273ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3273f0
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: void CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, AnimationId nAnimId, AssocGroupId nAnimGroup, bool bDontDropWhenAnimDone)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleHoldEntity @ 0x75e724 | CTaskSimpleHoldEntity
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: AnimationId | AnimationId
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 */

void __thiscall
CTaskSimpleHoldEntity::CTaskSimpleHoldEntity
          (CTaskSimpleHoldEntity *this,CEntity *pEntity,CVector *pVecOffset,uint8 nBone,
          uint8 nOrientateFlags,AnimationId nAnimId,AssocGroupId nAnimGroup,
          bool bDontDropWhenAnimDone)

{
  CTaskSimpleHoldEntity
            (this,pEntity,pVecOffset,nBone,nOrientateFlags,nAnimId,nAnimGroup,bDontDropWhenAnimDone)
  ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3273fc` | **CALL** | `` | `(ram, 0x75e724, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3273fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nOrientateFlags | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nBone | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| nAnimGroup | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| nAnimId | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| bDontDropWhenAnimDone | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| pVecOffset | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nOrientateFlags | typedef uint8 uchar | 1 |
| this | CTaskSimpleHoldEntity * | 1 |
| nBone | typedef uint8 uchar | 1 |
| nAnimGroup | AssocGroupId | 1 |
| nAnimId | AnimationId | 1 |
| bDontDropWhenAnimDone | bool | 1 |
| pVecOffset | CVector * | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3273f0 | — |
| stmt_0 | StmtNode | call | 0x3273fc | 0 |
| expr_1 | ExprNode | None (ram, 0x75e724, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3273fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3273fc | (ram, 0x75e724, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 1)) |  | (ram, 0x75e724, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3273fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3273f0\n0x3273fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3273f0 | 0x3273fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3273f0\n0x3273ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3273f0 | 0x3273ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nOrientateFlags | typedef uint8 uchar |
| parameter | this | CTaskSimpleHoldEntity * |
| parameter | nBone | typedef uint8 uchar |
| parameter | nAnimGroup | AssocGroupId |
| parameter | nAnimId | AnimationId |
| parameter | bDontDropWhenAnimDone | bool |
| parameter | pVecOffset | CVector * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75e724, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleHoldEntity["CTaskSimpleHoldEntity"]
    GiveObjectToPedToHold_caller["GiveObjectToPedToHold"]
    GiveObjectToPedToHold_caller --> CTaskSimpleHoldEntity
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> CTaskSimpleHoldEntity
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleHoldEntity
    ScriptTaskPickUpObject_caller["ScriptTaskPickUpObject"]
    ScriptTaskPickUpObject_caller --> CTaskSimpleHoldEntity
    CTaskSimpleHoldEntity_callee["CTaskSimpleHoldEntity"]
    CTaskSimpleHoldEntity -->|"call"| CTaskSimpleHoldEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GiveObjectToPedToHold` | `CPed` | `0x69ee30` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `ControlSubTask` | `CTaskComplexPassObject` | `0x72f5e4` |
| `ScriptTaskPickUpObject` | `CRunningScript` | `0x4f8a3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e724` | `0x3273fc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f8b64` | CRunningScript::ScriptTaskPickUpObject | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ef88` | CPed::GiveObjectToPedToHold | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccd6c` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f6c4` | CTaskComplexPassObject::ControlSubTask | CTaskComplexPassObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | DATA | Yes | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
