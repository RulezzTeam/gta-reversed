# Function: `png_ascii_from_fp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320000` |
| **Signature** | `void png_ascii_from_fp(png_const_structrp png_ptr, png_charp ascii, png_size_t size, double fp, uint precision)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320000` .. `0x32000f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320000
 * Signature: void png_ascii_from_fp(png_const_structrp png_ptr, png_charp ascii, png_size_t size, double fp, uint precision)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_ascii_from_fp @ 0x38e6f8 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: double | double
 * TYPE: uint | uint
 */

void png_ascii_from_fp(png_const_structrp png_ptr,png_charp ascii,png_size_t size,double fp,
                      uint precision)

{
  png_ascii_from_fp(png_ptr,ascii,size,fp,precision);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32000c` | **CALL** | `` | `(ram, 0x38e6f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32000c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ascii | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fp | (register, 0x5000, 8) | ? | — | 11 | 11 | 0 |
| precision | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| ascii | typedef png_charp char * | 1 |
| size | typedef png_size_t size_t | 1 |
| fp | double | 1 |
| precision | uint | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320000 | — |
| stmt_0 | StmtNode | call | 0x32000c | 0 |
| expr_1 | ExprNode | None (ram, 0x38e6f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32000c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32000c | (ram, 0x38e6f8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 8), (register, 0x4018, 4)) |  | (ram, 0x38e6f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32000c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320000\n0x32000c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320000 | 0x32000c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320000\n0x32000f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320000 | 0x32000f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | ascii | typedef png_charp char * |
| parameter | size | typedef png_size_t size_t |
| parameter | fp | double |
| parameter | precision | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38e6f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_ascii_from_fp["png_ascii_from_fp"]
    png_set_sCAL_caller["png_set_sCAL"]
    png_set_sCAL_caller --> png_ascii_from_fp
    png_ascii_from_fp_callee["png_ascii_from_fp"]
    png_ascii_from_fp -->|"call"| png_ascii_from_fp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_sCAL` | `—` | `0x3a3b04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_ascii_from_fp` | `—` | `0x38e6f8` | `0x32000c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a3b58` | png_set_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3b70` | png_set_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | png_ascii_from_fp | — | DATA | Yes | Yes |
