# Function: `CTaskSimpleDie`

> **Qualified Name:** `CTaskSimpleDie::CTaskSimpleDie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322cb0` |
| **Signature** | `void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDie` |
| **Class** | `CTaskSimpleDie` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322cb0` .. `0x322cbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322cb0
 * Qualified namespace: CTaskSimpleDie
 * Class / struct (namespace): CTaskSimpleDie
 * Signature: void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleDie @ 0x6efd40 | CTaskSimpleDie
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: float | float
 * TYPE: CTaskSimpleDie * | CTaskSimpleDie
 */

void __thiscall
CTaskSimpleDie::CTaskSimpleDie
          (CTaskSimpleDie *this,AssocGroupId animGroup,AnimationId animID,float fBlendDelta,
          float fAnimSpeed)

{
  CTaskSimpleDie(this,animGroup,animID,fBlendDelta,fAnimSpeed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322cbc` | **CALL** | `` | `(ram, 0x6efd40, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x322cbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animID | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| animGroup | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fAnimSpeed | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animID | AnimationId | 1 |
| animGroup | AssocGroupId | 1 |
| fAnimSpeed | float | 1 |
| fBlendDelta | float | 1 |
| this | CTaskSimpleDie * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322cb0 | — |
| stmt_0 | StmtNode | call | 0x322cbc | 0 |
| expr_1 | ExprNode | None (ram, 0x6efd40, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322cbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322cbc | (ram, 0x6efd40, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x6efd40, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x322cbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322cb0\n0x322cbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322cb0 | 0x322cbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322cb0\n0x322cbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322cb0 | 0x322cbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animID | AnimationId |
| parameter | animGroup | AssocGroupId |
| parameter | fAnimSpeed | float |
| parameter | fBlendDelta | float |
| parameter | this | CTaskSimpleDie * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6efd40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDie["CTaskSimpleDie"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleDie
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleDie
    CTaskSimpleDie_callee["CTaskSimpleDie"]
    CTaskSimpleDie -->|"call"| CTaskSimpleDie_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |
| `CreateSubTask` | `CTaskComplexLeaveCar` | `0x702fac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleDie` | `CTaskSimpleDie` | `0x6efd40` | `0x322cbc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70303c` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7034ec` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskSimpleDie::CTaskSimpleDie | CTaskSimpleDie | DATA | Yes | Yes |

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
