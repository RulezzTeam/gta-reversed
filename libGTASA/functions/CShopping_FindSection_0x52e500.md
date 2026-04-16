# Function: `FindSection`

> **Qualified Name:** `CShopping::FindSection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52e500` |
| **Signature** | `bool FindSection(u_native fid, char * pSectionName)` |
| **Return Type** | `bool` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x52e500` .. `0x52e603` |

## Function Metadata

**Comment:**

shopping.cpp:697
DWARF DIE: 7478f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52e500
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: bool FindSection(u_native fid, char * pSectionName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: strtok @ 0x32fa30 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* shopping.cpp:697
   DWARF DIE: 7478f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CShopping::FindSection(u_native fid,char *pSectionName)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
                    /* Unresolved local var: int32 inParentSection@[???]
                       Unresolved local var: int32 inSection@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: char * pToken@[???]
                       Unresolved local var: char * seps@[???] */
  pcVar4 = CFileLoader::LoadLine(fid);
  if (pcVar4 != (char *)0x0) {
    iVar5 = 0;
    do {
      cVar2 = *pcVar4;
      if ((cVar2 != '\0') && (cVar2 != '#')) {
        iVar3 = strncmp(pcVar4,"section",7);
        if (iVar3 == 0) {
          iVar3 = iVar5 + 1;
          strtok(pcVar4," \t");
          pcVar4 = strtok((char *)0x0," \t");
          bVar1 = iVar5 == 0;
          iVar5 = iVar3;
          if ((bVar1) && (iVar3 = strcasecmp(pSectionName,pcVar4), iVar3 == 0)) {
            return true;
          }
        }
        else if (((cVar2 == 'e') && (pcVar4[1] == 'n')) && (pcVar4[2] == 'd')) {
          if (iVar5 < 1) {
            return false;
          }
          iVar5 = iVar5 + -1;
        }
      }
      pcVar4 = CFileLoader::LoadLine(fid);
    } while (pcVar4 != (char *)0x0);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52e520` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x52e528` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x52e528` | **CBRANCH** | `` | `(ram, 0x52e5ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x52e534` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x52e540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 5 | `0x52e540` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x52e540` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x52e544` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x52e544` | **CBRANCH** | `` | `(ram, 0x52e594, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x52e548` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 10 | `0x52e54c` | **CBRANCH** | `` | `(ram, 0x52e594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x52e55c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x40b8, 8), (unique, 0x10000061, 8), (...` | Direct function call |
| 12 | `0x52e55c` | **COPY** | `(unique, 0x10000061, 8)` | `(const, 0x844297, 8)` | Direct copy/assignment of a value |
| 13 | `0x52e560` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x52e560` | **CBRANCH** | `` | `(ram, 0x52e5b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x52e564` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| 16 | `0x52e568` | **CBRANCH** | `` | `(ram, 0x52e594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x52e56c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x52e56c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x52e570` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| 20 | `0x52e574` | **CBRANCH** | `` | `(ram, 0x52e594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x52e578` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x52e578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x52e57c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| 24 | `0x52e580` | **CBRANCH** | `` | `(ram, 0x52e594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x52e588` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 26 | `0x52e588` | **CBRANCH** | `` | `(ram, 0x52e5e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x52e58c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 28 | `0x52e590` | **BRANCH** | `` | `(ram, 0x52e598, 1)` | Unconditional jump to target address |
| 29 | `0x52e590` | **COPY** | `(unique, 0x1000007e, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 30 | `0x52e598` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000082, 4), (unique, 0x10000082...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x52e59c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x52e5a8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x52e5a8` | **CBRANCH** | `` | `(ram, 0x52e540, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x52e5b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x52e5bc` | **CALL** | `` | `(ram, 0x32fa30, 8), (register, 0x40b8, 8), (unique, 0x10000069, 8)` | Direct function call |
| 36 | `0x52e5bc` | **COPY** | `(unique, 0x10000069, 8)` | `(const, 0x856ffb, 8)` | Direct copy/assignment of a value |
| 37 | `0x52e5c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000071, 8)` | Direct function call |
| 38 | `0x52e5c8` | **COPY** | `(unique, 0x10000071, 8)` | `(const, 0x856ffb, 8)` | Direct copy/assignment of a value |
| 39 | `0x52e5d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x52e5d0` | **CBRANCH** | `` | `(ram, 0x52e598, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x52e5d0` | **COPY** | `(unique, 0x10000082, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 42 | `0x52e5d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x52e5dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x52e5dc` | **CBRANCH** | `` | `(ram, 0x52e598, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x52e600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x52e600` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x52e600` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 48 | `0x52e600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x52e600` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x52e600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fid | (register, 0x4000, 8) | ? | — | 37 | 144 | 107 |
| pSectionName | (register, 0x4008, 8) | ? | — | 202 | 202 | 0 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 60 | 89 | 29 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 187 | 582 | 395 |
| iVar3 | (register, 0x4000, 4) | ? | — | 81 | 82 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 202 | 203 | 1 |
| bVar1 | (unique, 0x31300, 1) | ? | — | 198 | 199 | 1 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 37 | 421 | 384 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 144 | 421 | 277 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 196 | 202 | 6 |
| pcVar4 | (register, 0x40b8, 8) | ? | — | 60 | 421 | 361 |
| iVar5 | (unique, 0x1000007e, 4) | ? | — | 461 | 581 | 120 |
| iVar5 | (unique, 0x10000082, 4) | ? | — | 461 | 582 | 121 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 137 | 461 | 324 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 449 | 450 | 1 |
| iVar5 | (register, 0x40c8, 4) | ? | — | 450 | 461 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fid | typedef u_native ulong | 1 |
| pSectionName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar4 | (register, 0x40b8, 8) | 0x52e540 | LOAD@0x52e540, CALL@0x52e55c, CALL@0x52e5bc, PTRADD@0x52e56c, PTRADD@0x52e578 |
| iVar5 | (register, 0x40c0, 4) | 0x52e540 | INT_ADD@0x52e5b8, INT_EQUAL@0x52e5d0, INT_SLESS@0x52e588, INT_ADD@0x52e58c, MULTIEQUAL@... |
| iVar5 | (register, 0x40c8, 4) | 0x52e598 | MULTIEQUAL@0x52e540 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 48

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52e500 | — |
| block_1 | BlockNode | B1 | 0x52e52c | — |
| block_2 | BlockNode | B2 | 0x52e540 | — |
| block_3 | BlockNode | B3 | 0x52e548 | — |
| block_4 | BlockNode | B4 | 0x52e550 | — |
| block_5 | BlockNode | B5 | 0x52e5b0 | — |
| block_6 | BlockNode | B6 | 0x52e5d4 | — |
| block_7 | BlockNode | B7 | 0x52e5e0 | — |
| block_8 | BlockNode | B8 | 0x52e564 | — |
| block_9 | BlockNode | B9 | 0x52e56c | — |
| block_10 | BlockNode | B10 | 0x52e578 | — |
| block_11 | BlockNode | B11 | 0x52e584 | — |
| block_12 | BlockNode | B12 | 0x52e5e8 | — |
| block_13 | BlockNode | B13 | 0x52e58c | — |
| block_14 | BlockNode | B14 | 0x52e598 | — |
| block_15 | BlockNode | B15 | 0x52e5ec | — |
| stmt_0 | StmtNode | call | 0x52e520 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x52e528 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x52e528 | 2 |
| expr_5 | ExprNode | None (ram, 0x52e5ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x52e534 | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x52e540 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52e540 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52e540 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52e544 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x52e544 | 8 |
| expr_17 | ExprNode | None (ram, 0x52e594, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x52e548 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x52e54c | 10 |
| expr_21 | ExprNode | None (ram, 0x52e594, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x52e55c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (register, 0x40b8, 8), (unique, 0x1... | — | — |
| stmt_24 | StmtNode | assignment | 0x52e55c | 12 |
| expr_25 | ExprNode | (unique, 0x10000061, 8) (const, 0x844297, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52e560 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x52e560 | 14 |
| expr_29 | ExprNode | None (ram, 0x52e5b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x52e564 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x52e568 | 16 |
| expr_33 | ExprNode | None (ram, 0x52e594, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x52e56c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x52e56c | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x52e570 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6e, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x52e574 | 20 |
| expr_41 | ExprNode | None (ram, 0x52e594, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x52e578 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x52e578 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52e57c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x64, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x52e580 | 24 |
| expr_49 | ExprNode | None (ram, 0x52e594, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x52e588 | 25 |
| expr_51 | ExprNode | (unique, 0x2b00, 1) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x52e588 | 26 |
| expr_53 | ExprNode | None (ram, 0x52e5e8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x52e58c | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x52e590 | 28 |
| expr_57 | ExprNode | None (ram, 0x52e598, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x52e590 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x52e598 | 30 |
| expr_61 | ExprNode | (register, 0x40c8, 4) (unique, 0x1000007e, 4), (unique, 0x10000082, 4), (uniq... | — | — |
| stmt_62 | StmtNode | call | 0x52e59c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x52e5a8 | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x52e5a8 | 33 |
| expr_67 | ExprNode | None (ram, 0x52e540, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x52e5b8 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | call | 0x52e5bc | 35 |
| expr_71 | ExprNode | None (ram, 0x32fa30, 8), (register, 0x40b8, 8), (unique, 0x10000069, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x52e5bc | 36 |
| expr_73 | ExprNode | (unique, 0x10000069, 8) (const, 0x856ffb, 8) | — | — |
| stmt_74 | StmtNode | call | 0x52e5c8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000007... | — | — |
| stmt_76 | StmtNode | assignment | 0x52e5c8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000071, 8) (const, 0x856ffb, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x52e5d0 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x52e5d0 | 40 |
| expr_81 | ExprNode | None (ram, 0x52e598, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x52e5d0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000082, 4) (unique, 0x22f00, 4) | — | — |
| stmt_84 | StmtNode | call | 0x52e5d8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x52e5dc | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x52e5dc | 44 |
| expr_89 | ExprNode | None (ram, 0x52e598, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | return | 0x52e600 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x52e600 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x52e600 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | return | 0x52e600 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x52e600 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | return | 0x52e600 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52e520 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x52e528 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x52e528 | if ((unique, 0x31600, 1)) goto (ram, 0x52e5ec, 1) |  | (ram, 0x52e5ec, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x52e534 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x52e540 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 5 | 0x52e540 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x52e540 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c8, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c8, 4) | inferred |
| 7 | 0x52e544 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x52e544 | if ((unique, 0x31500, 1)) goto (ram, 0x52e594, 1) |  | (ram, 0x52e594, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x52e548 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 10 | 0x52e54c | if ((register, 0x108, 1)) goto (ram, 0x52e594, 1) |  | (ram, 0x52e594, 1), (register, 0x108, 1) | inferred |
| 11 | 0x52e55c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x40b8, 8), (unique, 0x10000061, 8), (const, 0x7, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x40b8, 8), (unique, 0x10000061, 8),... | inferred |
| 12 | 0x52e55c | (unique, 0x10000061, 8) = copy((const, 0x844297, 8)) | (unique, 0x10000061, 8) | (const, 0x844297, 8) | inferred |
| 13 | 0x52e560 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x52e560 | if ((unique, 0x31500, 1)) goto (ram, 0x52e5b0, 1) |  | (ram, 0x52e5b0, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x52e564 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 16 | 0x52e568 | if ((register, 0x108, 1)) goto (ram, 0x52e594, 1) |  | (ram, 0x52e594, 1), (register, 0x108, 1) | inferred |
| 17 | 0x52e56c | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 18 | 0x52e56c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x52e570 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 20 | 0x52e574 | if ((register, 0x108, 1)) goto (ram, 0x52e594, 1) |  | (ram, 0x52e594, 1), (register, 0x108, 1) | inferred |
| 21 | 0x52e578 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 22 | 0x52e578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x52e57c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x64, 1) | inferred |
| 24 | 0x52e580 | if ((register, 0x108, 1)) goto (ram, 0x52e594, 1) |  | (ram, 0x52e594, 1), (register, 0x108, 1) | inferred |
| 25 | 0x52e588 | (unique, 0x2b00, 1) = int_sless((register, 0x40c0, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (register, 0x40c0, 4), (const, 0x1, 4) | inferred |
| 26 | 0x52e588 | if ((unique, 0x2b00, 1)) goto (ram, 0x52e5e8, 1) |  | (ram, 0x52e5e8, 1), (unique, 0x2b00, 1) | inferred |
| 27 | 0x52e58c | (unique, 0x78c00, 4) = (register, 0x40c0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | exact |
| 28 | 0x52e590 | branch((ram, 0x52e598, 1)) |  | (ram, 0x52e598, 1) | inferred |
| 29 | 0x52e590 | (unique, 0x1000007e, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000007e, 4) | (unique, 0x78c00, 4) | inferred |
| 30 | 0x52e598 | (register, 0x40c8, 4) = phi((unique, 0x1000007e, 4), (unique, 0x10000082, 4), (unique, 0x10000082, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c8, 4) | (unique, 0x1000007e, 4), (unique, 0x10000082, 4), (unique, 0x100000... | inferred |
| 31 | 0x52e59c | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x52e5a8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x52e5a8 | if ((unique, 0x31400, 1)) goto (ram, 0x52e540, 1) |  | (ram, 0x52e540, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x52e5b8 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 35 | 0x52e5bc | (ram, 0x32fa30, 8)((register, 0x40b8, 8), (unique, 0x10000069, 8)) |  | (ram, 0x32fa30, 8), (register, 0x40b8, 8), (unique, 0x10000069, 8) | inferred |
| 36 | 0x52e5bc | (unique, 0x10000069, 8) = copy((const, 0x856ffb, 8)) | (unique, 0x10000069, 8) | (const, 0x856ffb, 8) | inferred |
| 37 | 0x52e5c8 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000071, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000071, 8) | inferred |
| 38 | 0x52e5c8 | (unique, 0x10000071, 8) = copy((const, 0x856ffb, 8)) | (unique, 0x10000071, 8) | (const, 0x856ffb, 8) | inferred |
| 39 | 0x52e5d0 | (unique, 0x31300, 1) = int_equal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 40 | 0x52e5d0 | if ((unique, 0x31300, 1)) goto (ram, 0x52e598, 1) |  | (ram, 0x52e598, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x52e5d0 | (unique, 0x10000082, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000082, 4) | (unique, 0x22f00, 4) | inferred |
| 42 | 0x52e5d8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x52e5dc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x52e5dc | if ((unique, 0x31300, 1)) goto (ram, 0x52e598, 1) |  | (ram, 0x52e598, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x52e600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x52e600 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x52e600 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 48 | 0x52e600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x52e600 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x52e600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x52e500\n0x52e528"]
    BB1["Block 1\n0x52e52c\n0x52e53c"]
    BB2["Block 2\n0x52e540\n0x52e544"]
    BB3["Block 3\n0x52e548\n0x52e54c"]
    BB4["Block 4\n0x52e550\n0x52e560"]
    BB5["Block 5\n0x52e5b0\n0x52e5d0"]
    BB6["Block 6\n0x52e5d4\n0x52e5dc"]
    BB7["Block 7\n0x52e5e0\n0x52e600"]
    BB8["Block 8\n0x52e564\n0x52e568"]
    BB9["Block 9\n0x52e56c\n0x52e574"]
    BB10["Block 10\n0x52e578\n0x52e580"]
    BB11["Block 11\n0x52e584\n0x52e588"]
    BB12["Block 12\n0x52e5e8\n0x52e600"]
    BB13["Block 13\n0x52e58c\n0x52e590"]
    BB14["Block 14\n0x52e598\n0x52e5a8"]
    BB15["Block 15\n0x52e5ec\n0x52e600"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52e500 | 0x52e528 | 0 | 2 |
| 1 | 0x52e52c | 0x52e53c | 1 | 1 |
| 2 | 0x52e540 | 0x52e544 | 2 | 2 |
| 3 | 0x52e548 | 0x52e54c | 1 | 2 |
| 4 | 0x52e550 | 0x52e560 | 1 | 2 |
| 5 | 0x52e5b0 | 0x52e5d0 | 1 | 2 |
| 6 | 0x52e5d4 | 0x52e5dc | 1 | 2 |
| 7 | 0x52e5e0 | 0x52e600 | 1 | 0 |
| 8 | 0x52e564 | 0x52e568 | 1 | 2 |
| 9 | 0x52e56c | 0x52e574 | 1 | 2 |
| 10 | 0x52e578 | 0x52e580 | 1 | 2 |
| 11 | 0x52e584 | 0x52e588 | 1 | 2 |
| 12 | 0x52e5e8 | 0x52e600 | 1 | 0 |
| 13 | 0x52e58c | 0x52e590 | 1 | 1 |
| 14 | 0x52e598 | 0x52e5a8 | 8 | 2 |
| 15 | 0x52e5ec | 0x52e600 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x52e500\n0x52e52b"]
    BB1["Block 1\n0x52e52c\n0x52e53f"]
    BB2["Block 2\n0x52e540\n0x52e547"]
    BB3["Block 3\n0x52e548\n0x52e54f"]
    BB4["Block 4\n0x52e550\n0x52e563"]
    BB5["Block 5\n0x52e564\n0x52e56b"]
    BB6["Block 6\n0x52e56c\n0x52e577"]
    BB7["Block 7\n0x52e578\n0x52e583"]
    BB8["Block 8\n0x52e584\n0x52e58b"]
    BB9["Block 9\n0x52e58c\n0x52e593"]
    BB10["Block 10\n0x52e594\n0x52e597"]
    BB11["Block 11\n0x52e598\n0x52e5ab"]
    BB12["Block 12\n0x52e5ac\n0x52e5af"]
    BB13["Block 13\n0x52e5b0\n0x52e5d3"]
    BB14["Block 14\n0x52e5d4\n0x52e5df"]
    BB15["Block 15\n0x52e5e0\n0x52e5e7"]
    BB16["Block 16\n0x52e5e8\n0x52e5eb"]
    BB17["Block 17\n0x52e5ec\n0x52e603"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52e500 | 0x52e52b | 11 |
| 1 | 0x52e52c | 0x52e53f | 5 |
| 2 | 0x52e540 | 0x52e547 | 2 |
| 3 | 0x52e548 | 0x52e54f | 2 |
| 4 | 0x52e550 | 0x52e563 | 5 |
| 5 | 0x52e564 | 0x52e56b | 2 |
| 6 | 0x52e56c | 0x52e577 | 3 |
| 7 | 0x52e578 | 0x52e583 | 3 |
| 8 | 0x52e584 | 0x52e58b | 2 |
| 9 | 0x52e58c | 0x52e593 | 2 |
| 10 | 0x52e594 | 0x52e597 | 1 |
| 11 | 0x52e598 | 0x52e5ab | 5 |
| 12 | 0x52e5ac | 0x52e5af | 1 |
| 13 | 0x52e5b0 | 0x52e5d3 | 9 |
| 14 | 0x52e5d4 | 0x52e5df | 3 |
| 15 | 0x52e5e0 | 0x52e5e7 | 2 |
| 16 | 0x52e5e8 | 0x52e5eb | 1 |
| 17 | 0x52e5ec | 0x52e603 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 2 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fid | typedef u_native ulong |
| parameter | pSectionName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindSection["FindSection"]
    LoadShop_caller["LoadShop"]
    LoadShop_caller --> FindSection
    FindSectionInSection_caller["FindSectionInSection"]
    FindSectionInSection_caller --> FindSection
    LoadStats_caller["LoadStats"]
    LoadStats_caller --> FindSection
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> FindSection
    LoadLine_callee["LoadLine"]
    FindSection -->|"call"| LoadLine_callee
    strncmp_callee["strncmp"]
    FindSection -->|"call"| strncmp_callee
    LoadLine_callee["LoadLine"]
    FindSection -->|"call"| LoadLine_callee
    strtok_callee["strtok"]
    FindSection -->|"call"| strtok_callee
    strtok_callee["strtok"]
    FindSection -->|"call"| strtok_callee
    strcasecmp_callee["strcasecmp"]
    FindSection -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadShop` | `CShopping` | `0x52eb04` |
| `FindSectionInSection` | `CShopping` | `0x52eac0` |
| `LoadStats` | `CShopping` | `0x52e06c` |
| `LoadPrices` | `CShopping` | `0x52e6c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x52e520` | No | Yes | LoadLine |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x52e55c` | No | Yes | strncmp |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x52e59c` | No | Yes | LoadLine |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e5bc` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e5c8` | No | Yes | strtok |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x52e5d8` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873228` | — | — | INDIRECTION | No | Yes |
| `0x8bafb8` | — | — | DATA | No | Yes |
| `0x52e0ac` | CShopping::LoadStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e76c` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e77c` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ead4` | CShopping::FindSectionInSection | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52eae4` | CShopping::FindSectionInSection | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52eb98` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52eba8` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CShopping::FindSection | CShopping | WRITE | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

