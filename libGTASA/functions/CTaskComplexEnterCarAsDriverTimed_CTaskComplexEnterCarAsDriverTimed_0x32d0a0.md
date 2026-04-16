# Function: `CTaskComplexEnterCarAsDriverTimed`

> **Qualified Name:** `CTaskComplexEnterCarAsDriverTimed::CTaskComplexEnterCarAsDriverTimed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d0a0` |
| **Signature** | `void CTaskComplexEnterCarAsDriverTimed(CTaskComplexEnterCarAsDriverTimed * this, CVehicle * pTargetVehicle, int iTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCarAsDriverTimed` |
| **Class** | `CTaskComplexEnterCarAsDriverTimed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d0a0` .. `0x32d0af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d0a0
 * Qualified namespace: CTaskComplexEnterCarAsDriverTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsDriverTimed
 * Signature: void CTaskComplexEnterCarAsDriverTimed(CTaskComplexEnterCarAsDriverTimed * this, CVehicle * pTargetVehicle, int iTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexEnterCarAsDriverTimed @ 0x700dc8 | CTaskComplexEnterCarAsDriverTimed
 * TYPE: CTaskComplexEnterCarAsDriverTimed * | CTaskComplexEnterCarAsDriverTimed
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexEnterCarAsDriverTimed::CTaskComplexEnterCarAsDriverTimed
          (CTaskComplexEnterCarAsDriverTimed *this,CVehicle *pTargetVehicle,int iTime)

{
  CTaskComplexEnterCarAsDriverTimed(this,pTargetVehicle,iTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d0ac` | **CALL** | `` | `(ram, 0x700dc8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32d0ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iTime | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsDriverTimed * | 1 |
| iTime | int | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d0a0 | — |
| stmt_0 | StmtNode | call | 0x32d0ac | 0 |
| expr_1 | ExprNode | None (ram, 0x700dc8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d0ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d0ac | (ram, 0x700dc8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x700dc8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32d0ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d0a0\n0x32d0ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d0a0 | 0x32d0ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d0a0\n0x32d0af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d0a0 | 0x32d0af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsDriverTimed * |
| parameter | iTime | int |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x700dc8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEnterCarAsDriverTimed["CTaskComplexEnterCarAsDriverTimed"]
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskComplexEnterCarAsDriverTimed
    CTaskComplexEnterCarAsDriverTimed_callee["CTaskComplexEnterCarAsDriverTimed"]
    CTaskComplexEnterCarAsDriverTimed -->|"call"| CTaskComplexEnterCarAsDriverTimed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexEnterCarAsDriverTimed` | `CTaskComplexEnterCarAsDriverTimed` | `0x700dc8` | `0x32d0ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x521608` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679090` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexEnterCarAsDriverTimed::CTaskComplexEnterCarAsDriverTimed | CTaskComplexEnterCarAsDriverTimed | DATA | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsDriverTimed`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsDriverTimed {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTime
        int m_iMoveState
        CTaskTimer m_timer
        CTaskComplexEnterCarAsDriverTimed()
        CTaskComplexEnterCarAsDriverTimed()
        virtual ~CTaskComplexEnterCarAsDriverTimed()
        virtual ~CTaskComplexEnterCarAsDriverTimed()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9360e8`
