# Function: `inflate_fast`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325790` |
| **Signature** | `int inflate_fast(uInt bl, uInt bd, inflate_huft * tl, inflate_huft * td, inflate_blocks_statef * s, z_streamp.conflict z)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325790` .. `0x32579f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325790
 * Signature: int inflate_fast(uInt bl, uInt bd, inflate_huft * tl, inflate_huft * td, inflate_blocks_statef * s, z_streamp.conflict z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_fast @ 0x3b3164 | (global)
 * TYPE: inflate_huft * | inflate_huft
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: int | int
 */

int inflate_fast(uInt bl,uInt bd,inflate_huft *tl,inflate_huft *td,inflate_blocks_statef *s,
                z_streamp_conflict z)

{
  int iVar1;
  
  iVar1 = inflate_fast(bl,bd,tl,td,s,z);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32579c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b3164, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32579c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32579c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| td | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| s | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| z | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| bl | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bd | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |
| tl | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| td | inflate_huft * | 1 |
| s | inflate_blocks_statef * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |
| bl | typedef uInt uint | 1 |
| bd | typedef uInt uint | 1 |
| tl | inflate_huft * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bl | typedef uInt uint | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325790 | — |
| stmt_0 | StmtNode | call | 0x32579c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3b3164, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32579c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32579c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32579c | (register, 0x4000, 4) = (ram, 0x3b3164, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8)) | (register, 0x4000, 4) | (ram, 0x3b3164, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32579c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32579c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325790\n0x32579c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325790 | 0x32579c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325790\n0x32579f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325790 | 0x32579f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | td | inflate_huft * |
| parameter | s | inflate_blocks_statef * |
| parameter | z | typedef z_streamp.conflict z_stream * |
| parameter | bl | typedef uInt uint |
| parameter | bd | typedef uInt uint |
| parameter | tl | inflate_huft * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b3164, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate_fast["inflate_fast"]
    inflate_codes_caller["inflate_codes"]
    inflate_codes_caller --> inflate_fast
    inflate_fast_callee["inflate_fast"]
    inflate_fast -->|"call"| inflate_fast_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_codes` | `—` | `0x3b2a84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_fast` | `—` | `0x3b3164` | `0x32579c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b2b50` | inflate_codes | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | inflate_fast | — | DATA | Yes | Yes |
