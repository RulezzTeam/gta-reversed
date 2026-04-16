# Function: `_rwStringStreamFindAndRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a4a0` |
| **Signature** | `RwChar * _rwStringStreamFindAndRead(RwChar * string, RwStream * stream)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a4a0` .. `0x32a4af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a4a0
 * Signature: RwChar * _rwStringStreamFindAndRead(RwChar * string, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStringStreamFindAndRead @ 0x36c0b8 | (global)
 * TYPE: RwChar * | RwChar
 * TYPE: RwStream * | RwStream
 */

RwChar * _rwStringStreamFindAndRead(RwChar *string,RwStream *stream)

{
  RwChar *pRVar1;
  
  pRVar1 = _rwStringStreamFindAndRead(string,stream);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a4ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36c0b8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32a4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| string | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| string | RwChar * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwChar * | (register, 0x4000, 8) |
| string | RwChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a4a0 | — |
| stmt_0 | StmtNode | call | 0x32a4ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36c0b8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a4ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a4ac | (register, 0x4000, 8) = (ram, 0x36c0b8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x36c0b8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32a4ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a4a0\n0x32a4ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a4a0 | 0x32a4ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a4a0\n0x32a4af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a4a0 | 0x32a4af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | string | RwChar * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36c0b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwStringStreamFindAndRead["_rwStringStreamFindAndRead"]
    RpMTEffectStreamRead_caller["RpMTEffectStreamRead"]
    RpMTEffectStreamRead_caller --> _rwStringStreamFindAndRead
    MultiTextureStreamRead_caller["MultiTextureStreamRead"]
    MultiTextureStreamRead_caller --> _rwStringStreamFindAndRead
    _rwStringStreamFindAndRead_callee["_rwStringStreamFindAndRead"]
    _rwStringStreamFindAndRead -->|"call"| _rwStringStreamFindAndRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMTEffectStreamRead` | `—` | `0x35917c` |
| `MultiTextureStreamRead` | `—` | `0x357e68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStringStreamFindAndRead` | `—` | `0x36c0b8` | `0x32a4ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357f88` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3591f8` | RpMTEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | _rwStringStreamFindAndRead | — | DATA | Yes | Yes |
