# Function: `CTaskComplexGoToPointAiming`

> **Qualified Name:** `CTaskComplexGoToPointAiming::CTaskComplexGoToPointAiming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331860` |
| **Signature** | `void CTaskComplexGoToPointAiming(CTaskComplexGoToPointAiming * this, int iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector vecAimPos, float fTargetRadius, float fSlowDownDistance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAiming` |
| **Class** | `CTaskComplexGoToPointAiming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331860` .. `0x33186f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331860
 * Qualified namespace: CTaskComplexGoToPointAiming
 * Class / struct (namespace): CTaskComplexGoToPointAiming
 * Signature: void CTaskComplexGoToPointAiming(CTaskComplexGoToPointAiming * this, int iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector vecAimPos, float fTargetRadius, float fSlowDownDistance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGoToPointAiming @ 0x732e5c | CTaskComplexGoToPointAiming
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CTaskComplexGoToPointAiming * | CTaskComplexGoToPointAiming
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

void __thiscall
CTaskComplexGoToPointAiming::CTaskComplexGoToPointAiming
          (CTaskComplexGoToPointAiming *this,int iMoveState,CVector *vecMovePos,CEntity *pAimEntity,
          CVector vecAimPos,float fTargetRadius,float fSlowDownDistance)

{
  CTaskComplexGoToPointAiming
            (this,iMoveState,vecMovePos,pAimEntity,vecAimPos,fTargetRadius,fSlowDownDistance);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33186c` | **CALL** | `` | `(ram, 0x732e5c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x33186c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pAimEntity | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| vecMovePos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fTargetRadius | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecAimPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| fSlowDownDistance | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMoveState | int | 1 |
| pAimEntity | CEntity * | 1 |
| vecMovePos | CVector * | 1 |
| fTargetRadius | float | 1 |
| this | CTaskComplexGoToPointAiming * | 1 |
| vecAimPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fSlowDownDistance | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331860 | — |
| stmt_0 | StmtNode | call | 0x33186c | 0 |
| expr_1 | ExprNode | None (ram, 0x732e5c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33186c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33186c | (ram, 0x732e5c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x5080, 4)) |  | (ram, 0x732e5c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x33186c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331860\n0x33186c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331860 | 0x33186c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331860\n0x33186f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331860 | 0x33186f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMoveState | int |
| parameter | pAimEntity | CEntity * |
| parameter | vecMovePos | CVector * |
| parameter | fTargetRadius | float |
| parameter | this | CTaskComplexGoToPointAiming * |
| parameter | vecAimPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fSlowDownDistance | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732e5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToPointAiming["CTaskComplexGoToPointAiming"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> CTaskComplexGoToPointAiming
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexGoToPointAiming
    CTaskComplexGoToPointAiming_callee["CTaskComplexGoToPointAiming"]
    CTaskComplexGoToPointAiming -->|"call"| CTaskComplexGoToPointAiming_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `CreateTask` | `CTaskComplexGoToPointAiming` | `0x68a148` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGoToPointAiming` | `CTaskComplexGoToPointAiming` | `0x732e5c` | `0x33186c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68a31c` | CTaskComplexGoToPointAiming::CreateTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a140` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskComplexGoToPointAiming::CTaskComplexGoToPointAiming | CTaskComplexGoToPointAiming | DATA | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAiming`

```mermaid
classDiagram
    class CTaskComplexGoToPointAiming {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CEntity * m_pAimEntity
        CVector m_vecAimPos
        CVector m_vecMovePos
        CreateTask()
        CTaskComplexGoToPointAiming()
        CreateTask()
        CTaskComplexGoToPointAiming()
        virtual ~CTaskComplexGoToPointAiming()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939130`
