# Function: `png_set_gAMA_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a3474` |
| **Signature** | `void png_set_gAMA_fixed(png_const_structrp png_ptr, png_inforp info_ptr, png_fixed_point file_gamma)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x3a3474` .. `0x3a34bb` |

## Function Metadata

**Comment:**

pngset.c:186
DWARF DIE: 183233
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a3474
 * Signature: void png_set_gAMA_fixed(png_const_structrp png_ptr, png_inforp info_ptr, png_fixed_point file_gamma)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_colorspace_set_gamma @ 0x31fbd0 | (global)
 * CALLEE: png_colorspace_sync_info @ 0x321a80 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

/* pngset.c:186
   DWARF DIE: 183233
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_gAMA_fixed(png_const_structrp png_ptr,png_inforp info_ptr,png_fixed_point file_gamma)

{
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    png_colorspace_set_gamma(png_ptr,&info_ptr->colorspace,file_gamma);
    png_colorspace_sync_info(png_ptr,info_ptr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a3488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a3488` | **CBRANCH** | `` | `(ram, 0x3a34b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a348c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a348c` | **CBRANCH** | `` | `(ram, 0x3a34b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a3490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3a3498` | **CALL** | `` | `(ram, 0x31fbd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 6 | `0x3a34ac` | **CALL** | `` | `(ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x3a34ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x3a34b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 21 | 50 | 29 |
| info_ptr | (register, 0x4008, 8) | ? | — | 23 | 102 | 79 |
| file_gamma | (register, 0x4010, 4) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| file_gamma | typedef png_fixed_point png_int_32 | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 23 | Edges: 22

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a3474 | — |
| block_1 | BlockNode | B1 | 0x3a348c | — |
| block_2 | BlockNode | B2 | 0x3a34b0 | — |
| block_3 | BlockNode | B3 | 0x3a3490 | — |
| stmt_0 | StmtNode | assignment | 0x3a3488 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a3488 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a34b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a348c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a348c | 3 |
| expr_7 | ExprNode | None (ram, 0x3a34b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a3490 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3a3498 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fbd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_12 | StmtNode | call | 0x3a34ac | 6 |
| expr_13 | ExprNode | None (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | return | 0x3a34ac | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x3a34b8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a3488 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a3488 | if ((unique, 0x31600, 1)) goto (ram, 0x3a34b0, 1) |  | (ram, 0x3a34b0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a348c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a348c | if ((unique, 0x31600, 1)) goto (ram, 0x3a34b0, 1) |  | (ram, 0x3a34b0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a3490 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 5 | 0x3a3498 | (ram, 0x31fbd0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) |  | (ram, 0x31fbd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 6 | 0x3a34ac | (ram, 0x321a80, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x3a34ac | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x3a34b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3474\n0x3a3488"]
    BB1["Block 1\n0x3a348c\n0x3a348c"]
    BB2["Block 2\n0x3a34b0\n0x3a34b8"]
    BB3["Block 3\n0x3a3490\n0x3a34ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a3474 | 0x3a3488 | 0 | 2 |
| 1 | 0x3a348c | 0x3a348c | 1 | 2 |
| 2 | 0x3a34b0 | 0x3a34b8 | 2 | 0 |
| 3 | 0x3a3490 | 0x3a34ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3474\n0x3a348b"]
    BB1["Block 1\n0x3a348c\n0x3a348f"]
    BB2["Block 2\n0x3a3490\n0x3a34af"]
    BB3["Block 3\n0x3a34b0\n0x3a34bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a3474 | 0x3a348b | 6 |
| 1 | 0x3a348c | 0x3a348f | 1 |
| 2 | 0x3a3490 | 0x3a34af | 8 |
| 3 | 0x3a34b0 | 0x3a34bb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | file_gamma | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fbd0, 8) |
| call_arg | callee: (ram, 0x321a80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_gAMA_fixed["png_set_gAMA_fixed"]
    png_set_gAMA_fixed_caller["png_set_gAMA_fixed"]
    png_set_gAMA_fixed_caller --> png_set_gAMA_fixed
    png_colorspace_set_gamma_callee["png_colorspace_set_gamma"]
    png_set_gAMA_fixed -->|"call"| png_colorspace_set_gamma_callee
    png_colorspace_sync_info_callee["png_colorspace_sync_info"]
    png_set_gAMA_fixed -->|"call"| png_colorspace_sync_info_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_gAMA_fixed` | `—` | `0x323470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_colorspace_set_gamma` | `—` | `0x31fbd0` | `0x3a3498` | No | Yes | png_colorspace_set_gamma |
| `png_colorspace_sync_info` | `—` | `0x321a80` | `0x3a34ac` | No | Yes | png_colorspace_sync_info |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ae8` | — | — | DATA | No | Yes |
| `0x32347c` | png_set_gAMA_fixed | — | COMPUTED_CALL | Yes | Yes |
| `0x86a4c0` | — | — | INDIRECTION | No | Yes |
| `0x895c98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_set_gAMA_fixed | — | WRITE | Yes | Yes |
