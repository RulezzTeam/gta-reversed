# Function: `_rwPluginRegistryClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a060` |
| **Signature** | `RwBool _rwPluginRegistryClose(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a060` .. `0x32a06f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a060
 * Signature: RwBool _rwPluginRegistryClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryClose @ 0x3813c0 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwBool _rwPluginRegistryClose(void)

{
  RwBool RVar1;
  
  RVar1 = _rwPluginRegistryClose();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a06c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3813c0, 8)` | Direct function call |
| 1 | `0x32a06c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32a060 | — |
| stmt_0 | StmtNode | call | 0x32a06c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3813c0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a06c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a06c | (register, 0x4000, 4) = (ram, 0x3813c0, 8)() | (register, 0x4000, 4) | (ram, 0x3813c0, 8) | inferred |
| 1 | 0x32a06c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a060\n0x32a06c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a060 | 0x32a06c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a060\n0x32a06f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a060 | 0x32a06f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3813c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryClose["_rwPluginRegistryClose"]
    RwEngineInit_caller["RwEngineInit"]
    RwEngineInit_caller --> _rwPluginRegistryClose
    RwEngineTerm_caller["RwEngineTerm"]
    RwEngineTerm_caller --> _rwPluginRegistryClose
    _rwPluginRegistryClose_callee["_rwPluginRegistryClose"]
    _rwPluginRegistryClose -->|"call"| _rwPluginRegistryClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineInit` | `—` | `0x36f19c` |
| `RwEngineTerm` | `—` | `0x36f150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryClose` | `—` | `0x3813c0` | `0x32a06c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36f170` | RwEngineTerm | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f474` | RwEngineInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | _rwPluginRegistryClose | — | DATA | Yes | Yes |
