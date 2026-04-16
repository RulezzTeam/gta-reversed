# Function: `CTaskSimpleRunAnim`

> **Qualified Name:** `CTaskSimpleRunAnim::CTaskSimpleRunAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321140` |
| **Signature** | `void CTaskSimpleRunAnim(CTaskSimpleRunAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, int iTaskType, char * pTaskName, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunAnim` |
| **Class** | `CTaskSimpleRunAnim` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321140` .. `0x32114f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321140
 * Qualified namespace: CTaskSimpleRunAnim
 * Class / struct (namespace): CTaskSimpleRunAnim
 * Signature: void CTaskSimpleRunAnim(CTaskSimpleRunAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, int iTaskType, char * pTaskName, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleRunAnim @ 0x6d77e0 | CTaskSimpleRunAnim
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */

void __thiscall
CTaskSimpleRunAnim::CTaskSimpleRunAnim
          (CTaskSimpleRunAnim *this,AssocGroupId animGroup,AnimationId animID,float fBlendDelta,
          int iTaskType,char *pTaskName,bool bHoldLastFrame)

{
  CTaskSimpleRunAnim(this,animGroup,animID,fBlendDelta,iTaskType,pTaskName,bHoldLastFrame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32114c` | **CALL** | `` | `(ram, 0x6d77e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32114c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTaskType | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bHoldLastFrame | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| pTaskName | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| animID | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| animGroup | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTaskType | int | 1 |
| fBlendDelta | float | 1 |
| bHoldLastFrame | bool | 1 |
| pTaskName | char * | 1 |
| this | CTaskSimpleRunAnim * | 1 |
| animID | AnimationId | 1 |
| animGroup | AssocGroupId | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321140 | — |
| stmt_0 | StmtNode | call | 0x32114c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d77e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32114c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32114c | (ram, 0x6d77e0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x4018, 4), (register, 0x4020, 8), (register, 0x4028, 1)) |  | (ram, 0x6d77e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32114c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321140\n0x32114c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321140 | 0x32114c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321140\n0x32114f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321140 | 0x32114f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTaskType | int |
| parameter | fBlendDelta | float |
| parameter | bHoldLastFrame | bool |
| parameter | pTaskName | char * |
| parameter | this | CTaskSimpleRunAnim * |
| parameter | animID | AnimationId |
| parameter | animGroup | AssocGroupId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d77e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleRunAnim["CTaskSimpleRunAnim"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleRunAnim
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleRunAnim
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleRunAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleRunAnim
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleRunAnim
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleRunAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunAnim
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CTaskSimpleRunAnim -->|"call"| CTaskSimpleRunAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexUseGoggles` | `0x6f8b8c` |
| `CreateNextSubTask` | `CTaskComplexSunbathe` | `0x6f3270` |
| `CreateFirstSubTask` | `CTaskComplexUseMobilePhone` | `0x6f87e0` |
| `ControlSubTask` | `CTaskComplexUseMobilePhone` | `0x6f88f0` |
| `CreateNextSubTask` | `CTaskComplexUseMobilePhone` | `0x6f8650` |
| `CreateFirstSubTask` | `CTaskComplexSunbathe` | `0x6f3a64` |
| `CreateSubTask` | `CTaskComplexSunbathe` | `0x6f36bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x6d77e0` | `0x32114c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f3634` | CTaskComplexSunbathe::CreateNextSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3c68` | CTaskComplexSunbathe::CreateFirstSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8724` | CTaskComplexUseMobilePhone::CreateNextSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f88d0` | CTaskComplexUseMobilePhone::CreateFirstSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8a64` | CTaskComplexUseMobilePhone::ControlSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8bf4` | CTaskComplexUseGoggles::CreateFirstSubTask | CTaskComplexUseGoggles | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f38f0` | CTaskComplexSunbathe::CreateSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskSimpleRunAnim::CTaskSimpleRunAnim | CTaskSimpleRunAnim | DATA | Yes | Yes |

## Class Context: `CTaskSimpleRunAnim`

```mermaid
classDiagram
    class CTaskSimpleRunAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        uint16 m_iTaskType
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        virtual GetTaskType()
        CTaskSimpleRunAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933578`
