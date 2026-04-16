# Function: `InsertOneMenuItem`

> **Qualified Name:** `CMenuSystem::InsertOneMenuItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x622a9c` |
| **Signature** | `void InsertOneMenuItem(uint8 id, uint8 column, uint8 item, char * Item)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x622a9c` .. `0x622b6b` |

## Function Metadata

**Comment:**

MenuSystem.cpp:848
DWARF DIE: b1d1b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x622a9c
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void InsertOneMenuItem(uint8 id, uint8 column, uint8 item, char * Item)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: CSelectableMenu * | CSelectableMenu
 * TYPE: char[10] * | char[10
 */

/* MenuSystem.cpp:848
   DWARF DIE: b1d1b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMenuSystem::InsertOneMenuItem(uint8 id,uint8 column,uint8 item,char *Item)

{
  char (*__dest) [10];
  uint8 uVar1;
  char cVar2;
  long lVar3;
  CSelectableMenu *pCVar4;
  
                    /* Unresolved local var: uint8 temp_count@[???] */
  __dest = MenuNumber[id]->Item[column] + item;
  if (Item == (char *)0x0) {
    (*__dest)[0] = '\0';
  }
  else {
    strcpy(*__dest,Item);
  }
  MenuNumber[id]->FirstNumberToInsert[column][item] = -1;
  cVar2 = '\0';
  MenuNumber[id]->SecondNumberToInsert[column][item] = -1;
  MenuNumber[id]->TotalItemsInThisMenu = '\0';
  lVar3 = 0x41;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint8 c@[???] */
    pCVar4 = MenuNumber[id];
    cVar2 = cVar2 + '\x01';
    if (pCVar4->CarColsNum[lVar3] != '\0') {
      uVar1 = pCVar4->TotalItemsInThisMenu + cVar2;
      cVar2 = '\0';
      pCVar4->TotalItemsInThisMenu = uVar1;
    }
    lVar3 = lVar3 + 10;
  } while (lVar3 != 0xb9);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x622a9c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x622a9c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x622a9c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x622a9c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x622a9c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x622a9c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x622a9c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x622a9c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x622a9c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x622a9c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x622a9c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x622ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x622ac0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x622ac0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001c, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x622ad4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x622ad4` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000084, 8), (register, 0x4008, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x622ad4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x622ad4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000114, 8), (register, 0x4010, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x622ad8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x622ad8` | **CBRANCH** | `` | `(ram, 0x622ae8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x622ae0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000174, 8), (register, 0x4018, 8)` | Direct function call |
| 21 | `0x622ae0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x622ae4` | **BRANCH** | `` | `(ram, 0x622aec, 1)` | Unconditional jump to target address |
| 23 | `0x622ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x622ae8` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x622af0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x622af0` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x622af0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000024, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x622b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 29 | `0x622b0c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4058, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x622b0c` | **PTRADD** | `(unique, 0x10000124, 8)` | `(unique, 0x100000ac, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x622b0c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x622b0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (register, 0x4010, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x622b10` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x622b10` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x622b10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002c, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x622b14` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x622b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 38 | `0x622b20` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4058, 8), (const, 0x2e4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x622b20` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000d4, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x622b20` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x622b20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (register, 0x4010, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x622b24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x622b24` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x622b24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000034, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x622b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x622b28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x622b2c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x41, 8)` | Direct copy/assignment of a value |
| 48 | `0x622b30` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x622b30` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x622b30` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x622b30` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x622b30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003c, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x622b34` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer addition |
| 54 | `0x622b38` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x622b38` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x622b38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x622b3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x622b3c` | **CBRANCH** | `` | `(ram, 0x622b50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x622b40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x622b40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x622b44` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x22f00, 1)` | Integer addition |
| 62 | `0x622b48` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x622b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 64 | `0x622b4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x622b50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Integer addition |
| 66 | `0x622b50` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x22f00, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x622b54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xb9, 8)` | Integer inequality comparison (!=) |
| 68 | `0x622b58` | **CBRANCH** | `` | `(ram, 0x622b30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x622b68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 1) | ? | — | 394 | 398 | 4 |
| item | (register, 0x4010, 1) | ? | — | 402 | 404 | 2 |
| column | (register, 0x4008, 1) | ? | — | 399 | 401 | 2 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 168 | 298 | 130 |
| lVar3 | (register, 0x4048, 8) | ? | — | 168 | 378 | 210 |
| lVar3 | (register, 0x4048, 8) | ? | — | 129 | 298 | 169 |
| Item | (register, 0x4018, 8) | ? | — | 58 | 62 | 4 |
| cVar2 | (unique, 0x22f00, 1) | ? | — | 156 | 347 | 191 |
| cVar2 | (register, 0x4040, 1) | ? | — | 346 | 349 | 3 |
| cVar2 | (register, 0x4040, 1) | ? | — | 349 | 350 | 1 |
| cVar2 | (register, 0x4040, 1) | ? | — | 347 | 349 | 2 |
| cVar2 | (register, 0x4040, 1) | ? | — | 347 | 348 | 1 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 134 | 380 | 246 |
| uVar1 | (unique, 0x74700, 1) | ? | — | 156 | 164 | 8 |
| __dest | (unique, 0x23700, 8) | ? | — | 390 | 405 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |
| item | typedef uint8 uchar | 1 |
| column | typedef uint8 uchar | 1 |
| Item | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | 0x622b30 | PTRADD@0x622b38, INT_ADD@0x622b50 |
| cVar2 | (register, 0x4040, 1) | 0x622b30 | INT_ADD@0x622b34 |
| cVar2 | (register, 0x4040, 1) | 0x622b50 | MULTIEQUAL@0x622b30 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 41

## Decompiler AST

Nodes: 149 | Edges: 148

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x622a9c | — |
| block_1 | BlockNode | B1 | 0x622ae8 | — |
| block_2 | BlockNode | B2 | 0x622adc | — |
| block_3 | BlockNode | B3 | 0x622aec | — |
| block_4 | BlockNode | B4 | 0x622b30 | — |
| block_5 | BlockNode | B5 | 0x622b40 | — |
| block_6 | BlockNode | B6 | 0x622b50 | — |
| block_7 | BlockNode | B7 | 0x622b5c | — |
| stmt_0 | StmtNode | assignment | 0x622a9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x622a9c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x622a9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x622a9c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x622a9c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x622a9c | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x622a9c | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x622a9c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x622a9c | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x622a9c | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x622a9c | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 1) | — | — |
| stmt_22 | StmtNode | load | 0x622ac0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x622ac0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x622ac0 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001c, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x622ad4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000084, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x622ad4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000084, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x622ad4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x622ad4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000114, 8), (register, 0x4010, 8), (const, ... | — | — |
| stmt_36 | StmtNode | assignment | 0x622ad8 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x622ad8 | 19 |
| expr_39 | ExprNode | None (ram, 0x622ae8, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x622ae0 | 20 |
| expr_41 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000174, 8), (register, 0x4018, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x622ae0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000174, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x622ae4 | 22 |
| expr_45 | ExprNode | None (ram, 0x622aec, 1) | — | — |
| stmt_46 | StmtNode | store | 0x622ae8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x622ae8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x622af0 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x622af0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x622af0 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000024, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | store | 0x622b0c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x622b0c | 29 |
| expr_59 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4058, 8), (const, 0x224, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x622b0c | 30 |
| expr_61 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000ac, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x622b0c | 31 |
| expr_63 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x622b0c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | load | 0x622b10 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x622b10 | 34 |
| expr_69 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x622b10 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002c, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x622b14 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x622b20 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x622b20 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4058, 8), (const, 0x2e4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x622b20 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000d4, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x622b20 | 40 |
| expr_81 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x622b20 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | load | 0x622b24 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x622b24 | 43 |
| expr_87 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x622b24 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000034, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | store | 0x622b28 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x622b28 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3f6, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x622b2c | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x41, 8) | — | — |
| stmt_96 | StmtNode | load | 0x622b30 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x622b30 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x622b30 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x622b30 | 51 |
| expr_103 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x622b30 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003c, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x622b34 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | load | 0x622b38 | 54 |
| expr_109 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x622b38 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x622b38 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x622b3c | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x622b3c | 58 |
| expr_117 | ExprNode | None (ram, 0x622b50, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | load | 0x622b40 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x622b40 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x3f6, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x622b44 | 61 |
| expr_123 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (unique, 0x22f00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x622b48 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x622b4c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x622b4c | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x3f6, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x622b50 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x622b50 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 1) (unique, 0x22f00, 1), (register, 0x4040, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x622b54 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xb9, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x622b58 | 68 |
| expr_137 | ExprNode | None (ram, 0x622b30, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | return | 0x622b68 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x622a9c | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x622a9c | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 2 | 0x622a9c | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 3 | 0x622a9c | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 4 | 0x622a9c | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 5 | 0x622a9c | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 6 | 0x622a9c | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 7 | 0x622a9c | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 8 | 0x622a9c | (register, 0x4010, 8) = int_zext((register, 0x4010, 1)) | (register, 0x4010, 8) | (register, 0x4010, 1) | inferred |
| 9 | 0x622a9c | (register, 0x4010, 8) = int_zext((register, 0x4010, 1)) | (register, 0x4010, 8) | (register, 0x4010, 1) | inferred |
| 10 | 0x622a9c | (register, 0x4010, 8) = int_zext((register, 0x4010, 1)) | (register, 0x4010, 8) | (register, 0x4010, 1) | inferred |
| 11 | 0x622ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x622ac0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 13 | 0x622ac0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001c, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x622ad4 | (unique, 0x10000084, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x10000084, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 15 | 0x622ad4 | (unique, 0x1000010c, 8) = ptradd((unique, 0x10000084, 8), (register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000084, 8), (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 16 | 0x622ad4 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x622ad4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000114, 8), (register, 0x4010, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x10000114, 8), (register, 0x4010, 8), (const, 0xa, 8) | inferred |
| 18 | 0x622ad8 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 19 | 0x622ad8 | if ((unique, 0x31600, 1)) goto (ram, 0x622ae8, 1) |  | (ram, 0x622ae8, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x622ae0 | (ram, 0x32b850, 8)((unique, 0x10000174, 8), (register, 0x4018, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000174, 8), (register, 0x4018, 8) | inferred |
| 21 | 0x622ae0 | (unique, 0x10000174, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000174, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 22 | 0x622ae4 | branch((ram, 0x622aec, 1)) |  | (ram, 0x622aec, 1) | inferred |
| 23 | 0x622ae8 | *((unique, 0x1000015c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1) | exact |
| 24 | 0x622ae8 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 25 | 0x622af0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x622af0 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 27 | 0x622af0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000024, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x622b0c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 29 | 0x622b0c | (unique, 0x100000ac, 8) = ptrsub((register, 0x4058, 8), (const, 0x224, 8)) | (unique, 0x100000ac, 8) | (register, 0x4058, 8), (const, 0x224, 8) | inferred |
| 30 | 0x622b0c | (unique, 0x10000124, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000ac, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 31 | 0x622b0c | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 32 | 0x622b0c | (unique, 0xc000, 8) = ptradd((unique, 0x1000012c, 8), (register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 33 | 0x622b10 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x622b10 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 35 | 0x622b10 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002c, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x622b14 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x622b20 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 38 | 0x622b20 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4058, 8), (const, 0x2e4, 8)) | (unique, 0x100000d4, 8) | (register, 0x4058, 8), (const, 0x2e4, 8) | inferred |
| 39 | 0x622b20 | (unique, 0x1000013c, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000d4, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 40 | 0x622b20 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 41 | 0x622b20 | (unique, 0xc000, 8) = ptradd((unique, 0x10000144, 8), (register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 42 | 0x622b24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x622b24 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 44 | 0x622b24 | (unique, 0xe300, 8) = ptradd((unique, 0x10000034, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000034, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 45 | 0x622b28 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 46 | 0x622b28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3f6, 8) | inferred |
| 47 | 0x622b2c | (register, 0x4048, 8) = copy((const, 0x41, 8)) | (register, 0x4048, 8) | (const, 0x41, 8) | inferred |
| 48 | 0x622b30 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x622b30 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x622b30 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 51 | 0x622b30 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 52 | 0x622b30 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003c, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x622b34 | (unique, 0x22f00, 1) = (register, 0x4040, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4040, 1), (const, 0x1, 1) | exact |
| 54 | 0x622b38 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x622b38 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 56 | 0x622b38 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 57 | 0x622b3c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 58 | 0x622b3c | if ((unique, 0x31500, 1)) goto (ram, 0x622b50, 1) |  | (ram, 0x622b50, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x622b40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x622b40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3f6, 8) | inferred |
| 61 | 0x622b44 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (unique, 0x22f00, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (unique, 0x22f00, 1) | exact |
| 62 | 0x622b48 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x622b4c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 64 | 0x622b4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3f6, 8) | inferred |
| 65 | 0x622b50 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0xa, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xa, 8) | exact |
| 66 | 0x622b50 | (register, 0x4040, 1) = phi((unique, 0x22f00, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x22f00, 1), (register, 0x4040, 1) | inferred |
| 67 | 0x622b54 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xb9, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xb9, 8) | inferred |
| 68 | 0x622b58 | if ((register, 0x108, 1)) goto (ram, 0x622b30, 1) |  | (ram, 0x622b30, 1), (register, 0x108, 1) | inferred |
| 69 | 0x622b68 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x622a9c\n0x622ad8"]
    BB1["Block 1\n0x622ae8\n0x622ae8"]
    BB2["Block 2\n0x622adc\n0x622ae4"]
    BB3["Block 3\n0x622aec\n0x622b2c"]
    BB4["Block 4\n0x622b30\n0x622b3c"]
    BB5["Block 5\n0x622b40\n0x622b4c"]
    BB6["Block 6\n0x622b50\n0x622b58"]
    BB7["Block 7\n0x622b5c\n0x622b68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x622a9c | 0x622ad8 | 0 | 2 |
| 1 | 0x622ae8 | 0x622ae8 | 1 | 1 |
| 2 | 0x622adc | 0x622ae4 | 1 | 1 |
| 3 | 0x622aec | 0x622b2c | 2 | 1 |
| 4 | 0x622b30 | 0x622b3c | 2 | 2 |
| 5 | 0x622b40 | 0x622b4c | 1 | 1 |
| 6 | 0x622b50 | 0x622b58 | 2 | 2 |
| 7 | 0x622b5c | 0x622b68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x622a9c\n0x622adb"]
    BB1["Block 1\n0x622adc\n0x622ae7"]
    BB2["Block 2\n0x622ae8\n0x622aeb"]
    BB3["Block 3\n0x622aec\n0x622b2f"]
    BB4["Block 4\n0x622b30\n0x622b3f"]
    BB5["Block 5\n0x622b40\n0x622b4f"]
    BB6["Block 6\n0x622b50\n0x622b5b"]
    BB7["Block 7\n0x622b5c\n0x622b6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x622a9c | 0x622adb | 16 |
| 1 | 0x622adc | 0x622ae7 | 3 |
| 2 | 0x622ae8 | 0x622aeb | 1 |
| 3 | 0x622aec | 0x622b2f | 17 |
| 4 | 0x622b30 | 0x622b3f | 4 |
| 5 | 0x622b40 | 0x622b4f | 4 |
| 6 | 0x622b50 | 0x622b5b | 3 |
| 7 | 0x622b5c | 0x622b6b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |
| parameter | item | typedef uint8 uchar |
| parameter | column | typedef uint8 uchar |
| parameter | Item | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InsertOneMenuItem["InsertOneMenuItem"]
    strcpy_callee["strcpy"]
    InsertOneMenuItem -->|"call"| strcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622ae0` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a320` | — | — | INDIRECTION | No | Yes |
| `0x8d7390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMenuSystem::InsertOneMenuItem | CMenuSystem | WRITE | Yes | Yes |

## Class Context: `CMenuSystem`

```mermaid
classDiagram
    class CMenuSystem {
        undefined ?
        SetActiveMenuItem()
        SetColumnWidth()
        CreateNewMenu()
        SwitchOffMenu()
        Initialise()
    }
    note "No inheritance relations found"
```

