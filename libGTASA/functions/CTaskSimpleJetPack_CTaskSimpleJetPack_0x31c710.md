# Function: `CTaskSimpleJetPack`

> **Qualified Name:** `CTaskSimpleJetPack::CTaskSimpleJetPack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c710` |
| **Signature** | `void CTaskSimpleJetPack(CTaskSimpleJetPack * this, CVector * pVecTargetPos, float fCruiseHeight, int32 nHoverTime, CEntity * pTargetEnt)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c710` .. `0x31c71f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c710
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: void CTaskSimpleJetPack(CTaskSimpleJetPack * this, CVector * pVecTargetPos, float fCruiseHeight, int32 nHoverTime, CEntity * pTargetEnt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleJetPack @ 0x74a9e8 | CTaskSimpleJetPack
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall
CTaskSimpleJetPack::CTaskSimpleJetPack
          (CTaskSimpleJetPack *this,CVector *pVecTargetPos,float fCruiseHeight,int32 nHoverTime,
          CEntity *pTargetEnt)

{
  CTaskSimpleJetPack(this,pVecTargetPos,fCruiseHeight,nHoverTime,pTargetEnt);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c71c` | **CALL** | `` | `(ram, 0x74a9e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c71c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fCruiseHeight | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pVecTargetPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTargetEnt | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| nHoverTime | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fCruiseHeight | float | 1 |
| pVecTargetPos | CVector * | 1 |
| this | CTaskSimpleJetPack * | 1 |
| pTargetEnt | CEntity * | 1 |
| nHoverTime | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c710 | — |
| stmt_0 | StmtNode | call | 0x31c71c | 0 |
| expr_1 | ExprNode | None (ram, 0x74a9e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c71c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c71c | (ram, 0x74a9e8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x74a9e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c71c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c710\n0x31c71c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c710 | 0x31c71c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c710\n0x31c71f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c710 | 0x31c71f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fCruiseHeight | float |
| parameter | pVecTargetPos | CVector * |
| parameter | this | CTaskSimpleJetPack * |
| parameter | pTargetEnt | CEntity * |
| parameter | nHoverTime | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74a9e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleJetPack["CTaskSimpleJetPack"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> CTaskSimpleJetPack
    GivePlayerGoodiesWithPickUpMI_caller["GivePlayerGoodiesWithPickUpMI"]
    GivePlayerGoodiesWithPickUpMI_caller --> CTaskSimpleJetPack
    JetpackCheat_caller["JetpackCheat"]
    JetpackCheat_caller --> CTaskSimpleJetPack
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleJetPack
    CTaskSimpleJetPack_callee["CTaskSimpleJetPack"]
    CTaskSimpleJetPack -->|"call"| CTaskSimpleJetPack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `GivePlayerGoodiesWithPickUpMI` | `CPickups` | `0x4e7098` |
| `JetpackCheat` | `CCheat` | `0x4c2a40` |
| `CreateTask` | `CTaskSimpleJetPack` | `0x68b2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x74a9e8` | `0x31c71c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68b48c` | CTaskSimpleJetPack::CreateTask | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a80` | CCheat::JetpackCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e72b0` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fce48` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimpleJetPack::CTaskSimpleJetPack | CTaskSimpleJetPack | DATA | Yes | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
