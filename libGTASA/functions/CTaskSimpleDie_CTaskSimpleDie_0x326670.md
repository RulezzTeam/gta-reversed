# Function: `CTaskSimpleDie`

> **Qualified Name:** `CTaskSimpleDie::CTaskSimpleDie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326670` |
| **Signature** | `void CTaskSimpleDie(CTaskSimpleDie * this, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, float fAnimSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDie` |
| **Class** | `CTaskSimpleDie` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326670` .. `0x32667f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326670
 * Qualified namespace: CTaskSimpleDie
 * Class / struct (namespace): CTaskSimpleDie
 * Signature: void CTaskSimpleDie(CTaskSimpleDie * this, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, float fAnimSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleDie @ 0x6efdb0 | CTaskSimpleDie
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleDie * | CTaskSimpleDie
 */

void __thiscall
CTaskSimpleDie::CTaskSimpleDie
          (CTaskSimpleDie *this,char *pAnimName,char *pAnimGroupName,int32 flags,float fBlendDelta,
          float fAnimSpeed)

{
  CTaskSimpleDie(this,pAnimName,pAnimGroupName,flags,fBlendDelta,fAnimSpeed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32667c` | **CALL** | `` | `(ram, 0x6efdb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32667c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnimGroupName | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pAnimName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| fAnimSpeed | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnimGroupName | char * | 1 |
| pAnimName | char * | 1 |
| fBlendDelta | float | 1 |
| flags | typedef int32 sdword | 1 |
| fAnimSpeed | float | 1 |
| this | CTaskSimpleDie * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326670 | — |
| stmt_0 | StmtNode | call | 0x32667c | 0 |
| expr_1 | ExprNode | None (ram, 0x6efdb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32667c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32667c | (ram, 0x6efdb0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x6efdb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32667c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326670\n0x32667c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326670 | 0x32667c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326670\n0x32667f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326670 | 0x32667f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnimGroupName | char * |
| parameter | pAnimName | char * |
| parameter | fBlendDelta | float |
| parameter | flags | typedef int32 sdword |
| parameter | fAnimSpeed | float |
| parameter | this | CTaskSimpleDie * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6efdb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDie["CTaskSimpleDie"]
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> CTaskSimpleDie
    CTaskSimpleDie_callee["CTaskSimpleDie"]
    CTaskSimpleDie -->|"call"| CTaskSimpleDie_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleDie` | `CTaskSimpleDie` | `0x6efdb0` | `0x32667c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501418` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskSimpleDie::CTaskSimpleDie | CTaskSimpleDie | DATA | Yes | Yes |

## Class Context: `CTaskSimpleDie`

```mermaid
classDiagram
    class CTaskSimpleDie {
        CTaskSimple super_CTaskSimple
        AssocGroupId m_animGroup
        AnimationId m_animID
        CAnimBlendHierarchy * m_pAnimHierarchy
        int32 m_flags
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934598`
