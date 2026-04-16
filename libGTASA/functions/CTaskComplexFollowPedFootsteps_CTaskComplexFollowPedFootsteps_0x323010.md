# Function: `CTaskComplexFollowPedFootsteps`

> **Qualified Name:** `CTaskComplexFollowPedFootsteps::CTaskComplexFollowPedFootsteps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323010` |
| **Signature** | `void CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps * this, CPed * pTargetPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowPedFootsteps` |
| **Class** | `CTaskComplexFollowPedFootsteps` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323010` .. `0x32301f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323010
 * Qualified namespace: CTaskComplexFollowPedFootsteps
 * Class / struct (namespace): CTaskComplexFollowPedFootsteps
 * Signature: void CTaskComplexFollowPedFootsteps(CTaskComplexFollowPedFootsteps * this, CPed * pTargetPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexFollowPedFootsteps @ 0x763ed8 | CTaskComplexFollowPedFootsteps
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFollowPedFootsteps * | CTaskComplexFollowPedFootsteps
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexFollowPedFootsteps::CTaskComplexFollowPedFootsteps
          (CTaskComplexFollowPedFootsteps *this,CPed *pTargetPed)

{
  CTaskComplexFollowPedFootsteps(this,pTargetPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32301c` | **CALL** | `` | `(ram, 0x763ed8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32301c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetPed | CPed * | 1 |
| this | CTaskComplexFollowPedFootsteps * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323010 | — |
| stmt_0 | StmtNode | call | 0x32301c | 0 |
| expr_1 | ExprNode | None (ram, 0x763ed8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32301c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32301c | (ram, 0x763ed8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x763ed8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32301c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323010\n0x32301c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323010 | 0x32301c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323010\n0x32301f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323010 | 0x32301f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetPed | CPed * |
| parameter | this | CTaskComplexFollowPedFootsteps * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x763ed8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFollowPedFootsteps["CTaskComplexFollowPedFootsteps"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> CTaskComplexFollowPedFootsteps
    CTaskComplexFollowPedFootsteps_callee["CTaskComplexFollowPedFootsteps"]
    CTaskComplexFollowPedFootsteps -->|"call"| CTaskComplexFollowPedFootsteps_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexFollowPedFootsteps` | `CTaskComplexFollowPedFootsteps` | `0x763ed8` | `0x32301c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x503430` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskComplexFollowPedFootsteps::CTaskComplexFollowPedFootsteps | CTaskComplexFollowPedFootsteps | DATA | Yes | Yes |

## Class Context: `CTaskComplexFollowPedFootsteps`

```mermaid
classDiagram
    class CTaskComplexFollowPedFootsteps {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_LastTime
        uint32 m_LastLosTime
        CPointRoute * m_PointRoute
        CTaskComplexFollowPedFootsteps()
        CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b550`
