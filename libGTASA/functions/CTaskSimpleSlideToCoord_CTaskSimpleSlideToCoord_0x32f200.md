# Function: `CTaskSimpleSlideToCoord`

> **Qualified Name:** `CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f200` |
| **Signature** | `void CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this, CVector * vPos, float fHeading, float fSpeed, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, bool bRunInSequence, int iTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSlideToCoord` |
| **Class** | `CTaskSimpleSlideToCoord` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f200` .. `0x32f20f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f200
 * Qualified namespace: CTaskSimpleSlideToCoord
 * Class / struct (namespace): CTaskSimpleSlideToCoord
 * Signature: void CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this, CVector * vPos, float fHeading, float fSpeed, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, bool bRunInSequence, int iTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleSlideToCoord @ 0x73d600 | CTaskSimpleSlideToCoord
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CTaskSimpleSlideToCoord * | CTaskSimpleSlideToCoord
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* WARNING: Struct "CTaskSimpleSlideToCoord": ignoring overlapping field "m_vPos" */

void __thiscall
CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord
          (CTaskSimpleSlideToCoord *this,CVector *vPos,float fHeading,float fSpeed,char *pAnimName,
          char *pAnimGroupName,int32 flags,float fBlendDelta,bool bRunInSequence,int iTime)

{
  CTaskSimpleSlideToCoord
            (this,vPos,fHeading,fSpeed,pAnimName,pAnimGroupName,flags,fBlendDelta,bRunInSequence,
             iTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f20c` | **CALL** | `` | `(ram, 0x73d600, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f20c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| pAnimGroupName | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| bRunInSequence | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| fBlendDelta | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| iTime | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fHeading | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pAnimName | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fSpeed | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef int32 sdword | 1 |
| pAnimGroupName | char * | 1 |
| bRunInSequence | bool | 1 |
| fBlendDelta | float | 1 |
| iTime | int | 1 |
| this | CTaskSimpleSlideToCoord * | 1 |
| fHeading | float | 1 |
| vPos | CVector * | 1 |
| pAnimName | char * | 1 |
| fSpeed | float | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f200 | — |
| stmt_0 | StmtNode | call | 0x32f20c | 0 |
| expr_1 | ExprNode | None (ram, 0x73d600, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f20c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f20c | (ram, 0x73d600, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x5040, 4), (register, 0x4028, 1), (register, 0x4030, 4)) |  | (ram, 0x73d600, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f20c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f200\n0x32f20c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f200 | 0x32f20c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f200\n0x32f20f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f200 | 0x32f20f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef int32 sdword |
| parameter | pAnimGroupName | char * |
| parameter | bRunInSequence | bool |
| parameter | fBlendDelta | float |
| parameter | iTime | int |
| parameter | this | CTaskSimpleSlideToCoord * |
| parameter | fHeading | float |
| parameter | vPos | CVector * |
| parameter | pAnimName | char * |
| parameter | fSpeed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73d600, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleSlideToCoord["CTaskSimpleSlideToCoord"]
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> CTaskSimpleSlideToCoord
    CTaskSimpleSlideToCoord_callee["CTaskSimpleSlideToCoord"]
    CTaskSimpleSlideToCoord -->|"call"| CTaskSimpleSlideToCoord_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleSlideToCoord` | `CTaskSimpleSlideToCoord` | `0x73d600` | `0x32f20c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501c58` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord | CTaskSimpleSlideToCoord | DATA | Yes | Yes |

## Class Context: `CTaskSimpleSlideToCoord`

```mermaid
classDiagram
    class CTaskSimpleSlideToCoord {
        CTaskSimpleRunNamedAnim super_CTaskSimpleRunNamedAnim
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        virtual ~CTaskSimpleSlideToCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939788`
