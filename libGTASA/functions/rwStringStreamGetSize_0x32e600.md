# Function: `_rwStringStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e600` |
| **Signature** | `RwUInt32 _rwStringStreamGetSize(RwChar * string)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e600` .. `0x32e60f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e600
 * Signature: RwUInt32 _rwStringStreamGetSize(RwChar * string)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStringStreamGetSize @ 0x36bfec | (global)
 * TYPE: RwChar * | RwChar
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwUInt32 _rwStringStreamGetSize(RwChar *string)

{
  RwUInt32 RVar1;
  
  RVar1 = _rwStringStreamGetSize(string);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e60c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x36bfec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e60c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32e60c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| string | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| string | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e600 | — |
| stmt_0 | StmtNode | call | 0x32e60c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x36bfec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e60c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e60c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e60c | (register, 0x4000, 4) = (ram, 0x36bfec, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x36bfec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e60c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32e60c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e600\n0x32e60c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e600 | 0x32e60c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e600\n0x32e60f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e600 | 0x32e60f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | string | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36bfec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwStringStreamGetSize["_rwStringStreamGetSize"]
    RpMTEffectDictStreamWrite_caller["RpMTEffectDictStreamWrite"]
    RpMTEffectDictStreamWrite_caller --> _rwStringStreamGetSize
    RpMTEffectStreamWrite_caller["RpMTEffectStreamWrite"]
    RpMTEffectStreamWrite_caller --> _rwStringStreamGetSize
    RpMTEffectDictStreamGetSize_caller["RpMTEffectDictStreamGetSize"]
    RpMTEffectDictStreamGetSize_caller --> _rwStringStreamGetSize
    MultiTextureStreamGetSize_caller["MultiTextureStreamGetSize"]
    MultiTextureStreamGetSize_caller --> _rwStringStreamGetSize
    RpMTEffectStreamGetSize_caller["RpMTEffectStreamGetSize"]
    RpMTEffectStreamGetSize_caller --> _rwStringStreamGetSize
    _rwStringStreamGetSize_callee["_rwStringStreamGetSize"]
    _rwStringStreamGetSize -->|"call"| _rwStringStreamGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMTEffectDictStreamWrite` | `—` | `0x358cd4` |
| `RpMTEffectStreamWrite` | `—` | `0x358e2c` |
| `RpMTEffectDictStreamGetSize` | `—` | `0x358bf8` |
| `MultiTextureStreamGetSize` | `—` | `0x35820c` |
| `RpMTEffectStreamGetSize` | `—` | `0x358c88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStringStreamGetSize` | `—` | `0x36bfec` | `0x32e60c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x358260` | MultiTextureStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358c3c` | RpMTEffectDictStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358c9c` | RpMTEffectStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358d20` | RpMTEffectDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358e54` | RpMTEffectStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rwStringStreamGetSize | — | DATA | Yes | Yes |
