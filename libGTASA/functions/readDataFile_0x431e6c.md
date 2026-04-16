# Function: `readDataFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431e6c` |
| **Signature** | `int readDataFile(char * fname, char * outbuf, size_t buflen)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x431e6c` .. `0x431eeb` |

## Function Metadata

**Comment:**

nv_syscaps.cpp:207
DWARF DIE: 24dcfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x431e6c
 * Signature: int readDataFile(char * fname, char * outbuf, size_t buflen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fopen @ 0x327d50 | <EXTERNAL>
 * CALLEE: fread @ 0x3294a0 | <EXTERNAL>
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: int | int
 */

/* nv_syscaps.cpp:207
   DWARF DIE: 24dcfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int readDataFile(char *fname,char *outbuf,size_t buflen)

{
  FILE *__stream;
  size_t sVar1;
  int iVar2;
  
                    /* Unresolved local var: FILE * f@[???]
                       Unresolved local var: int count@[???] */
  iVar2 = -1;
  if (((fname != (char *)0x0) && (outbuf != (char *)0x0)) && (buflen != 0)) {
    __stream = fopen(fname,"r");
    if (__stream == (FILE *)0x0) {
      iVar2 = -1;
    }
    else {
      sVar1 = fread(outbuf,1,buflen,__stream);
      iVar2 = (int)sVar1;
      fclose(__stream);
      outbuf[buflen - 1] = '\0';
    }
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431e84` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x431e88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x431e88` | **CBRANCH** | `` | `(ram, 0x431ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x431e8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x431e8c` | **CBRANCH** | `` | `(ram, 0x431ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x431e90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x431e90` | **CBRANCH** | `` | `(ram, 0x431ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x431e9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x10000026, 8)` | Direct function call |
| 8 | `0x431e9c` | **COPY** | `(unique, 0x10000026, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 9 | `0x431ea4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x431ea4` | **CBRANCH** | `` | `(ram, 0x431ed4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x431eb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (register, 0x4008, 8), (const, 0x1, 8), (register...` | Direct function call |
| 12 | `0x431eb8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x431ec8` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x431ecc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (unique, 0x1000002e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x431ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x431ecc` | **INT_SUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Integer subtraction |
| 17 | `0x431ed0` | **BRANCH** | `` | `(ram, 0x431ed8, 1)` | Unconditional jump to target address |
| 18 | `0x431ed4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 19 | `0x431ed8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x431ee0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 21 | `0x431ee8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (register, 0x4000, 8) | ? | — | 52 | 154 | 102 |
| __stream | (register, 0x4000, 8) | ? | — | 43 | 63 | 20 |
| fname | (register, 0x4000, 8) | ? | — | 28 | 43 | 15 |
| outbuf | (register, 0x4008, 8) | ? | — | 30 | 66 | 36 |
| buflen | (register, 0x4010, 8) | ? | — | 32 | 185 | 153 |
| iVar2 | (register, 0x4000, 4) | ? | — | 154 | 156 | 2 |
| iVar2 | (register, 0x40a8, 4) | ? | — | 81 | 156 | 75 |
| iVar2 | (register, 0x40a8, 4) | ? | — | 153 | 156 | 3 |
| iVar2 | (register, 0x40a8, 4) | ? | — | 155 | 156 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fname | char * | 1 |
| outbuf | char * | 1 |
| buflen | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x40a8, 4) | 0x431ed8 | COPY@0x431ee0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x431e6c | — |
| block_1 | BlockNode | B1 | 0x431e8c | — |
| block_2 | BlockNode | B2 | 0x431e90 | — |
| block_3 | BlockNode | B3 | 0x431e94 | — |
| block_4 | BlockNode | B4 | 0x431ed4 | — |
| block_5 | BlockNode | B5 | 0x431ea8 | — |
| block_6 | BlockNode | B6 | 0x431ed8 | — |
| stmt_0 | StmtNode | assignment | 0x431e84 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x431e88 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x431e88 | 2 |
| expr_5 | ExprNode | None (ram, 0x431ed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x431e8c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x431e8c | 4 |
| expr_9 | ExprNode | None (ram, 0x431ed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x431e90 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x431e90 | 6 |
| expr_13 | ExprNode | None (ram, 0x431ed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x431e9c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_16 | StmtNode | assignment | 0x431e9c | 8 |
| expr_17 | ExprNode | (unique, 0x10000026, 8) (const, 0x845fd1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x431ea4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x431ea4 | 10 |
| expr_21 | ExprNode | None (ram, 0x431ed4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x431eb8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x3294a0, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_24 | StmtNode | assignment | 0x431eb8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x431ec8 | 13 |
| expr_27 | ExprNode | None (ram, 0x330710, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x431ecc | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (unique, 0x1000002e, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | store | 0x431ecc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x431ecc | 16 |
| expr_33 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4010, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x431ed0 | 17 |
| expr_35 | ExprNode | None (ram, 0x431ed8, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x431ed4 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x431ed8 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_40 | StmtNode | assignment | 0x431ee0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x40a8, 4) | — | — |
| stmt_42 | StmtNode | return | 0x431ee8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x431e84 | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 1 | 0x431e88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x431e88 | if ((unique, 0x31600, 1)) goto (ram, 0x431ed8, 1) |  | (ram, 0x431ed8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x431e8c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x431e8c | if ((unique, 0x31600, 1)) goto (ram, 0x431ed8, 1) |  | (ram, 0x431ed8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x431e90 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x431e90 | if ((unique, 0x31600, 1)) goto (ram, 0x431ed8, 1) |  | (ram, 0x431ed8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x431e9c | (register, 0x4000, 8) = (ram, 0x327d50, 8)((register, 0x4000, 8), (unique, 0x10000026, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x10000026, 8) | inferred |
| 8 | 0x431e9c | (unique, 0x10000026, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x10000026, 8) | (const, 0x845fd1, 8) | inferred |
| 9 | 0x431ea4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x431ea4 | if ((unique, 0x31600, 1)) goto (ram, 0x431ed4, 1) |  | (ram, 0x431ed4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x431eb8 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((register, 0x4008, 8), (const, 0x1, 8), (register, 0x4010, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (register, 0x4008, 8), (const, 0x1, 8), (regist... | inferred |
| 12 | 0x431eb8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x431ec8 | (ram, 0x330710, 8)((register, 0x4000, 8)) |  | (ram, 0x330710, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x431ecc | (unique, 0xcb00, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000002e, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (unique, 0x1000002e, 8), (const, 0x1, 8) | inferred |
| 15 | 0x431ecc | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 16 | 0x431ecc | (unique, 0x1000002e, 8) = (register, 0x4010, 8) - (const, 0x1, 8) | (unique, 0x1000002e, 8) | (register, 0x4010, 8), (const, 0x1, 8) | exact |
| 17 | 0x431ed0 | branch((ram, 0x431ed8, 1)) |  | (ram, 0x431ed8, 1) | inferred |
| 18 | 0x431ed4 | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 19 | 0x431ed8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4000, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 20 | 0x431ee0 | (register, 0x4000, 4) = copy((register, 0x40a8, 4)) | (register, 0x4000, 4) | (register, 0x40a8, 4) | inferred |
| 21 | 0x431ee8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x431e6c\n0x431e88"]
    BB1["Block 1\n0x431e8c\n0x431e8c"]
    BB2["Block 2\n0x431e90\n0x431e90"]
    BB3["Block 3\n0x431e94\n0x431ea4"]
    BB4["Block 4\n0x431ed4\n0x431ed4"]
    BB5["Block 5\n0x431ea8\n0x431ed0"]
    BB6["Block 6\n0x431ed8\n0x431ee8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431e6c | 0x431e88 | 0 | 2 |
| 1 | 0x431e8c | 0x431e8c | 1 | 2 |
| 2 | 0x431e90 | 0x431e90 | 1 | 2 |
| 3 | 0x431e94 | 0x431ea4 | 1 | 2 |
| 4 | 0x431ed4 | 0x431ed4 | 1 | 1 |
| 5 | 0x431ea8 | 0x431ed0 | 1 | 1 |
| 6 | 0x431ed8 | 0x431ee8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x431e6c\n0x431e8b"]
    BB1["Block 1\n0x431e8c\n0x431e8f"]
    BB2["Block 2\n0x431e90\n0x431e93"]
    BB3["Block 3\n0x431e94\n0x431ea7"]
    BB4["Block 4\n0x431ea8\n0x431ed3"]
    BB5["Block 5\n0x431ed4\n0x431ed7"]
    BB6["Block 6\n0x431ed8\n0x431eeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x431e6c | 0x431e8b | 8 |
| 1 | 0x431e8c | 0x431e8f | 1 |
| 2 | 0x431e90 | 0x431e93 | 1 |
| 3 | 0x431e94 | 0x431ea7 | 5 |
| 4 | 0x431ea8 | 0x431ed3 | 11 |
| 5 | 0x431ed4 | 0x431ed7 | 1 |
| 6 | 0x431ed8 | 0x431eeb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fname | char * |
| parameter | outbuf | char * |
| parameter | buflen | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327d50, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| call_arg | callee: (ram, 0x330710, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    readDataFile["readDataFile"]
    fopen_callee["fopen"]
    readDataFile -->|"call"| fopen_callee
    fread_callee["fread"]
    readDataFile -->|"call"| fread_callee
    fclose_callee["fclose"]
    readDataFile -->|"call"| fclose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x431e9c` | No | Yes | fopen |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x431eb8` | No | Yes | fread |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x431ec8` | No | Yes | fclose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db78` | — | — | INDIRECTION | No | Yes |
| `0x8a4098` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | readDataFile | — | WRITE | Yes | Yes |
