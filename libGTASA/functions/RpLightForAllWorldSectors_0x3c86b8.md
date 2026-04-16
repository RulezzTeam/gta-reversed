# Function: `RpLightForAllWorldSectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c86b8` |
| **Signature** | `RpLight * RpLightForAllWorldSectors(RpLight * light, RpWorldSectorCallBack callback, void * data)` |
| **Return Type** | `RpLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x3c86b8` .. `0x3c8747` |

## Function Metadata

**Comment:**

baworobj.cpp:3541
DWARF DIE: 1d1ed3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c86b8
 * Signature: RpLight * RpLightForAllWorldSectors(RpLight * light, RpWorldSectorCallBack callback, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldForAllWorldSectors @ 0x31fae0 | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpLight * | RpLight
 * TYPE: RpWorld * | RpWorld
 * TYPE: typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr * | typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: void * | void
 */

/* baworobj.cpp:3541
   DWARF DIE: 1d1ed3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpLight * RpLightForAllWorldSectors(RpLight *light,RpWorldSectorCallBack callback,void *data)

{
  RwLLLink *pRVar1;
  RpWorld *pRVar2;
  RpWorldSector *pRVar3;
  RwLLLink *pRVar4;
  
                    /* Unresolved local var: RpLightType type@[???] */
  if ((char)(light->object).object.subType < '\0') {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
    pRVar4 = (light->WorldSectorsInLight).link.next;
    do {
      if (pRVar4 == &(light->WorldSectorsInLight).link) {
        return light;
      }
      pRVar1 = pRVar4 + 1;
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RpLightTie * tie@[???] */
      pRVar4 = pRVar4->next;
      pRVar3 = (*callback)((RpWorldSector *)pRVar1->next,data);
    } while (pRVar3 != (RpWorldSector *)0x0);
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpWorld * world@[???]
                       Begin: inline RpWorld * RpLightGetWorld(RpLight * light) */
    pRVar2 = *(RpWorld **)(&(light->object).object.type + lightExtOffset);
    if ((pRVar2 != (RpWorld *)0x0) &&
       (pRVar2 = RpWorldForAllWorldSectors(pRVar2,callback,data), pRVar2 == (RpWorld *)0x0)) {
      light = (RpLight *)0x0;
    }
  }
  return light;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c86d0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3c86d0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c86d0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c86d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000058, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c86dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 5 | `0x3c86dc` | **CBRANCH** | `` | `(ram, 0x3c8708, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3c86dc` | **CAST** | `(unique, 0x100000b0, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 7 | `0x3c86e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b20c, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x3c86e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 9 | `0x3c86e8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c86e8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3c86e8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3c86e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3c86e8` | **CAST** | `(unique, 0x100000c1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 14 | `0x3c86ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3c86ec` | **CBRANCH** | `` | `(ram, 0x3c8730, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3c86f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fae0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 17 | `0x3c86f8` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c86fc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x3c86fc` | **CBRANCH** | `` | `(ram, 0x3c8730, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3c8700` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x3c8704` | **BRANCH** | `` | `(ram, 0x3c8730, 1)` | Unconditional jump to target address |
| 22 | `0x3c870c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 23 | `0x3c870c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c870c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c870c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3c8710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000b1, 8)` | Integer equality comparison (==) |
| 27 | `0x3c8710` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3c8710` | **MULTIEQUAL** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3c8710` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x3c8714` | **CBRANCH** | `` | `(ram, 0x3c8730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3c8718` | **LOAD** | `(unique, 0x100000b9, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 32 | `0x3c8718` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3c8718` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3c8718` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 35 | `0x3c871c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 36 | `0x3c871c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3c8724` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x3c8724` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3c872c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x3c872c` | **CBRANCH** | `` | `(ram, 0x3c8710, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3c8730` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 42 | `0x3c8730` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3c8730` | **MULTIEQUAL** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3c8730` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x3c8744` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x3c8744` | **COPY** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4)` | Direct copy/assignment of a value |
| 47 | `0x3c8744` | **COPY** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4)` | Direct copy/assignment of a value |
| 48 | `0x3c8744` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (register, 0x4040, 8) | ? | — | 89 | 243 | 154 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 84 | 175 | 91 |
| pRVar4 | (register, 0x40b8, 8) | ? | — | 98 | 175 | 77 |
| light | (register, 0x4000, 8) | ? | — | 176 | 230 | 54 |
| light | (register, 0x4098, 8) | ? | — | 58 | 176 | 118 |
| light | (register, 0x4098, 8) | ? | — | 56 | 176 | 120 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 47 | 53 | 6 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 53 | 54 | 1 |
| callback | (register, 0x4008, 8) | ? | — | 53 | 102 | 49 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 102 | 104 | 2 |
| data | (register, 0x4010, 8) | ? | — | 53 | 102 | 49 |
| pRVar1 | (unique, 0xc200, 8) | ? | — | 241 | 242 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 3 |
| callback | typedef RpWorldSectorCallBack _func_RpWorldSector_ptr_RpWorldSector_ptr_void_ptr * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| light | RpLight * | (register, 0x4000, 8) |
| pRVar2 | RpWorld * | (register, 0x4000, 8) |
| pRVar2 | RpWorld * | (register, 0x4000, 8) |
| pRVar3 | RpWorldSector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (register, 0x4040, 8) | 0x3c8710 | INT_EQUAL@0x3c8710, PTRADD@0x3c8718, PTRSUB@0x3c871c |
| light | (register, 0x4098, 8) | 0x3c8730 | COPY@0x3c8730 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 32

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c86b8 | — |
| block_1 | BlockNode | B1 | 0x3c8708 | — |
| block_2 | BlockNode | B2 | 0x3c8710 | — |
| block_3 | BlockNode | B3 | 0x3c8730 | — |
| block_4 | BlockNode | B4 | 0x3c8718 | — |
| block_5 | BlockNode | B5 | 0x3c86e0 | — |
| block_6 | BlockNode | B6 | 0x3c86f0 | — |
| block_7 | BlockNode | B7 | 0x3c8700 | — |
| block_8 | BlockNode | B8 | 0x3c8730 | — |
| stmt_0 | StmtNode | load | 0x3c86d0 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c86d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c86d0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c86d0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000058, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c86dc | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b0, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3c86dc | 5 |
| expr_11 | ExprNode | None (ram, 0x3c8708, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c86dc | 6 |
| expr_13 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c86e4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (ram, 0x99b20c, 4) | — | — |
| stmt_16 | StmtNode | load | 0x3c86e8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c86e8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c86e8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c86e8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c86e8 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x3c86e8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c1, 8) (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c86ec | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3c86ec | 15 |
| expr_31 | ExprNode | None (ram, 0x3c8730, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x3c86f8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31fae0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x3c86f8 | 17 |
| expr_35 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c86fc | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3c86fc | 19 |
| expr_39 | ExprNode | None (ram, 0x3c8730, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c8700 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3c8704 | 21 |
| expr_43 | ExprNode | None (ram, 0x3c8730, 1) | — | — |
| stmt_44 | StmtNode | load | 0x3c870c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c870c | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c870c | 24 |
| expr_49 | ExprNode | (unique, 0x10000048, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c870c | 25 |
| expr_51 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c8710 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c8710 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c8710 | 28 |
| expr_57 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c8710 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b1, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3c8714 | 30 |
| expr_61 | ExprNode | None (ram, 0x3c8730, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3c8718 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b9, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c8718 | 32 |
| expr_65 | ExprNode | (unique, 0x10000098, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c8718 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c8718 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3c871c | 35 |
| expr_71 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c871c | 36 |
| expr_73 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | call | 0x3c8724 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x3c8724 | 38 |
| expr_77 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x66, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c872c | 39 |
| expr_79 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3c872c | 40 |
| expr_81 | ExprNode | None (ram, 0x3c8710, 1), (unique, 0x31400, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c8730 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c8730 | 42 |
| expr_85 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x3c8730 | 43 |
| expr_87 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4)... | — | — |
| stmt_88 | StmtNode | assignment | 0x3c8730 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | return | 0x3c8744 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c8744 | 46 |
| expr_93 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c8744 | 47 |
| expr_95 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4) | — | — |
| stmt_96 | StmtNode | return | 0x3c8744 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c86d0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3c86d0 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c86d0 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c86d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000058, 8), (const, 0x1, 8) | inferred |
| 4 | 0x3c86dc | (unique, 0x30c00, 1) = int_sless((unique, 0x100000b0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b0, 1), (const, 0x0, 1) | inferred |
| 5 | 0x3c86dc | if ((unique, 0x30c00, 1)) goto (ram, 0x3c8708, 1) |  | (ram, 0x3c8708, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3c86dc | (unique, 0x100000b0, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100000b0, 1) | (unique, 0x4ab00, 1) | inferred |
| 7 | 0x3c86e4 | (register, 0x4040, 8) = int_sext((ram, 0x99b20c, 4)) | (register, 0x4040, 8) | (ram, 0x99b20c, 4) | inferred |
| 8 | 0x3c86e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 9 | 0x3c86e8 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3c86e8 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3c86e8 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3c86e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3c86e8 | (unique, 0x100000c1, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000c1, 8) | (unique, 0xe300, 8) | inferred |
| 14 | 0x3c86ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3c86ec | if ((unique, 0x31600, 1)) goto (ram, 0x3c8730, 1) |  | (ram, 0x3c8730, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3c86f8 | (register, 0x4000, 8) = (ram, 0x31fae0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x31fae0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 17 | 0x3c86f8 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x35, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x35, 4) | inferred |
| 18 | 0x3c86fc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3c86fc | if ((unique, 0x31400, 1)) goto (ram, 0x3c8730, 1) |  | (ram, 0x3c8730, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x3c8700 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x3c8704 | branch((ram, 0x3c8730, 1)) |  | (ram, 0x3c8730, 1) | inferred |
| 22 | 0x3c870c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 23 | 0x3c870c | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x3c870c | (unique, 0x10000048, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3c870c | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3c8710 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x100000b1, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000b1, 8) | inferred |
| 27 | 0x3c8710 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x40b8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 28 | 0x3c8710 | (ram, 0x99b20c, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | inferred |
| 29 | 0x3c8710 | (unique, 0x100000b1, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100000b1, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 30 | 0x3c8714 | if ((register, 0x108, 1)) goto (ram, 0x3c8730, 1) |  | (ram, 0x3c8730, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3c8718 | (unique, 0x100000b9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b9, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 32 | 0x3c8718 | (unique, 0x10000098, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3c8718 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x3c8718 | (register, 0x4000, 8) = cast((unique, 0x100000b9, 8)) | (register, 0x4000, 8) | (unique, 0x100000b9, 8) | inferred |
| 35 | 0x3c871c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 36 | 0x3c871c | (unique, 0x100000a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3c8724 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 38 | 0x3c8724 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x66, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x66, 4) | inferred |
| 39 | 0x3c872c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3c872c | if ((unique, 0x31400, 1)) goto (ram, 0x3c8710, 1) |  | (ram, 0x3c8710, 1), (unique, 0x31400, 1) | inferred |
| 41 | 0x3c8730 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 42 | 0x3c8730 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)... | inferred |
| 43 | 0x3c8730 | (ram, 0x99b20c, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0x99b20c, 4), (ram, 0... | inferred |
| 44 | 0x3c8730 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x3c8744 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x3c8744 | (ram, 0x99b20c, 4) = copy((ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4) | inferred |
| 47 | 0x3c8744 | (ram, 0x99b20c, 4) = copy((ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4) | inferred |
| 48 | 0x3c8744 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3c86b8\n0x3c86dc"]
    BB1["Block 1\n0x3c8708\n0x3c870c"]
    BB2["Block 2\n0x3c8710\n0x3c8714"]
    BB3["Block 3\n0x3c8730\n0x3c8744"]
    BB4["Block 4\n0x3c8718\n0x3c872c"]
    BB5["Block 5\n0x3c86e0\n0x3c86ec"]
    BB6["Block 6\n0x3c86f0\n0x3c86fc"]
    BB7["Block 7\n0x3c8700\n0x3c8704"]
    BB8["Block 8\n0x3c8730\n0x3c8744"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c86b8 | 0x3c86dc | 0 | 2 |
| 1 | 0x3c8708 | 0x3c870c | 1 | 1 |
| 2 | 0x3c8710 | 0x3c8714 | 2 | 2 |
| 3 | 0x3c8730 | 0x3c8744 | 1 | 0 |
| 4 | 0x3c8718 | 0x3c872c | 1 | 2 |
| 5 | 0x3c86e0 | 0x3c86ec | 1 | 2 |
| 6 | 0x3c86f0 | 0x3c86fc | 1 | 2 |
| 7 | 0x3c8700 | 0x3c8704 | 1 | 1 |
| 8 | 0x3c8730 | 0x3c8744 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3c86b8\n0x3c86df"]
    BB1["Block 1\n0x3c86e0\n0x3c86ef"]
    BB2["Block 2\n0x3c86f0\n0x3c86ff"]
    BB3["Block 3\n0x3c8700\n0x3c8707"]
    BB4["Block 4\n0x3c8708\n0x3c870f"]
    BB5["Block 5\n0x3c8710\n0x3c8717"]
    BB6["Block 6\n0x3c8718\n0x3c872f"]
    BB7["Block 7\n0x3c8730\n0x3c8747"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c86b8 | 0x3c86df | 10 |
| 1 | 0x3c86e0 | 0x3c86ef | 4 |
| 2 | 0x3c86f0 | 0x3c86ff | 4 |
| 3 | 0x3c8700 | 0x3c8707 | 2 |
| 4 | 0x3c8708 | 0x3c870f | 2 |
| 5 | 0x3c8710 | 0x3c8717 | 2 |
| 6 | 0x3c8718 | 0x3c872f | 6 |
| 7 | 0x3c8730 | 0x3c8747 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |
| parameter | callback | typedef RpWorldSectorCallBack _func_R... |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fae0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightForAllWorldSectors["RpLightForAllWorldSectors"]
    RpWorldForAllWorldSectors_callee["RpWorldForAllWorldSectors"]
    RpLightForAllWorldSectors -->|"call"| RpWorldForAllWorldSectors_callee
    None_callee[""]
    RpLightForAllWorldSectors --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldForAllWorldSectors` | `—` | `0x31fae0` | `0x3c86f8` | No | Yes | RpWorldForAllWorldSectors |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c8724` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b5c8` | — | — | INDIRECTION | No | Yes |
| `0x89a170` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpLightForAllWorldSectors | — | WRITE | Yes | Yes |
