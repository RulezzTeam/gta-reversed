# Function: `inflate_set_dictionary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d370` |
| **Signature** | `void inflate_set_dictionary(inflate_blocks_statef * s, Bytef * d, uInt n)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d370` .. `0x32d37f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d370
 * Signature: void inflate_set_dictionary(inflate_blocks_statef * s, Bytef * d, uInt n)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_set_dictionary @ 0x3b29e0 | (global)
 * TYPE: Bytef * | Bytef
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 */

void inflate_set_dictionary(inflate_blocks_statef *s,Bytef *d,uInt n)

{
  inflate_set_dictionary(s,d,n);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d37c` | **CALL** | `` | `(ram, 0x3b29e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32d37c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| d | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| n | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| d | Bytef * | 1 |
| n | typedef uInt uint | 1 |
| s | inflate_blocks_statef * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d370 | — |
| stmt_0 | StmtNode | call | 0x32d37c | 0 |
| expr_1 | ExprNode | None (ram, 0x3b29e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d37c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d37c | (ram, 0x3b29e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x3b29e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32d37c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d370\n0x32d37c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d370 | 0x32d37c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d370\n0x32d37f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d370 | 0x32d37f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | d | Bytef * |
| parameter | n | typedef uInt uint |
| parameter | s | inflate_blocks_statef * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b29e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    inflate_set_dictionary["inflate_set_dictionary"]
    inflateSetDictionary_caller["inflateSetDictionary"]
    inflateSetDictionary_caller --> inflate_set_dictionary
    inflate_set_dictionary_callee["inflate_set_dictionary"]
    inflate_set_dictionary -->|"call"| inflate_set_dictionary_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflateSetDictionary` | `—` | `0x3b3e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_set_dictionary` | `—` | `0x3b29e0` | `0x32d37c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b3e90` | inflateSetDictionary | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | inflate_set_dictionary | — | DATA | Yes | Yes |
