# Function: `IKChainManager_c`

> **Qualified Name:** `IKChainManager_c::IKChainManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c420` |
| **Signature** | `void IKChainManager_c(IKChainManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c420` .. `0x31c42f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c420
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void IKChainManager_c(IKChainManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IKChainManager_c @ 0x6d2fac | IKChainManager_c
 * TYPE: IKChainManager_c * | IKChainManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall IKChainManager_c::IKChainManager_c(IKChainManager_c *this)

{
  IKChainManager_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c42c` | **CALL** | `` | `(ram, 0x6d2fac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c42c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | IKChainManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c420 | — |
| stmt_0 | StmtNode | call | 0x31c42c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d2fac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c42c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c42c | (ram, 0x6d2fac, 8)((register, 0x4000, 8)) |  | (ram, 0x6d2fac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c42c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c420\n0x31c42c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c420 | 0x31c42c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c420\n0x31c42f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c420 | 0x31c42f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChainManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d2fac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IKChainManager_c["IKChainManager_c"]
    _GLOBAL__sub_I_IKChain_cpp_caller["_GLOBAL__sub_I_IKChain.cpp"]
    _GLOBAL__sub_I_IKChain_cpp_caller --> IKChainManager_c
    IKChainManager_c_callee["IKChainManager_c"]
    IKChainManager_c -->|"call"| IKChainManager_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_IKChain.cpp` | `—` | `0x337448` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IKChainManager_c` | `IKChainManager_c` | `0x6d2fac` | `0x31c42c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x337460` | _GLOBAL__sub_I_IKChain.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | IKChainManager_c::IKChainManager_c | IKChainManager_c | DATA | Yes | Yes |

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

