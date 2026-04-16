# Function: `GetClothesModelFromName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6411bc` |
| **Signature** | `int32 GetClothesModelFromName(char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x6411bc` .. `0x6412e3` |

## Function Metadata

**Comment:**

clothes.cpp:196
DWARF DIE: bc3949
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6411bc
 * Signature: int32 GetClothesModelFromName(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 */

/* clothes.cpp:196
   DWARF DIE: bc3949
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 GetClothesModelFromName(char *pName)

{
  int iVar1;
  int32 iVar2;
  
  iVar1 = strcmp(pName,"torso");
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = strcmp(pName,"head");
    if (iVar1 == 0) {
      iVar2 = 1;
    }
    else {
      iVar1 = strcmp(pName,"hands");
      if (iVar1 == 0) {
        iVar2 = 2;
      }
      else {
        iVar1 = strcmp(pName,"legs");
        if (iVar1 == 0) {
          iVar2 = 3;
        }
        else {
          iVar1 = strcmp(pName,"feet");
          if (iVar1 == 0) {
            iVar2 = 4;
          }
          else {
            iVar1 = strcmp(pName,"necklace");
            if (iVar1 == 0) {
              iVar2 = 5;
            }
            else {
              iVar1 = strcmp(pName,"watch");
              if (iVar1 == 0) {
                iVar2 = 6;
              }
              else {
                iVar1 = strcmp(pName,"glasses");
                if (iVar1 == 0) {
                  iVar2 = 7;
                }
                else {
                  iVar1 = strcmp(pName,"hat");
                  if (iVar1 == 0) {
                    iVar2 = 8;
                  }
                  else {
                    iVar1 = strcmp(pName,"extra1");
                    iVar2 = 9;
                    if (iVar1 != 0) {
                      iVar2 = 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6411d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000008c, 8)` | Direct function call |
| 1 | `0x6411d4` | **COPY** | `(unique, 0x1000008c, 8)` | `(const, 0x854eb3, 8)` | Direct copy/assignment of a value |
| 2 | `0x6411d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6411d8` | **CBRANCH** | `` | `(ram, 0x6412d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6411d8` | **COPY** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x6411e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000064, 8)` | Direct function call |
| 6 | `0x6411e8` | **COPY** | `(unique, 0x10000064, 8)` | `(const, 0x845868, 8)` | Direct copy/assignment of a value |
| 7 | `0x6411ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x6411ec` | **CBRANCH** | `` | `(ram, 0x64129c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6411fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000074, 8)` | Direct function call |
| 10 | `0x6411fc` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x846c46, 8)` | Direct copy/assignment of a value |
| 11 | `0x641200` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x641200` | **CBRANCH** | `` | `(ram, 0x6412a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x641210` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000094, 8)` | Direct function call |
| 14 | `0x641210` | **COPY** | `(unique, 0x10000094, 8)` | `(const, 0x854ec0, 8)` | Direct copy/assignment of a value |
| 15 | `0x641214` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x641214` | **CBRANCH** | `` | `(ram, 0x6412ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x641224` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100000a4, 8)` | Direct function call |
| 18 | `0x641224` | **COPY** | `(unique, 0x100000a4, 8)` | `(const, 0x854ed8, 8)` | Direct copy/assignment of a value |
| 19 | `0x641228` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x641228` | **CBRANCH** | `` | `(ram, 0x6412b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x641238` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 22 | `0x641238` | **COPY** | `(unique, 0x1000007c, 8)` | `(const, 0x854e12, 8)` | Direct copy/assignment of a value |
| 23 | `0x64123c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x64123c` | **CBRANCH** | `` | `(ram, 0x6412bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x64124c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100000ac, 8)` | Direct function call |
| 26 | `0x64124c` | **COPY** | `(unique, 0x100000ac, 8)` | `(const, 0x855972, 8)` | Direct copy/assignment of a value |
| 27 | `0x641250` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x641250` | **CBRANCH** | `` | `(ram, 0x6412c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x641260` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000084, 8)` | Direct function call |
| 30 | `0x641260` | **COPY** | `(unique, 0x10000084, 8)` | `(const, 0x854e1b, 8)` | Direct copy/assignment of a value |
| 31 | `0x641264` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x641264` | **CBRANCH** | `` | `(ram, 0x6412cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x641274` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 34 | `0x641274` | **COPY** | `(unique, 0x100000b4, 8)` | `(const, 0x85f17f, 8)` | Direct copy/assignment of a value |
| 35 | `0x641278` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x641278` | **CBRANCH** | `` | `(ram, 0x6412d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x641288` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 38 | `0x641288` | **COPY** | `(unique, 0x1000006c, 8)` | `(const, 0x845b39, 8)` | Direct copy/assignment of a value |
| 39 | `0x64128c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x641294` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x641294` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x641294` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 43 | `0x64129c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 44 | `0x6412a0` | **BRANCH** | `` | `(ram, 0x6412d8, 1)` | Unconditional jump to target address |
| 45 | `0x6412a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 46 | `0x6412a8` | **BRANCH** | `` | `(ram, 0x6412d8, 1)` | Unconditional jump to target address |
| 47 | `0x6412ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 48 | `0x6412b0` | **BRANCH** | `` | `(ram, 0x6412d8, 1)` | Unconditional jump to target address |
| 49 | `0x6412b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 50 | `0x6412b8` | **BRANCH** | `` | `(ram, 0x6412d8, 1)` | Unconditional jump to target address |
| 51 | `0x6412bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 52 | `0x6412c0` | **BRANCH** | `` | `(ram, 0x6412d8, 1)` | Unconditional jump to target address |
| 53 | `0x6412c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 54 | `0x6412c8` | **BRANCH** | `` | `(ram, 0x6412d8, 1)` | Unconditional jump to target address |
| 55 | `0x6412cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 56 | `0x6412d0` | **BRANCH** | `` | `(ram, 0x6412d8, 1)` | Unconditional jump to target address |
| 57 | `0x6412d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 58 | `0x6412d8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000060, 4), (register, 0x4000, 4), (register, 0x4000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6412e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 60 | `0x6412e0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 26 | 27 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 39 | 40 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 52 | 53 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 65 | 66 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 78 | 79 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 91 | 92 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 104 | 105 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 117 | 118 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 130 | 131 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 143 | 149 | 6 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 158 | 412 | 254 |
| iVar2 | (unique, 0x10000060, 4) | ? | — | 412 | 476 | 64 |
| iVar2 | (register, 0x4000, 4) | ? | — | 344 | 412 | 68 |
| iVar2 | (register, 0x4000, 4) | ? | — | 412 | 420 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 412 | 419 | 7 |
| iVar2 | (register, 0x4000, 4) | ? | — | 412 | 418 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 412 | 417 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 412 | 416 | 4 |
| iVar2 | (register, 0x4000, 4) | ? | — | 412 | 415 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 412 | 414 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 412 | 413 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 397 | 412 | 15 |
| pName | (register, 0x4000, 8) | ? | — | 26 | 143 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x6412d8 | COPY@0x6412e0 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 54

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6411bc | — |
| block_1 | BlockNode | B1 | 0x6411dc | — |
| block_2 | BlockNode | B2 | 0x64129c | — |
| block_3 | BlockNode | B3 | 0x6411f0 | — |
| block_4 | BlockNode | B4 | 0x6412a4 | — |
| block_5 | BlockNode | B5 | 0x641204 | — |
| block_6 | BlockNode | B6 | 0x6412ac | — |
| block_7 | BlockNode | B7 | 0x641218 | — |
| block_8 | BlockNode | B8 | 0x6412b4 | — |
| block_9 | BlockNode | B9 | 0x64122c | — |
| block_10 | BlockNode | B10 | 0x6412bc | — |
| block_11 | BlockNode | B11 | 0x641240 | — |
| block_12 | BlockNode | B12 | 0x6412c4 | — |
| block_13 | BlockNode | B13 | 0x641254 | — |
| block_14 | BlockNode | B14 | 0x6412cc | — |
| block_15 | BlockNode | B15 | 0x641268 | — |
| block_16 | BlockNode | B16 | 0x6412d4 | — |
| block_17 | BlockNode | B17 | 0x64127c | — |
| block_18 | BlockNode | B18 | 0x641294 | — |
| block_19 | BlockNode | B19 | 0x6412d8 | — |
| stmt_0 | StmtNode | call | 0x6411d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x6411d4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008c, 8) (const, 0x854eb3, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6411d8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6411d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6412d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6411d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000060, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x6411e8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x6411e8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000064, 8) (const, 0x845868, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6411ec | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6411ec | 8 |
| expr_17 | ExprNode | None (ram, 0x64129c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6411fc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x6411fc | 10 |
| expr_21 | ExprNode | (unique, 0x10000074, 8) (const, 0x846c46, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x641200 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x641200 | 12 |
| expr_25 | ExprNode | None (ram, 0x6412a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x641210 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_28 | StmtNode | assignment | 0x641210 | 14 |
| expr_29 | ExprNode | (unique, 0x10000094, 8) (const, 0x854ec0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x641214 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x641214 | 16 |
| expr_33 | ExprNode | None (ram, 0x6412ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x641224 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x641224 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a4, 8) (const, 0x854ed8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x641228 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x641228 | 20 |
| expr_41 | ExprNode | None (ram, 0x6412b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x641238 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_44 | StmtNode | assignment | 0x641238 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007c, 8) (const, 0x854e12, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x64123c | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x64123c | 24 |
| expr_49 | ExprNode | None (ram, 0x6412bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | call | 0x64124c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x64124c | 26 |
| expr_53 | ExprNode | (unique, 0x100000ac, 8) (const, 0x855972, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x641250 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x641250 | 28 |
| expr_57 | ExprNode | None (ram, 0x6412c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x641260 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_60 | StmtNode | assignment | 0x641260 | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (const, 0x854e1b, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x641264 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x641264 | 32 |
| expr_65 | ExprNode | None (ram, 0x6412cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x641274 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x641274 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b4, 8) (const, 0x85f17f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x641278 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x641278 | 36 |
| expr_73 | ExprNode | None (ram, 0x6412d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | call | 0x641288 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_76 | StmtNode | assignment | 0x641288 | 38 |
| expr_77 | ExprNode | (unique, 0x1000006c, 8) (const, 0x845b39, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x64128c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x641294 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x641294 | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x641294 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (const, 0x9, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x64129c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6412a0 | 44 |
| expr_89 | ExprNode | None (ram, 0x6412d8, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6412a4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6412a8 | 46 |
| expr_93 | ExprNode | None (ram, 0x6412d8, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6412ac | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6412b0 | 48 |
| expr_97 | ExprNode | None (ram, 0x6412d8, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6412b4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6412b8 | 50 |
| expr_101 | ExprNode | None (ram, 0x6412d8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6412bc | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6412c0 | 52 |
| expr_105 | ExprNode | None (ram, 0x6412d8, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6412c4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6412c8 | 54 |
| expr_109 | ExprNode | None (ram, 0x6412d8, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6412cc | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (const, 0x7, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6412d0 | 56 |
| expr_113 | ExprNode | None (ram, 0x6412d8, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6412d4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6412d8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (unique, 0x10000060, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_118 | StmtNode | return | 0x6412e0 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6412e0 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6411d4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000008c, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000008c, 8) | inferred |
| 1 | 0x6411d4 | (unique, 0x1000008c, 8) = copy((const, 0x854eb3, 8)) | (unique, 0x1000008c, 8) | (const, 0x854eb3, 8) | inferred |
| 2 | 0x6411d8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6411d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6412d8, 1) |  | (ram, 0x6412d8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6411d8 | (unique, 0x10000060, 4) = copy((const, 0x0, 4)) | (unique, 0x10000060, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x6411e8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000064, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000064, 8) | inferred |
| 6 | 0x6411e8 | (unique, 0x10000064, 8) = copy((const, 0x845868, 8)) | (unique, 0x10000064, 8) | (const, 0x845868, 8) | inferred |
| 7 | 0x6411ec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x6411ec | if ((unique, 0x31500, 1)) goto (ram, 0x64129c, 1) |  | (ram, 0x64129c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6411fc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000074, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000074, 8) | inferred |
| 10 | 0x6411fc | (unique, 0x10000074, 8) = copy((const, 0x846c46, 8)) | (unique, 0x10000074, 8) | (const, 0x846c46, 8) | inferred |
| 11 | 0x641200 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x641200 | if ((unique, 0x31500, 1)) goto (ram, 0x6412a4, 1) |  | (ram, 0x6412a4, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x641210 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000094, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000094, 8) | inferred |
| 14 | 0x641210 | (unique, 0x10000094, 8) = copy((const, 0x854ec0, 8)) | (unique, 0x10000094, 8) | (const, 0x854ec0, 8) | inferred |
| 15 | 0x641214 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x641214 | if ((unique, 0x31500, 1)) goto (ram, 0x6412ac, 1) |  | (ram, 0x6412ac, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x641224 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100000a4, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100000a4, 8) | inferred |
| 18 | 0x641224 | (unique, 0x100000a4, 8) = copy((const, 0x854ed8, 8)) | (unique, 0x100000a4, 8) | (const, 0x854ed8, 8) | inferred |
| 19 | 0x641228 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x641228 | if ((unique, 0x31500, 1)) goto (ram, 0x6412b4, 1) |  | (ram, 0x6412b4, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x641238 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000007c, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000007c, 8) | inferred |
| 22 | 0x641238 | (unique, 0x1000007c, 8) = copy((const, 0x854e12, 8)) | (unique, 0x1000007c, 8) | (const, 0x854e12, 8) | inferred |
| 23 | 0x64123c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x64123c | if ((unique, 0x31500, 1)) goto (ram, 0x6412bc, 1) |  | (ram, 0x6412bc, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x64124c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100000ac, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100000ac, 8) | inferred |
| 26 | 0x64124c | (unique, 0x100000ac, 8) = copy((const, 0x855972, 8)) | (unique, 0x100000ac, 8) | (const, 0x855972, 8) | inferred |
| 27 | 0x641250 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x641250 | if ((unique, 0x31500, 1)) goto (ram, 0x6412c4, 1) |  | (ram, 0x6412c4, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x641260 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000084, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000084, 8) | inferred |
| 30 | 0x641260 | (unique, 0x10000084, 8) = copy((const, 0x854e1b, 8)) | (unique, 0x10000084, 8) | (const, 0x854e1b, 8) | inferred |
| 31 | 0x641264 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x641264 | if ((unique, 0x31500, 1)) goto (ram, 0x6412cc, 1) |  | (ram, 0x6412cc, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x641274 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100000b4, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100000b4, 8) | inferred |
| 34 | 0x641274 | (unique, 0x100000b4, 8) = copy((const, 0x85f17f, 8)) | (unique, 0x100000b4, 8) | (const, 0x85f17f, 8) | inferred |
| 35 | 0x641278 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x641278 | if ((unique, 0x31500, 1)) goto (ram, 0x6412d4, 1) |  | (ram, 0x6412d4, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x641288 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000006c, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000006c, 8) | inferred |
| 38 | 0x641288 | (unique, 0x1000006c, 8) = copy((const, 0x845b39, 8)) | (unique, 0x1000006c, 8) | (const, 0x845b39, 8) | inferred |
| 39 | 0x64128c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x641294 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x641294 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x641294 | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 43 | 0x64129c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 44 | 0x6412a0 | branch((ram, 0x6412d8, 1)) |  | (ram, 0x6412d8, 1) | inferred |
| 45 | 0x6412a4 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 46 | 0x6412a8 | branch((ram, 0x6412d8, 1)) |  | (ram, 0x6412d8, 1) | inferred |
| 47 | 0x6412ac | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 48 | 0x6412b0 | branch((ram, 0x6412d8, 1)) |  | (ram, 0x6412d8, 1) | inferred |
| 49 | 0x6412b4 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 50 | 0x6412b8 | branch((ram, 0x6412d8, 1)) |  | (ram, 0x6412d8, 1) | inferred |
| 51 | 0x6412bc | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 52 | 0x6412c0 | branch((ram, 0x6412d8, 1)) |  | (ram, 0x6412d8, 1) | inferred |
| 53 | 0x6412c4 | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 54 | 0x6412c8 | branch((ram, 0x6412d8, 1)) |  | (ram, 0x6412d8, 1) | inferred |
| 55 | 0x6412cc | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |
| 56 | 0x6412d0 | branch((ram, 0x6412d8, 1)) |  | (ram, 0x6412d8, 1) | inferred |
| 57 | 0x6412d4 | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 58 | 0x6412d8 | (register, 0x4000, 4) = phi((unique, 0x10000060, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x10000060, 4), (register, 0x4000, 4), (register, 0x4000, ... | inferred |
| 59 | 0x6412e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 60 | 0x6412e0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6411bc\n0x6411d8"]
    BB1["Block 1\n0x6411dc\n0x6411ec"]
    BB2["Block 2\n0x64129c\n0x6412a0"]
    BB3["Block 3\n0x6411f0\n0x641200"]
    BB4["Block 4\n0x6412a4\n0x6412a8"]
    BB5["Block 5\n0x641204\n0x641214"]
    BB6["Block 6\n0x6412ac\n0x6412b0"]
    BB7["Block 7\n0x641218\n0x641228"]
    BB8["Block 8\n0x6412b4\n0x6412b8"]
    BB9["Block 9\n0x64122c\n0x64123c"]
    BB10["Block 10\n0x6412bc\n0x6412c0"]
    BB11["Block 11\n0x641240\n0x641250"]
    BB12["Block 12\n0x6412c4\n0x6412c8"]
    BB13["Block 13\n0x641254\n0x641264"]
    BB14["Block 14\n0x6412cc\n0x6412d0"]
    BB15["Block 15\n0x641268\n0x641278"]
    BB16["Block 16\n0x6412d4\n0x6412d4"]
    BB17["Block 17\n0x64127c\n0x641294"]
    BB18["Block 18\n0x641294\n0x641294"]
    BB19["Block 19\n0x6412d8\n0x6412e0"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB19
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB19
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB19
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6411bc | 0x6411d8 | 0 | 2 |
| 1 | 0x6411dc | 0x6411ec | 1 | 2 |
| 2 | 0x64129c | 0x6412a0 | 1 | 1 |
| 3 | 0x6411f0 | 0x641200 | 1 | 2 |
| 4 | 0x6412a4 | 0x6412a8 | 1 | 1 |
| 5 | 0x641204 | 0x641214 | 1 | 2 |
| 6 | 0x6412ac | 0x6412b0 | 1 | 1 |
| 7 | 0x641218 | 0x641228 | 1 | 2 |
| 8 | 0x6412b4 | 0x6412b8 | 1 | 1 |
| 9 | 0x64122c | 0x64123c | 1 | 2 |
| 10 | 0x6412bc | 0x6412c0 | 1 | 1 |
| 11 | 0x641240 | 0x641250 | 1 | 2 |
| 12 | 0x6412c4 | 0x6412c8 | 1 | 1 |
| 13 | 0x641254 | 0x641264 | 1 | 2 |
| 14 | 0x6412cc | 0x6412d0 | 1 | 1 |
| 15 | 0x641268 | 0x641278 | 1 | 2 |
| 16 | 0x6412d4 | 0x6412d4 | 1 | 1 |
| 17 | 0x64127c | 0x641294 | 1 | 2 |
| 18 | 0x641294 | 0x641294 | 1 | 1 |
| 19 | 0x6412d8 | 0x6412e0 | 11 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6411bc\n0x6411db"]
    BB1["Block 1\n0x6411dc\n0x6411ef"]
    BB2["Block 2\n0x6411f0\n0x641203"]
    BB3["Block 3\n0x641204\n0x641217"]
    BB4["Block 4\n0x641218\n0x64122b"]
    BB5["Block 5\n0x64122c\n0x64123f"]
    BB6["Block 6\n0x641240\n0x641253"]
    BB7["Block 7\n0x641254\n0x641267"]
    BB8["Block 8\n0x641268\n0x64127b"]
    BB9["Block 9\n0x64127c\n0x64129b"]
    BB10["Block 10\n0x64129c\n0x6412a3"]
    BB11["Block 11\n0x6412a4\n0x6412ab"]
    BB12["Block 12\n0x6412ac\n0x6412b3"]
    BB13["Block 13\n0x6412b4\n0x6412bb"]
    BB14["Block 14\n0x6412bc\n0x6412c3"]
    BB15["Block 15\n0x6412c4\n0x6412cb"]
    BB16["Block 16\n0x6412cc\n0x6412d3"]
    BB17["Block 17\n0x6412d4\n0x6412d7"]
    BB18["Block 18\n0x6412d8\n0x6412e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6411bc | 0x6411db | 8 |
| 1 | 0x6411dc | 0x6411ef | 5 |
| 2 | 0x6411f0 | 0x641203 | 5 |
| 3 | 0x641204 | 0x641217 | 5 |
| 4 | 0x641218 | 0x64122b | 5 |
| 5 | 0x64122c | 0x64123f | 5 |
| 6 | 0x641240 | 0x641253 | 5 |
| 7 | 0x641254 | 0x641267 | 5 |
| 8 | 0x641268 | 0x64127b | 5 |
| 9 | 0x64127c | 0x64129b | 8 |
| 10 | 0x64129c | 0x6412a3 | 2 |
| 11 | 0x6412a4 | 0x6412ab | 2 |
| 12 | 0x6412ac | 0x6412b3 | 2 |
| 13 | 0x6412b4 | 0x6412bb | 2 |
| 14 | 0x6412bc | 0x6412c3 | 2 |
| 15 | 0x6412c4 | 0x6412cb | 2 |
| 16 | 0x6412cc | 0x6412d3 | 2 |
| 17 | 0x6412d4 | 0x6412d7 | 1 |
| 18 | 0x6412d8 | 0x6412e3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetClothesModelFromName["GetClothesModelFromName"]
    LoadClothesFile_caller["LoadClothesFile"]
    LoadClothesFile_caller --> GetClothesModelFromName
    strcmp_callee["strcmp"]
    GetClothesModelFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetClothesModelFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetClothesModelFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetClothesModelFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetClothesModelFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetClothesModelFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetClothesModelFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetClothesModelFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetClothesModelFromName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetClothesModelFromName -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadClothesFile` | `CClothes` | `0x6413a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6411d4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6411e8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6411fc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x641210` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x641224` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x641238` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x64124c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x641260` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x641274` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x641288` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87afc0` | — | — | INDIRECTION | No | Yes |
| `0x8daa98` | — | — | DATA | No | Yes |
| `0x641608` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641688` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetClothesModelFromName | — | WRITE | Yes | Yes |
