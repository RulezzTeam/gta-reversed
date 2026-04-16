# Function: `CTaskComplexTurnToFaceEntityOrCoord`

> **Qualified Name:** `CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331190` |
| **Signature** | `void CTaskComplexTurnToFaceEntityOrCoord(CTaskComplexTurnToFaceEntityOrCoord * this, CVector * vTarget, float fHeadingChangeRateFrac, float fHeadingTolerance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Class** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331190` .. `0x33119f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331190
 * Qualified namespace: CTaskComplexTurnToFaceEntityOrCoord
 * Class / struct (namespace): CTaskComplexTurnToFaceEntityOrCoord
 * Signature: void CTaskComplexTurnToFaceEntityOrCoord(CTaskComplexTurnToFaceEntityOrCoord * this, CVector * vTarget, float fHeadingChangeRateFrac, float fHeadingTolerance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x73bbd0 | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

void __thiscall
CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
          (CTaskComplexTurnToFaceEntityOrCoord *this,CVector *vTarget,float fHeadingChangeRateFrac,
          float fHeadingTolerance)

{
  CTaskComplexTurnToFaceEntityOrCoord(this,vTarget,fHeadingChangeRateFrac,fHeadingTolerance);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33119c` | **CALL** | `` | `(ram, 0x73bbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33119c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fHeadingChangeRateFrac | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vTarget | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fHeadingTolerance | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexTurnToFaceEntityOrCoord * | 1 |
| fHeadingChangeRateFrac | float | 1 |
| vTarget | CVector * | 1 |
| fHeadingTolerance | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331190 | — |
| stmt_0 | StmtNode | call | 0x33119c | 0 |
| expr_1 | ExprNode | None (ram, 0x73bbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33119c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33119c | (ram, 0x73bbd0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x73bbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33119c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331190\n0x33119c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331190 | 0x33119c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331190\n0x33119f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331190 | 0x33119f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexTurnToFaceEntityOrCoord * |
| parameter | fHeadingChangeRateFrac | float |
| parameter | vTarget | CVector * |
| parameter | fHeadingTolerance | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73bbd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexTurnToFaceEntityOrCoord["CTaskComplexTurnToFaceEntityOrCoord"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexTurnToFaceEntityOrCoord
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CTaskComplexTurnToFaceEntityOrCoord -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `CreateTask` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x689fbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x73bbd0` | `0x33119c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68a12c` | CTaskComplexTurnToFaceEntityOrCoord::CreateTask | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528e80` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord | CTaskComplexTurnToFaceEntityOrCoord | DATA | Yes | Yes |

## Class Context: `CTaskComplexTurnToFaceEntityOrCoord`

```mermaid
classDiagram
    class CTaskComplexTurnToFaceEntityOrCoord {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        bool m_bFacingEntity
        CVector m_vTarget
        float m_fHeadingChangeRateFrac
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939620`
