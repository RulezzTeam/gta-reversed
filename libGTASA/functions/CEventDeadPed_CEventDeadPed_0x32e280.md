# Function: `CEventDeadPed`

> **Qualified Name:** `CEventDeadPed::CEventDeadPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e280` |
| **Signature** | `void CEventDeadPed(CEventDeadPed * this, CPed * pDeadPed, bool bHasDrowned, int iTimeOfDeath)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDeadPed` |
| **Class** | `CEventDeadPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e280` .. `0x32e28f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e280
 * Qualified namespace: CEventDeadPed
 * Class / struct (namespace): CEventDeadPed
 * Signature: void CEventDeadPed(CEventDeadPed * this, CPed * pDeadPed, bool bHasDrowned, int iTimeOfDeath)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventDeadPed @ 0x5463e0 | CEventDeadPed
 * TYPE: CPed * | CPed
 * TYPE: CEventDeadPed * | CEventDeadPed
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventDeadPed::CEventDeadPed(CEventDeadPed *this,CPed *pDeadPed,bool bHasDrowned,int iTimeOfDeath)

{
  CEventDeadPed(this,pDeadPed,bHasDrowned,iTimeOfDeath);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e28c` | **CALL** | `` | `(ram, 0x5463e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32e28c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDeadPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iTimeOfDeath | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| bHasDrowned | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDeadPed | CPed * | 1 |
| this | CEventDeadPed * | 1 |
| iTimeOfDeath | int | 1 |
| bHasDrowned | bool | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e280 | — |
| stmt_0 | StmtNode | call | 0x32e28c | 0 |
| expr_1 | ExprNode | None (ram, 0x5463e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32e28c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e28c | (ram, 0x5463e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 4)) |  | (ram, 0x5463e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32e28c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e280\n0x32e28c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e280 | 0x32e28c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e280\n0x32e28f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e280 | 0x32e28f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDeadPed | CPed * |
| parameter | this | CEventDeadPed * |
| parameter | iTimeOfDeath | int |
| parameter | bHasDrowned | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5463e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventDeadPed["CEventDeadPed"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CEventDeadPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventDeadPed
    CEventDeadPed_callee["CEventDeadPed"]
    CEventDeadPed -->|"call"| CEventDeadPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexWaitForPed` | `0x751ab4` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventDeadPed` | `CEventDeadPed` | `0x5463e0` | `0x32e28c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f10e4` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751b20` | CTaskComplexWaitForPed::ControlSubTask | CTaskComplexWaitForPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventDeadPed::CEventDeadPed | CEventDeadPed | DATA | Yes | Yes |

## Class Context: `CEventDeadPed`

```mermaid
classDiagram
    class CEventDeadPed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pDeadPed
        bool m_bHasDrowned
        int m_iTimeOfDeath
        ~CEventDeadPed()
        CEventDeadPed()
        CEventDeadPed()
        virtual ~CEventDeadPed()
        virtual ~CEventDeadPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d1a8`
