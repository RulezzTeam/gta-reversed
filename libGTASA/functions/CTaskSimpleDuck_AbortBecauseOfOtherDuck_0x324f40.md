# Function: `AbortBecauseOfOtherDuck`

> **Qualified Name:** `CTaskSimpleDuck::AbortBecauseOfOtherDuck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324f40` |
| **Signature** | `bool AbortBecauseOfOtherDuck(CTaskSimpleDuck * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324f40` .. `0x324f4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324f40
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: bool AbortBecauseOfOtherDuck(CTaskSimpleDuck * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AbortBecauseOfOtherDuck @ 0x760cb0 | CTaskSimpleDuck
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CTaskSimpleDuck::AbortBecauseOfOtherDuck(CTaskSimpleDuck *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = AbortBecauseOfOtherDuck(this,pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324f4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x760cb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x324f4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x324f4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleDuck * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324f40 | — |
| stmt_0 | StmtNode | call | 0x324f4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x760cb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324f4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x324f4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324f4c | (register, 0x4000, 1) = (ram, 0x760cb0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x760cb0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x324f4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x324f4c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324f40\n0x324f4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324f40 | 0x324f4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324f40\n0x324f4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324f40 | 0x324f4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleDuck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x760cb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AbortBecauseOfOtherDuck["AbortBecauseOfOtherDuck"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AbortBecauseOfOtherDuck
    AbortBecauseOfOtherDuck_callee["AbortBecauseOfOtherDuck"]
    AbortBecauseOfOtherDuck -->|"call"| AbortBecauseOfOtherDuck_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleDuckToggle` | `0x6efa84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AbortBecauseOfOtherDuck` | `CTaskSimpleDuck` | `0x760cb0` | `0x324f4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6efb74` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efba0` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleDuck::AbortBecauseOfOtherDuck | CTaskSimpleDuck | DATA | Yes | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
