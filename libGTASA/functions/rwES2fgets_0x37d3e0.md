# Function: `_rwES2fgets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d3e0` |
| **Signature** | `RwChar * _rwES2fgets(RwChar * buffer, int maxLen, void * fptr)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x37d3e0` .. `0x37d483` |

## Function Metadata

**Comment:**

es2bafsys.inl:84
DWARF DIE: 126744
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d3e0
 * Signature: RwChar * _rwES2fgets(RwChar * buffer, int maxLen, void * fptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef RwChar uchar | typedef RwChar uchar
 * TYPE: OSFileError | OSFileError
 * TYPE: ulong | ulong
 * TYPE: RwChar * | RwChar
 */

/* es2bafsys.inl:84
   DWARF DIE: 126744
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwChar * _rwES2fgets(RwChar *buffer,int maxLen,void *fptr)

{
  RwChar RVar1;
  OSFileError OVar2;
  ulong uVar3;
  
                    /* Unresolved local var: int numRead@[???]
                       Unresolved local var: RwChar charRead@[???] */
  if (1 < maxLen) {
    uVar3 = 0;
    OVar2 = lastError;
    do {
      lastError = OVar2;
      OVar2 = lastError;
      do {
                    /* Begin: inline size_t _rwES2fread(void * addr, size_t size, size_t count, void
                       * fptr) */
        lastError = OVar2;
        lastError = OS_FileRead(fptr,buffer + uVar3,1);
        if (lastError != OSFE_NoError) goto LAB_0037d458;
        RVar1 = buffer[uVar3];
        OVar2 = OSFE_NoError;
      } while (RVar1 == '\r');
      if (RVar1 == '\n') {
        uVar3 = (ulong)((int)uVar3 + 1);
        break;
      }
      uVar3 = uVar3 + 1;
    } while ((long)uVar3 < (long)(maxLen + -1));
LAB_0037d458:
    if (0 < (int)uVar3) {
      buffer[(int)uVar3] = '\0';
      return buffer;
    }
  }
  return (RwChar *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d400` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x37d400` | **CBRANCH** | `` | `(ram, 0x37d468, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x37d404` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3 | `0x37d408` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x37d40c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x37d410` | **COPY** | `(unique, 0x1000002b, 4)` | `(ram, 0x99a834, 4)` | Direct copy/assignment of a value |
| 6 | `0x37d414` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x37d414` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x37d414` | **MULTIEQUAL** | `(unique, 0x10000033, 4)` | `(unique, 0x1000002b, 4), (unique, 0x1000002f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x37d414` | **COPY** | `(ram, 0x99a834, 4)` | `(unique, 0x10000033, 4)` | Direct copy/assignment of a value |
| 10 | `0x37d414` | **COPY** | `(unique, 0x10000037, 4)` | `(ram, 0x99a834, 4)` | Direct copy/assignment of a value |
| 11 | `0x37d418` | **MULTIEQUAL** | `(unique, 0x1000003f, 4)` | `(unique, 0x10000037, 4), (unique, 0x1000003b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x37d418` | **COPY** | `(ram, 0x99a834, 4)` | `(unique, 0x1000003f, 4)` | Direct copy/assignment of a value |
| 13 | `0x37d424` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (register, 0x4010, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 14 | `0x37d424` | **INDIRECT** | `(ram, 0x99a834, 4)` | `(ram, 0x99a834, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x37d42c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x37d42c` | **CBRANCH** | `` | `(ram, 0x37d458, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x37d430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 18 | `0x37d434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 19 | `0x37d438` | **CBRANCH** | `` | `(ram, 0x37d418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x37d438` | **COPY** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x37d438` | **COPY** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000027, 4)` | Direct copy/assignment of a value |
| 22 | `0x37d43c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 23 | `0x37d440` | **CBRANCH** | `` | `(ram, 0x37d454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x37d444` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x37d44c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000043, 8), (register, 0x40b8, 8)` | Signed integer less-than (<) |
| 26 | `0x37d44c` | **CBRANCH** | `` | `(ram, 0x37d414, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x37d44c` | **COPY** | `(unique, 0x1000002f, 4)` | `(unique, 0x10000027, 4)` | Direct copy/assignment of a value |
| 28 | `0x37d44c` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x37d454` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x37d454` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x37d454` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x37d458` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x37d458` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x37d45c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 35 | `0x37d45c` | **CBRANCH** | `` | `(ram, 0x37d468, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x37d460` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x37d460` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x37d460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x37d460` | **INDIRECT** | `(ram, 0x99a834, 4)` | `(register, 0x4000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x37d468` | **MULTIEQUAL** | `(ram, 0x99a834, 4)` | `(ram, 0x99a834, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x37d46c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x37d46c` | **COPY** | `(ram, 0x99a834, 4)` | `(ram, 0x99a834, 4)` | Direct copy/assignment of a value |
| 43 | `0x37d46c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 44 | `0x37d480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 45 | `0x37d480` | **COPY** | `(ram, 0x99a834, 4)` | `(ram, 0x99a834, 4)` | Direct copy/assignment of a value |
| 46 | `0x37d480` | **COPY** | `(ram, 0x99a834, 4)` | `(ram, 0x99a834, 4)` | Direct copy/assignment of a value |
| 47 | `0x37d480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| maxLen | (register, 0x4008, 4) | ? | — | 43 | 45 | 2 |
| fptr | (register, 0x4010, 8) | ? | — | 61 | 61 | 0 |
| RVar1 | (unique, 0x4a100, 1) | ? | — | 67 | 85 | 18 |
| OVar2 | (unique, 0x1000002b, 4) | ? | — | 364 | 415 | 51 |
| OVar2 | (unique, 0x1000002f, 4) | ? | — | 364 | 416 | 52 |
| OVar2 | (unique, 0x10000033, 4) | ? | — | 364 | 417 | 53 |
| OVar2 | (unique, 0x10000037, 4) | ? | — | 365 | 418 | 53 |
| OVar2 | (unique, 0x1000003b, 4) | ? | — | 365 | 419 | 54 |
| OVar2 | (unique, 0x1000003f, 4) | ? | — | 365 | 420 | 55 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 94 | 421 | 327 |
| uVar3 | (register, 0x40b0, 8) | ? | — | 331 | 337 | 6 |
| uVar3 | (register, 0x40b0, 8) | ? | — | 53 | 338 | 285 |
| uVar3 | (register, 0x40b0, 8) | ? | — | 165 | 337 | 172 |
| uVar3 | (register, 0x40b0, 8) | ? | — | 47 | 338 | 291 |
| buffer | (register, 0x4000, 8) | ? | — | 53 | 412 | 359 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| maxLen | int | 1 |
| fptr | void * | 1 |
| buffer | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| buffer | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| OVar2 | (unique, 0x10000033, 4) | 0x37d414 | COPY@0x37d414 |
| OVar2 | (unique, 0x1000003f, 4) | 0x37d418 | COPY@0x37d418 |
| uVar3 | (register, 0x40b0, 8) | 0x37d458 | SUBPIECE@0x37d458 |
| uVar3 | (register, 0x40b0, 8) | 0x37d414 | PTRADD@0x37d414, SUBPIECE@0x37d454, INT_ADD@0x37d444, MULTIEQUAL@0x37d458 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 36

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d3e0 | — |
| block_1 | BlockNode | B1 | 0x37d404 | — |
| block_2 | BlockNode | B2 | 0x37d414 | — |
| block_3 | BlockNode | B3 | 0x37d418 | — |
| block_4 | BlockNode | B4 | 0x37d430 | — |
| block_5 | BlockNode | B5 | 0x37d43c | — |
| block_6 | BlockNode | B6 | 0x37d454 | — |
| block_7 | BlockNode | B7 | 0x37d444 | — |
| block_8 | BlockNode | B8 | 0x37d458 | — |
| block_9 | BlockNode | B9 | 0x37d460 | — |
| block_10 | BlockNode | B10 | 0x37d468 | — |
| stmt_0 | StmtNode | assignment | 0x37d400 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x37d400 | 1 |
| expr_3 | ExprNode | None (ram, 0x37d468, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d404 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d408 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37d40c | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37d410 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 4) (ram, 0x99a834, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37d414 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x37d414 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d414 | 8 |
| expr_17 | ExprNode | (unique, 0x10000033, 4) (unique, 0x1000002b, 4), (unique, 0x1000002f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37d414 | 9 |
| expr_19 | ExprNode | (ram, 0x99a834, 4) (unique, 0x10000033, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37d414 | 10 |
| expr_21 | ExprNode | (unique, 0x10000037, 4) (ram, 0x99a834, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37d418 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x10000037, 4), (unique, 0x1000003b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37d418 | 12 |
| expr_25 | ExprNode | (ram, 0x99a834, 4) (unique, 0x1000003f, 4) | — | — |
| stmt_26 | StmtNode | call | 0x37d424 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (register, 0x4010, 8), (unique, 0x2... | — | — |
| stmt_28 | StmtNode | assignment | 0x37d424 | 14 |
| expr_29 | ExprNode | (ram, 0x99a834, 4) (ram, 0x99a834, 4), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37d42c | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x37d42c | 16 |
| expr_33 | ExprNode | None (ram, 0x37d458, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | load | 0x37d430 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37d434 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xd, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x37d438 | 19 |
| expr_39 | ExprNode | None (ram, 0x37d418, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x37d438 | 20 |
| expr_41 | ExprNode | (unique, 0x10000027, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37d438 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x10000027, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37d43c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xa, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x37d440 | 23 |
| expr_47 | ExprNode | None (ram, 0x37d454, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x37d444 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37d44c | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000043, 8), (register, 0x40b8, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x37d44c | 26 |
| expr_53 | ExprNode | None (ram, 0x37d414, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x37d44c | 27 |
| expr_55 | ExprNode | (unique, 0x1000002f, 4) (unique, 0x10000027, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37d44c | 28 |
| expr_57 | ExprNode | (unique, 0x10000043, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37d454 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37d454 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37d454 | 31 |
| expr_63 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37d458 | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37d458 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_68 | StmtNode | assignment | 0x37d45c | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x40b0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x37d45c | 35 |
| expr_71 | ExprNode | None (ram, 0x37d468, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x37d460 | 36 |
| expr_73 | ExprNode | (unique, 0xb700, 8) (register, 0x40b0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37d460 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | store | 0x37d460 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x37d460 | 39 |
| expr_79 | ExprNode | (ram, 0x99a834, 4) (register, 0x4000, 4), (const, 0x80, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37d468 | 40 |
| expr_81 | ExprNode | (ram, 0x99a834, 4) (ram, 0x99a834, 4), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37d46c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37d46c | 42 |
| expr_85 | ExprNode | (ram, 0x99a834, 4) (ram, 0x99a834, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37d46c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | return | 0x37d480 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37d480 | 45 |
| expr_91 | ExprNode | (ram, 0x99a834, 4) (ram, 0x99a834, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37d480 | 46 |
| expr_93 | ExprNode | (ram, 0x99a834, 4) (ram, 0x99a834, 4) | — | — |
| stmt_94 | StmtNode | return | 0x37d480 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d400 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x37d400 | if ((unique, 0x2400, 1)) goto (ram, 0x37d468, 1) |  | (ram, 0x37d468, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x37d404 | (unique, 0x78c00, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 3 | 0x37d408 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x37d40c | (register, 0x40b8, 8) = int_sext((unique, 0x78c00, 4)) | (register, 0x40b8, 8) | (unique, 0x78c00, 4) | inferred |
| 5 | 0x37d410 | (unique, 0x1000002b, 4) = copy((ram, 0x99a834, 4)) | (unique, 0x1000002b, 4) | (ram, 0x99a834, 4) | inferred |
| 6 | 0x37d414 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 7 | 0x37d414 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x37d414 | (unique, 0x10000033, 4) = phi((unique, 0x1000002b, 4), (unique, 0x1000002f, 4)) | (unique, 0x10000033, 4) | (unique, 0x1000002b, 4), (unique, 0x1000002f, 4) | inferred |
| 9 | 0x37d414 | (ram, 0x99a834, 4) = copy((unique, 0x10000033, 4)) | (ram, 0x99a834, 4) | (unique, 0x10000033, 4) | inferred |
| 10 | 0x37d414 | (unique, 0x10000037, 4) = copy((ram, 0x99a834, 4)) | (unique, 0x10000037, 4) | (ram, 0x99a834, 4) | inferred |
| 11 | 0x37d418 | (unique, 0x1000003f, 4) = phi((unique, 0x10000037, 4), (unique, 0x1000003b, 4)) | (unique, 0x1000003f, 4) | (unique, 0x10000037, 4), (unique, 0x1000003b, 4) | inferred |
| 12 | 0x37d418 | (ram, 0x99a834, 4) = copy((unique, 0x1000003f, 4)) | (ram, 0x99a834, 4) | (unique, 0x1000003f, 4) | inferred |
| 13 | 0x37d424 | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((register, 0x4010, 8), (unique, 0x24100, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (register, 0x4010, 8), (unique, 0x24100, 8), (c... | inferred |
| 14 | 0x37d424 | (ram, 0x99a834, 4) = indirect((ram, 0x99a834, 4), (const, 0x3d, 4)) | (ram, 0x99a834, 4) | (ram, 0x99a834, 4), (const, 0x3d, 4) | inferred |
| 15 | 0x37d42c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x37d42c | if ((unique, 0x31300, 1)) goto (ram, 0x37d458, 1) |  | (ram, 0x37d458, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x37d430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 18 | 0x37d434 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xd, 1) | inferred |
| 19 | 0x37d438 | if ((register, 0x108, 1)) goto (ram, 0x37d418, 1) |  | (ram, 0x37d418, 1), (register, 0x108, 1) | inferred |
| 20 | 0x37d438 | (unique, 0x10000027, 4) = copy((const, 0x0, 4)) | (unique, 0x10000027, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x37d438 | (unique, 0x1000003b, 4) = copy((unique, 0x10000027, 4)) | (unique, 0x1000003b, 4) | (unique, 0x10000027, 4) | inferred |
| 22 | 0x37d43c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xa, 1) | inferred |
| 23 | 0x37d440 | if ((register, 0x108, 1)) goto (ram, 0x37d454, 1) |  | (ram, 0x37d454, 1), (register, 0x108, 1) | inferred |
| 24 | 0x37d444 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 25 | 0x37d44c | (unique, 0x2400, 1) = int_sless((unique, 0x10000043, 8), (register, 0x40b8, 8)) | (unique, 0x2400, 1) | (unique, 0x10000043, 8), (register, 0x40b8, 8) | inferred |
| 26 | 0x37d44c | if ((unique, 0x2400, 1)) goto (ram, 0x37d414, 1) |  | (ram, 0x37d414, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x37d44c | (unique, 0x1000002f, 4) = copy((unique, 0x10000027, 4)) | (unique, 0x1000002f, 4) | (unique, 0x10000027, 4) | inferred |
| 28 | 0x37d44c | (unique, 0x10000043, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000043, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x37d454 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 30 | 0x37d454 | (register, 0x40b0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b0, 8) | (unique, 0x22f00, 4) | inferred |
| 31 | 0x37d454 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 32 | 0x37d458 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 33 | 0x37d458 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x37d45c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40b0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40b0, 4) | inferred |
| 35 | 0x37d45c | if ((unique, 0x2400, 1)) goto (ram, 0x37d468, 1) |  | (ram, 0x37d468, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x37d460 | (unique, 0xb700, 8) = int_sext((register, 0x40b0, 4)) | (unique, 0xb700, 8) | (register, 0x40b0, 4) | inferred |
| 37 | 0x37d460 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 38 | 0x37d460 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 39 | 0x37d460 | (ram, 0x99a834, 4) = indirect((register, 0x4000, 4), (const, 0x80, 4)) | (ram, 0x99a834, 4) | (register, 0x4000, 4), (const, 0x80, 4) | inferred |
| 40 | 0x37d468 | (ram, 0x99a834, 4) = phi((ram, 0x99a834, 4), (register, 0x4000, 4)) | (ram, 0x99a834, 4) | (ram, 0x99a834, 4), (register, 0x4000, 4) | inferred |
| 41 | 0x37d46c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x37d46c | (ram, 0x99a834, 4) = copy((ram, 0x99a834, 4)) | (ram, 0x99a834, 4) | (ram, 0x99a834, 4) | inferred |
| 43 | 0x37d46c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x37d480 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x37d480 | (ram, 0x99a834, 4) = copy((ram, 0x99a834, 4)) | (ram, 0x99a834, 4) | (ram, 0x99a834, 4) | inferred |
| 46 | 0x37d480 | (ram, 0x99a834, 4) = copy((ram, 0x99a834, 4)) | (ram, 0x99a834, 4) | (ram, 0x99a834, 4) | inferred |
| 47 | 0x37d480 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x37d3e0\n0x37d400"]
    BB1["Block 1\n0x37d404\n0x37d410"]
    BB2["Block 2\n0x37d414\n0x37d414"]
    BB3["Block 3\n0x37d418\n0x37d42c"]
    BB4["Block 4\n0x37d430\n0x37d438"]
    BB5["Block 5\n0x37d43c\n0x37d440"]
    BB6["Block 6\n0x37d454\n0x37d454"]
    BB7["Block 7\n0x37d444\n0x37d44c"]
    BB8["Block 8\n0x37d458\n0x37d45c"]
    BB9["Block 9\n0x37d460\n0x37d480"]
    BB10["Block 10\n0x37d468\n0x37d480"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d3e0 | 0x37d400 | 0 | 2 |
| 1 | 0x37d404 | 0x37d410 | 1 | 1 |
| 2 | 0x37d414 | 0x37d414 | 2 | 1 |
| 3 | 0x37d418 | 0x37d42c | 2 | 2 |
| 4 | 0x37d430 | 0x37d438 | 1 | 2 |
| 5 | 0x37d43c | 0x37d440 | 1 | 2 |
| 6 | 0x37d454 | 0x37d454 | 1 | 1 |
| 7 | 0x37d444 | 0x37d44c | 1 | 2 |
| 8 | 0x37d458 | 0x37d45c | 3 | 2 |
| 9 | 0x37d460 | 0x37d480 | 1 | 0 |
| 10 | 0x37d468 | 0x37d480 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x37d3e0\n0x37d403"]
    BB1["Block 1\n0x37d404\n0x37d413"]
    BB2["Block 2\n0x37d414\n0x37d417"]
    BB3["Block 3\n0x37d418\n0x37d42f"]
    BB4["Block 4\n0x37d430\n0x37d43b"]
    BB5["Block 5\n0x37d43c\n0x37d443"]
    BB6["Block 6\n0x37d444\n0x37d44f"]
    BB7["Block 7\n0x37d450\n0x37d453"]
    BB8["Block 8\n0x37d454\n0x37d457"]
    BB9["Block 9\n0x37d458\n0x37d45f"]
    BB10["Block 10\n0x37d460\n0x37d467"]
    BB11["Block 11\n0x37d468\n0x37d46b"]
    BB12["Block 12\n0x37d46c\n0x37d483"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d3e0 | 0x37d403 | 9 |
| 1 | 0x37d404 | 0x37d413 | 4 |
| 2 | 0x37d414 | 0x37d417 | 1 |
| 3 | 0x37d418 | 0x37d42f | 6 |
| 4 | 0x37d430 | 0x37d43b | 3 |
| 5 | 0x37d43c | 0x37d443 | 2 |
| 6 | 0x37d444 | 0x37d44f | 3 |
| 7 | 0x37d450 | 0x37d453 | 1 |
| 8 | 0x37d454 | 0x37d457 | 1 |
| 9 | 0x37d458 | 0x37d45f | 2 |
| 10 | 0x37d460 | 0x37d467 | 2 |
| 11 | 0x37d468 | 0x37d46b | 1 |
| 12 | 0x37d46c | 0x37d483 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | maxLen | int |
| parameter | fptr | void * |
| parameter | buffer | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwES2fgets["_rwES2fgets"]
    OS_FileRead_callee["OS_FileRead"]
    _rwES2fgets -->|"call"| OS_FileRead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileRead` | `—` | `0x32dff0` | `0x37d424` | No | Yes | OS_FileRead |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951378` | — | — | DATA | No | Yes |
| `0x8692e0` | — | — | INDIRECTION | No | Yes |
| `0x891580` | — | — | DATA | No | Yes |
| `0x37d584` | _rwFileSystemOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _rwES2fgets | — | WRITE | Yes | Yes |
