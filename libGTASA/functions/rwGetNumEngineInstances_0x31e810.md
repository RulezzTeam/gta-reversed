# Function: `_rwGetNumEngineInstances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e810` |
| **Signature** | `RwUInt32 _rwGetNumEngineInstances(void)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e810` .. `0x31e81f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e810
 * Signature: RwUInt32 _rwGetNumEngineInstances(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwGetNumEngineInstances @ 0x36e800 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwUInt32 _rwGetNumEngineInstances(void)

{
  RwUInt32 RVar1;
  
  RVar1 = _rwGetNumEngineInstances();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e81c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x36e800, 8)` | Direct function call |
| 1 | `0x31e81c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e810 | — |
| stmt_0 | StmtNode | call | 0x31e81c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x36e800, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e81c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e81c | (register, 0x4000, 4) = (ram, 0x36e800, 8)() | (register, 0x4000, 4) | (ram, 0x36e800, 8) | inferred |
| 1 | 0x31e81c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e810\n0x31e81c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e810 | 0x31e81c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e810\n0x31e81f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e810 | 0x31e81f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36e800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwGetNumEngineInstances["_rwGetNumEngineInstances"]
    _rwPluginRegistryAddPlugin_caller["_rwPluginRegistryAddPlugin"]
    _rwPluginRegistryAddPlugin_caller --> _rwGetNumEngineInstances
    _rwGetNumEngineInstances_callee["_rwGetNumEngineInstances"]
    _rwGetNumEngineInstances -->|"call"| _rwGetNumEngineInstances_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryAddPlugin` | `—` | `0x381578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwGetNumEngineInstances` | `—` | `0x36e800` | `0x31e81c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3815bc` | _rwPluginRegistryAddPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | _rwGetNumEngineInstances | — | DATA | Yes | Yes |
