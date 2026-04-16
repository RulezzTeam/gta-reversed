# Function: `jpeg_set_quality`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669574` |
| **Signature** | `void jpeg_set_quality(j_compress_ptr cinfo, int quality, boolean force_baseline)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x669574` .. `0x6695a7` |

## Function Metadata

**Comment:**

JCPARAM.C:132
DWARF DIE: c62aa0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x669574
 * Signature: void jpeg_set_quality(j_compress_ptr cinfo, int quality, boolean force_baseline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_set_linear_quality @ 0x669390 | (global)
 * TYPE: int | int
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: uint | uint
 */

/* JCPARAM.C:132
   DWARF DIE: c62aa0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void jpeg_set_quality(j_compress_ptr cinfo,int quality,boolean force_baseline)

{
  uint scale_factor;
  
                    /* Begin: inline int jpeg_quality_scaling(int quality) */
  if (quality < 2) {
    quality = 1;
  }
  if (99 < quality) {
    quality = 100;
  }
  if (quality < 0x32) {
    scale_factor = 0;
    if (quality != 0) {
      scale_factor = 5000 / (uint)quality;
    }
    jpeg_set_linear_quality(cinfo,scale_factor,force_baseline);
    return;
  }
  jpeg_set_linear_quality(cinfo,quality * -2 + 200,force_baseline);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x669578` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1 | `0x669578` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x669578` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3 | `0x669578` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4008, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x669584` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x63, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 5 | `0x669584` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x669584` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 7 | `0x669584` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3c500, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x66958c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x3b200, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 9 | `0x66958c` | **CBRANCH** | `` | `(ram, 0x66959c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x669594` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x669594` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x669594` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x669594` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(const, 0x1388, 4), (unique, 0x10000026, 4)` | Unsigned integer division |
| 14 | `0x669594` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x669594` | **CAST** | `(unique, 0x10000026, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16 | `0x669598` | **CALL** | `` | `(ram, 0x669390, 8), (register, 0x4000, 8), (unique, 0x82b00, 4), (reg...` | Direct function call |
| 17 | `0x669598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x6695a0` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x1000001e, 4), (const, 0xc8, 4)` | Integer addition |
| 19 | `0x6695a0` | **INT_MULT** | `(unique, 0x1000001e, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffe, 4)` | Integer multiplication |
| 20 | `0x6695a4` | **CALL** | `` | `(ram, 0x669390, 8), (register, 0x4000, 8), (unique, 0x79a00, 4), (reg...` | Direct function call |
| 21 | `0x6695a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| quality | (unique, 0x3b200, 4) | ? | — | 46 | 134 | 88 |
| quality | (unique, 0x3b200, 4) | ? | — | 32 | 68 | 36 |
| quality | (unique, 0x3c500, 4) | ? | — | 29 | 69 | 40 |
| quality | (unique, 0x3c500, 4) | ? | — | 16 | 69 | 53 |
| quality | (register, 0x4008, 4) | ? | — | 12 | 69 | 57 |
| cinfo | (register, 0x4000, 8) | ? | — | 54 | 60 | 6 |
| force_baseline | (register, 0x4010, 1) | ? | — | 54 | 60 | 6 |
| scale_factor | (unique, 0x82b00, 4) | ? | — | 54 | 70 | 16 |
| scale_factor | (unique, 0x82b00, 4) | ? | — | 49 | 70 | 21 |
| scale_factor | (unique, 0x82b00, 4) | ? | — | 52 | 70 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| quality | int | 5 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| force_baseline | typedef boolean uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| quality | (unique, 0x3b200, 4) | 0x669584 | INT_SLESS@0x66958c, INT_MULT@0x6695a0, INT_NOTEQUAL@0x669594, CAST@0x669594 |
| quality | (unique, 0x3c500, 4) | 0x669578 | INT_SLESS@0x669584, MULTIEQUAL@0x669584 |
| scale_factor | (unique, 0x82b00, 4) | 0x669594 | CALL@0x669598 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x669574 | — |
| block_1 | BlockNode | B1 | 0x669578 | — |
| block_2 | BlockNode | B2 | 0x669578 | — |
| block_3 | BlockNode | B3 | 0x669584 | — |
| block_4 | BlockNode | B4 | 0x669584 | — |
| block_5 | BlockNode | B5 | 0x66959c | — |
| block_6 | BlockNode | B6 | 0x669590 | — |
| block_7 | BlockNode | B7 | 0x669594 | — |
| block_8 | BlockNode | B8 | 0x669594 | — |
| stmt_0 | StmtNode | assignment | 0x669578 | 0 |
| expr_1 | ExprNode | (unique, 0x4100, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x669578 | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x669578 | 2 |
| expr_5 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x669578 | 3 |
| expr_7 | ExprNode | (unique, 0x3c500, 4) (register, 0x4008, 4), (unique, 0x3c500, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x669584 | 4 |
| expr_9 | ExprNode | (unique, 0x3d00, 1) (const, 0x63, 4), (unique, 0x3c500, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x669584 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x669584 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (const, 0x64, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x669584 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3c500, 4), (unique, 0x3b200, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x66958c | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (unique, 0x3b200, 4), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x66958c | 9 |
| expr_19 | ExprNode | None (ram, 0x66959c, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x669594 | 10 |
| expr_21 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x669594 | 11 |
| expr_23 | ExprNode | (unique, 0x82c00, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x669594 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x669594 | 13 |
| expr_27 | ExprNode | (unique, 0x82b00, 4) (const, 0x1388, 4), (unique, 0x10000026, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x669594 | 14 |
| expr_29 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x669594 | 15 |
| expr_31 | ExprNode | (unique, 0x10000026, 4) (unique, 0x3b200, 4) | — | — |
| stmt_32 | StmtNode | call | 0x669598 | 16 |
| expr_33 | ExprNode | None (ram, 0x669390, 8), (register, 0x4000, 8), (unique, 0x82b00, 4), (regist... | — | — |
| stmt_34 | StmtNode | return | 0x669598 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6695a0 | 18 |
| expr_37 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000001e, 4), (const, 0xc8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6695a0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001e, 4) (unique, 0x3b200, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_40 | StmtNode | call | 0x6695a4 | 20 |
| expr_41 | ExprNode | None (ram, 0x669390, 8), (register, 0x4000, 8), (unique, 0x79a00, 4), (regist... | — | — |
| stmt_42 | StmtNode | return | 0x6695a4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x669578 | (unique, 0x4100, 1) = int_sless((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 1 | 0x669578 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 2 | 0x669578 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 3 | 0x669578 | (unique, 0x3c500, 4) = phi((register, 0x4008, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4008, 4), (unique, 0x3c500, 4) | inferred |
| 4 | 0x669584 | (unique, 0x3d00, 1) = int_sless((const, 0x63, 4), (unique, 0x3c500, 4)) | (unique, 0x3d00, 1) | (const, 0x63, 4), (unique, 0x3c500, 4) | inferred |
| 5 | 0x669584 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 6 | 0x669584 | (unique, 0x3b200, 4) = copy((const, 0x64, 4)) | (unique, 0x3b200, 4) | (const, 0x64, 4) | inferred |
| 7 | 0x669584 | (unique, 0x3b200, 4) = phi((unique, 0x3c500, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3c500, 4), (unique, 0x3b200, 4) | inferred |
| 8 | 0x66958c | (unique, 0x2800, 1) = int_sless((unique, 0x3b200, 4), (const, 0x32, 4)) | (unique, 0x2800, 1) | (unique, 0x3b200, 4), (const, 0x32, 4) | inferred |
| 9 | 0x66958c | if ((unique, 0x2800, 1)) goto (ram, 0x66959c, 1) |  | (ram, 0x66959c, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x669594 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x669594 | (unique, 0x82c00, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 12 | 0x669594 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 13 | 0x669594 | (unique, 0x82b00, 4) = int_div((const, 0x1388, 4), (unique, 0x10000026, 4)) | (unique, 0x82b00, 4) | (const, 0x1388, 4), (unique, 0x10000026, 4) | inferred |
| 14 | 0x669594 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 15 | 0x669594 | (unique, 0x10000026, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000026, 4) | (unique, 0x3b200, 4) | inferred |
| 16 | 0x669598 | (ram, 0x669390, 8)((register, 0x4000, 8), (unique, 0x82b00, 4), (register, 0x4010, 1)) |  | (ram, 0x669390, 8), (register, 0x4000, 8), (unique, 0x82b00, 4), (r... | inferred |
| 17 | 0x669598 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x6695a0 | (unique, 0x79a00, 4) = (unique, 0x1000001e, 4) + (const, 0xc8, 4) | (unique, 0x79a00, 4) | (unique, 0x1000001e, 4), (const, 0xc8, 4) | exact |
| 19 | 0x6695a0 | (unique, 0x1000001e, 4) = int_mult((unique, 0x3b200, 4), (const, 0xfffffffe, 4)) | (unique, 0x1000001e, 4) | (unique, 0x3b200, 4), (const, 0xfffffffe, 4) | inferred |
| 20 | 0x6695a4 | (ram, 0x669390, 8)((register, 0x4000, 8), (unique, 0x79a00, 4), (register, 0x4010, 1)) |  | (ram, 0x669390, 8), (register, 0x4000, 8), (unique, 0x79a00, 4), (r... | inferred |
| 21 | 0x6695a4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x669574\n0x669578"]
    BB1["Block 1\n0x669578\n0x669578"]
    BB2["Block 2\n0x669578\n0x669584"]
    BB3["Block 3\n0x669584\n0x669584"]
    BB4["Block 4\n0x669584\n0x66958c"]
    BB5["Block 5\n0x66959c\n0x6695a4"]
    BB6["Block 6\n0x669590\n0x669594"]
    BB7["Block 7\n0x669594\n0x669594"]
    BB8["Block 8\n0x669594\n0x669598"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669574 | 0x669578 | 0 | 2 |
| 1 | 0x669578 | 0x669578 | 1 | 1 |
| 2 | 0x669578 | 0x669584 | 2 | 2 |
| 3 | 0x669584 | 0x669584 | 1 | 1 |
| 4 | 0x669584 | 0x66958c | 2 | 2 |
| 5 | 0x66959c | 0x6695a4 | 1 | 0 |
| 6 | 0x669590 | 0x669594 | 1 | 2 |
| 7 | 0x669594 | 0x669594 | 1 | 1 |
| 8 | 0x669594 | 0x669598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x669574\n0x66958f"]
    BB1["Block 1\n0x669590\n0x66959b"]
    BB2["Block 2\n0x66959c\n0x6695a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x669574 | 0x66958f | 7 |
| 1 | 0x669590 | 0x66959b | 3 |
| 2 | 0x66959c | 0x6695a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | quality | int |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | force_baseline | typedef boolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x669390, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x669390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_set_quality["jpeg_set_quality"]
    jpeg_set_linear_quality_callee["jpeg_set_linear_quality"]
    jpeg_set_quality -->|"call"| jpeg_set_linear_quality_callee
    jpeg_set_linear_quality_callee["jpeg_set_linear_quality"]
    jpeg_set_quality -->|"call"| jpeg_set_linear_quality_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_set_linear_quality` | `—` | `0x669390` | `0x669598` | No | No |  |
| `jpeg_set_linear_quality` | `—` | `0x669390` | `0x6695a4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b970` | — | — | INDIRECTION | No | Yes |
| `0x8dd698` | — | — | DATA | No | Yes |
