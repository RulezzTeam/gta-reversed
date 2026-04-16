# Function: `inflate_blocks_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3303f0` |
| **Signature** | `inflate_blocks_statef * inflate_blocks_new(z_streamp.conflict z, check_func c, uInt w)` |
| **Return Type** | `inflate_blocks_statef *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3303f0` .. `0x3303ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3303f0
 * Signature: inflate_blocks_statef * inflate_blocks_new(z_streamp.conflict z, check_func c, uInt w)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_blocks_new @ 0x3b1c64 | (global)
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 * TYPE: typedef check_func _func_uLong_uLong_Bytef_ptr_uInt * | typedef check_func _func_uLong_uLong_Bytef_ptr_uInt
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 * TYPE: typedef uInt uint | typedef uInt uint
 */

inflate_blocks_statef * inflate_blocks_new(z_streamp_conflict z,check_func c,uInt w)

{
  inflate_blocks_statef *piVar1;
  
  piVar1 = inflate_blocks_new(z,c,w);
  return piVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3303fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b1c64, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3303fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| z | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| c | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| piVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| w | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | typedef z_streamp.conflict z_stream * | 1 |
| c | typedef check_func _func_uLong_uLong_Bytef_ptr_uInt * | 1 |
| w | typedef uInt uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| z | typedef z_streamp.conflict z_stream * | (register, 0x4000, 8) |
| piVar1 | inflate_blocks_statef * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3303f0 | — |
| stmt_0 | StmtNode | call | 0x3303fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3b1c64, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3303fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3303fc | (register, 0x4000, 8) = (ram, 0x3b1c64, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x3b1c64, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3303fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3303f0\n0x3303fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3303f0 | 0x3303fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3303f0\n0x3303ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3303f0 | 0x3303ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | typedef z_streamp.conflict z_stream * |
| parameter | c | typedef check_func _func_uLong_uLong_... |
| parameter | w | typedef uInt uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b1c64, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate_blocks_new["inflate_blocks_new"]
    inflateInit2__caller["inflateInit2_"]
    inflateInit2__caller --> inflate_blocks_new
    inflate_blocks_new_callee["inflate_blocks_new"]
    inflate_blocks_new -->|"call"| inflate_blocks_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflateInit2_` | `—` | `0x3b3720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_blocks_new` | `—` | `0x3b1c64` | `0x3303fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b37d8` | inflateInit2_ | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | inflate_blocks_new | — | DATA | Yes | Yes |
