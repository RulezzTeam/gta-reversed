# Function: `CTaskAllocatorPlayerCommandAttack`

> **Qualified Name:** `CTaskAllocatorPlayerCommandAttack::CTaskAllocatorPlayerCommandAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b3a0` |
| **Signature** | `void CTaskAllocatorPlayerCommandAttack(CTaskAllocatorPlayerCommandAttack * this, CPed * pAttacked, Int32 GroupID, Int32 PedTypeToAttack)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorPlayerCommandAttack` |
| **Class** | `CTaskAllocatorPlayerCommandAttack` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b3a0` .. `0x31b3af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b3a0
 * Qualified namespace: CTaskAllocatorPlayerCommandAttack
 * Class / struct (namespace): CTaskAllocatorPlayerCommandAttack
 * Signature: void CTaskAllocatorPlayerCommandAttack(CTaskAllocatorPlayerCommandAttack * this, CPed * pAttacked, Int32 GroupID, Int32 PedTypeToAttack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskAllocatorPlayerCommandAttack @ 0x769744 | CTaskAllocatorPlayerCommandAttack
 * TYPE: CTaskAllocatorPlayerCommandAttack * | CTaskAllocatorPlayerCommandAttack
 * TYPE: CPed * | CPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskAllocatorPlayerCommandAttack": ignoring overlapping field
   "m_PedTypeToAttack" */

void __thiscall
CTaskAllocatorPlayerCommandAttack::CTaskAllocatorPlayerCommandAttack
          (CTaskAllocatorPlayerCommandAttack *this,CPed *pAttacked,Int32 GroupID,
          Int32 PedTypeToAttack)

{
  CTaskAllocatorPlayerCommandAttack(this,pAttacked,GroupID,PedTypeToAttack);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b3ac` | **CALL** | `` | `(ram, 0x769744, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b3ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pAttacked | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| PedTypeToAttack | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| GroupID | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorPlayerCommandAttack * | 1 |
| pAttacked | CPed * | 1 |
| PedTypeToAttack | typedef Int32 sdword | 1 |
| GroupID | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b3a0 | — |
| stmt_0 | StmtNode | call | 0x31b3ac | 0 |
| expr_1 | ExprNode | None (ram, 0x769744, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b3ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b3ac | (ram, 0x769744, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x769744, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b3ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b3a0\n0x31b3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b3a0 | 0x31b3ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b3a0\n0x31b3af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b3a0 | 0x31b3af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorPlayerCommandAttack * |
| parameter | pAttacked | CPed * |
| parameter | PedTypeToAttack | typedef Int32 sdword |
| parameter | GroupID | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x769744, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskAllocatorPlayerCommandAttack["CTaskAllocatorPlayerCommandAttack"]
    ComputeResponsePlayerCommand_caller["ComputeResponsePlayerCommand"]
    ComputeResponsePlayerCommand_caller --> CTaskAllocatorPlayerCommandAttack
    CTaskAllocatorPlayerCommandAttack_callee["CTaskAllocatorPlayerCommandAttack"]
    CTaskAllocatorPlayerCommandAttack -->|"call"| CTaskAllocatorPlayerCommandAttack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponsePlayerCommand` | `CGroupEventHandler` | `0x6b0704` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskAllocatorPlayerCommandAttack` | `CTaskAllocatorPlayerCommandAttack` | `0x769744` | `0x31b3ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0804` | CGroupEventHandler::ComputeResponsePlayerCommand | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskAllocatorPlayerCommandAttack::CTaskAllocatorPlayerCommandAttack | CTaskAllocatorPlayerCommandAttack | DATA | Yes | Yes |

## Class Context: `CTaskAllocatorPlayerCommandAttack`

```mermaid
classDiagram
    class CTaskAllocatorPlayerCommandAttack {
        CTaskAllocatorAttack super_CTaskAllocatorAttack
        Int32 m_PedTypeToAttack
        CTaskAllocatorPlayerCommandAttack()
        CTaskAllocatorPlayerCommandAttack()
        virtual AllocateTasks()
        virtual ProcessGroup()
        virtual ~CTaskAllocatorPlayerCommandAttack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b948`
