# Function: `png_set_gAMA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a34bc` |
| **Signature** | `void png_set_gAMA(png_const_structrp png_ptr, png_inforp info_ptr, double file_gamma)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x3a34bc` .. `0x3a3513` |

## Function Metadata

**Comment:**

pngset.c:200
DWARF DIE: 18328c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a34bc
 * Signature: void png_set_gAMA(png_const_structrp png_ptr, png_inforp info_ptr, double file_gamma)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_fixed @ 0x31a9b0 | (global)
 * CALLEE: png_colorspace_set_gamma @ 0x31fbd0 | (global)
 * CALLEE: png_colorspace_sync_info @ 0x321a80 | (global)
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: double | double
 */

/* pngset.c:200
   DWARF DIE: 18328c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_gAMA(png_const_structrp png_ptr,png_inforp info_ptr,double file_gamma)

{
  png_fixed_point gAMA;
  
  gAMA = png_fixed(png_ptr,file_gamma,"png_set_gAMA");
                    /* Begin: inline void png_set_gAMA_fixed(png_const_structrp png_ptr, png_inforp
                       info_ptr, png_fixed_point file_gamma) */
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    png_colorspace_set_gamma(png_ptr,&info_ptr->colorspace,gAMA);
    png_colorspace_sync_info(png_ptr,info_ptr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a34d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (un...` | Direct function call |
| 1 | `0x3a34d8` | **COPY** | `(unique, 0x1000001d, 8)` | `(const, 0x81746d, 8)` | Direct copy/assignment of a value |
| 2 | `0x3a34e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a34e0` | **CBRANCH** | `` | `(ram, 0x3a3508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a34e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3a34e4` | **CBRANCH** | `` | `(ram, 0x3a3508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a34e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3a34f0` | **CALL** | `` | `(ram, 0x31fbd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 8 | `0x3a3504` | **CALL** | `` | `(ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x3a3504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x3a3510` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| gAMA | (register, 0x4000, 4) | ? | — | 30 | 45 | 15 |
| png_ptr | (register, 0x4000, 8) | ? | — | 30 | 61 | 31 |
| info_ptr | (register, 0x4008, 8) | ? | — | 34 | 135 | 101 |
| file_gamma | (register, 0x5000, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| file_gamma | double | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 27 | Edges: 26

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a34bc | — |
| block_1 | BlockNode | B1 | 0x3a34e4 | — |
| block_2 | BlockNode | B2 | 0x3a3508 | — |
| block_3 | BlockNode | B3 | 0x3a34e8 | — |
| stmt_0 | StmtNode | call | 0x3a34d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x3a34d8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (const, 0x81746d, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a34e0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a34e0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a3508, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a34e4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3a34e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a3508, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a34e8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3a34f0 | 7 |
| expr_15 | ExprNode | None (ram, 0x31fbd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_16 | StmtNode | call | 0x3a3504 | 8 |
| expr_17 | ExprNode | None (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3a3504 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x3a3510 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a34d8 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5000, 8), (unique, 0x1000001d, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (... | inferred |
| 1 | 0x3a34d8 | (unique, 0x1000001d, 8) = copy((const, 0x81746d, 8)) | (unique, 0x1000001d, 8) | (const, 0x81746d, 8) | inferred |
| 2 | 0x3a34e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a34e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3508, 1) |  | (ram, 0x3a3508, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a34e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3a34e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3508, 1) |  | (ram, 0x3a3508, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3a34e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 7 | 0x3a34f0 | (ram, 0x31fbd0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4000, 4)) |  | (ram, 0x31fbd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 8 | 0x3a3504 | (ram, 0x321a80, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x3a3504 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x3a3510 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3a34bc\n0x3a34e0"]
    BB1["Block 1\n0x3a34e4\n0x3a34e4"]
    BB2["Block 2\n0x3a3508\n0x3a3510"]
    BB3["Block 3\n0x3a34e8\n0x3a3504"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a34bc | 0x3a34e0 | 0 | 2 |
| 1 | 0x3a34e4 | 0x3a34e4 | 1 | 2 |
| 2 | 0x3a3508 | 0x3a3510 | 2 | 0 |
| 3 | 0x3a34e8 | 0x3a3504 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3a34bc\n0x3a34e3"]
    BB1["Block 1\n0x3a34e4\n0x3a34e7"]
    BB2["Block 2\n0x3a34e8\n0x3a3507"]
    BB3["Block 3\n0x3a3508\n0x3a3513"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a34bc | 0x3a34e3 | 10 |
| 1 | 0x3a34e4 | 0x3a34e7 | 1 |
| 2 | 0x3a34e8 | 0x3a3507 | 8 |
| 3 | 0x3a3508 | 0x3a3513 | 3 |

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
| parameter | file_gamma | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| call_arg | callee: (ram, 0x31fbd0, 8) |
| call_arg | callee: (ram, 0x321a80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_gAMA["png_set_gAMA"]
    png_fixed_callee["png_fixed"]
    png_set_gAMA -->|"call"| png_fixed_callee
    png_colorspace_set_gamma_callee["png_colorspace_set_gamma"]
    png_set_gAMA -->|"call"| png_colorspace_set_gamma_callee
    png_colorspace_sync_info_callee["png_colorspace_sync_info"]
    png_set_gAMA -->|"call"| png_colorspace_sync_info_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_fixed` | `—` | `0x31a9b0` | `0x3a34d8` | No | Yes | png_fixed |
| `png_colorspace_set_gamma` | `—` | `0x31fbd0` | `0x3a34f0` | No | Yes | png_colorspace_set_gamma |
| `png_colorspace_sync_info` | `—` | `0x321a80` | `0x3a3504` | No | Yes | png_colorspace_sync_info |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a4c8` | — | — | INDIRECTION | No | Yes |
| `0x895cb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_set_gAMA | — | WRITE | Yes | Yes |
