# Function: `RpSkinPluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ddf0` |
| **Signature** | `RwBool RpSkinPluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ddf0` .. `0x31ddff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ddf0
 * Signature: RwBool RpSkinPluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinPluginAttach @ 0x35d3fc | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwBool RpSkinPluginAttach(void)

{
  RwBool RVar1;
  
  RVar1 = RpSkinPluginAttach();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ddfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x35d3fc, 8)` | Direct function call |
| 1 | `0x31ddfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ddf0 | — |
| stmt_0 | StmtNode | call | 0x31ddfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x35d3fc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ddfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ddfc | (register, 0x4000, 4) = (ram, 0x35d3fc, 8)() | (register, 0x4000, 4) | (ram, 0x35d3fc, 8) | inferred |
| 1 | 0x31ddfc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ddf0\n0x31ddfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ddf0 | 0x31ddfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ddf0\n0x31ddff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ddf0 | 0x31ddff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35d3fc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinPluginAttach["RpSkinPluginAttach"]
    PluginAttach_caller["PluginAttach"]
    PluginAttach_caller --> RpSkinPluginAttach
    RpSkinPluginAttach_callee["RpSkinPluginAttach"]
    RpSkinPluginAttach -->|"call"| RpSkinPluginAttach_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PluginAttach` | `—` | `0x5d80a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinPluginAttach` | `—` | `0x35d3fc` | `0x31ddfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d80b0` | PluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RpSkinPluginAttach | — | DATA | Yes | Yes |
