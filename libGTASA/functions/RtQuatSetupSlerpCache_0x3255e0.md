# Function: `RtQuatSetupSlerpCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3255e0` |
| **Signature** | `void RtQuatSetupSlerpCache(RtQuat * qpFrom, RtQuat * qpTo, RtQuatSlerpCache * sCache)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3255e0` .. `0x3255ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3255e0
 * Signature: void RtQuatSetupSlerpCache(RtQuat * qpFrom, RtQuat * qpTo, RtQuatSlerpCache * sCache)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtQuatSetupSlerpCache @ 0x3b74cc | (global)
 * TYPE: RtQuat * | RtQuat
 * TYPE: RtQuatSlerpCache * | RtQuatSlerpCache
 */

void RtQuatSetupSlerpCache(RtQuat *qpFrom,RtQuat *qpTo,RtQuatSlerpCache *sCache)

{
  RtQuatSetupSlerpCache(qpFrom,qpTo,sCache);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3255ec` | **CALL** | `` | `(ram, 0x3b74cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3255ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qpFrom | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| qpTo | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| sCache | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qpFrom | RtQuat * | 1 |
| qpTo | RtQuat * | 1 |
| sCache | RtQuatSlerpCache * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3255e0 | — |
| stmt_0 | StmtNode | call | 0x3255ec | 0 |
| expr_1 | ExprNode | None (ram, 0x3b74cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3255ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3255ec | (ram, 0x3b74cc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x3b74cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3255ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3255e0\n0x3255ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3255e0 | 0x3255ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3255e0\n0x3255ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3255e0 | 0x3255ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qpFrom | RtQuat * |
| parameter | qpTo | RtQuat * |
| parameter | sCache | RtQuatSlerpCache * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b74cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RtQuatSetupSlerpCache["RtQuatSetupSlerpCache"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RtQuatSetupSlerpCache
    BlendKeyframe_caller["BlendKeyframe"]
    BlendKeyframe_caller --> RtQuatSetupSlerpCache
    RtQuatSetupSlerpCache_callee["RtQuatSetupSlerpCache"]
    RtQuatSetupSlerpCache -->|"call"| RtQuatSetupSlerpCache_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `BlendKeyframe` | `BoneNode_c` | `0x6d219c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtQuatSetupSlerpCache` | `—` | `0x3b74cc` | `0x3255ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d21ec` | BoneNode_c::BlendKeyframe | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a49c` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a674` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RtQuatSetupSlerpCache | — | DATA | Yes | Yes |
