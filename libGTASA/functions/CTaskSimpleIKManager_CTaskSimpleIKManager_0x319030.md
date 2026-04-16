# Function: `CTaskSimpleIKManager`

> **Qualified Name:** `CTaskSimpleIKManager::CTaskSimpleIKManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319030` |
| **Signature** | `void CTaskSimpleIKManager(CTaskSimpleIKManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKManager` |
| **Class** | `CTaskSimpleIKManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319030` .. `0x31903f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319030
 * Qualified namespace: CTaskSimpleIKManager
 * Class / struct (namespace): CTaskSimpleIKManager
 * Signature: void CTaskSimpleIKManager(CTaskSimpleIKManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleIKManager @ 0x6f6ac4 | CTaskSimpleIKManager
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskSimpleIKManager::CTaskSimpleIKManager(CTaskSimpleIKManager *this)

{
  CTaskSimpleIKManager(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31903c` | **CALL** | `` | `(ram, 0x6f6ac4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31903c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319030 | — |
| stmt_0 | StmtNode | call | 0x31903c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f6ac4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31903c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31903c | (ram, 0x6f6ac4, 8)((register, 0x4000, 8)) |  | (ram, 0x6f6ac4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31903c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319030\n0x31903c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319030 | 0x31903c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319030\n0x31903f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319030 | 0x31903f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f6ac4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleIKManager["CTaskSimpleIKManager"]
    PointArm_caller["PointArm"]
    PointArm_caller --> CTaskSimpleIKManager
    LookAt_caller["LookAt"]
    LookAt_caller --> CTaskSimpleIKManager
    CTaskSimpleIKManager_callee["CTaskSimpleIKManager"]
    CTaskSimpleIKManager -->|"call"| CTaskSimpleIKManager_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PointArm` | `IKChainManager_c` | `0x6d3b94` |
| `LookAt` | `IKChainManager_c` | `0x6d3884` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleIKManager` | `CTaskSimpleIKManager` | `0x6f6ac4` | `0x31903c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3940` | IKChainManager_c::LookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3cd8` | IKChainManager_c::PointArm | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CTaskSimpleIKManager::CTaskSimpleIKManager | CTaskSimpleIKManager | DATA | Yes | Yes |

## Class Context: `CTaskSimpleIKManager`

```mermaid
classDiagram
    class CTaskSimpleIKManager {
        CTaskSimple super_CTaskSimple
        CTaskSimpleIKChain *[4] m_pIKChainTasks
        bool8 m_aborting
        CTaskSimpleIKManager()
        AddIKChainTask()
        GetTaskAtSlot()
        CTaskSimpleIKManager()
        virtual ~CTaskSimpleIKManager()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9354b8`
