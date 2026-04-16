# Function: `CTaskComplexWaitForBackup`

> **Qualified Name:** `CTaskComplexWaitForBackup::CTaskComplexWaitForBackup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d750` |
| **Signature** | `void CTaskComplexWaitForBackup(CTaskComplexWaitForBackup * this, CPed * pAggressorPed, CPed * pBackupPed, float fWaitDistance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWaitForBackup` |
| **Class** | `CTaskComplexWaitForBackup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d750` .. `0x31d75f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d750
 * Qualified namespace: CTaskComplexWaitForBackup
 * Class / struct (namespace): CTaskComplexWaitForBackup
 * Signature: void CTaskComplexWaitForBackup(CTaskComplexWaitForBackup * this, CPed * pAggressorPed, CPed * pBackupPed, float fWaitDistance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexWaitForBackup @ 0x765f64 | CTaskComplexWaitForBackup
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskComplexWaitForBackup * | CTaskComplexWaitForBackup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexWaitForBackup::CTaskComplexWaitForBackup
          (CTaskComplexWaitForBackup *this,CPed *pAggressorPed,CPed *pBackupPed,float fWaitDistance)

{
  CTaskComplexWaitForBackup(this,pAggressorPed,pBackupPed,fWaitDistance);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d75c` | **CALL** | `` | `(ram, 0x765f64, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31d75c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBackupPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pAggressorPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fWaitDistance | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBackupPed | CPed * | 1 |
| pAggressorPed | CPed * | 1 |
| fWaitDistance | float | 1 |
| this | CTaskComplexWaitForBackup * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d750 | — |
| stmt_0 | StmtNode | call | 0x31d75c | 0 |
| expr_1 | ExprNode | None (ram, 0x765f64, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d75c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d75c | (ram, 0x765f64, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4)) |  | (ram, 0x765f64, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31d75c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d750\n0x31d75c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d750 | 0x31d75c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d750\n0x31d75f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d750 | 0x31d75f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBackupPed | CPed * |
| parameter | pAggressorPed | CPed * |
| parameter | fWaitDistance | float |
| parameter | this | CTaskComplexWaitForBackup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x765f64, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWaitForBackup["CTaskComplexWaitForBackup"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexWaitForBackup
    CTaskComplexWaitForBackup_callee["CTaskComplexWaitForBackup"]
    CTaskComplexWaitForBackup -->|"call"| CTaskComplexWaitForBackup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexWaitForBackup` | `0x686d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexWaitForBackup` | `CTaskComplexWaitForBackup` | `0x765f64` | `0x31d75c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686e24` | CTaskComplexWaitForBackup::CreateTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskComplexWaitForBackup::CTaskComplexWaitForBackup | CTaskComplexWaitForBackup | DATA | Yes | Yes |

## Class Context: `CTaskComplexWaitForBackup`

```mermaid
classDiagram
    class CTaskComplexWaitForBackup {
        CTaskComplex super_CTaskComplex
        float m_fWaitDistance
        CPed * m_pAggressorPed
        CPed * m_pBackupPed
        CTaskTimer m_timer
        CTaskComplexWaitForBackup()
        CreateTask()
        CreateTask()
        CTaskComplexWaitForBackup()
        virtual ~CTaskComplexWaitForBackup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b7c8`
