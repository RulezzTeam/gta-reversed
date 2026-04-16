# Function: `jcopy_sample_rows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673fe0` |
| **Signature** | `void jcopy_sample_rows(JSAMPARRAY input_array, int source_row, JSAMPARRAY output_array, int dest_row, int num_rows, JDIMENSION num_cols)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x673fe0` .. `0x674033` |

## Function Metadata

**Comment:**

JUTILS.C:111
DWARF DIE: cb7db1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673fe0
 * Signature: void jcopy_sample_rows(JSAMPARRAY input_array, int source_row, JSAMPARRAY output_array, int dest_row, int num_rows, JDIMENSION num_cols)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 */

/* JUTILS.C:111
   DWARF DIE: cb7db1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jcopy_sample_rows(JSAMPARRAY input_array,int source_row,JSAMPARRAY output_array,int dest_row,
                      int num_rows,JDIMENSION num_cols)

{
  JSAMPARRAY ppJVar1;
  JSAMPARRAY ppJVar2;
  int iVar3;
  
                    /* Unresolved local var: int row@[???]
                       Unresolved local var: size_t count@[???]
                       Unresolved local var: JSAMPROW inptr@[???]
                       Unresolved local var: JSAMPROW outptr@[???] */
  if (0 < num_rows) {
    iVar3 = num_rows + 1;
    ppJVar1 = output_array + dest_row;
    ppJVar2 = input_array + source_row;
    do {
      memcpy(*ppJVar1,*ppJVar2,(ulong)num_cols);
      iVar3 = iVar3 + -1;
      ppJVar1 = ppJVar1 + 1;
      ppJVar2 = ppJVar2 + 1;
    } while (1 < iVar3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673ff4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 1 | `0x673ff4` | **CBRANCH** | `` | `(ram, 0x674024, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x673ff8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4028, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x673ffc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x673ffc` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4010, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x674000` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x674000` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x674004` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x674004` | **COPY** | `(unique, 0x10000036, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 9 | `0x674004` | **COPY** | `(unique, 0x10000046, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 10 | `0x674008` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 11 | `0x674008` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000036, 8), (unique, 0x1000003e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x674008` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000046, 8), (unique, 0x1000004e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x674008` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x674008` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x67400c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 16 | `0x67400c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x674014` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 18 | `0x674018` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x674020` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 20 | `0x674020` | **CBRANCH** | `` | `(ram, 0x674008, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x674020` | **COPY** | `(unique, 0x1000003e, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 22 | `0x674020` | **COPY** | `(unique, 0x1000004e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 23 | `0x674030` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 61 | 213 | 152 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 74 | 213 | 139 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 74 | 213 | 139 |
| input_array | (register, 0x4000, 8) | ? | — | 237 | 237 | 0 |
| output_array | (register, 0x4010, 8) | ? | — | 236 | 236 | 0 |
| source_row | (register, 0x4008, 4) | ? | — | 48 | 48 | 0 |
| num_rows | (register, 0x4020, 4) | ? | — | 35 | 61 | 26 |
| dest_row | (register, 0x4018, 4) | ? | — | 38 | 38 | 0 |
| num_cols | (register, 0x4028, 4) | ? | — | 37 | 37 | 0 |
| ppJVar2 | (unique, 0x10000046, 8) | ? | — | 198 | 242 | 44 |
| ppJVar2 | (unique, 0x1000004e, 8) | ? | — | 198 | 243 | 45 |
| ppJVar2 | (register, 0x40a8, 8) | ? | — | 67 | 238 | 171 |
| ppJVar1 | (unique, 0x10000036, 8) | ? | — | 196 | 240 | 44 |
| ppJVar1 | (unique, 0x1000003e, 8) | ? | — | 196 | 241 | 45 |
| ppJVar1 | (register, 0x40a0, 8) | ? | — | 70 | 239 | 169 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| input_array | typedef JSAMPARRAY JSAMPROW * | 1 |
| output_array | typedef JSAMPARRAY JSAMPROW * | 1 |
| source_row | int | 1 |
| num_rows | int | 1 |
| dest_row | int | 1 |
| num_cols | typedef JDIMENSION uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x40b0, 4) | 0x674008 | INT_ADD@0x674018 |
| ppJVar2 | (register, 0x40a8, 8) | 0x674008 | PTRADD@0x674008, LOAD@0x674008 |
| ppJVar1 | (register, 0x40a0, 8) | 0x674008 | PTRADD@0x67400c, LOAD@0x67400c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 28

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673fe0 | — |
| block_1 | BlockNode | B1 | 0x673ff8 | — |
| block_2 | BlockNode | B2 | 0x674008 | — |
| block_3 | BlockNode | B3 | 0x674024 | — |
| stmt_0 | StmtNode | assignment | 0x673ff4 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x673ff4 | 1 |
| expr_3 | ExprNode | None (ram, 0x674024, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x673ff8 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4028, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x673ffc | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x673ffc | 4 |
| expr_9 | ExprNode | (unique, 0x22800, 8) (register, 0x4010, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x674000 | 5 |
| expr_11 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x674000 | 6 |
| expr_13 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x674004 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x674004 | 8 |
| expr_17 | ExprNode | (unique, 0x10000036, 8) (unique, 0x22800, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x674004 | 9 |
| expr_19 | ExprNode | (unique, 0x10000046, 8) (unique, 0x22800, 8) | — | — |
| stmt_20 | StmtNode | load | 0x674008 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x674008 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000036, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x674008 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000046, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x674008 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 4) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x674008 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x67400c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67400c | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x674014 | 17 |
| expr_35 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_36 | StmtNode | assignment | 0x674018 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x674020 | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x674020 | 20 |
| expr_41 | ExprNode | None (ram, 0x674008, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x674020 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003e, 8) (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x674020 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004e, 8) (register, 0x40a8, 8) | — | — |
| stmt_46 | StmtNode | return | 0x674030 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673ff4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 1 | 0x673ff4 | if ((unique, 0x2400, 1)) goto (ram, 0x674024, 1) |  | (ram, 0x674024, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x673ff8 | (register, 0x4098, 8) = int_zext((register, 0x4028, 4)) | (register, 0x4098, 8) | (register, 0x4028, 4) | inferred |
| 3 | 0x673ffc | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 4 | 0x673ffc | (unique, 0x22800, 8) = ptradd((register, 0x4010, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4010, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 5 | 0x674000 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x674000 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 7 | 0x674004 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 8 | 0x674004 | (unique, 0x10000036, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000036, 8) | (unique, 0x22800, 8) | inferred |
| 9 | 0x674004 | (unique, 0x10000046, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000046, 8) | (unique, 0x22800, 8) | inferred |
| 10 | 0x674008 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 11 | 0x674008 | (register, 0x40a0, 8) = phi((unique, 0x10000036, 8), (unique, 0x1000003e, 8)) | (register, 0x40a0, 8) | (unique, 0x10000036, 8), (unique, 0x1000003e, 8) | inferred |
| 12 | 0x674008 | (register, 0x40a8, 8) = phi((unique, 0x10000046, 8), (unique, 0x1000004e, 8)) | (register, 0x40a8, 8) | (unique, 0x10000046, 8), (unique, 0x1000004e, 8) | inferred |
| 13 | 0x674008 | (register, 0x40b0, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 14 | 0x674008 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x67400c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 16 | 0x67400c | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x674014 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4098, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 18 | 0x674018 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 19 | 0x674020 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 20 | 0x674020 | if ((unique, 0x2800, 1)) goto (ram, 0x674008, 1) |  | (ram, 0x674008, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x674020 | (unique, 0x1000003e, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000003e, 8) | (register, 0x40a0, 8) | inferred |
| 22 | 0x674020 | (unique, 0x1000004e, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000004e, 8) | (register, 0x40a8, 8) | inferred |
| 23 | 0x674030 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x673fe0\n0x673ff4"]
    BB1["Block 1\n0x673ff8\n0x674004"]
    BB2["Block 2\n0x674008\n0x674020"]
    BB3["Block 3\n0x674024\n0x674030"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673fe0 | 0x673ff4 | 0 | 2 |
| 1 | 0x673ff8 | 0x674004 | 1 | 1 |
| 2 | 0x674008 | 0x674020 | 2 | 2 |
| 3 | 0x674024 | 0x674030 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x673fe0\n0x673ff7"]
    BB1["Block 1\n0x673ff8\n0x674007"]
    BB2["Block 2\n0x674008\n0x674023"]
    BB3["Block 3\n0x674024\n0x674033"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673fe0 | 0x673ff7 | 6 |
| 1 | 0x673ff8 | 0x674007 | 4 |
| 2 | 0x674008 | 0x674023 | 7 |
| 3 | 0x674024 | 0x674033 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | input_array | typedef JSAMPARRAY JSAMPROW * |
| parameter | output_array | typedef JSAMPARRAY JSAMPROW * |
| parameter | source_row | int |
| parameter | num_rows | int |
| parameter | dest_row | int |
| parameter | num_cols | typedef JDIMENSION uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jcopy_sample_rows["jcopy_sample_rows"]
    jcopy_sample_rows_caller["jcopy_sample_rows"]
    jcopy_sample_rows_caller --> jcopy_sample_rows
    memcpy_callee["memcpy"]
    jcopy_sample_rows -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jcopy_sample_rows` | `—` | `0x3299c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x674014` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d90` | — | — | DATA | No | Yes |
| `0x3299cc` | jcopy_sample_rows | — | COMPUTED_CALL | Yes | Yes |
| `0x87bdf0` | — | — | INDIRECTION | No | Yes |
| `0x8de9d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | jcopy_sample_rows | — | WRITE | Yes | Yes |
