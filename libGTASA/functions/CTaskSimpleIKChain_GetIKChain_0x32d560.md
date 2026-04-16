# Function: `GetIKChain`

> **Qualified Name:** `CTaskSimpleIKChain::GetIKChain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d560` |
| **Signature** | `IKChain_c * GetIKChain(CTaskSimpleIKChain * this)` |
| **Return Type** | `IKChain_c *` |
| **Namespace** | `CTaskSimpleIKChain` |
| **Class** | `CTaskSimpleIKChain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d560` .. `0x32d56f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d560
 * Qualified namespace: CTaskSimpleIKChain
 * Class / struct (namespace): CTaskSimpleIKChain
 * Signature: IKChain_c * GetIKChain(CTaskSimpleIKChain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIKChain @ 0x6f7390 | CTaskSimpleIKChain
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

IKChain_c * __thiscall CTaskSimpleIKChain::GetIKChain(CTaskSimpleIKChain *this)

{
  IKChain_c *pIVar1;
  
  pIVar1 = GetIKChain(this);
  return pIVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d56c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6f7390, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d56c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKChain * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pIVar1 | IKChain_c * | (register, 0x4000, 8) |
| this | CTaskSimpleIKChain * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d560 | — |
| stmt_0 | StmtNode | call | 0x32d56c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6f7390, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d56c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d56c | (register, 0x4000, 8) = (ram, 0x6f7390, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6f7390, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d56c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d560\n0x32d56c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d560 | 0x32d56c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d560\n0x32d56f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d560 | 0x32d56f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKChain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f7390, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIKChain["GetIKChain"]
    IsFacingTarget_caller["IsFacingTarget"]
    IsFacingTarget_caller --> GetIKChain
    GetIKChain_callee["GetIKChain"]
    GetIKChain -->|"call"| GetIKChain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsFacingTarget` | `IKChainManager_c` | `0x6d3e58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIKChain` | `CTaskSimpleIKChain` | `0x6f7390` | `0x32d56c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3e88` | IKChainManager_c::IsFacingTarget | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskSimpleIKChain::GetIKChain | CTaskSimpleIKChain | DATA | Yes | Yes |

## Class Context: `CTaskSimpleIKChain`

```mermaid
classDiagram
    class CTaskSimpleIKChain {
        CTaskSimple super_CTaskSimple
        int32 m_time
        int32 m_blendTime
        IKChain_c * m_pIKChain
        int16 m_slotID
        BlendOut()
        GetIKChain()
        BlendOut()
        CTaskSimpleIKChain()
        virtual ~CTaskSimpleIKChain()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935520`
