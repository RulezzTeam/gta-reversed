# Function: `png_set_eXIf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a3390` |
| **Signature** | `void png_set_eXIf(png_const_structrp png_ptr, png_inforp info_ptr, png_bytep eXIf_buf)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3a3390` .. `0x3a339b` |

## Function Metadata

**Comment:**

pngset.c:139
DWARF DIE: 183198
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a3390
 * Signature: void png_set_eXIf(png_const_structrp png_ptr, png_inforp info_ptr, png_bytep eXIf_buf)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 */

/* pngset.c:139
   DWARF DIE: 183198
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_eXIf(png_const_structrp png_ptr,png_inforp info_ptr,png_bytep eXIf_buf)

{
  png_warning(png_ptr,"png_set_eXIf does not work; use png_set_eXIf_1");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a3398` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x3a3398` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x3a3398` | **COPY** | `(unique, 0x10000009, 8)` | `(const, 0x817416, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | — | — | — |
| eXIf_buf | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| eXIf_buf | typedef png_bytep png_byte * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a3390 | — |
| stmt_0 | StmtNode | call | 0x3a3398 | 0 |
| expr_1 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3a3398 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a3398 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x817416, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a3398 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000009, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x3a3398 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x3a3398 | (unique, 0x10000009, 8) = copy((const, 0x817416, 8)) | (unique, 0x10000009, 8) | (const, 0x817416, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3390\n0x3a3398"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a3390 | 0x3a3398 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3390\n0x3a339b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a3390 | 0x3a339b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | eXIf_buf | typedef png_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_eXIf["png_set_eXIf"]
    png_warning_callee["png_warning"]
    png_set_eXIf -->|"call"| png_warning_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x323ee0` | `0x3a3398` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a4b0` | — | — | INDIRECTION | No | Yes |
| `0x895c58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x817000` | — | png_set_eXIf | — | DATA | Yes | Yes |
