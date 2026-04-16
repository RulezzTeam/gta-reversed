# Function: `CTaskSimpleRunNamedAnim`

> **Qualified Name:** `CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325440` |
| **Signature** | `void CTaskSimpleRunNamedAnim(CTaskSimpleRunNamedAnim * this, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, int iTime, bool bDontInterrupt, bool bRunInSequence, bool bOffsetPed, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunNamedAnim` |
| **Class** | `CTaskSimpleRunNamedAnim` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325440` .. `0x32544f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325440
 * Qualified namespace: CTaskSimpleRunNamedAnim
 * Class / struct (namespace): CTaskSimpleRunNamedAnim
 * Signature: void CTaskSimpleRunNamedAnim(CTaskSimpleRunNamedAnim * this, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, int iTime, bool bDontInterrupt, bool bRunInSequence, bool bOffsetPed, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleRunNamedAnim @ 0x6d790c | CTaskSimpleRunNamedAnim
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: CTaskSimpleRunNamedAnim * | CTaskSimpleRunNamedAnim
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */

void __thiscall
CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim
          (CTaskSimpleRunNamedAnim *this,char *pAnimName,char *pAnimGroupName,int32 flags,
          float fBlendDelta,int iTime,bool bDontInterrupt,bool bRunInSequence,bool bOffsetPed,
          bool bHoldLastFrame)

{
  CTaskSimpleRunNamedAnim
            (this,pAnimName,pAnimGroupName,flags,fBlendDelta,iTime,bDontInterrupt,bRunInSequence,
             bOffsetPed,bHoldLastFrame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32544c` | **CALL** | `` | `(ram, 0x6d790c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32544c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDontInterrupt | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| iTime | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| bOffsetPed | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bRunInSequence | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bHoldLastFrame | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| pAnimGroupName | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pAnimName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDontInterrupt | bool | 1 |
| iTime | int | 1 |
| bOffsetPed | bool | 1 |
| bRunInSequence | bool | 1 |
| bHoldLastFrame | bool | 1 |
| pAnimGroupName | char * | 1 |
| pAnimName | char * | 1 |
| fBlendDelta | float | 1 |
| this | CTaskSimpleRunNamedAnim * | 1 |
| flags | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325440 | — |
| stmt_0 | StmtNode | call | 0x32544c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d790c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32544c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32544c | (ram, 0x6d790c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x5000, 4), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1)) |  | (ram, 0x6d790c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32544c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bHoldLastFrame | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325440\n0x32544c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325440 | 0x32544c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325440\n0x32544f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325440 | 0x32544f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDontInterrupt | bool |
| parameter | iTime | int |
| parameter | bOffsetPed | bool |
| parameter | bRunInSequence | bool |
| parameter | bHoldLastFrame | bool |
| parameter | pAnimGroupName | char * |
| parameter | pAnimName | char * |
| parameter | fBlendDelta | float |
| parameter | this | CTaskSimpleRunNamedAnim * |
| parameter | flags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d790c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleRunNamedAnim["CTaskSimpleRunNamedAnim"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunNamedAnim
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleRunNamedAnim
    PlayAnimScriptCommand_caller["PlayAnimScriptCommand"]
    PlayAnimScriptCommand_caller --> CTaskSimpleRunNamedAnim
    CTaskSimpleRunNamedAnim_callee["CTaskSimpleRunNamedAnim"]
    CTaskSimpleRunNamedAnim -->|"call"| CTaskSimpleRunNamedAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexFollowPatrolRoute` | `0x73c418` |
| `CreateTask` | `CTaskSimpleRunNamedAnim` | `0x685c98` |
| `PlayAnimScriptCommand` | `CRunningScript` | `0x4ff208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x6d790c` | `0x32544c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ff3d8` | CRunningScript::PlayAnimScriptCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685dcc` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c5c8` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim | CTaskSimpleRunNamedAnim | DATA | Yes | Yes |

## Class Context: `CTaskSimpleRunNamedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunNamedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        char[24] m_animName
        char[16] m_animGroupName
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleRunNamedAnim()
        ProcessPed()
        CTaskSimpleRunNamedAnim()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9335e0`
