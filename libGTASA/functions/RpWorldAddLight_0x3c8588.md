# Function: `RpWorldAddLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c8588` |
| **Signature** | `RpWorld * RpWorldAddLight(RpWorld * world, RpLight * light)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x3c8588` .. `0x3c85f3` |

## Function Metadata

**Comment:**

baworobj.cpp:3388
DWARF DIE: 1d1dc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c8588
 * Signature: RpWorld * RpWorldAddLight(RpWorld * world, RpLight * light)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: RpWorld * | RpWorld
 * TYPE: RpLight * | RpLight
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwFrame * | RwFrame
 */

/* baworobj.cpp:3388
   DWARF DIE: 1d1dc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldAddLight(RpWorld *world,RpLight *light)

{
  RwFrame *frame;
  RwLLLink *pRVar1;
  RwLLLink *pRVar2;
  RwLLLink *pRVar3;
  
                    /* Unresolved local var: RpWorldLightExt * lightExt@[???] */
  *(RpWorld **)(&(light->object).object.type + lightExtOffset) = world;
  if ((char)(light->object).object.subType < '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * frame@[???] */
    frame = (light->object).object.parent;
    if (frame != (RwFrame *)0x0) {
      RwFrameUpdateObjects(frame);
    }
    pRVar1 = &(world->lightList).link;
    pRVar2 = (((RwLinkList *)pRVar1)->link).next;
  }
  else {
    pRVar1 = &(world->directionalLightList).link;
    pRVar2 = (((RwLinkList *)pRVar1)->link).next;
  }
  pRVar3 = &light->inWorld;
  pRVar3->next = pRVar2;
  (light->inWorld).prev = pRVar1;
  ((RwLLLink *)&pRVar1->next)->next->prev = pRVar3;
  ((RwLLLink *)&pRVar1->next)->next = pRVar3;
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c8598` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b20c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c85a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2 | `0x3c85a4` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3c85a4` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c85a4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3c85a4` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c85a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3c85a4` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 8 | `0x3c85a8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x3c85a8` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c85a8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3c85a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3c85ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000116, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 13 | `0x3c85ac` | **CBRANCH** | `` | `(ram, 0x3c85bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3c85ac` | **CAST** | `(unique, 0x10000116, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 15 | `0x3c85b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 16 | `0x3c85b4` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3c85b4` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c85b4` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3c85b4` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x3c85b4` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 21 | `0x3c85b8` | **BRANCH** | `` | `(ram, 0x3c85d0, 1)` | Unconditional jump to target address |
| 22 | `0x3c85bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x3c85bc` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c85bc` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c85bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3c85c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x3c85c0` | **CBRANCH** | `` | `(ram, 0x3c85c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3c85c4` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x3c85c4` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3c85c8` | **MULTIEQUAL** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3c85cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 32 | `0x3c85cc` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3c85cc` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c85cc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3c85cc` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x3c85cc` | **CAST** | `(unique, 0x1000011f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 37 | `0x3c85d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (register, 0x4048, 8)` | Store value to memory address |
| 38 | `0x3c85d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3c85d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3c85d0` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3c85d0` | **MULTIEQUAL** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3c85d0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3c85d0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3c85d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 45 | `0x3c85d4` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3c85d4` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3c85d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c85d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 49 | `0x3c85d8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3c85d8` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3c85d8` | **CAST** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 52 | `0x3c85dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 53 | `0x3c85e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 54 | `0x3c85e0` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3c85e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3c85e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000de, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 57 | `0x3c85e4` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3c85e4` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3c85e4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3c85e4` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 61 | `0x3c85f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 62 | `0x3c85f0` | **COPY** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | 30 | 145 | 115 |
| light | (register, 0x4008, 8) | ? | — | 137 | 149 | 12 |
| pRVar3 | (register, 0x40a0, 8) | ? | — | 52 | 148 | 96 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 45 | 109 | 64 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 41 | 109 | 68 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 78 | 109 | 31 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 47 | 152 | 105 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 106 | 174 | 68 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 106 | 172 | 66 |
| frame | (register, 0x4000, 8) | ? | — | 71 | 75 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |
| light | RpLight * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4048, 8) | 0x3c85d0 | STORE@0x3c85d0 |
| pRVar1 | (register, 0x4040, 8) | 0x3c85d0 | STORE@0x3c85d4, PTRSUB@0x3c85d8, PTRSUB@0x3c85e4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 32

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c8588 | — |
| block_1 | BlockNode | B1 | 0x3c85bc | — |
| block_2 | BlockNode | B2 | 0x3c85c4 | — |
| block_3 | BlockNode | B3 | 0x3c85c8 | — |
| block_4 | BlockNode | B4 | 0x3c85b0 | — |
| block_5 | BlockNode | B5 | 0x3c85d0 | — |
| stmt_0 | StmtNode | assignment | 0x3c8598 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b20c, 4) | — | — |
| stmt_2 | StmtNode | store | 0x3c85a4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010e, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c85a4 | 2 |
| expr_5 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c85a4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c85a4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c85a4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c85a4 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x3c85a4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000010e, 8) (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3c85a8 | 8 |
| expr_17 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c85a8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c85a8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c85a8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009e, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c85ac | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000116, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3c85ac | 13 |
| expr_27 | ExprNode | None (ram, 0x3c85bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c85ac | 14 |
| expr_29 | ExprNode | (unique, 0x10000116, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3c85b4 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c85b4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c85b4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c85b4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c85b4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x10000127, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c85b4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3c85b8 | 21 |
| expr_43 | ExprNode | None (ram, 0x3c85d0, 1) | — | — |
| stmt_44 | StmtNode | load | 0x3c85bc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c85bc | 23 |
| expr_47 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c85bc | 24 |
| expr_49 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c85bc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c85c0 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3c85c0 | 27 |
| expr_55 | ExprNode | None (ram, 0x3c85c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x3c85c4 | 28 |
| expr_57 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c85c4 | 29 |
| expr_59 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c85c8 | 30 |
| expr_61 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | — | — |
| stmt_62 | StmtNode | load | 0x3c85cc | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c85cc | 32 |
| expr_65 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c85cc | 33 |
| expr_67 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c85cc | 34 |
| expr_69 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c85cc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x10000117, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c85cc | 36 |
| expr_73 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3c85d0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c85d0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c85d0 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c85d0 | 40 |
| expr_81 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x2d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c85d0 | 41 |
| expr_83 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c85d0 | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c85d0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000066, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3c85d4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c85d4 | 45 |
| expr_91 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x2f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c85d4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c85d4 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006e, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3c85d8 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c85d8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000137, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c85d8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c85d8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000137, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c85dc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3c85e0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c85e0 | 54 |
| expr_109 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x34, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c85e0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3c85e4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000de, 8), (register, 0x40a0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c85e4 | 57 |
| expr_115 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x36, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c85e4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c85e4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000de, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c85e4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_122 | StmtNode | return | 0x3c85f0 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c85f0 | 62 |
| expr_125 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c8598 | (register, 0x4040, 8) = int_sext((ram, 0x99b20c, 4)) | (register, 0x4040, 8) | (ram, 0x99b20c, 4) | inferred |
| 1 | 0x3c85a4 | *((unique, 0x1000010e, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010e, 8), (register, 0x4000, 8) | exact |
| 2 | 0x3c85a4 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x1e, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x1e, 4) | inferred |
| 3 | 0x3c85a4 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c85a4 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3c85a4 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c85a4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x3c85a4 | (unique, 0x1000010e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000010e, 8) | (unique, 0xe300, 8) | inferred |
| 8 | 0x3c85a8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x3c85a8 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3c85a8 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3c85a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009e, 8), (const, 0x1, 8) | inferred |
| 12 | 0x3c85ac | (unique, 0x30c00, 1) = int_sless((unique, 0x10000116, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000116, 1), (const, 0x0, 1) | inferred |
| 13 | 0x3c85ac | if ((unique, 0x30c00, 1)) goto (ram, 0x3c85bc, 1) |  | (ram, 0x3c85bc, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x3c85ac | (unique, 0x10000116, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000116, 1) | (unique, 0x4ab00, 1) | inferred |
| 15 | 0x3c85b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 16 | 0x3c85b4 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 17 | 0x3c85b4 | (unique, 0x10000036, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3c85b4 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3c85b4 | (register, 0x4040, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 4)) | (register, 0x4040, 8) | (unique, 0x10000127, 8), (const, 0x0, 4) | inferred |
| 20 | 0x3c85b4 | (unique, 0x1000012f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000012f, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x3c85b8 | branch((ram, 0x3c85d0, 1)) |  | (ram, 0x3c85d0, 1) | inferred |
| 22 | 0x3c85bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x3c85bc | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3c85bc | (unique, 0x100000b6, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3c85bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3c85c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3c85c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c85c8, 1) |  | (ram, 0x3c85c8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x3c85c4 | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x3c85c4 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x4b, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x4b, 4) | inferred |
| 30 | 0x3c85c8 | (ram, 0x99b20c, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | inferred |
| 31 | 0x3c85cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 32 | 0x3c85cc | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 33 | 0x3c85cc | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3c85cc | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3c85cc | (register, 0x4040, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 4)) | (register, 0x4040, 8) | (unique, 0x10000117, 8), (const, 0x0, 4) | inferred |
| 36 | 0x3c85cc | (unique, 0x1000011f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000011f, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x3c85d0 | *((unique, 0x10000066, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (register, 0x4048, 8) | exact |
| 38 | 0x3c85d0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x3c85d0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 40 | 0x3c85d0 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x2d, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x2d, 4) | inferred |
| 41 | 0x3c85d0 | (ram, 0x99b20c, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | inferred |
| 42 | 0x3c85d0 | (register, 0x40a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 43 | 0x3c85d0 | (unique, 0x10000066, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3c85d4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 45 | 0x3c85d4 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x2f, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x2f, 4) | inferred |
| 46 | 0x3c85d4 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 47 | 0x3c85d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006e, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3c85d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 49 | 0x3c85d8 | (unique, 0x10000137, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3c85d8 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3c85d8 | (unique, 0x1000007e, 8) = cast((unique, 0x10000137, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000137, 8) | inferred |
| 52 | 0x3c85dc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x3c85e0 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 54 | 0x3c85e0 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x34, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x34, 4) | inferred |
| 55 | 0x3c85e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 56 | 0x3c85e4 | *((unique, 0x100000de, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000de, 8), (register, 0x40a0, 8) | exact |
| 57 | 0x3c85e4 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x36, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x36, 4) | inferred |
| 58 | 0x3c85e4 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3c85e4 | (unique, 0x100000de, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3c85e4 | (unique, 0x10000086, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000013f, 8) | inferred |
| 61 | 0x3c85f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x3c85f0 | (ram, 0x99b20c, 4) = copy((ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8588\n0x3c85ac"]
    BB1["Block 1\n0x3c85bc\n0x3c85c0"]
    BB2["Block 2\n0x3c85c4\n0x3c85c4"]
    BB3["Block 3\n0x3c85c8\n0x3c85cc"]
    BB4["Block 4\n0x3c85b0\n0x3c85b8"]
    BB5["Block 5\n0x3c85d0\n0x3c85f0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c8588 | 0x3c85ac | 0 | 2 |
| 1 | 0x3c85bc | 0x3c85c0 | 1 | 2 |
| 2 | 0x3c85c4 | 0x3c85c4 | 1 | 1 |
| 3 | 0x3c85c8 | 0x3c85cc | 2 | 1 |
| 4 | 0x3c85b0 | 0x3c85b8 | 1 | 1 |
| 5 | 0x3c85d0 | 0x3c85f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8588\n0x3c85af"]
    BB1["Block 1\n0x3c85b0\n0x3c85bb"]
    BB2["Block 2\n0x3c85bc\n0x3c85c3"]
    BB3["Block 3\n0x3c85c4\n0x3c85c7"]
    BB4["Block 4\n0x3c85c8\n0x3c85cf"]
    BB5["Block 5\n0x3c85d0\n0x3c85f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c8588 | 0x3c85af | 10 |
| 1 | 0x3c85b0 | 0x3c85bb | 3 |
| 2 | 0x3c85bc | 0x3c85c3 | 2 |
| 3 | 0x3c85c4 | 0x3c85c7 | 1 |
| 4 | 0x3c85c8 | 0x3c85cf | 2 |
| 5 | 0x3c85d0 | 0x3c85f3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | light | RpLight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000010e, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| global_write | addr: (unique, 0x10000066, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000de, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldAddLight["RpWorldAddLight"]
    RpWorldAddLight_caller["RpWorldAddLight"]
    RpWorldAddLight_caller --> RpWorldAddLight
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RpWorldAddLight -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldAddLight` | `—` | `0x324dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3c85c4` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943798` | — | — | DATA | No | Yes |
| `0x324ddc` | RpWorldAddLight | — | COMPUTED_CALL | Yes | Yes |
| `0x86b5b0` | — | — | INDIRECTION | No | Yes |
| `0x89a110` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpWorldAddLight | — | WRITE | Yes | Yes |
