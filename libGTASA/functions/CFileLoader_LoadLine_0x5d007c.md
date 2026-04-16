# Function: `LoadLine`

> **Qualified Name:** `CFileLoader::LoadLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d007c` |
| **Signature** | `char * LoadLine(u_native fid)` |
| **Return Type** | `char *` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5d007c` .. `0x5d0107` |

## Function Metadata

**Comment:**

FileLoader.cpp:112
DWARF DIE: 9c1f4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d007c
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: char * LoadLine(u_native fid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReadLine @ 0x32e4e0 | CFileMgr
 * CALLEE: CheckForPump @ 0x32a470 | (global)
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: byte * | byte
 * TYPE: bool | bool
 */

/* FileLoader.cpp:112
   DWARF DIE: 9c1f4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * CFileLoader::LoadLine(u_native fid)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  
                    /* Unresolved local var: int32 linePosn@[???]
                       Unresolved local var: char * pLineStart@[???] */
  bVar1 = CFileMgr::ReadLine(fid,ms_line,0x200);
  if (bVar1) {
    CheckForPump();
    if (ms_line[0] != '\0') {
      pbVar2 = (byte *)(ms_line + 1);
      bVar3 = ms_line[0];
      do {
        while ((bVar3 < 0x20 || (bVar3 == 0x2c))) {
          pbVar2[-1] = 0x20;
          bVar3 = *pbVar2;
          pbVar2 = pbVar2 + 1;
          if (bVar3 == 0) goto LAB_005d00e0;
        }
        bVar3 = *pbVar2;
        pbVar2 = pbVar2 + 1;
      } while (bVar3 != 0);
    }
LAB_005d00e0:
    pbVar2 = (byte *)((long)&numBBfailed + 3);
    do {
      pbVar2 = pbVar2 + 1;
    } while (*pbVar2 - 1 < 0x20);
  }
  else {
    pbVar2 = (byte *)0x0;
  }
  return (char *)pbVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0098` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8), (...` | Direct function call |
| 1 | `0x5d0098` | **INDIRECT** | `(ram, 0xcc0fc4, 1)` | `(ram, 0xcc0fc4, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d0098` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xcc0fc4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d009c` | **CBRANCH** | `` | `(ram, 0x5d00f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5d00a0` | **CALL** | `` | `(ram, 0x32a470, 8)` | Direct function call |
| 5 | `0x5d00a0` | **INDIRECT** | `(ram, 0xcc0fc4, 1)` | `(ram, 0xcc0fc4, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d00a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc0fc4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5d00a8` | **CBRANCH** | `` | `(ram, 0x5d00e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5d00ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000036, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5d00ac` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xcc0fc4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5d00b0` | **COPY** | `(unique, 0x10000042, 8)` | `(unique, 0x1000005b, 8)` | Direct copy/assignment of a value |
| 11 | `0x5d00b0` | **COPY** | `(unique, 0x1000005a, 1)` | `(ram, 0xcc0fc4, 1)` | Direct copy/assignment of a value |
| 12 | `0x5d00b0` | **CAST** | `(unique, 0x1000005b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x5d00b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000042, 8), (unique, 0x1000004a, 8), (unique, 0x10000052...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5d00b4` | **MULTIEQUAL** | `(ram, 0xcc0fc4, 1)` | `(ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5d00b4` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x1000005a, 1), (unique, 0x49f00, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5d00b8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 1), (const, 0x20, 1)` | Unsigned integer less-than (<) |
| 17 | `0x5d00bc` | **CBRANCH** | `` | `(ram, 0x5d00d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5d00c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| 19 | `0x5d00c4` | **CBRANCH** | `` | `(ram, 0x5d00d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5d00c8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5d00c8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 22 | `0x5d00cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x5d00cc` | **CBRANCH** | `` | `(ram, 0x5d00b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5d00cc` | **COPY** | `(unique, 0x1000004a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 25 | `0x5d00d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5d00d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x20, 1)` | Store value to memory address |
| 27 | `0x5d00d4` | **INDIRECT** | `(ram, 0xcc0fc4, 1)` | `(ram, 0xcc0fc4, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d00d8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5d00d8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 30 | `0x5d00dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x5d00dc` | **CBRANCH** | `` | `(ram, 0x5d00b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5d00dc` | **COPY** | `(unique, 0x10000052, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 33 | `0x5d00e0` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x3, 8)` | Integer addition |
| 34 | `0x5d00e0` | **MULTIEQUAL** | `(ram, 0xcc0fc4, 1)` | `(ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5d00e0` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xcc0fc0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5d00e0` | **CAST** | `(unique, 0x10000063, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 37 | `0x5d00e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 38 | `0x5d00e4` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5d00e4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 40 | `0x5d00e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5d00e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 42 | `0x5d00e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x5d00ec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| 44 | `0x5d00f0` | **CBRANCH** | `` | `(ram, 0x5d00e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5d00f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x5d00fc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5d00fc` | **MULTIEQUAL** | `(ram, 0xcc0fc4, 1)` | `(ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5d0104` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000073, 8)` | Return from current function |
| 49 | `0x5d0104` | **COPY** | `(ram, 0xcc0fc4, 1)` | `(ram, 0xcc0fc4, 1)` | Direct copy/assignment of a value |
| 50 | `0x5d0104` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fid | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |
| pbVar2 | (unique, 0x10000042, 8) | ? | — | 243 | 311 | 68 |
| pbVar2 | (unique, 0x1000004a, 8) | ? | — | 243 | 312 | 69 |
| pbVar2 | (unique, 0x10000052, 8) | ? | — | 243 | 313 | 70 |
| pbVar2 | (register, 0x4000, 8) | ? | — | 229 | 318 | 89 |
| pbVar2 | (register, 0x4000, 8) | ? | — | 114 | 229 | 115 |
| pbVar2 | (register, 0x4000, 8) | ? | — | 76 | 228 | 152 |
| pbVar2 | (register, 0x4000, 8) | ? | — | 228 | 317 | 89 |
| pbVar2 | (register, 0x4000, 8) | ? | — | 76 | 229 | 153 |
| pbVar2 | (register, 0x4040, 8) | ? | — | 69 | 243 | 174 |
| bVar3 | (unique, 0x49f00, 1) | ? | — | 70 | 301 | 231 |
| bVar3 | (unique, 0x49f00, 1) | ? | — | 110 | 301 | 191 |
| bVar3 | (unique, 0x1000005a, 1) | ? | — | 301 | 314 | 13 |
| bVar3 | (register, 0x4050, 1) | ? | — | 46 | 301 | 255 |
| bVar1 | (register, 0x4000, 1) | ? | — | 22 | 27 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fid | typedef u_native ulong | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar2 | (register, 0x4000, 8) | 0x5d00fc | CAST@0x5d0104 |
| pbVar2 | (register, 0x4000, 8) | 0x5d00e4 | PTRADD@0x5d00e4 |
| pbVar2 | (register, 0x4040, 8) | 0x5d00b4 | PTRADD@0x5d00c8, LOAD@0x5d00c8, PTRADD@0x5d00d4, PTRADD@0x5d00d8, LOAD@0x5d00d8 |
| bVar3 | (register, 0x4050, 1) | 0x5d00b4 | INT_LESS@0x5d00b8, INT_EQUAL@0x5d00c0 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 38

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d007c | — |
| block_1 | BlockNode | B1 | 0x5d00f8 | — |
| block_2 | BlockNode | B2 | 0x5d00a0 | — |
| block_3 | BlockNode | B3 | 0x5d00ac | — |
| block_4 | BlockNode | B4 | 0x5d00b4 | — |
| block_5 | BlockNode | B5 | 0x5d00c0 | — |
| block_6 | BlockNode | B6 | 0x5d00c8 | — |
| block_7 | BlockNode | B7 | 0x5d00d4 | — |
| block_8 | BlockNode | B8 | 0x5d00e0 | — |
| block_9 | BlockNode | B9 | 0x5d00e4 | — |
| block_10 | BlockNode | B10 | 0x5d00fc | — |
| stmt_0 | StmtNode | call | 0x5d0098 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x5d0098 | 1 |
| expr_3 | ExprNode | (ram, 0xcc0fc4, 1) (ram, 0xcc0fc4, 1), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d0098 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xcc0fc4, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5d009c | 3 |
| expr_7 | ExprNode | None (ram, 0x5d00f8, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5d00a0 | 4 |
| expr_9 | ExprNode | None (ram, 0x32a470, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d00a0 | 5 |
| expr_11 | ExprNode | (ram, 0xcc0fc4, 1) (ram, 0xcc0fc4, 1), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d00a8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc0fc4, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5d00a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x5d00e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d00ac | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000036, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d00ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xcc0fc4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d00b0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d00b0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005a, 1) (ram, 0xcc0fc4, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d00b0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d00b4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x10000042, 8), (unique, 0x1000004a, 8), (uniq... | — | — |
| stmt_28 | StmtNode | assignment | 0x5d00b4 | 14 |
| expr_29 | ExprNode | (ram, 0xcc0fc4, 1) (ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d00b4 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 1) (unique, 0x1000005a, 1), (unique, 0x49f00, 1), (unique,... | — | — |
| stmt_32 | StmtNode | assignment | 0x5d00b8 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (register, 0x4050, 1), (const, 0x20, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x5d00bc | 17 |
| expr_35 | ExprNode | None (ram, 0x5d00d4, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d00c0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4050, 1), (const, 0x2c, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5d00c4 | 19 |
| expr_39 | ExprNode | None (ram, 0x5d00d4, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d00c8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5d00c8 | 21 |
| expr_43 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d00cc | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5d00cc | 23 |
| expr_47 | ExprNode | None (ram, 0x5d00b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d00cc | 24 |
| expr_49 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d00d4 | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_52 | StmtNode | store | 0x5d00d4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x20, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d00d4 | 27 |
| expr_55 | ExprNode | (ram, 0xcc0fc4, 1) (ram, 0xcc0fc4, 1), (const, 0x6b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d00d8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5d00d8 | 29 |
| expr_59 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d00dc | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x5d00dc | 31 |
| expr_63 | ExprNode | None (ram, 0x5d00b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d00dc | 32 |
| expr_65 | ExprNode | (unique, 0x10000052, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d00e0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x3, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d00e0 | 34 |
| expr_69 | ExprNode | (ram, 0xcc0fc4, 1) (ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d00e0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xcc0fc0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d00e0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000026, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d00e0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d00e4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5d00e4 | 39 |
| expr_79 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d00e4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d00e8 | 41 |
| expr_83 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d00e8 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x49f00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d00ec | 43 |
| expr_87 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x20, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5d00f0 | 44 |
| expr_89 | ExprNode | None (ram, 0x5d00e4, 1), (register, 0x105, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d00f8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d00fc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d00fc | 47 |
| expr_95 | ExprNode | (ram, 0xcc0fc4, 1) (ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1) | — | — |
| stmt_96 | StmtNode | return | 0x5d0104 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (unique, 0x10000073, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d0104 | 49 |
| expr_99 | ExprNode | (ram, 0xcc0fc4, 1) (ram, 0xcc0fc4, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d0104 | 50 |
| expr_101 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d0098 | (register, 0x4000, 1) = (ram, 0x32e4e0, 8)((register, 0x4000, 8), (unique, 0x1000002e, 8), (const, 0x200, 4)) | (register, 0x4000, 1) | (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8),... | inferred |
| 1 | 0x5d0098 | (ram, 0xcc0fc4, 1) = indirect((ram, 0xcc0fc4, 1), (const, 0x16, 4)) | (ram, 0xcc0fc4, 1) | (ram, 0xcc0fc4, 1), (const, 0x16, 4) | inferred |
| 2 | 0x5d0098 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0fc4, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xcc0fc4, 8) | inferred |
| 3 | 0x5d009c | if ((register, 0x4000, 1)) goto (ram, 0x5d00f8, 1) |  | (ram, 0x5d00f8, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x5d00a0 | (ram, 0x32a470, 8)() |  | (ram, 0x32a470, 8) | inferred |
| 5 | 0x5d00a0 | (ram, 0xcc0fc4, 1) = indirect((ram, 0xcc0fc4, 1), (const, 0x1d, 4)) | (ram, 0xcc0fc4, 1) | (ram, 0xcc0fc4, 1), (const, 0x1d, 4) | inferred |
| 6 | 0x5d00a8 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc0fc4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc0fc4, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5d00a8 | if ((unique, 0x31500, 1)) goto (ram, 0x5d00e0, 1) |  | (ram, 0x5d00e0, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5d00ac | (unique, 0x23700, 8) = ptradd((unique, 0x10000036, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000036, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 9 | 0x5d00ac | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0fc4, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xcc0fc4, 8) | inferred |
| 10 | 0x5d00b0 | (unique, 0x10000042, 8) = copy((unique, 0x1000005b, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000005b, 8) | inferred |
| 11 | 0x5d00b0 | (unique, 0x1000005a, 1) = copy((ram, 0xcc0fc4, 1)) | (unique, 0x1000005a, 1) | (ram, 0xcc0fc4, 1) | inferred |
| 12 | 0x5d00b0 | (unique, 0x1000005b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000005b, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x5d00b4 | (register, 0x4040, 8) = phi((unique, 0x10000042, 8), (unique, 0x1000004a, 8), (unique, 0x10000052, 8)) | (register, 0x4040, 8) | (unique, 0x10000042, 8), (unique, 0x1000004a, 8), (unique, 0x100000... | inferred |
| 14 | 0x5d00b4 | (ram, 0xcc0fc4, 1) = phi((ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1)) | (ram, 0xcc0fc4, 1) | (ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1) | inferred |
| 15 | 0x5d00b4 | (register, 0x4050, 1) = phi((unique, 0x1000005a, 1), (unique, 0x49f00, 1), (unique, 0x49f00, 1)) | (register, 0x4050, 1) | (unique, 0x1000005a, 1), (unique, 0x49f00, 1), (unique, 0x49f00, 1) | inferred |
| 16 | 0x5d00b8 | (register, 0x105, 1) = int_less((register, 0x4050, 1), (const, 0x20, 1)) | (register, 0x105, 1) | (register, 0x4050, 1), (const, 0x20, 1) | inferred |
| 17 | 0x5d00bc | if ((register, 0x105, 1)) goto (ram, 0x5d00d4, 1) |  | (ram, 0x5d00d4, 1), (register, 0x105, 1) | inferred |
| 18 | 0x5d00c0 | (register, 0x108, 1) = int_equal((register, 0x4050, 1), (const, 0x2c, 1)) | (register, 0x108, 1) | (register, 0x4050, 1), (const, 0x2c, 1) | inferred |
| 19 | 0x5d00c4 | if ((register, 0x108, 1)) goto (ram, 0x5d00d4, 1) |  | (ram, 0x5d00d4, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5d00c8 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 21 | 0x5d00c8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 22 | 0x5d00cc | (unique, 0x31300, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 23 | 0x5d00cc | if ((unique, 0x31300, 1)) goto (ram, 0x5d00b4, 1) |  | (ram, 0x5d00b4, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x5d00cc | (unique, 0x1000004a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000004a, 8) | (register, 0x4040, 8) | inferred |
| 25 | 0x5d00d4 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 26 | 0x5d00d4 | *((unique, 0xcb00, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x20, 1) | exact |
| 27 | 0x5d00d4 | (ram, 0xcc0fc4, 1) = indirect((ram, 0xcc0fc4, 1), (const, 0x6b, 4)) | (ram, 0xcc0fc4, 1) | (ram, 0xcc0fc4, 1), (const, 0x6b, 4) | inferred |
| 28 | 0x5d00d8 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 29 | 0x5d00d8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 30 | 0x5d00dc | (unique, 0x31300, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 31 | 0x5d00dc | if ((unique, 0x31300, 1)) goto (ram, 0x5d00b4, 1) |  | (ram, 0x5d00b4, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x5d00dc | (unique, 0x10000052, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000052, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x5d00e0 | (unique, 0x1000006b, 8) = (unique, 0x10000063, 8) + (const, 0x3, 8) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x3, 8) | exact |
| 34 | 0x5d00e0 | (ram, 0xcc0fc4, 1) = phi((ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1)) | (ram, 0xcc0fc4, 1) | (ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1) | inferred |
| 35 | 0x5d00e0 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0fc0, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xcc0fc0, 8) | inferred |
| 36 | 0x5d00e0 | (unique, 0x10000063, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000026, 8) | inferred |
| 37 | 0x5d00e0 | (register, 0x4000, 8) = cast((unique, 0x1000006b, 8)) | (register, 0x4000, 8) | (unique, 0x1000006b, 8) | inferred |
| 38 | 0x5d00e4 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 39 | 0x5d00e4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 40 | 0x5d00e4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x5d00e8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 42 | 0x5d00e8 | (register, 0x4040, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4040, 4) | (unique, 0x49f00, 1) | inferred |
| 43 | 0x5d00ec | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x20, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x20, 4) | inferred |
| 44 | 0x5d00f0 | if ((register, 0x105, 1)) goto (ram, 0x5d00e4, 1) |  | (ram, 0x5d00e4, 1), (register, 0x105, 1) | inferred |
| 45 | 0x5d00f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x5d00fc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x5d00fc | (ram, 0xcc0fc4, 1) = phi((ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1)) | (ram, 0xcc0fc4, 1) | (ram, 0xcc0fc4, 1), (ram, 0xcc0fc4, 1) | inferred |
| 48 | 0x5d0104 | return (unique, 0x10000073, 8) |  | (const, 0x0, 8), (unique, 0x10000073, 8) | inferred |
| 49 | 0x5d0104 | (ram, 0xcc0fc4, 1) = copy((ram, 0xcc0fc4, 1)) | (ram, 0xcc0fc4, 1) | (ram, 0xcc0fc4, 1) | inferred |
| 50 | 0x5d0104 | (unique, 0x10000073, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5d007c\n0x5d009c"]
    BB1["Block 1\n0x5d00f8\n0x5d00f8"]
    BB2["Block 2\n0x5d00a0\n0x5d00a8"]
    BB3["Block 3\n0x5d00ac\n0x5d00b0"]
    BB4["Block 4\n0x5d00b4\n0x5d00bc"]
    BB5["Block 5\n0x5d00c0\n0x5d00c4"]
    BB6["Block 6\n0x5d00c8\n0x5d00cc"]
    BB7["Block 7\n0x5d00d4\n0x5d00dc"]
    BB8["Block 8\n0x5d00e0\n0x5d00e0"]
    BB9["Block 9\n0x5d00e4\n0x5d00f0"]
    BB10["Block 10\n0x5d00fc\n0x5d0104"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB4
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d007c | 0x5d009c | 0 | 2 |
| 1 | 0x5d00f8 | 0x5d00f8 | 1 | 1 |
| 2 | 0x5d00a0 | 0x5d00a8 | 1 | 2 |
| 3 | 0x5d00ac | 0x5d00b0 | 1 | 1 |
| 4 | 0x5d00b4 | 0x5d00bc | 3 | 2 |
| 5 | 0x5d00c0 | 0x5d00c4 | 1 | 2 |
| 6 | 0x5d00c8 | 0x5d00cc | 1 | 2 |
| 7 | 0x5d00d4 | 0x5d00dc | 2 | 2 |
| 8 | 0x5d00e0 | 0x5d00e0 | 3 | 1 |
| 9 | 0x5d00e4 | 0x5d00f0 | 2 | 2 |
| 10 | 0x5d00fc | 0x5d0104 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5d007c\n0x5d009f"]
    BB1["Block 1\n0x5d00a0\n0x5d00ab"]
    BB2["Block 2\n0x5d00ac\n0x5d00b3"]
    BB3["Block 3\n0x5d00b4\n0x5d00bf"]
    BB4["Block 4\n0x5d00c0\n0x5d00c7"]
    BB5["Block 5\n0x5d00c8\n0x5d00cf"]
    BB6["Block 6\n0x5d00d0\n0x5d00d3"]
    BB7["Block 7\n0x5d00d4\n0x5d00df"]
    BB8["Block 8\n0x5d00e0\n0x5d00e3"]
    BB9["Block 9\n0x5d00e4\n0x5d00f3"]
    BB10["Block 10\n0x5d00f4\n0x5d00f7"]
    BB11["Block 11\n0x5d00f8\n0x5d00fb"]
    BB12["Block 12\n0x5d00fc\n0x5d0107"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d007c | 0x5d009f | 9 |
| 1 | 0x5d00a0 | 0x5d00ab | 3 |
| 2 | 0x5d00ac | 0x5d00b3 | 2 |
| 3 | 0x5d00b4 | 0x5d00bf | 3 |
| 4 | 0x5d00c0 | 0x5d00c7 | 2 |
| 5 | 0x5d00c8 | 0x5d00cf | 2 |
| 6 | 0x5d00d0 | 0x5d00d3 | 1 |
| 7 | 0x5d00d4 | 0x5d00df | 3 |
| 8 | 0x5d00e0 | 0x5d00e3 | 1 |
| 9 | 0x5d00e4 | 0x5d00f3 | 4 |
| 10 | 0x5d00f4 | 0x5d00f7 | 1 |
| 11 | 0x5d00f8 | 0x5d00fb | 1 |
| 12 | 0x5d00fc | 0x5d0107 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 2 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fid | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e4e0, 8) |
| call_arg | callee: (ram, 0x32a470, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000073 |

## Call Graph

```mermaid
flowchart LR
    LoadLine["LoadLine"]
    LoadLine_caller["LoadLine"]
    LoadLine_caller --> LoadLine
    ReadLine_callee["ReadLine"]
    LoadLine -->|"call"| ReadLine_callee
    CheckForPump_callee["CheckForPump"]
    LoadLine -->|"call"| CheckForPump_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadLine` | `CFileLoader` | `0x329ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | `0x5d0098` | No | Yes | ReadLine |
| `CheckForPump` | `—` | `0x32a470` | `0x5d00a0` | No | Yes | CheckForPump |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946018` | — | — | DATA | No | Yes |
| `0x329edc` | CFileLoader::LoadLine | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x8783f0` | — | — | INDIRECTION | No | Yes |
| `0x8cf0e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFileLoader::LoadLine | CFileLoader | WRITE | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

