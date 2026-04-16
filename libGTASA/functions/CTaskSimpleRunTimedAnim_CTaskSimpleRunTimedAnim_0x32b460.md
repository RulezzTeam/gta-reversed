# Function: `CTaskSimpleRunTimedAnim`

> **Qualified Name:** `CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b460` |
| **Signature** | `void CTaskSimpleRunTimedAnim(CTaskSimpleRunTimedAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fBlendOutDelta, int iDuration, int iTaskType, char * pTaskName, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunTimedAnim` |
| **Class** | `CTaskSimpleRunTimedAnim` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b460` .. `0x32b46f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b460
 * Qualified namespace: CTaskSimpleRunTimedAnim
 * Class / struct (namespace): CTaskSimpleRunTimedAnim
 * Signature: void CTaskSimpleRunTimedAnim(CTaskSimpleRunTimedAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fBlendOutDelta, int iDuration, int iTaskType, char * pTaskName, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x6d7ec8 | CTaskSimpleRunTimedAnim
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: float | float
 */

/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */

void __thiscall
CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
          (CTaskSimpleRunTimedAnim *this,AssocGroupId animGroup,AnimationId animID,float fBlendDelta
          ,float fBlendOutDelta,int iDuration,int iTaskType,char *pTaskName,bool bHoldLastFrame)

{
  CTaskSimpleRunTimedAnim
            (this,animGroup,animID,fBlendDelta,fBlendOutDelta,iDuration,iTaskType,pTaskName,
             bHoldLastFrame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b46c` | **CALL** | `` | `(ram, 0x6d7ec8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32b46c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTaskType | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| iDuration | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| bHoldLastFrame | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| pTaskName | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| animID | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| animGroup | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fBlendOutDelta | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTaskType | int | 1 |
| iDuration | int | 1 |
| bHoldLastFrame | bool | 1 |
| pTaskName | char * | 1 |
| this | CTaskSimpleRunTimedAnim * | 1 |
| animID | AnimationId | 1 |
| animGroup | AssocGroupId | 1 |
| fBlendOutDelta | float | 1 |
| fBlendDelta | float | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b460 | — |
| stmt_0 | StmtNode | call | 0x32b46c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d7ec8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b46c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b46c | (ram, 0x6d7ec8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 8), (register, 0x4030, 1)) |  | (ram, 0x6d7ec8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32b46c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b460\n0x32b46c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b460 | 0x32b46c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b460\n0x32b46f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b460 | 0x32b46f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTaskType | int |
| parameter | iDuration | int |
| parameter | bHoldLastFrame | bool |
| parameter | pTaskName | char * |
| parameter | this | CTaskSimpleRunTimedAnim * |
| parameter | animID | AnimationId |
| parameter | animGroup | AssocGroupId |
| parameter | fBlendOutDelta | float |
| parameter | fBlendDelta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d7ec8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleRunTimedAnim["CTaskSimpleRunTimedAnim"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunTimedAnim
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    CTaskSimpleRunTimedAnim -->|"call"| CTaskSimpleRunTimedAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexSunbathe` | `0x6f36bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x6d7ec8` | `0x32b46c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f3a00` | CTaskComplexSunbathe::CreateSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim | CTaskSimpleRunTimedAnim | DATA | Yes | Yes |

## Class Context: `CTaskSimpleRunTimedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunTimedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        float m_fBlendOutDelta
        CTaskSimpleRunTimedAnim()
        CTaskSimpleRunTimedAnim()
        CTaskSimpleRunTimedAnim()
        virtual GetTaskType()
        CTaskSimpleRunTimedAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933648`
