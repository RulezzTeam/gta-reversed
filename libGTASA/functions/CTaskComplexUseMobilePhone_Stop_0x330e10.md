# Function: `Stop`

> **Qualified Name:** `CTaskComplexUseMobilePhone::Stop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330e10` |
| **Signature** | `void Stop(CTaskComplexUseMobilePhone * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseMobilePhone` |
| **Class** | `CTaskComplexUseMobilePhone` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330e10` .. `0x330e1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330e10
 * Qualified namespace: CTaskComplexUseMobilePhone
 * Class / struct (namespace): CTaskComplexUseMobilePhone
 * Signature: void Stop(CTaskComplexUseMobilePhone * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Stop @ 0x6f8628 | CTaskComplexUseMobilePhone
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexUseMobilePhone * | CTaskComplexUseMobilePhone
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskComplexUseMobilePhone::Stop(CTaskComplexUseMobilePhone *this,CPed *pPed)

{
  Stop(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330e1c` | **CALL** | `` | `(ram, 0x6f8628, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x330e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexUseMobilePhone * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330e10 | — |
| stmt_0 | StmtNode | call | 0x330e1c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f8628, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330e1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330e1c | (ram, 0x6f8628, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6f8628, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x330e1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e10\n0x330e1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330e10 | 0x330e1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e10\n0x330e1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330e10 | 0x330e1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexUseMobilePhone * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f8628, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Stop["Stop"]
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> Stop
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> Stop
    Stop_callee["Stop"]
    Stop -->|"call"| Stop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Stop` | `CTaskComplexUseMobilePhone` | `0x6f8628` | `0x330e1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0200` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc2a0` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskComplexUseMobilePhone::Stop | CTaskComplexUseMobilePhone | DATA | Yes | Yes |

## Class Context: `CTaskComplexUseMobilePhone`

```mermaid
classDiagram
    class CTaskComplexUseMobilePhone {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        CTaskTimer m_timer
        bool m_bIsAborting
        bool m_bQuit
        CTaskComplexUseMobilePhone()
        Stop()
        CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9357b8`
