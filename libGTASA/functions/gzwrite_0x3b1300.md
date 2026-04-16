# Function: `gzwrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b1300` |
| **Signature** | `int gzwrite(gzFile file, voidp buf, uint len)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x3b1300` .. `0x3b13c3` |

## Function Metadata

**Comment:**

gzio.c:486
DWARF DIE: 196744
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b1300
 * Signature: int gzwrite(gzFile file, voidp buf, uint len)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * CALLEE: deflate @ 0x31e000 | (global)
 * CALLEE: crc32 @ 0x321280 | (global)
 * TYPE: typedef voidp void * | typedef voidp void
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 */

/* gzio.c:486
   DWARF DIE: 196744
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int gzwrite(gzFile file,voidp buf,uint len)

{
  int iVar1;
  size_t sVar2;
  uLong uVar3;
  
                    /* Unresolved local var: gz_stream * s@[???] */
  if ((file == (gzFile)0x0) || (*(char *)((long)file + 0xac) != 'w')) {
    iVar1 = -2;
  }
  else {
    *(voidp *)file = buf;
    *(uint *)((long)file + 8) = len;
    if (len != 0) {
      do {
        if (*(int *)((long)file + 0x20) == 0) {
          *(void **)((long)file + 0x18) = *(void **)((long)file + 0x88);
          sVar2 = fwrite(*(void **)((long)file + 0x88),1,0x4000,*(FILE **)((long)file + 0x78));
          if (sVar2 != 0x4000) {
            *(undefined4 *)((long)file + 0x70) = 0xffffffff;
            break;
          }
          *(undefined4 *)((long)file + 0x20) = 0x4000;
        }
        iVar1 = deflate(file,0);
        *(int *)((long)file + 0x70) = iVar1;
        if ((iVar1 != 0) || (*(int *)((long)file + 8) == 0)) break;
      } while( true );
    }
    uVar3 = crc32(*(uLong *)((long)file + 0x90),buf,len);
    *(uLong *)((long)file + 0x90) = uVar3;
    iVar1 = len - *(int *)((long)file + 8);
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b131c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3b131c` | **CBRANCH** | `` | `(ram, 0x3b1388, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b1320` | **INT_ADD** | `(unique, 0x10000036, 8)` | `(unique, 0x1000002e, 8), (const, 0xac, 8)` | Integer addition |
| 3 | `0x3b1320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x3b1320` | **CAST** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x3b1320` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 6 | `0x3b1324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x77, 1)` | Integer inequality comparison (!=) |
| 7 | `0x3b1328` | **CBRANCH** | `` | `(ram, 0x3b1388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3b132c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x3b132c` | **CAST** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x3b1330` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (const, 0x8, 8)` | Integer addition |
| 11 | `0x3b1330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 12 | `0x3b1330` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x3b1330` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 14 | `0x3b1334` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x3b1334` | **CBRANCH** | `` | `(ram, 0x3b1398, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3b133c` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x20, 8)` | Integer addition |
| 17 | `0x3b133c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x3b133c` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x3b133c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 20 | `0x3b1340` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x3b1340` | **CBRANCH** | `` | `(ram, 0x3b1368, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3b1344` | **INT_ADD** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000066, 8), (const, 0x88, 8)` | Integer addition |
| 23 | `0x3b1344` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3b1344` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x3b1344` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006e, 8)` | Type cast without changing bit representation |
| 26 | `0x3b1348` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x78, 8)` | Integer addition |
| 27 | `0x3b1348` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3b1348` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x3b1348` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 30 | `0x3b1354` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000086, 8), (const, 0x18, 8)` | Integer addition |
| 31 | `0x3b1354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x3b1354` | **CAST** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x3b1354` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 34 | `0x3b1358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1, 8), (const, 0...` | Direct function call |
| 35 | `0x3b135c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x4000, 8)` | Integer inequality comparison (!=) |
| 36 | `0x3b1360` | **CBRANCH** | `` | `(ram, 0x3b1390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3b1364` | **INT_ADD** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x20, 8)` | Integer addition |
| 38 | `0x3b1364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4)` | Store value to memory address |
| 39 | `0x3b1364` | **CAST** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x3b1364` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 41 | `0x3b1370` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e000, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 42 | `0x3b1374` | **INT_ADD** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x70, 8)` | Integer addition |
| 43 | `0x3b1374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 44 | `0x3b1374` | **CAST** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x3b1374` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 46 | `0x3b1378` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x3b1378` | **CBRANCH** | `` | `(ram, 0x3b1398, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3b137c` | **INT_ADD** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x8, 8)` | Integer addition |
| 49 | `0x3b137c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x3b137c` | **CAST** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x3b137c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 52 | `0x3b1380` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x3b1380` | **CBRANCH** | `` | `(ram, 0x3b133c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3b1388` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 55 | `0x3b138c` | **BRANCH** | `` | `(ram, 0x3b13b4, 1)` | Unconditional jump to target address |
| 56 | `0x3b1394` | **INT_ADD** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x70, 8)` | Integer addition |
| 57 | `0x3b1394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 58 | `0x3b1394` | **CAST** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x3b1394` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 60 | `0x3b1398` | **INT_ADD** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8), (const, 0x90, 8)` | Integer addition |
| 61 | `0x3b1398` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x3b1398` | **CAST** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 63 | `0x3b1398` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 64 | `0x3b13a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 65 | `0x3b13a8` | **INT_ADD** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Integer addition |
| 66 | `0x3b13a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x3b13a8` | **CAST** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x3b13a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 69 | `0x3b13ac` | **INT_ADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x90, 8)` | Integer addition |
| 70 | `0x3b13ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 71 | `0x3b13ac` | **CAST** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x3b13ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 73 | `0x3b13b0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 74 | `0x3b13b4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3b13c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x3b13c0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buf | (register, 0x4008, 8) | ? | — | 46 | 102 | 56 |
| len | (register, 0x4010, 4) | ? | — | 48 | 108 | 60 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 108 | 335 | 227 |
| iVar1 | (register, 0x4000, 4) | ? | — | 266 | 335 | 69 |
| iVar1 | (register, 0x4000, 4) | ? | — | 334 | 335 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 86 | 89 | 3 |
| sVar2 | (register, 0x4000, 8) | ? | — | 66 | 73 | 7 |
| uVar3 | (register, 0x4000, 8) | ? | — | 102 | 107 | 5 |
| file | (register, 0x4000, 8) | ? | — | 28 | 409 | 381 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buf | typedef voidp void * | 1 |
| len | uint | 1 |
| file | typedef gzFile voidp | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3b13b4 | COPY@0x3b13c0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 35

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b1300 | — |
| block_1 | BlockNode | B1 | 0x3b1320 | — |
| block_2 | BlockNode | B2 | 0x3b1388 | — |
| block_3 | BlockNode | B3 | 0x3b132c | — |
| block_4 | BlockNode | B4 | 0x3b133c | — |
| block_5 | BlockNode | B5 | 0x3b1344 | — |
| block_6 | BlockNode | B6 | 0x3b1390 | — |
| block_7 | BlockNode | B7 | 0x3b1364 | — |
| block_8 | BlockNode | B8 | 0x3b1368 | — |
| block_9 | BlockNode | B9 | 0x3b137c | — |
| block_10 | BlockNode | B10 | 0x3b1398 | — |
| block_11 | BlockNode | B11 | 0x3b13b4 | — |
| stmt_0 | StmtNode | assignment | 0x3b131c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b131c | 1 |
| expr_3 | ExprNode | None (ram, 0x3b1388, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b1320 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000002e, 8), (const, 0xac, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b1320 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b1320 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b1320 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000036, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b1324 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x77, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x3b1328 | 7 |
| expr_15 | ExprNode | None (ram, 0x3b1388, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | store | 0x3b132c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003e, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b132c | 9 |
| expr_19 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b1330 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3b1330 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b1330 | 12 |
| expr_25 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b1330 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b1334 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3b1334 | 15 |
| expr_31 | ExprNode | None (ram, 0x3b1398, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b133c | 16 |
| expr_33 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3b133c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b133c | 18 |
| expr_37 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b133c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b1340 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3b1340 | 21 |
| expr_43 | ExprNode | None (ram, 0x3b1368, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b1344 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000066, 8), (const, 0x88, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3b1344 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b1344 | 24 |
| expr_49 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b1344 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b1348 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x78, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3b1348 | 27 |
| expr_55 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b1348 | 28 |
| expr_57 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b1348 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b1354 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000086, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3b1354 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b1354 | 32 |
| expr_65 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b1354 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_68 | StmtNode | call | 0x3b1358 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_70 | StmtNode | assignment | 0x3b135c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3b1360 | 36 |
| expr_73 | ExprNode | None (ram, 0x3b1390, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b1364 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3b1364 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b1364 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b1364 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_82 | StmtNode | call | 0x3b1370 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x31e000, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b1374 | 42 |
| expr_85 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x70, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3b1374 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b1374 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b1374 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000be, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b1378 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3b1378 | 47 |
| expr_95 | ExprNode | None (ram, 0x3b1398, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b137c | 48 |
| expr_97 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3b137c | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b137c | 50 |
| expr_101 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b137c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b1380 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3b1380 | 53 |
| expr_107 | ExprNode | None (ram, 0x3b133c, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b1388 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3b138c | 55 |
| expr_111 | ExprNode | None (ram, 0x3b13b4, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b1394 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x70, 8) | — | — |
| stmt_114 | StmtNode | store | 0x3b1394 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b1394 | 58 |
| expr_117 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b1394 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b1398 | 60 |
| expr_121 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8), (const, 0x90, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3b1398 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b1398 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b1398 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8) | — | — |
| stmt_128 | StmtNode | call | 0x3b13a4 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x321280, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x3b13a8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3b13a8 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b13a8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b13a8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b13ac | 69 |
| expr_139 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x90, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3b13ac | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b13ac | 71 |
| expr_143 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b13ac | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b13b0 | 73 |
| expr_147 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b13b4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | return | 0x3b13c0 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b13c0 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b131c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b131c | if ((unique, 0x31600, 1)) goto (ram, 0x3b1388, 1) |  | (ram, 0x3b1388, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b1320 | (unique, 0x10000036, 8) = (unique, 0x1000002e, 8) + (const, 0xac, 8) | (unique, 0x10000036, 8) | (unique, 0x1000002e, 8), (const, 0xac, 8) | exact |
| 3 | 0x3b1320 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x3b1320 | (unique, 0x1000002e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3b1320 | (unique, 0xbc00, 8) = cast((unique, 0x10000036, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000036, 8) | inferred |
| 6 | 0x3b1324 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x77, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x77, 1) | inferred |
| 7 | 0x3b1328 | if ((register, 0x108, 1)) goto (ram, 0x3b1388, 1) |  | (ram, 0x3b1388, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3b132c | *((unique, 0x1000003e, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (register, 0x4008, 8) | exact |
| 9 | 0x3b132c | (unique, 0x1000003e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x3b1330 | (unique, 0x1000004e, 8) = (unique, 0x10000046, 8) + (const, 0x8, 8) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (const, 0x8, 8) | exact |
| 11 | 0x3b1330 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 12 | 0x3b1330 | (unique, 0x10000046, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x3b1330 | (unique, 0xc000, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004e, 8) | inferred |
| 14 | 0x3b1334 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3b1334 | if ((unique, 0x31500, 1)) goto (ram, 0x3b1398, 1) |  | (ram, 0x3b1398, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3b133c | (unique, 0x1000005e, 8) = (unique, 0x10000056, 8) + (const, 0x20, 8) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x20, 8) | exact |
| 17 | 0x3b133c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x3b133c | (unique, 0x10000056, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x3b133c | (unique, 0xc000, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005e, 8) | inferred |
| 20 | 0x3b1340 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3b1340 | if ((unique, 0x31300, 1)) goto (ram, 0x3b1368, 1) |  | (ram, 0x3b1368, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x3b1344 | (unique, 0x1000006e, 8) = (unique, 0x10000066, 8) + (const, 0x88, 8) | (unique, 0x1000006e, 8) | (unique, 0x10000066, 8), (const, 0x88, 8) | exact |
| 23 | 0x3b1344 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3b1344 | (unique, 0x10000066, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3b1344 | (unique, 0xc200, 8) = cast((unique, 0x1000006e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006e, 8) | inferred |
| 26 | 0x3b1348 | (unique, 0x1000007e, 8) = (unique, 0x10000076, 8) + (const, 0x78, 8) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x78, 8) | exact |
| 27 | 0x3b1348 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3b1348 | (unique, 0x10000076, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x3b1348 | (unique, 0xc200, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8) | inferred |
| 30 | 0x3b1354 | (unique, 0x1000008e, 8) = (unique, 0x10000086, 8) + (const, 0x18, 8) | (unique, 0x1000008e, 8) | (unique, 0x10000086, 8), (const, 0x18, 8) | exact |
| 31 | 0x3b1354 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 32 | 0x3b1354 | (unique, 0x10000086, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x3b1354 | (unique, 0xc200, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8) | inferred |
| 34 | 0x3b1358 | (register, 0x4000, 8) = (ram, 0x32b650, 8)((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4000, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1, 8), (const,... | inferred |
| 35 | 0x3b135c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x4000, 8) | inferred |
| 36 | 0x3b1360 | if ((register, 0x108, 1)) goto (ram, 0x3b1390, 1) |  | (ram, 0x3b1390, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3b1364 | (unique, 0x100000ae, 8) = (unique, 0x100000a6, 8) + (const, 0x20, 8) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x20, 8) | exact |
| 38 | 0x3b1364 | *((unique, 0xc000, 8)) = (const, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4) | exact |
| 39 | 0x3b1364 | (unique, 0x100000a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x3b1364 | (unique, 0xc000, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8) | inferred |
| 41 | 0x3b1370 | (register, 0x4000, 4) = (ram, 0x31e000, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x31e000, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x3b1374 | (unique, 0x100000be, 8) = (unique, 0x100000b6, 8) + (const, 0x70, 8) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x70, 8) | exact |
| 43 | 0x3b1374 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 44 | 0x3b1374 | (unique, 0x100000b6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x3b1374 | (unique, 0xc000, 8) = cast((unique, 0x100000be, 8)) | (unique, 0xc000, 8) | (unique, 0x100000be, 8) | inferred |
| 46 | 0x3b1378 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x3b1378 | if ((unique, 0x31300, 1)) goto (ram, 0x3b1398, 1) |  | (ram, 0x3b1398, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x3b137c | (unique, 0x100000ce, 8) = (unique, 0x100000c6, 8) + (const, 0x8, 8) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x8, 8) | exact |
| 49 | 0x3b137c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x3b137c | (unique, 0x100000c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x3b137c | (unique, 0xc000, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8) | inferred |
| 52 | 0x3b1380 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x3b1380 | if ((unique, 0x31300, 1)) goto (ram, 0x3b133c, 1) |  | (ram, 0x3b133c, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x3b1388 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 55 | 0x3b138c | branch((ram, 0x3b13b4, 1)) |  | (ram, 0x3b13b4, 1) | inferred |
| 56 | 0x3b1394 | (unique, 0x1000009e, 8) = (unique, 0x10000096, 8) + (const, 0x70, 8) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x70, 8) | exact |
| 57 | 0x3b1394 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 58 | 0x3b1394 | (unique, 0x10000096, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x3b1394 | (unique, 0xc000, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009e, 8) | inferred |
| 60 | 0x3b1398 | (unique, 0x100000de, 8) = (unique, 0x100000d6, 8) + (const, 0x90, 8) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8), (const, 0x90, 8) | exact |
| 61 | 0x3b1398 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x3b1398 | (unique, 0x100000d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x3b1398 | (unique, 0xc200, 8) = cast((unique, 0x100000de, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8) | inferred |
| 64 | 0x3b13a4 | (register, 0x4000, 8) = (ram, 0x321280, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x321280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 65 | 0x3b13a8 | (unique, 0x100000ee, 8) = (unique, 0x100000e6, 8) + (const, 0x8, 8) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | exact |
| 66 | 0x3b13a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x3b13a8 | (unique, 0x100000e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x3b13a8 | (unique, 0xc000, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8) | inferred |
| 69 | 0x3b13ac | (unique, 0x100000fe, 8) = (unique, 0x100000f6, 8) + (const, 0x90, 8) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x90, 8) | exact |
| 70 | 0x3b13ac | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 71 | 0x3b13ac | (unique, 0x100000f6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x3b13ac | (unique, 0xc200, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8) | inferred |
| 73 | 0x3b13b0 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | exact |
| 74 | 0x3b13b4 | (register, 0x4000, 4) = phi((unique, 0x79a00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4), (register, 0x4000, 4) | inferred |
| 75 | 0x3b13c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x3b13c0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1300\n0x3b131c"]
    BB1["Block 1\n0x3b1320\n0x3b1328"]
    BB2["Block 2\n0x3b1388\n0x3b138c"]
    BB3["Block 3\n0x3b132c\n0x3b1334"]
    BB4["Block 4\n0x3b133c\n0x3b1340"]
    BB5["Block 5\n0x3b1344\n0x3b1360"]
    BB6["Block 6\n0x3b1390\n0x3b1394"]
    BB7["Block 7\n0x3b1364\n0x3b1364"]
    BB8["Block 8\n0x3b1368\n0x3b1378"]
    BB9["Block 9\n0x3b137c\n0x3b1380"]
    BB10["Block 10\n0x3b1398\n0x3b13b0"]
    BB11["Block 11\n0x3b13b4\n0x3b13c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB4
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b1300 | 0x3b131c | 0 | 2 |
| 1 | 0x3b1320 | 0x3b1328 | 1 | 2 |
| 2 | 0x3b1388 | 0x3b138c | 2 | 1 |
| 3 | 0x3b132c | 0x3b1334 | 1 | 2 |
| 4 | 0x3b133c | 0x3b1340 | 2 | 2 |
| 5 | 0x3b1344 | 0x3b1360 | 1 | 2 |
| 6 | 0x3b1390 | 0x3b1394 | 1 | 1 |
| 7 | 0x3b1364 | 0x3b1364 | 1 | 1 |
| 8 | 0x3b1368 | 0x3b1378 | 2 | 2 |
| 9 | 0x3b137c | 0x3b1380 | 1 | 2 |
| 10 | 0x3b1398 | 0x3b13b0 | 4 | 1 |
| 11 | 0x3b13b4 | 0x3b13c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1300\n0x3b131f"]
    BB1["Block 1\n0x3b1320\n0x3b132b"]
    BB2["Block 2\n0x3b132c\n0x3b1337"]
    BB3["Block 3\n0x3b1338\n0x3b133b"]
    BB4["Block 4\n0x3b133c\n0x3b1343"]
    BB5["Block 5\n0x3b1344\n0x3b1363"]
    BB6["Block 6\n0x3b1364\n0x3b1367"]
    BB7["Block 7\n0x3b1368\n0x3b137b"]
    BB8["Block 8\n0x3b137c\n0x3b1383"]
    BB9["Block 9\n0x3b1384\n0x3b1387"]
    BB10["Block 10\n0x3b1388\n0x3b138f"]
    BB11["Block 11\n0x3b1390\n0x3b1397"]
    BB12["Block 12\n0x3b1398\n0x3b13b3"]
    BB13["Block 13\n0x3b13b4\n0x3b13c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b1300 | 0x3b131f | 8 |
| 1 | 0x3b1320 | 0x3b132b | 3 |
| 2 | 0x3b132c | 0x3b1337 | 3 |
| 3 | 0x3b1338 | 0x3b133b | 1 |
| 4 | 0x3b133c | 0x3b1343 | 2 |
| 5 | 0x3b1344 | 0x3b1363 | 8 |
| 6 | 0x3b1364 | 0x3b1367 | 1 |
| 7 | 0x3b1368 | 0x3b137b | 5 |
| 8 | 0x3b137c | 0x3b1383 | 2 |
| 9 | 0x3b1384 | 0x3b1387 | 1 |
| 10 | 0x3b1388 | 0x3b138f | 2 |
| 11 | 0x3b1390 | 0x3b1397 | 2 |
| 12 | 0x3b1398 | 0x3b13b3 | 7 |
| 13 | 0x3b13b4 | 0x3b13c3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 3 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buf | typedef voidp void * |
| parameter | len | uint |
| parameter | file | typedef gzFile voidp |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31e000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321280, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    gzwrite["gzwrite"]
    gzseek_caller["gzseek"]
    gzseek_caller --> gzwrite
    gzputc_caller["gzputc"]
    gzputc_caller --> gzwrite
    gzprintf_caller["gzprintf"]
    gzprintf_caller --> gzwrite
    gzputs_caller["gzputs"]
    gzputs_caller --> gzwrite
    fwrite_callee["fwrite"]
    gzwrite -->|"call"| fwrite_callee
    deflate_callee["deflate"]
    gzwrite -->|"call"| deflate_callee
    crc32_callee["crc32"]
    gzwrite -->|"call"| crc32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gzseek` | `—` | `0x3b1604` |
| `gzputc` | `—` | `0x3b14a4` |
| `gzprintf` | `—` | `0x3b13c4` |
| `gzputs` | `—` | `0x3b14d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x3b1358` | No | Yes | fwrite |
| `deflate` | `—` | `0x31e000` | `0x3b1370` | No | Yes | deflate |
| `crc32` | `—` | `0x321280` | `0x3b13a4` | No | Yes | crc32 |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aa18` | — | — | INDIRECTION | No | Yes |
| `0x8972d0` | — | — | DATA | No | Yes |
| `0x3b146c` | gzprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b14bc` | gzputc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b16b0` | gzseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1508` | gzputs | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | gzwrite | — | WRITE | Yes | Yes |
