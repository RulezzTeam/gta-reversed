# Function: `MakeSureLinkExists`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e1030` |
| **Signature** | `void MakeSureLinkExists(Int8 Node, Int8 LinkedTo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x4e1030` .. `0x4e110f` |

## Function Metadata

**Comment:**

pathfind.cpp:6520
DWARF DIE: 59c812
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e1030
 * Signature: void MakeSureLinkExists(Int8 Node, Int8 LinkedTo)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: char | char
 * TYPE: Int8 * | Int8
 */

/* pathfind.cpp:6520
   DWARF DIE: 59c812
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void MakeSureLinkExists(Int8 Node,Int8 LinkedTo)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  Int8 *pIVar7;
  
                    /* Unresolved local var: Int32 C@[???] */
  cVar6 = ConnectsToGiven[LinkedTo][0];
  if (cVar6 != Node) {
    cVar1 = ConnectsToGiven[LinkedTo][1];
    if (cVar1 != Node) {
      cVar2 = ConnectsToGiven[LinkedTo][2];
      if (cVar2 != Node) {
        cVar3 = ConnectsToGiven[LinkedTo][3];
        if (cVar3 != Node) {
          cVar4 = ConnectsToGiven[LinkedTo][4];
          if (cVar4 != Node) {
            cVar5 = ConnectsToGiven[LinkedTo][5];
            if ((cVar5 != Node) &&
               ((((pIVar7 = ConnectsToGiven[LinkedTo], cVar6 < '\0' ||
                  (pIVar7 = ConnectsToGiven[LinkedTo] + 1, cVar1 < '\0')) ||
                 (pIVar7 = ConnectsToGiven[LinkedTo] + 2, cVar2 < '\0')) ||
                (((pIVar7 = ConnectsToGiven[LinkedTo] + 3, cVar3 < '\0' ||
                  (pIVar7 = ConnectsToGiven[LinkedTo] + 4, cVar4 < '\0')) ||
                 (pIVar7 = ConnectsToGiven[LinkedTo] + 5, cVar5 < '\0')))))) {
              *pIVar7 = Node;
            }
          }
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e1038` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4e1038` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4e1038` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4e1038` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4e1038` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4e1038` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4e1040` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4e1040` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000037, 8), (register, 0x4058, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4e1044` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 9 | `0x4e1044` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e1048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (register, 0x4000, 1)` | Integer inequality comparison (!=) |
| 11 | `0x4e104c` | **CBRANCH** | `` | `(ram, 0x4e110c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4e1058` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 13 | `0x4e1058` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4e1058` | **PTRADD** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000003f, 8), (register, 0x4058, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4e1058` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e1058` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000c7, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4e105c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (register, 0x4000, 1)` | Integer inequality comparison (!=) |
| 18 | `0x4e1060` | **CBRANCH** | `` | `(ram, 0x4e110c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4e106c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 20 | `0x4e106c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4e106c` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000004f, 8), (register, 0x4058, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4e106c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4e106c` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x100000df, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4e1070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (register, 0x4000, 1)` | Integer inequality comparison (!=) |
| 25 | `0x4e1074` | **CBRANCH** | `` | `(ram, 0x4e110c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4e1080` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 27 | `0x4e1080` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e1080` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000005f, 8), (register, 0x4058, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4e1080` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4e1080` | **PTRADD** | `(register, 0x4080, 8)` | `(unique, 0x100000f7, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4e1084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (register, 0x4000, 1)` | Integer inequality comparison (!=) |
| 32 | `0x4e1088` | **CBRANCH** | `` | `(ram, 0x4e110c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4e1094` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 34 | `0x4e1094` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4e1094` | **PTRADD** | `(unique, 0x10000107, 8)` | `(unique, 0x1000006f, 8), (register, 0x4058, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4e1094` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4e1094` | **PTRADD** | `(register, 0x4090, 8)` | `(unique, 0x1000010f, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4e1098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (register, 0x4000, 1)` | Integer inequality comparison (!=) |
| 39 | `0x4e109c` | **CBRANCH** | `` | `(ram, 0x4e110c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4e10a8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 41 | `0x4e10a8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4e10a8` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000007f, 8), (register, 0x4058, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4e10a8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4e10a8` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000127, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4e10ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (register, 0x4000, 1)` | Integer inequality comparison (!=) |
| 46 | `0x4e10b0` | **CBRANCH** | `` | `(ram, 0x4e110c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4e10b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 48 | `0x4e10b8` | **CBRANCH** | `` | `(ram, 0x4e10ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4e10b8` | **COPY** | `(unique, 0x10000141, 8)` | `(unique, 0x10000171, 8)` | Direct copy/assignment of a value |
| 50 | `0x4e10b8` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x4e10c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 52 | `0x4e10c0` | **CBRANCH** | `` | `(ram, 0x4e1108, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4e10c0` | **COPY** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 54 | `0x4e10c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 55 | `0x4e10c8` | **CBRANCH** | `` | `(ram, 0x4e10f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4e10c8` | **COPY** | `(unique, 0x10000149, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 57 | `0x4e10d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 58 | `0x4e10d0` | **CBRANCH** | `` | `(ram, 0x4e10fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4e10d0` | **COPY** | `(unique, 0x10000151, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 60 | `0x4e10d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 61 | `0x4e10d8` | **CBRANCH** | `` | `(ram, 0x4e1104, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4e10d8` | **COPY** | `(unique, 0x10000159, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 63 | `0x4e10e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 64 | `0x4e10e0` | **CBRANCH** | `` | `(ram, 0x4e110c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4e10e0` | **COPY** | `(unique, 0x10000161, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 66 | `0x4e1108` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 1)` | Store value to memory address |
| 67 | `0x4e1108` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000139, 8), (unique, 0x10000141, 8), (unique, 0x10000149...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4e110c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Node | (register, 0x4000, 1) | ? | — | 21 | 189 | 168 |
| cVar5 | (unique, 0x49f00, 1) | ? | — | 121 | 182 | 61 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 11 | 142 | 131 |
| pIVar7 | (unique, 0x10000139, 8) | ? | — | 265 | 407 | 142 |
| pIVar7 | (unique, 0x10000141, 8) | ? | — | 265 | 408 | 143 |
| pIVar7 | (unique, 0x10000149, 8) | ? | — | 265 | 409 | 144 |
| pIVar7 | (unique, 0x10000151, 8) | ? | — | 265 | 410 | 145 |
| pIVar7 | (unique, 0x10000159, 8) | ? | — | 265 | 411 | 146 |
| pIVar7 | (unique, 0x10000161, 8) | ? | — | 265 | 412 | 147 |
| pIVar7 | (register, 0x4040, 8) | ? | — | 189 | 265 | 76 |
| LinkedTo | (register, 0x4008, 1) | ? | — | 401 | 406 | 5 |
| cVar1 | (unique, 0x49f00, 1) | ? | — | 33 | 150 | 117 |
| cVar2 | (unique, 0x49f00, 1) | ? | — | 55 | 158 | 103 |
| cVar3 | (unique, 0x49f00, 1) | ? | — | 77 | 166 | 89 |
| cVar4 | (unique, 0x49f00, 1) | ? | — | 99 | 174 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Node | typedef Int8 char | 1 |
| LinkedTo | typedef Int8 char | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar7 | (register, 0x4040, 8) | 0x4e1108 | STORE@0x4e1108 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 45

## Decompiler AST

Nodes: 153 | Edges: 152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e1030 | — |
| block_1 | BlockNode | B1 | 0x4e1050 | — |
| block_2 | BlockNode | B2 | 0x4e1064 | — |
| block_3 | BlockNode | B3 | 0x4e1078 | — |
| block_4 | BlockNode | B4 | 0x4e108c | — |
| block_5 | BlockNode | B5 | 0x4e10a0 | — |
| block_6 | BlockNode | B6 | 0x4e10b4 | — |
| block_7 | BlockNode | B7 | 0x4e10bc | — |
| block_8 | BlockNode | B8 | 0x4e10c4 | — |
| block_9 | BlockNode | B9 | 0x4e10cc | — |
| block_10 | BlockNode | B10 | 0x4e10d4 | — |
| block_11 | BlockNode | B11 | 0x4e10dc | — |
| block_12 | BlockNode | B12 | 0x4e1108 | — |
| block_13 | BlockNode | B13 | 0x4e110c | — |
| stmt_0 | StmtNode | assignment | 0x4e1038 | 0 |
| expr_1 | ExprNode | (register, 0x4058, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e1038 | 1 |
| expr_3 | ExprNode | (register, 0x4058, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e1038 | 2 |
| expr_5 | ExprNode | (register, 0x4058, 8) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e1038 | 3 |
| expr_7 | ExprNode | (register, 0x4058, 8) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e1038 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e1038 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e1040 | 6 |
| expr_13 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e1040 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x10000037, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_16 | StmtNode | load | 0x4e1044 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e1044 | 9 |
| expr_19 | ExprNode | (unique, 0x10000169, 8) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e1048 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x4e104c | 11 |
| expr_23 | ExprNode | None (ram, 0x4e110c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x4e1058 | 12 |
| expr_25 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e1058 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e1058 | 14 |
| expr_29 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000003f, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x4e1058 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e1058 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c7, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e105c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4e1060 | 18 |
| expr_37 | ExprNode | None (ram, 0x4e110c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x4e106c | 19 |
| expr_39 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e106c | 20 |
| expr_41 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e106c | 21 |
| expr_43 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000004f, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x4e106c | 22 |
| expr_45 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e106c | 23 |
| expr_47 | ExprNode | (register, 0x4070, 8) (unique, 0x100000df, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e1070 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x4e1074 | 25 |
| expr_51 | ExprNode | None (ram, 0x4e110c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x4e1080 | 26 |
| expr_53 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e1080 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e1080 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000005f, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x4e1080 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e1080 | 30 |
| expr_61 | ExprNode | (register, 0x4080, 8) (unique, 0x100000f7, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e1084 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x4e1088 | 32 |
| expr_65 | ExprNode | None (ram, 0x4e110c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x4e1094 | 33 |
| expr_67 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4090, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e1094 | 34 |
| expr_69 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e1094 | 35 |
| expr_71 | ExprNode | (unique, 0x10000107, 8) (unique, 0x1000006f, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x4e1094 | 36 |
| expr_73 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e1094 | 37 |
| expr_75 | ExprNode | (register, 0x4090, 8) (unique, 0x1000010f, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e1098 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x4e109c | 39 |
| expr_79 | ExprNode | None (ram, 0x4e110c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x4e10a8 | 40 |
| expr_81 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e10a8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e10a8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000007f, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x4e10a8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e10a8 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 8) (unique, 0x10000127, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e10ac | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x4e10b0 | 46 |
| expr_93 | ExprNode | None (ram, 0x4e110c, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e10b8 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x4e10b8 | 48 |
| expr_97 | ExprNode | None (ram, 0x4e10ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e10b8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000171, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e10b8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000171, 8) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e10c0 | 51 |
| expr_103 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x4e10c0 | 52 |
| expr_105 | ExprNode | None (ram, 0x4e1108, 1), (unique, 0x30c00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e10c0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e10c8 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x4e10c8 | 55 |
| expr_111 | ExprNode | None (ram, 0x4e10f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e10c8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000149, 8) (register, 0x4070, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e10d0 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x4e10d0 | 58 |
| expr_117 | ExprNode | None (ram, 0x4e10fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e10d0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000151, 8) (register, 0x4080, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e10d8 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x4e10d8 | 61 |
| expr_123 | ExprNode | None (ram, 0x4e1104, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e10d8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000159, 8) (register, 0x4090, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e10e0 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x4e10e0 | 64 |
| expr_129 | ExprNode | None (ram, 0x4e110c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e10e0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000161, 8) (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | store | 0x4e1108 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e1108 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x10000139, 8), (unique, 0x10000141, 8), (uniq... | — | — |
| stmt_136 | StmtNode | return | 0x4e110c | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e1038 | (register, 0x4058, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4058, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x4e1038 | (register, 0x4058, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4058, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x4e1038 | (register, 0x4058, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4058, 8) | (register, 0x4008, 1) | inferred |
| 3 | 0x4e1038 | (register, 0x4058, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4058, 8) | (register, 0x4008, 1) | inferred |
| 4 | 0x4e1038 | (register, 0x4058, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4058, 8) | (register, 0x4008, 1) | inferred |
| 5 | 0x4e1038 | (register, 0x4058, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4058, 8) | (register, 0x4008, 1) | inferred |
| 6 | 0x4e1040 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 7 | 0x4e1040 | (register, 0x4048, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4058, 8), (const, 0x6, 8)) | (register, 0x4048, 8) | (unique, 0x10000037, 8), (register, 0x4058, 8), (const, 0x6, 8) | inferred |
| 8 | 0x4e1044 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 9 | 0x4e1044 | (unique, 0x10000169, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000169, 8) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 10 | 0x4e1048 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (register, 0x4000, 1) | inferred |
| 11 | 0x4e104c | if ((register, 0x108, 1)) goto (ram, 0x4e110c, 1) |  | (ram, 0x4e110c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4e1058 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 13 | 0x4e1058 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 14 | 0x4e1058 | (unique, 0x100000bf, 8) = ptradd((unique, 0x1000003f, 8), (register, 0x4058, 8), (const, 0x6, 8)) | (unique, 0x100000bf, 8) | (unique, 0x1000003f, 8), (register, 0x4058, 8), (const, 0x6, 8) | inferred |
| 15 | 0x4e1058 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4e1058 | (register, 0x4040, 8) = ptradd((unique, 0x100000c7, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x100000c7, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4e105c | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x4e1060 | if ((register, 0x108, 1)) goto (ram, 0x4e110c, 1) |  | (ram, 0x4e110c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4e106c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 20 | 0x4e106c | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 21 | 0x4e106c | (unique, 0x100000d7, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x4058, 8), (const, 0x6, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000004f, 8), (register, 0x4058, 8), (const, 0x6, 8) | inferred |
| 22 | 0x4e106c | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4e106c | (register, 0x4070, 8) = ptradd((unique, 0x100000df, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (unique, 0x100000df, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 24 | 0x4e1070 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x4e1074 | if ((register, 0x108, 1)) goto (ram, 0x4e110c, 1) |  | (ram, 0x4e110c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4e1080 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 27 | 0x4e1080 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 28 | 0x4e1080 | (unique, 0x100000ef, 8) = ptradd((unique, 0x1000005f, 8), (register, 0x4058, 8), (const, 0x6, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000005f, 8), (register, 0x4058, 8), (const, 0x6, 8) | inferred |
| 29 | 0x4e1080 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4e1080 | (register, 0x4080, 8) = ptradd((unique, 0x100000f7, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x4080, 8) | (unique, 0x100000f7, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 31 | 0x4e1084 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (register, 0x4000, 1) | inferred |
| 32 | 0x4e1088 | if ((register, 0x108, 1)) goto (ram, 0x4e110c, 1) |  | (ram, 0x4e110c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x4e1094 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 34 | 0x4e1094 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 35 | 0x4e1094 | (unique, 0x10000107, 8) = ptradd((unique, 0x1000006f, 8), (register, 0x4058, 8), (const, 0x6, 8)) | (unique, 0x10000107, 8) | (unique, 0x1000006f, 8), (register, 0x4058, 8), (const, 0x6, 8) | inferred |
| 36 | 0x4e1094 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4e1094 | (register, 0x4090, 8) = ptradd((unique, 0x1000010f, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x4090, 8) | (unique, 0x1000010f, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 38 | 0x4e1098 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (register, 0x4000, 1) | inferred |
| 39 | 0x4e109c | if ((register, 0x108, 1)) goto (ram, 0x4e110c, 1) |  | (ram, 0x4e110c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4e10a8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 41 | 0x4e10a8 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 42 | 0x4e10a8 | (unique, 0x1000011f, 8) = ptradd((unique, 0x1000007f, 8), (register, 0x4058, 8), (const, 0x6, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000007f, 8), (register, 0x4058, 8), (const, 0x6, 8) | inferred |
| 43 | 0x4e10a8 | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4e10a8 | (register, 0x4058, 8) = ptradd((unique, 0x10000127, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (unique, 0x10000127, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 45 | 0x4e10ac | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (register, 0x4000, 1) | inferred |
| 46 | 0x4e10b0 | if ((register, 0x108, 1)) goto (ram, 0x4e110c, 1) |  | (ram, 0x4e110c, 1), (register, 0x108, 1) | inferred |
| 47 | 0x4e10b8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 48 | 0x4e10b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e10ec, 1) |  | (ram, 0x4e10ec, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x4e10b8 | (unique, 0x10000141, 8) = copy((unique, 0x10000171, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000171, 8) | inferred |
| 50 | 0x4e10b8 | (unique, 0x10000171, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000171, 8) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 51 | 0x4e10c0 | (unique, 0x30c00, 1) = int_sless((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 52 | 0x4e10c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1108, 1) |  | (ram, 0x4e1108, 1), (unique, 0x30c00, 1) | inferred |
| 53 | 0x4e10c0 | (unique, 0x10000139, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000139, 8) | (register, 0x4040, 8) | inferred |
| 54 | 0x4e10c8 | (unique, 0x30c00, 1) = int_sless((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 55 | 0x4e10c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e10f4, 1) |  | (ram, 0x4e10f4, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x4e10c8 | (unique, 0x10000149, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000149, 8) | (register, 0x4070, 8) | inferred |
| 57 | 0x4e10d0 | (unique, 0x30c00, 1) = int_sless((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 58 | 0x4e10d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e10fc, 1) |  | (ram, 0x4e10fc, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x4e10d0 | (unique, 0x10000151, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000151, 8) | (register, 0x4080, 8) | inferred |
| 60 | 0x4e10d8 | (unique, 0x30c00, 1) = int_sless((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 61 | 0x4e10d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1104, 1) |  | (ram, 0x4e1104, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x4e10d8 | (unique, 0x10000159, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000159, 8) | (register, 0x4090, 8) | inferred |
| 63 | 0x4e10e0 | (unique, 0x30c00, 1) = int_sless((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 64 | 0x4e10e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e110c, 1) |  | (ram, 0x4e110c, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x4e10e0 | (unique, 0x10000161, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000161, 8) | (register, 0x4058, 8) | inferred |
| 66 | 0x4e1108 | *((register, 0x4040, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 1) | exact |
| 67 | 0x4e1108 | (register, 0x4040, 8) = phi((unique, 0x10000139, 8), (unique, 0x10000141, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8), (unique, 0x10000159, 8), (unique, 0x10000161, 8)) | (register, 0x4040, 8) | (unique, 0x10000139, 8), (unique, 0x10000141, 8), (unique, 0x100001... | inferred |
| 68 | 0x4e110c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1030\n0x4e104c"]
    BB1["Block 1\n0x4e1050\n0x4e1060"]
    BB2["Block 2\n0x4e1064\n0x4e1074"]
    BB3["Block 3\n0x4e1078\n0x4e1088"]
    BB4["Block 4\n0x4e108c\n0x4e109c"]
    BB5["Block 5\n0x4e10a0\n0x4e10b0"]
    BB6["Block 6\n0x4e10b4\n0x4e10b8"]
    BB7["Block 7\n0x4e10bc\n0x4e10c0"]
    BB8["Block 8\n0x4e10c4\n0x4e10c8"]
    BB9["Block 9\n0x4e10cc\n0x4e10d0"]
    BB10["Block 10\n0x4e10d4\n0x4e10d8"]
    BB11["Block 11\n0x4e10dc\n0x4e10e0"]
    BB12["Block 12\n0x4e1108\n0x4e1108"]
    BB13["Block 13\n0x4e110c\n0x4e110c"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e1030 | 0x4e104c | 0 | 2 |
| 1 | 0x4e1050 | 0x4e1060 | 1 | 2 |
| 2 | 0x4e1064 | 0x4e1074 | 1 | 2 |
| 3 | 0x4e1078 | 0x4e1088 | 1 | 2 |
| 4 | 0x4e108c | 0x4e109c | 1 | 2 |
| 5 | 0x4e10a0 | 0x4e10b0 | 1 | 2 |
| 6 | 0x4e10b4 | 0x4e10b8 | 1 | 2 |
| 7 | 0x4e10bc | 0x4e10c0 | 1 | 2 |
| 8 | 0x4e10c4 | 0x4e10c8 | 1 | 2 |
| 9 | 0x4e10cc | 0x4e10d0 | 1 | 2 |
| 10 | 0x4e10d4 | 0x4e10d8 | 1 | 2 |
| 11 | 0x4e10dc | 0x4e10e0 | 1 | 2 |
| 12 | 0x4e1108 | 0x4e1108 | 6 | 1 |
| 13 | 0x4e110c | 0x4e110c | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1030\n0x4e104f"]
    BB1["Block 1\n0x4e1050\n0x4e1063"]
    BB2["Block 2\n0x4e1064\n0x4e1077"]
    BB3["Block 3\n0x4e1078\n0x4e108b"]
    BB4["Block 4\n0x4e108c\n0x4e109f"]
    BB5["Block 5\n0x4e10a0\n0x4e10b3"]
    BB6["Block 6\n0x4e10b4\n0x4e10bb"]
    BB7["Block 7\n0x4e10bc\n0x4e10c3"]
    BB8["Block 8\n0x4e10c4\n0x4e10cb"]
    BB9["Block 9\n0x4e10cc\n0x4e10d3"]
    BB10["Block 10\n0x4e10d4\n0x4e10db"]
    BB11["Block 11\n0x4e10dc\n0x4e10e3"]
    BB12["Block 12\n0x4e10e4\n0x4e10eb"]
    BB13["Block 13\n0x4e10ec\n0x4e10f3"]
    BB14["Block 14\n0x4e10f4\n0x4e10fb"]
    BB15["Block 15\n0x4e10fc\n0x4e1103"]
    BB16["Block 16\n0x4e1104\n0x4e1107"]
    BB17["Block 17\n0x4e1108\n0x4e110b"]
    BB18["Block 18\n0x4e110c\n0x4e110f"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e1030 | 0x4e104f | 8 |
| 1 | 0x4e1050 | 0x4e1063 | 5 |
| 2 | 0x4e1064 | 0x4e1077 | 5 |
| 3 | 0x4e1078 | 0x4e108b | 5 |
| 4 | 0x4e108c | 0x4e109f | 5 |
| 5 | 0x4e10a0 | 0x4e10b3 | 5 |
| 6 | 0x4e10b4 | 0x4e10bb | 2 |
| 7 | 0x4e10bc | 0x4e10c3 | 2 |
| 8 | 0x4e10c4 | 0x4e10cb | 2 |
| 9 | 0x4e10cc | 0x4e10d3 | 2 |
| 10 | 0x4e10d4 | 0x4e10db | 2 |
| 11 | 0x4e10dc | 0x4e10e3 | 2 |
| 12 | 0x4e10e4 | 0x4e10eb | 2 |
| 13 | 0x4e10ec | 0x4e10f3 | 2 |
| 14 | 0x4e10f4 | 0x4e10fb | 2 |
| 15 | 0x4e10fc | 0x4e1103 | 2 |
| 16 | 0x4e1104 | 0x4e1107 | 1 |
| 17 | 0x4e1108 | 0x4e110b | 1 |
| 18 | 0x4e110c | 0x4e110f | 1 |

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
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 6 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Node | typedef Int8 char |
| parameter | LinkedTo | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872430` | — | — | INDIRECTION | No | Yes |
| `0x8b70f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | MakeSureLinkExists | — | DATA | Yes | Yes |
