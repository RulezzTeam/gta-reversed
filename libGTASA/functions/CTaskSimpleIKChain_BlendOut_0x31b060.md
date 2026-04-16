# Function: `BlendOut`

> **Qualified Name:** `CTaskSimpleIKChain::BlendOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b060` |
| **Signature** | `void BlendOut(CTaskSimpleIKChain * this, int32 blendOutTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKChain` |
| **Class** | `CTaskSimpleIKChain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b060` .. `0x31b06f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b060
 * Qualified namespace: CTaskSimpleIKChain
 * Class / struct (namespace): CTaskSimpleIKChain
 * Signature: void BlendOut(CTaskSimpleIKChain * this, int32 blendOutTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendOut @ 0x6f6fa0 | CTaskSimpleIKChain
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskSimpleIKChain::BlendOut(CTaskSimpleIKChain *this,int32 blendOutTime)

{
  BlendOut(this,blendOutTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b06c` | **CALL** | `` | `(ram, 0x6f6fa0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31b06c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blendOutTime | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blendOutTime | typedef int32 sdword | 1 |
| this | CTaskSimpleIKChain * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b060 | — |
| stmt_0 | StmtNode | call | 0x31b06c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f6fa0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31b06c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b06c | (ram, 0x6f6fa0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6f6fa0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31b06c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b060\n0x31b06c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b060 | 0x31b06c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b060\n0x31b06f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b060 | 0x31b06f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blendOutTime | typedef int32 sdword |
| parameter | this | CTaskSimpleIKChain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f6fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BlendOut["BlendOut"]
    AbortLookAt_caller["AbortLookAt"]
    AbortLookAt_caller --> BlendOut
    CanAcceptLookAt_caller["CanAcceptLookAt"]
    CanAcceptLookAt_caller --> BlendOut
    AbortPointArm_caller["AbortPointArm"]
    AbortPointArm_caller --> BlendOut
    LookAt_caller["LookAt"]
    LookAt_caller --> BlendOut
    BlendOut_callee["BlendOut"]
    BlendOut -->|"call"| BlendOut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AbortLookAt` | `IKChainManager_c` | `0x6d383c` |
| `CanAcceptLookAt` | `IKChainManager_c` | `0x6d36b8` |
| `AbortPointArm` | `IKChainManager_c` | `0x6d3e0c` |
| `LookAt` | `IKChainManager_c` | `0x6d3884` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendOut` | `CTaskSimpleIKChain` | `0x6f6fa0` | `0x31b06c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d37f4` | IKChainManager_c::CanAcceptLookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3874` | IKChainManager_c::AbortLookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3af8` | IKChainManager_c::LookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3e48` | IKChainManager_c::AbortPointArm | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskSimpleIKChain::BlendOut | CTaskSimpleIKChain | DATA | Yes | Yes |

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
