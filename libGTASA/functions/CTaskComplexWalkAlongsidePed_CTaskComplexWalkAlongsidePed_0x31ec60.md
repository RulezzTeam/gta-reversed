# Function: `CTaskComplexWalkAlongsidePed`

> **Qualified Name:** `CTaskComplexWalkAlongsidePed::CTaskComplexWalkAlongsidePed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ec60` |
| **Signature** | `void CTaskComplexWalkAlongsidePed(CTaskComplexWalkAlongsidePed * this, CPed * pPed, float giveUpDist)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkAlongsidePed` |
| **Class** | `CTaskComplexWalkAlongsidePed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ec60` .. `0x31ec6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ec60
 * Qualified namespace: CTaskComplexWalkAlongsidePed
 * Class / struct (namespace): CTaskComplexWalkAlongsidePed
 * Signature: void CTaskComplexWalkAlongsidePed(CTaskComplexWalkAlongsidePed * this, CPed * pPed, float giveUpDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexWalkAlongsidePed @ 0x75117c | CTaskComplexWalkAlongsidePed
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWalkAlongsidePed * | CTaskComplexWalkAlongsidePed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexWalkAlongsidePed::CTaskComplexWalkAlongsidePed
          (CTaskComplexWalkAlongsidePed *this,CPed *pPed,float giveUpDist)

{
  CTaskComplexWalkAlongsidePed(this,pPed,giveUpDist);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ec6c` | **CALL** | `` | `(ram, 0x75117c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31ec6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| giveUpDist | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| giveUpDist | float | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexWalkAlongsidePed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ec60 | — |
| stmt_0 | StmtNode | call | 0x31ec6c | 0 |
| expr_1 | ExprNode | None (ram, 0x75117c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31ec6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ec6c | (ram, 0x75117c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x75117c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31ec6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ec60\n0x31ec6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ec60 | 0x31ec6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ec60\n0x31ec6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ec60 | 0x31ec6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | giveUpDist | float |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWalkAlongsidePed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75117c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWalkAlongsidePed["CTaskComplexWalkAlongsidePed"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> CTaskComplexWalkAlongsidePed
    ComputeWalkAlongsideResponse_caller["ComputeWalkAlongsideResponse"]
    ComputeWalkAlongsideResponse_caller --> CTaskComplexWalkAlongsidePed
    CTaskComplexWalkAlongsidePed_callee["CTaskComplexWalkAlongsidePed"]
    CTaskComplexWalkAlongsidePed -->|"call"| CTaskComplexWalkAlongsidePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ComputeWalkAlongsideResponse` | `CGroupEventHandler` | `0x6b1b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexWalkAlongsidePed` | `CTaskComplexWalkAlongsidePed` | `0x75117c` | `0x31ec6c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b1bc4` | CGroupEventHandler::ComputeWalkAlongsideResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50350c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplexWalkAlongsidePed::CTaskComplexWalkAlongsidePed | CTaskComplexWalkAlongsidePed | DATA | Yes | Yes |

## Class Context: `CTaskComplexWalkAlongsidePed`

```mermaid
classDiagram
    class CTaskComplexWalkAlongsidePed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexWalkAlongsidePed()
        ~CTaskComplexWalkAlongsidePed()
        CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ab38`
