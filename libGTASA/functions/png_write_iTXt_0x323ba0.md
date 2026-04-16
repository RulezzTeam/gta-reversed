# Function: `png_write_iTXt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323ba0` |
| **Signature** | `void png_write_iTXt(png_structrp png_ptr, int compression, png_const_charp key, png_const_charp lang, png_const_charp lang_key, png_const_charp text)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323ba0` .. `0x323baf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323ba0
 * Signature: void png_write_iTXt(png_structrp png_ptr, int compression, png_const_charp key, png_const_charp lang, png_const_charp lang_key, png_const_charp text)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_iTXt @ 0x3ab4e4 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

void png_write_iTXt(png_structrp png_ptr,int compression,png_const_charp key,png_const_charp lang,
                   png_const_charp lang_key,png_const_charp text)

{
  png_write_iTXt(png_ptr,compression,key,lang,lang_key,text);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323bac` | **CALL** | `` | `(ram, 0x3ab4e4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x323bac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| compression | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| key | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| lang | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| lang_key | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| text | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| compression | int | 1 |
| key | typedef png_const_charp char * | 1 |
| lang | typedef png_const_charp char * | 1 |
| lang_key | typedef png_const_charp char * | 1 |
| text | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323ba0 | — |
| stmt_0 | StmtNode | call | 0x323bac | 0 |
| expr_1 | ExprNode | None (ram, 0x3ab4e4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323bac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323bac | (ram, 0x3ab4e4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8)) |  | (ram, 0x3ab4e4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x323bac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ba0\n0x323bac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323ba0 | 0x323bac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ba0\n0x323baf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323ba0 | 0x323baf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | compression | int |
| parameter | key | typedef png_const_charp char * |
| parameter | lang | typedef png_const_charp char * |
| parameter | lang_key | typedef png_const_charp char * |
| parameter | text | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ab4e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_iTXt["png_write_iTXt"]
    png_write_end_caller["png_write_end"]
    png_write_end_caller --> png_write_iTXt
    png_write_info_caller["png_write_info"]
    png_write_info_caller --> png_write_iTXt
    png_write_iTXt_callee["png_write_iTXt"]
    png_write_iTXt -->|"call"| png_write_iTXt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_end` | `—` | `0x3a5f20` |
| `png_write_info` | `—` | `0x3a5c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_iTXt` | `—` | `0x3ab4e4` | `0x323bac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a5ec4` | png_write_info | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a5fc8` | png_write_end | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | png_write_iTXt | — | DATA | Yes | Yes |
