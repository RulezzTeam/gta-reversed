# Function: `SetUpIK`

> **Qualified Name:** `CTaskSimpleGoTo::SetUpIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bc00` |
| **Signature** | `void SetUpIK(CTaskSimpleGoTo * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoTo` |
| **Class** | `CTaskSimpleGoTo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bc00` .. `0x31bc0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bc00
 * Qualified namespace: CTaskSimpleGoTo
 * Class / struct (namespace): CTaskSimpleGoTo
 * Signature: void SetUpIK(CTaskSimpleGoTo * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUpIK @ 0x731794 | CTaskSimpleGoTo
 * TYPE: CTaskSimpleGoTo * | CTaskSimpleGoTo
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskSimpleGoTo::SetUpIK(CTaskSimpleGoTo *this,CPed *pPed)

{
  SetUpIK(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bc0c` | **CALL** | `` | `(ram, 0x731794, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31bc0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGoTo * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bc00 | — |
| stmt_0 | StmtNode | call | 0x31bc0c | 0 |
| expr_1 | ExprNode | None (ram, 0x731794, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bc0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bc0c | (ram, 0x731794, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x731794, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31bc0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc00\n0x31bc0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bc00 | 0x31bc0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc00\n0x31bc0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bc00 | 0x31bc0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGoTo * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731794, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUpIK["SetUpIK"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetUpIK
    SetUpIK_callee["SetUpIK"]
    SetUpIK -->|"call"| SetUpIK_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleGoToPointFine` | `0x72b218` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUpIK` | `CTaskSimpleGoTo` | `0x731794` | `0x31bc0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72b304` | CTaskSimpleGoToPointFine::ProcessPed | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskSimpleGoTo::SetUpIK | CTaskSimpleGoTo | DATA | Yes | Yes |

## Class Context: `CTaskSimpleGoTo`

```mermaid
classDiagram
    class CTaskSimpleGoTo {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetUpIK()
        ~CTaskSimpleGoTo()
        HasCircledTarget()
        CTaskSimpleGoTo()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938f08`
