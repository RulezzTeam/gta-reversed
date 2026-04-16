# Function: `CTaskSimpleRunNamedAnim`

> **Qualified Name:** `CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331540` |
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
| **Body Range** | `0x331540` .. `0x33154f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331540
 * Qualified namespace: CTaskSimpleRunNamedAnim
 * Class / struct (namespace): CTaskSimpleRunNamedAnim
 * Signature: void CTaskSimpleRunNamedAnim(CTaskSimpleRunNamedAnim * this, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, int iTime, bool bDontInterrupt, bool bRunInSequence, bool bOffsetPed, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleRunNamedAnim @ 0x6d790c | CTaskSimpleRunNamedAnim
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskSimpleRunNamedAnim * | CTaskSimpleRunNamedAnim
 * TYPE: char * | char
 * TYPE: float | float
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
| 0 | `0x33154c` | **CALL** | `` | `(ram, 0x6d790c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33154c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pAnimGroupName | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pAnimName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDontInterrupt | bool | 1 |
| iTime | int | 1 |
| bOffsetPed | bool | 1 |
| bRunInSequence | bool | 1 |
| bHoldLastFrame | bool | 1 |
| this | CTaskSimpleRunNamedAnim * | 1 |
| pAnimGroupName | char * | 1 |
| pAnimName | char * | 1 |
| fBlendDelta | float | 1 |
| flags | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331540 | — |
| stmt_0 | StmtNode | call | 0x33154c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d790c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33154c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33154c | (ram, 0x6d790c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x5000, 4), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1)) |  | (ram, 0x6d790c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33154c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bHoldLastFrame | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331540\n0x33154c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331540 | 0x33154c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331540\n0x33154f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331540 | 0x33154f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDontInterrupt | bool |
| parameter | iTime | int |
| parameter | bOffsetPed | bool |
| parameter | bRunInSequence | bool |
| parameter | bHoldLastFrame | bool |
| parameter | this | CTaskSimpleRunNamedAnim * |
| parameter | pAnimGroupName | char * |
| parameter | pAnimName | char * |
| parameter | fBlendDelta | float |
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
    CTaskSimpleSlideToCoord_caller["CTaskSimpleSlideToCoord"]
    CTaskSimpleSlideToCoord_caller --> CTaskSimpleRunNamedAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunNamedAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunNamedAnim
    CTaskSimpleRunNamedAnim_callee["CTaskSimpleRunNamedAnim"]
    CTaskSimpleRunNamedAnim -->|"call"| CTaskSimpleRunNamedAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleSlideToCoord` | `CTaskSimpleSlideToCoord` | `0x73d600` |
| `Clone` | `CTaskSimpleRunNamedAnim` | `0x6d8f84` |
| `Clone` | `CTaskSimpleSlideToCoord` | `0x740400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x6d790c` | `0x33154c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d8fd0` | CTaskSimpleRunNamedAnim::Clone | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7404ac` | CTaskSimpleSlideToCoord::Clone | CTaskSimpleSlideToCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d64c` | CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord | CTaskSimpleSlideToCoord | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim | CTaskSimpleRunNamedAnim | DATA | Yes | Yes |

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
