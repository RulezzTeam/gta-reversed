# Function: `DoGangAttackSpeech`

> **Qualified Name:** `CTaskComplexGangLeader::DoGangAttackSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327120` |
| **Signature** | `void DoGangAttackSpeech(CPed * pPed1, CPed * pPed2)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327120` .. `0x32712f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327120
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: void DoGangAttackSpeech(CPed * pPed1, CPed * pPed2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoGangAttackSpeech @ 0x729a00 | CTaskComplexGangLeader
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CTaskComplexGangLeader::DoGangAttackSpeech(CPed *pPed1,CPed *pPed2)

{
  DoGangAttackSpeech(pPed1,pPed2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32712c` | **CALL** | `` | `(ram, 0x729a00, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32712c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pPed1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed2 | CPed * | 1 |
| pPed1 | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327120 | — |
| stmt_0 | StmtNode | call | 0x32712c | 0 |
| expr_1 | ExprNode | None (ram, 0x729a00, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32712c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32712c | (ram, 0x729a00, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x729a00, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32712c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327120\n0x32712c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327120 | 0x32712c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327120\n0x32712f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327120 | 0x32712f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed2 | CPed * |
| parameter | pPed1 | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x729a00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoGangAttackSpeech["DoGangAttackSpeech"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> DoGangAttackSpeech
    DoGangAttackSpeech_callee["DoGangAttackSpeech"]
    DoGangAttackSpeech -->|"call"| DoGangAttackSpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoGangAttackSpeech` | `CTaskComplexGangLeader` | `0x729a00` | `0x32712c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e44c0` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskComplexGangLeader::DoGangAttackSpeech | CTaskComplexGangLeader | DATA | Yes | Yes |

## Class Context: `CTaskComplexGangLeader`

```mermaid
classDiagram
    class CTaskComplexGangLeader {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CTaskTimer m_wanderTimer
        CTaskTimer m_scanTimer
        CTaskTimer m_exhaleTimer
        CTaskComplexGangLeader()
        DoGangAttackSpeech()
        ShouldLoadGangAnims()
        CTaskComplexGangLeader()
        virtual ~CTaskComplexGangLeader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938770`
