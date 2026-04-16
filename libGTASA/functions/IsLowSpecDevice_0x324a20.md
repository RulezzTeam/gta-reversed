# Function: `IsLowSpecDevice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324a20` |
| **Signature** | `bool IsLowSpecDevice(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324a20` .. `0x324a2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324a20
 * Signature: bool IsLowSpecDevice(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLowSpecDevice @ 0x385130 | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IsLowSpecDevice(void)

{
  bool bVar1;
  
  bVar1 = IsLowSpecDevice();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324a2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x385130, 8)` | Direct function call |
| 1 | `0x324a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324a20 | — |
| stmt_0 | StmtNode | call | 0x324a2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x385130, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324a2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324a2c | (register, 0x4000, 1) = (ram, 0x385130, 8)() | (register, 0x4000, 1) | (ram, 0x385130, 8) | inferred |
| 1 | 0x324a2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324a20\n0x324a2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324a20 | 0x324a2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324a20\n0x324a2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324a20 | 0x324a2f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x385130, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsLowSpecDevice["IsLowSpecDevice"]
    ES2InitTextures_caller["ES2InitTextures"]
    ES2InitTextures_caller --> IsLowSpecDevice
    RenderQueue_caller["RenderQueue"]
    RenderQueue_caller --> IsLowSpecDevice
    Init2_caller["Init2"]
    Init2_caller --> IsLowSpecDevice
    IsLowSpecDevice_callee["IsLowSpecDevice"]
    IsLowSpecDevice -->|"call"| IsLowSpecDevice_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ES2InitTextures` | `—` | `0x365384` |
| `RenderQueue` | `RenderQueue` | `0x366f94` |
| `Init2` | `CStreaming` | `0x6572f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLowSpecDevice` | `—` | `0x385130` | `0x324a2c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x366fc0` | RenderQueue::RenderQueue | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366fe0` | RenderQueue::RenderQueue | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36538c` | ES2InitTextures | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657718` | CStreaming::Init2 | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | IsLowSpecDevice | — | DATA | Yes | Yes |
