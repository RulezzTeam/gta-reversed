# Function: `ControlGun`

> **Qualified Name:** `CTaskSimpleUseGun::ControlGun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330830` |
| **Signature** | `bool ControlGun(CTaskSimpleUseGun * this, CPed * pPed, CEntity * pTargetEntity, int8 nCommand)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330830` .. `0x33083f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330830
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: bool ControlGun(CTaskSimpleUseGun * this, CPed * pPed, CEntity * pTargetEntity, int8 nCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ControlGun @ 0x6dfb64 | CTaskSimpleUseGun
 * TYPE: CPed * | CPed
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CTaskSimpleUseGun::ControlGun
          (CTaskSimpleUseGun *this,CPed *pPed,CEntity *pTargetEntity,int8 nCommand)

{
  bool bVar1;
  
  bVar1 = ControlGun(this,pPed,pTargetEntity,nCommand);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33083c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6dfb64, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33083c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33083c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nCommand | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| nCommand | typedef int8 char | 1 |
| pTargetEntity | CEntity * | 1 |
| this | CTaskSimpleUseGun * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330830 | — |
| stmt_0 | StmtNode | call | 0x33083c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6dfb64, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33083c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33083c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33083c | (register, 0x4000, 1) = (ram, 0x6dfb64, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) | (register, 0x4000, 1) | (ram, 0x6dfb64, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33083c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33083c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330830\n0x33083c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330830 | 0x33083c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330830\n0x33083f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330830 | 0x33083f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | nCommand | typedef int8 char |
| parameter | pTargetEntity | CEntity * |
| parameter | this | CTaskSimpleUseGun * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6dfb64, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlGun["ControlGun"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ControlGun
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ControlGun
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ControlGun
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ControlGun
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> ControlGun
    ControlGun_callee["ControlGun"]
    ControlGun -->|"call"| ControlGun_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSeekEntityAiming` | `0x763d14` |
| `ControlSubTask` | `CTaskComplexFleeShooting` | `0x7271f8` |
| `ControlSubTask` | `CTaskComplexFollowNodeRouteShooting` | `0x73df38` |
| `ControlSubTask` | `CTaskComplexGoToPointAiming` | `0x733240` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ControlGun` | `CTaskSimpleUseGun` | `0x6dfb64` | `0x33083c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x727380` | CTaskComplexFleeShooting::ControlSubTask | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7334f4` | CTaskComplexGoToPointAiming::ControlSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e0c0` | CTaskComplexFollowNodeRouteShooting::ControlSubTask | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7539b4` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753ac4` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753bc4` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763e18` | CTaskComplexSeekEntityAiming::ControlSubTask | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763e78` | CTaskComplexSeekEntityAiming::ControlSubTask | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754528` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754390` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskSimpleUseGun::ControlGun | CTaskSimpleUseGun | DATA | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
