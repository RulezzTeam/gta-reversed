# Function: `RemoveIKChain`

> **Qualified Name:** `IKChainManager_c::RemoveIKChain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ed10` |
| **Signature** | `void RemoveIKChain(IKChainManager_c * this, IKChain_c * pIKChain)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ed10` .. `0x32ed1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ed10
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void RemoveIKChain(IKChainManager_c * this, IKChain_c * pIKChain)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveIKChain @ 0x6d355c | IKChainManager_c
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: IKChain_c * | IKChain_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall IKChainManager_c::RemoveIKChain(IKChainManager_c *this,IKChain_c *pIKChain)

{
  RemoveIKChain(this,pIKChain);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ed1c` | **CALL** | `` | `(ram, 0x6d355c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32ed1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pIKChain | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChainManager_c * | 1 |
| pIKChain | IKChain_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ed10 | — |
| stmt_0 | StmtNode | call | 0x32ed1c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d355c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ed1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ed1c | (ram, 0x6d355c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6d355c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32ed1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ed10\n0x32ed1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ed10 | 0x32ed1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ed10\n0x32ed1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ed10 | 0x32ed1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChainManager_c * |
| parameter | pIKChain | IKChain_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d355c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveIKChain["RemoveIKChain"]
    _CTaskSimpleIKChain_caller["~CTaskSimpleIKChain"]
    _CTaskSimpleIKChain_caller --> RemoveIKChain
    _CTaskSimpleIKPointArm_caller["~CTaskSimpleIKPointArm"]
    _CTaskSimpleIKPointArm_caller --> RemoveIKChain
    _CTaskSimpleIKLookAt_caller["~CTaskSimpleIKLookAt"]
    _CTaskSimpleIKLookAt_caller --> RemoveIKChain
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveIKChain
    _CTaskSimpleIKChain_caller["~CTaskSimpleIKChain"]
    _CTaskSimpleIKChain_caller --> RemoveIKChain
    RemoveIKChain_callee["RemoveIKChain"]
    RemoveIKChain -->|"call"| RemoveIKChain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimpleIKChain` | `CTaskSimpleIKChain` | `0x6f7138` |
| `~CTaskSimpleIKPointArm` | `CTaskSimpleIKPointArm` | `0x6f7a74` |
| `~CTaskSimpleIKLookAt` | `CTaskSimpleIKLookAt` | `0x6f7648` |
| `ProcessPed` | `CTaskSimpleIKChain` | `0x6f7398` |
| `~CTaskSimpleIKChain` | `CTaskSimpleIKChain` | `0x6f70e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveIKChain` | `IKChainManager_c` | `0x6d355c` | `0x32ed1c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f7114` | CTaskSimpleIKChain::~CTaskSimpleIKChain | CTaskSimpleIKChain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7168` | CTaskSimpleIKChain::~CTaskSimpleIKChain | CTaskSimpleIKChain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f73f4` | CTaskSimpleIKChain::ProcessPed | CTaskSimpleIKChain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7678` | CTaskSimpleIKLookAt::~CTaskSimpleIKLookAt | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7aa4` | CTaskSimpleIKPointArm::~CTaskSimpleIKPointArm | CTaskSimpleIKPointArm | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | IKChainManager_c::RemoveIKChain | IKChainManager_c | DATA | Yes | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

