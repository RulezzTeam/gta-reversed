# Function: `CTaskComplexSeekEntityAiming`

> **Qualified Name:** `CTaskComplexSeekEntityAiming::CTaskComplexSeekEntityAiming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325e80` |
| **Signature** | `void CTaskComplexSeekEntityAiming(CTaskComplexSeekEntityAiming * this, CEntity * pEntity, float fSeekRadius, float fAimRadius)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSeekEntityAiming` |
| **Class** | `CTaskComplexSeekEntityAiming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325e80` .. `0x325e8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325e80
 * Qualified namespace: CTaskComplexSeekEntityAiming
 * Class / struct (namespace): CTaskComplexSeekEntityAiming
 * Signature: void CTaskComplexSeekEntityAiming(CTaskComplexSeekEntityAiming * this, CEntity * pEntity, float fSeekRadius, float fAimRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexSeekEntityAiming @ 0x763a48 | CTaskComplexSeekEntityAiming
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexSeekEntityAiming * | CTaskComplexSeekEntityAiming
 */

void __thiscall
CTaskComplexSeekEntityAiming::CTaskComplexSeekEntityAiming
          (CTaskComplexSeekEntityAiming *this,CEntity *pEntity,float fSeekRadius,float fAimRadius)

{
  CTaskComplexSeekEntityAiming(this,pEntity,fSeekRadius,fAimRadius);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325e8c` | **CALL** | `` | `(ram, 0x763a48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x325e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fAimRadius | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fSeekRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fAimRadius | float | 1 |
| fSeekRadius | float | 1 |
| pEntity | CEntity * | 1 |
| this | CTaskComplexSeekEntityAiming * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325e80 | — |
| stmt_0 | StmtNode | call | 0x325e8c | 0 |
| expr_1 | ExprNode | None (ram, 0x763a48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x325e8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325e8c | (ram, 0x763a48, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x763a48, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x325e8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e80\n0x325e8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325e80 | 0x325e8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e80\n0x325e8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325e80 | 0x325e8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fAimRadius | float |
| parameter | fSeekRadius | float |
| parameter | pEntity | CEntity * |
| parameter | this | CTaskComplexSeekEntityAiming * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x763a48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSeekEntityAiming["CTaskComplexSeekEntityAiming"]
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskComplexSeekEntityAiming
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexSeekEntityAiming
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> CTaskComplexSeekEntityAiming
    CTaskComplexSeekEntityAiming_callee["CTaskComplexSeekEntityAiming"]
    CTaskComplexSeekEntityAiming -->|"call"| CTaskComplexSeekEntityAiming_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `CreateTask` | `CTaskComplexSeekEntityAiming` | `0x68a760` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexSeekEntityAiming` | `CTaskComplexSeekEntityAiming` | `0x763a48` | `0x325e8c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68a8ec` | CTaskComplexSeekEntityAiming::CreateTask | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557b4c` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd9fc` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexSeekEntityAiming::CTaskComplexSeekEntityAiming | CTaskComplexSeekEntityAiming | DATA | Yes | Yes |

## Class Context: `CTaskComplexSeekEntityAiming`

```mermaid
classDiagram
    class CTaskComplexSeekEntityAiming {
        CTaskComplex super_CTaskComplex
        CEntity * m_pTargetEntity
        float m_fSeekRadius
        float m_fAimRadius
        CTaskComplexSeekEntityAiming()
        CreateTask()
        CreateTask()
        CTaskComplexSeekEntityAiming()
        virtual ~CTaskComplexSeekEntityAiming()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b4d8`
