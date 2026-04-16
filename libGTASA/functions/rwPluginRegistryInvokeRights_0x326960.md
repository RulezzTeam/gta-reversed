# Function: `_rwPluginRegistryInvokeRights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326960` |
| **Signature** | `RwPluginRegistry * _rwPluginRegistryInvokeRights(RwPluginRegistry * reg, RwUInt32 id, void * obj, RwUInt32 extraData)` |
| **Return Type** | `RwPluginRegistry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326960` .. `0x32696f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326960
 * Signature: RwPluginRegistry * _rwPluginRegistryInvokeRights(RwPluginRegistry * reg, RwUInt32 id, void * obj, RwUInt32 extraData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryInvokeRights @ 0x3810f8 | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 */

RwPluginRegistry *
_rwPluginRegistryInvokeRights(RwPluginRegistry *reg,RwUInt32 id,void *obj,RwUInt32 extraData)

{
  RwPluginRegistry *pRVar1;
  
  pRVar1 = _rwPluginRegistryInvokeRights(reg,id,obj,extraData);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32696c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3810f8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32696c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reg | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| id | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| obj | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| extraData | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| id | typedef RwUInt32 dword | 1 |
| obj | void * | 1 |
| extraData | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| reg | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar1 | RwPluginRegistry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326960 | — |
| stmt_0 | StmtNode | call | 0x32696c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3810f8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32696c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32696c | (register, 0x4000, 8) = (ram, 0x3810f8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x3810f8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32696c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326960\n0x32696c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326960 | 0x32696c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326960\n0x32696f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326960 | 0x32696f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | id | typedef RwUInt32 dword |
| parameter | obj | void * |
| parameter | extraData | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3810f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryInvokeRights["_rwPluginRegistryInvokeRights"]
    ClumpAtomicStreamRead_caller["ClumpAtomicStreamRead"]
    ClumpAtomicStreamRead_caller --> _rwPluginRegistryInvokeRights
    RpWorldStreamRead_caller["RpWorldStreamRead"]
    RpWorldStreamRead_caller --> _rwPluginRegistryInvokeRights
    WorldSectorStreamRead_caller["WorldSectorStreamRead"]
    WorldSectorStreamRead_caller --> _rwPluginRegistryInvokeRights
    _rwPluginRegistryInvokeRights_callee["_rwPluginRegistryInvokeRights"]
    _rwPluginRegistryInvokeRights -->|"call"| _rwPluginRegistryInvokeRights_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |
| `WorldSectorStreamRead` | `—` | `0x3b8ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryInvokeRights` | `—` | `0x3810f8` | `0x32696c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b8fd4` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9470` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb9b0` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | _rwPluginRegistryInvokeRights | — | DATA | Yes | Yes |
