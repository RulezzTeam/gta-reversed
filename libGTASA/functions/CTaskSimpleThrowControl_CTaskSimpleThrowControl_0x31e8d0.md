# Function: `CTaskSimpleThrowControl`

> **Qualified Name:** `CTaskSimpleThrowControl::CTaskSimpleThrowControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e8d0` |
| **Signature** | `void CTaskSimpleThrowControl(CTaskSimpleThrowControl * this, CEntity * pTargetEntity, CVector * pTargetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleThrowControl` |
| **Class** | `CTaskSimpleThrowControl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e8d0` .. `0x31e8df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e8d0
 * Qualified namespace: CTaskSimpleThrowControl
 * Class / struct (namespace): CTaskSimpleThrowControl
 * Signature: void CTaskSimpleThrowControl(CTaskSimpleThrowControl * this, CEntity * pTargetEntity, CVector * pTargetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleThrowControl @ 0x6e14e8 | CTaskSimpleThrowControl
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CTaskSimpleThrowControl * | CTaskSimpleThrowControl
 */

void __thiscall
CTaskSimpleThrowControl::CTaskSimpleThrowControl
          (CTaskSimpleThrowControl *this,CEntity *pTargetEntity,CVector *pTargetPos)

{
  CTaskSimpleThrowControl(this,pTargetEntity,pTargetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e8dc` | **CALL** | `` | `(ram, 0x6e14e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31e8dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pTargetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetEntity | CEntity * | 1 |
| pTargetPos | CVector * | 1 |
| this | CTaskSimpleThrowControl * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e8d0 | — |
| stmt_0 | StmtNode | call | 0x31e8dc | 0 |
| expr_1 | ExprNode | None (ram, 0x6e14e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e8dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e8dc | (ram, 0x6e14e8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x6e14e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31e8dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e8d0\n0x31e8dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e8d0 | 0x31e8dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e8d0\n0x31e8df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e8d0 | 0x31e8df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetEntity | CEntity * |
| parameter | pTargetPos | CVector * |
| parameter | this | CTaskSimpleThrowControl * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e14e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleThrowControl["CTaskSimpleThrowControl"]
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> CTaskSimpleThrowControl
    CTaskSimpleThrowControl_callee["CTaskSimpleThrowControl"]
    CTaskSimpleThrowControl -->|"call"| CTaskSimpleThrowControl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleThrowControl` | `CTaskSimpleThrowControl` | `0x6e14e8` | `0x31e8dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x526a84` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskSimpleThrowControl::CTaskSimpleThrowControl | CTaskSimpleThrowControl | DATA | Yes | Yes |

## Class Context: `CTaskSimpleThrowControl`

```mermaid
classDiagram
    class CTaskSimpleThrowControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartedThrowTask
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CTaskSimpleThrowControl()
        CTaskSimpleThrowControl()
        virtual ~CTaskSimpleThrowControl()
        virtual ~CTaskSimpleThrowControl()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933a00`
