# Function: `CTaskComplexGoToPointShooting`

> **Qualified Name:** `CTaskComplexGoToPointShooting::CTaskComplexGoToPointShooting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f830` |
| **Signature** | `void CTaskComplexGoToPointShooting(CTaskComplexGoToPointShooting * this, int iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector vecAimPos, float fTargetRadius, float fSlowDownDistance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointShooting` |
| **Class** | `CTaskComplexGoToPointShooting` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f830` .. `0x32f83f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f830
 * Qualified namespace: CTaskComplexGoToPointShooting
 * Class / struct (namespace): CTaskComplexGoToPointShooting
 * Signature: void CTaskComplexGoToPointShooting(CTaskComplexGoToPointShooting * this, int iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector vecAimPos, float fTargetRadius, float fSlowDownDistance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGoToPointShooting @ 0x733510 | CTaskComplexGoToPointShooting
 * TYPE: float | float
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
 * TYPE: CTaskComplexGoToPointShooting * | CTaskComplexGoToPointShooting
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 */

void __thiscall
CTaskComplexGoToPointShooting::CTaskComplexGoToPointShooting
          (CTaskComplexGoToPointShooting *this,int iMoveState,CVector *vecMovePos,
          CEntity *pAimEntity,CVector vecAimPos,float fTargetRadius,float fSlowDownDistance)

{
  CTaskComplexGoToPointShooting
            (this,iMoveState,vecMovePos,pAimEntity,vecAimPos,fTargetRadius,fSlowDownDistance);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f83c` | **CALL** | `` | `(ram, 0x733510, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32f83c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fTargetRadius | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| vecAimPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| fSlowDownDistance | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pAimEntity | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| vecMovePos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fTargetRadius | float | 1 |
| vecAimPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fSlowDownDistance | float | 1 |
| this | CTaskComplexGoToPointShooting * | 1 |
| iMoveState | int | 1 |
| pAimEntity | CEntity * | 1 |
| vecMovePos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f830 | — |
| stmt_0 | StmtNode | call | 0x32f83c | 0 |
| expr_1 | ExprNode | None (ram, 0x733510, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f83c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f83c | (ram, 0x733510, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x5080, 4)) |  | (ram, 0x733510, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32f83c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f830\n0x32f83c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f830 | 0x32f83c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f830\n0x32f83f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f830 | 0x32f83f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fTargetRadius | float |
| parameter | vecAimPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fSlowDownDistance | float |
| parameter | this | CTaskComplexGoToPointShooting * |
| parameter | iMoveState | int |
| parameter | pAimEntity | CEntity * |
| parameter | vecMovePos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x733510, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToPointShooting["CTaskComplexGoToPointShooting"]
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> CTaskComplexGoToPointShooting
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexGoToPointShooting
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointShooting
    CTaskComplexGoToPointShooting_callee["CTaskComplexGoToPointShooting"]
    CTaskComplexGoToPointShooting -->|"call"| CTaskComplexGoToPointShooting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `CreateTask` | `CTaskComplexGoToPointShooting` | `0x68867c` |
| `CreateSubTask` | `CTaskComplexFleeAnyMeans` | `0x7275c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGoToPointShooting` | `CTaskComplexGoToPointShooting` | `0x733510` | `0x32f83c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68888c` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727720` | CTaskComplexFleeAnyMeans::CreateSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522fc0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskComplexGoToPointShooting::CTaskComplexGoToPointShooting | CTaskComplexGoToPointShooting | DATA | Yes | Yes |

## Class Context: `CTaskComplexGoToPointShooting`

```mermaid
classDiagram
    class CTaskComplexGoToPointShooting {
        CTaskComplexGoToPointAiming super_CTaskComplexGoToPointAiming
        CreateTask()
        CTaskComplexGoToPointShooting()
        CreateTask()
        CTaskComplexGoToPointShooting()
        virtual ~CTaskComplexGoToPointShooting()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939b98`
