# Function: `png_save_int_32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bd00` |
| **Signature** | `void png_save_int_32(png_bytep buf, png_int_32 i)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bd00` .. `0x31bd0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bd00
 * Signature: void png_save_int_32(png_bytep buf, png_int_32 i)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_save_int_32 @ 0x38c0e4 | (global)
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 */

void png_save_int_32(png_bytep buf,png_int_32 i)

{
  png_save_int_32(buf,i);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bd0c` | **CALL** | `` | `(ram, 0x38c0e4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31bd0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buf | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| i | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buf | typedef png_bytep png_byte * | 1 |
| i | typedef png_int_32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bd00 | — |
| stmt_0 | StmtNode | call | 0x31bd0c | 0 |
| expr_1 | ExprNode | None (ram, 0x38c0e4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31bd0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bd0c | (ram, 0x38c0e4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x38c0e4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31bd0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bd00\n0x31bd0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bd00 | 0x31bd0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bd00\n0x31bd0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bd00 | 0x31bd0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buf | typedef png_bytep png_byte * |
| parameter | i | typedef png_int_32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38c0e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_save_int_32["png_save_int_32"]
    png_write_cHRM_fixed_caller["png_write_cHRM_fixed"]
    png_write_cHRM_fixed_caller --> png_save_int_32
    png_write_oFFs_caller["png_write_oFFs"]
    png_write_oFFs_caller --> png_save_int_32
    png_write_pCAL_caller["png_write_pCAL"]
    png_write_pCAL_caller --> png_save_int_32
    png_save_int_32_callee["png_save_int_32"]
    png_save_int_32 -->|"call"| png_save_int_32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_cHRM_fixed` | `—` | `0x3aa6f4` |
| `png_write_oFFs` | `—` | `0x3ab890` |
| `png_write_pCAL` | `—` | `0x3ab9e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_save_int_32` | `—` | `0x38c0e4` | `0x31bd0c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3aa728` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa734` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa740` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa74c` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa758` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa764` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa770` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa77c` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab8e8` | png_write_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab8f4` | png_write_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abb84` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abb90` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | png_save_int_32 | — | DATA | Yes | Yes |
