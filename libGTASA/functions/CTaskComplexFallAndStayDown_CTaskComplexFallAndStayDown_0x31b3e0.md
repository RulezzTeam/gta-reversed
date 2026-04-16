# Function: `CTaskComplexFallAndStayDown`

> **Qualified Name:** `CTaskComplexFallAndStayDown::CTaskComplexFallAndStayDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b3e0` |
| **Signature** | `void CTaskComplexFallAndStayDown(CTaskComplexFallAndStayDown * this, AnimationId animID, AssocGroupId animGroup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFallAndStayDown` |
| **Class** | `CTaskComplexFallAndStayDown` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b3e0` .. `0x31b3ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b3e0
 * Qualified namespace: CTaskComplexFallAndStayDown
 * Class / struct (namespace): CTaskComplexFallAndStayDown
 * Signature: void CTaskComplexFallAndStayDown(CTaskComplexFallAndStayDown * this, AnimationId animID, AssocGroupId animGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexFallAndStayDown @ 0x744a54 | CTaskComplexFallAndStayDown
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CTaskComplexFallAndStayDown * | CTaskComplexFallAndStayDown
 * TYPE: AnimationId | AnimationId
 */

void __thiscall
CTaskComplexFallAndStayDown::CTaskComplexFallAndStayDown
          (CTaskComplexFallAndStayDown *this,AnimationId animID,AssocGroupId animGroup)

{
  CTaskComplexFallAndStayDown(this,animID,animGroup);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b3ec` | **CALL** | `` | `(ram, 0x744a54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31b3ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animGroup | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| animID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animGroup | AssocGroupId | 1 |
| this | CTaskComplexFallAndStayDown * | 1 |
| animID | AnimationId | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b3e0 | — |
| stmt_0 | StmtNode | call | 0x31b3ec | 0 |
| expr_1 | ExprNode | None (ram, 0x744a54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b3ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b3ec | (ram, 0x744a54, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x744a54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31b3ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b3e0\n0x31b3ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b3e0 | 0x31b3ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b3e0\n0x31b3ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b3e0 | 0x31b3ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animGroup | AssocGroupId |
| parameter | this | CTaskComplexFallAndStayDown * |
| parameter | animID | AnimationId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x744a54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFallAndStayDown["CTaskComplexFallAndStayDown"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexFallAndStayDown
    CTaskComplexFallAndStayDown_callee["CTaskComplexFallAndStayDown"]
    CTaskComplexFallAndStayDown -->|"call"| CTaskComplexFallAndStayDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexFallAndStayDown` | `0x684af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexFallAndStayDown` | `CTaskComplexFallAndStayDown` | `0x744a54` | `0x31b3ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x684b68` | CTaskComplexFallAndStayDown::CreateTask | CTaskComplexFallAndStayDown | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskComplexFallAndStayDown::CTaskComplexFallAndStayDown | CTaskComplexFallAndStayDown | DATA | Yes | Yes |

## Class Context: `CTaskComplexFallAndStayDown`

```mermaid
classDiagram
    class CTaskComplexFallAndStayDown {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        CTaskComplexFallAndStayDown()
        CreateTask()
        CreateTask()
        CTaskComplexFallAndStayDown()
        CTaskComplexFallAndStayDown()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a330`
