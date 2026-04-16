# Function: `inflate_codes_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ea50` |
| **Signature** | `inflate_codes_statef.conflict * inflate_codes_new(uInt bl, uInt bd, inflate_huft * tl, inflate_huft * td, z_streamp.conflict z)` |
| **Return Type** | `inflate_codes_statef.conflict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ea50` .. `0x32ea5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ea50
 * Signature: inflate_codes_statef.conflict * inflate_codes_new(uInt bl, uInt bd, inflate_huft * tl, inflate_huft * td, z_streamp.conflict z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_codes_new @ 0x3b2a28 | (global)
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: inflate_huft * | inflate_huft
 * TYPE: inflate_codes_statef.conflict * | inflate_codes_statef.conflict
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 */

inflate_codes_statef_conflict *
inflate_codes_new(uInt bl,uInt bd,inflate_huft *tl,inflate_huft *td,z_streamp_conflict z)

{
  inflate_codes_statef_conflict *piVar1;
  
  piVar1 = inflate_codes_new(bl,bd,tl,td,z);
  return piVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ea5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b2a28, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32ea5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bl | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bd | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| tl | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| piVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| td | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| z | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bl | typedef uInt uint | 1 |
| bd | typedef uInt uint | 1 |
| tl | inflate_huft * | 1 |
| td | inflate_huft * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| piVar1 | inflate_codes_statef.conflict * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ea50 | — |
| stmt_0 | StmtNode | call | 0x32ea5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3b2a28, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ea5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ea5c | (register, 0x4000, 8) = (ram, 0x3b2a28, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 8) | (ram, 0x3b2a28, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32ea5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ea50\n0x32ea5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ea50 | 0x32ea5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ea50\n0x32ea5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ea50 | 0x32ea5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bl | typedef uInt uint |
| parameter | bd | typedef uInt uint |
| parameter | tl | inflate_huft * |
| parameter | td | inflate_huft * |
| parameter | z | typedef z_streamp.conflict z_stream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b2a28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate_codes_new["inflate_codes_new"]
    inflate_blocks_caller["inflate_blocks"]
    inflate_blocks_caller --> inflate_codes_new
    inflate_codes_new_callee["inflate_codes_new"]
    inflate_codes_new -->|"call"| inflate_codes_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_blocks` | `—` | `0x3b1d3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_codes_new` | `—` | `0x3b2a28` | `0x32ea5c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b2214` | inflate_blocks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b231c` | inflate_blocks | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | inflate_codes_new | — | DATA | Yes | Yes |
