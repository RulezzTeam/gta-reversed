# Function: `png_check_fp_string`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38e698` |
| **Signature** | `int png_check_fp_string(png_const_charp string, png_size_t size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x38e698` .. `0x38e6f7` |

## Function Metadata

**Comment:**

png.c:2845
DWARF DIE: 16b54d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38e698
 * Signature: int png_check_fp_string(png_const_charp string, png_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_check_fp_number @ 0x38e57c | (global)
 * TYPE: int | int
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

/* png.c:2845
   DWARF DIE: 16b54d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_check_fp_string(png_const_charp string,png_size_t size)

{
  int iVar1;
  int iVar2;
  png_size_t local_30;
  int local_24;
  
                    /* Unresolved local var: int state@[???]
                       Unresolved local var: png_size_t char_index@[???] */
  local_24 = 0;
  local_30 = 0;
  iVar1 = png_check_fp_number(string,size,&local_24,&local_30);
  iVar2 = 0;
  if (((iVar1 != 0) && (iVar2 = local_24, local_30 != size)) && (string[local_30] != '\0')) {
    iVar2 = 0;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38e698` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x38e6a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38e6b8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x38e6bc` | **COPY** | `(stack, 0xffffffffffffffd0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x38e6c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38e57c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 5 | `0x38e6c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x38e6c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x38e6c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x38e6c4` | **CBRANCH** | `` | `(ram, 0x38e6e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x38e6c4` | **COPY** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x38e6c4` | **COPY** | `(unique, 0x10000030, 4)` | `(unique, 0x1000001a, 4)` | Direct copy/assignment of a value |
| 11 | `0x38e6cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd0, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 12 | `0x38e6d0` | **CBRANCH** | `` | `(ram, 0x38e6e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x38e6d0` | **COPY** | `(unique, 0x10000038, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 14 | `0x38e6d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffffd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x38e6d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x38e6d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x38e6d8` | **CBRANCH** | `` | `(ram, 0x38e6e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x38e6dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x38e6e0` | **BRANCH** | `` | `(ram, 0x38e6e8, 1)` | Unconditional jump to target address |
| 20 | `0x38e6e0` | **COPY** | `(unique, 0x10000034, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 21 | `0x38e6e8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000030, 4), (unique, 0x10000034, 4), (unique, 0x10000038...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x38e6f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x38e6f4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 37 | 38 | 1 |
| iVar2 | (unique, 0x10000030, 4) | ? | — | 139 | 155 | 16 |
| iVar2 | (unique, 0x10000034, 4) | ? | — | 139 | 156 | 17 |
| iVar2 | (unique, 0x10000038, 4) | ? | — | 139 | 157 | 18 |
| iVar2 | (register, 0x4000, 4) | ? | — | 123 | 139 | 16 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 35 | 143 | 108 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 46 | 143 | 97 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 32 | 144 | 112 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 144 | 157 | 13 |
| string | (register, 0x4000, 8) | ? | — | 37 | 55 | 18 |
| size | (register, 0x4008, 8) | ? | — | 37 | 46 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| string | typedef png_const_charp char * | 1 |
| size | typedef png_size_t size_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x38e6e8 | COPY@0x38e6f4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 24

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38e698 | — |
| block_1 | BlockNode | B1 | 0x38e6c8 | — |
| block_2 | BlockNode | B2 | 0x38e6d4 | — |
| block_3 | BlockNode | B3 | 0x38e6dc | — |
| block_4 | BlockNode | B4 | 0x38e6e8 | — |
| stmt_0 | StmtNode | assignment | 0x38e698 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38e6a8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38e6b8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x38e6bc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x38e6c0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x38e57c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x38e6c0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38e6c0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38e6c4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x38e6c4 | 8 |
| expr_17 | ExprNode | None (ram, 0x38e6e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x38e6c4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001a, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38e6c4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 4) (unique, 0x1000001a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38e6cc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd0, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x38e6d0 | 12 |
| expr_25 | ExprNode | None (ram, 0x38e6e4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x38e6d0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38e6d4 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (stack, 0xffffffffffffffd0, 8), (c... | — | — |
| stmt_30 | StmtNode | load | 0x38e6d4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38e6d8 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x38e6d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x38e6e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x38e6dc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x38e6e0 | 19 |
| expr_39 | ExprNode | None (ram, 0x38e6e8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x38e6e0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000034, 4) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38e6e8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x10000030, 4), (unique, 0x10000034, 4), (uniq... | — | — |
| stmt_44 | StmtNode | return | 0x38e6f4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38e6f4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38e698 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x38e6a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 2 | 0x38e6b8 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x38e6bc | (stack, 0xffffffffffffffd0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x38e6c0 | (register, 0x4000, 4) = (ram, 0x38e57c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x38e57c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 5 | 0x38e6c0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x25, 4) | inferred |
| 6 | 0x38e6c0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 7 | 0x38e6c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x38e6c4 | if ((unique, 0x31500, 1)) goto (ram, 0x38e6e8, 1) |  | (ram, 0x38e6e8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x38e6c4 | (unique, 0x1000001a, 4) = copy((const, 0x0, 4)) | (unique, 0x1000001a, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x38e6c4 | (unique, 0x10000030, 4) = copy((unique, 0x1000001a, 4)) | (unique, 0x10000030, 4) | (unique, 0x1000001a, 4) | inferred |
| 11 | 0x38e6cc | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd0, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x38e6d0 | if ((register, 0x108, 1)) goto (ram, 0x38e6e4, 1) |  | (ram, 0x38e6e4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x38e6d0 | (unique, 0x10000038, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (unique, 0x10000038, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 14 | 0x38e6d4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (stack, 0xffffffffffffffd0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (stack, 0xffffffffffffffd0, 8), (const, 0x1, 8) | inferred |
| 15 | 0x38e6d4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x38e6d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 17 | 0x38e6d8 | if ((unique, 0x31500, 1)) goto (ram, 0x38e6e4, 1) |  | (ram, 0x38e6e4, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x38e6dc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x38e6e0 | branch((ram, 0x38e6e8, 1)) |  | (ram, 0x38e6e8, 1) | inferred |
| 20 | 0x38e6e0 | (unique, 0x10000034, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000034, 4) | (register, 0x4000, 4) | inferred |
| 21 | 0x38e6e8 | (register, 0x4000, 4) = phi((unique, 0x10000030, 4), (unique, 0x10000034, 4), (unique, 0x10000038, 4), (unique, 0x10000038, 4)) | (register, 0x4000, 4) | (unique, 0x10000030, 4), (unique, 0x10000034, 4), (unique, 0x100000... | inferred |
| 22 | 0x38e6f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x38e6f4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x38e698\n0x38e6c4"]
    BB1["Block 1\n0x38e6c8\n0x38e6d0"]
    BB2["Block 2\n0x38e6d4\n0x38e6d8"]
    BB3["Block 3\n0x38e6dc\n0x38e6e0"]
    BB4["Block 4\n0x38e6e8\n0x38e6f4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38e698 | 0x38e6c4 | 0 | 2 |
| 1 | 0x38e6c8 | 0x38e6d0 | 1 | 2 |
| 2 | 0x38e6d4 | 0x38e6d8 | 1 | 2 |
| 3 | 0x38e6dc | 0x38e6e0 | 1 | 1 |
| 4 | 0x38e6e8 | 0x38e6f4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x38e698\n0x38e6c7"]
    BB1["Block 1\n0x38e6c8\n0x38e6d3"]
    BB2["Block 2\n0x38e6d4\n0x38e6db"]
    BB3["Block 3\n0x38e6dc\n0x38e6e3"]
    BB4["Block 4\n0x38e6e4\n0x38e6e7"]
    BB5["Block 5\n0x38e6e8\n0x38e6f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38e698 | 0x38e6c7 | 12 |
| 1 | 0x38e6c8 | 0x38e6d3 | 3 |
| 2 | 0x38e6d4 | 0x38e6db | 2 |
| 3 | 0x38e6dc | 0x38e6e3 | 2 |
| 4 | 0x38e6e4 | 0x38e6e7 | 1 |
| 5 | 0x38e6e8 | 0x38e6f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | string | typedef png_const_charp char * |
| parameter | size | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38e57c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_check_fp_string["png_check_fp_string"]
    png_check_fp_string_caller["png_check_fp_string"]
    png_check_fp_string_caller --> png_check_fp_string
    png_check_fp_number_callee["png_check_fp_number"]
    png_check_fp_string -->|"call"| png_check_fp_number_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_check_fp_string` | `—` | `0x31b990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_check_fp_number` | `—` | `0x38e57c` | `0x38e6c0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed78` | — | — | DATA | No | Yes |
| `0x31b99c` | png_check_fp_string | — | COMPUTED_CALL | Yes | Yes |
| `0x869cd0` | — | — | INDIRECTION | No | Yes |
| `0x893d40` | — | — | DATA | No | Yes |
