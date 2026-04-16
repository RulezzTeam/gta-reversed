# Function: `WorldAddClumpLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7f0c` |
| **Signature** | `RpLight * WorldAddClumpLight(RpLight * light, void * data)` |
| **Return Type** | `RpLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x3c7f0c` .. `0x3c7f73` |

## Function Metadata

**Comment:**

baworobj.cpp:1546
DWARF DIE: 1d1620
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7f0c
 * Signature: RpLight * WorldAddClumpLight(RpLight * light, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: RpLight * | RpLight
 * TYPE: void * | void
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwFrame * | RwFrame
 */

/* baworobj.cpp:1546
   DWARF DIE: 1d1620
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpLight * WorldAddClumpLight(RpLight *light,void *data)

{
  RwFrame *frame;
  RwLLLink *pRVar1;
  RwLLLink *pRVar2;
  RwLLLink *pRVar3;
  
                    /* Begin: inline RpWorld * RpWorldAddLight(RpWorld * world, RpLight * light) */
  *(void **)(&(light->object).object.type + lightExtOffset) = data;
  if ((char)(light->object).object.subType < '\0') {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwFrame * frame@[???] */
    frame = (light->object).object.parent;
    if (frame != (RwFrame *)0x0) {
      RwFrameUpdateObjects(frame);
    }
    pRVar3 = (RwLLLink *)((long)data + 0x50);
    pRVar1 = pRVar3->next;
  }
  else {
    pRVar3 = (RwLLLink *)((long)data + 0x60);
    pRVar1 = pRVar3->next;
  }
  pRVar2 = &light->inWorld;
  pRVar2->next = pRVar1;
  (light->inWorld).prev = pRVar3;
  pRVar3->next->prev = pRVar2;
  pRVar3->next = pRVar2;
  return light;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7f1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b20c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c7f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000de, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2 | `0x3c7f28` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3c7f28` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c7f28` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3c7f28` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c7f28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3c7f28` | **CAST** | `(unique, 0x100000de, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 8 | `0x3c7f2c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x3c7f2c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c7f2c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3c7f2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3c7f30` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e6, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 13 | `0x3c7f30` | **CBRANCH** | `` | `(ram, 0x3c7f3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3c7f30` | **CAST** | `(unique, 0x100000e6, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 15 | `0x3c7f34` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x60, 8)` | Integer addition |
| 16 | `0x3c7f34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 17 | `0x3c7f34` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c7f34` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x3c7f34` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 20 | `0x3c7f38` | **BRANCH** | `` | `(ram, 0x3c7f4c, 1)` | Unconditional jump to target address |
| 21 | `0x3c7f3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x3c7f3c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3c7f3c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c7f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c7f40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x3c7f40` | **CBRANCH** | `` | `(ram, 0x3c7f48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3c7f44` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x3c7f44` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3c7f48` | **INT_ADD** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x50, 8)` | Integer addition |
| 30 | `0x3c7f48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 31 | `0x3c7f48` | **MULTIEQUAL** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3c7f48` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3c7f48` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x3c7f48` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 35 | `0x3c7f4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3c7f4c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3c7f4c` | **MULTIEQUAL** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (ram, 0x99b20c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3c7f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4040, 8)` | Store value to memory address |
| 39 | `0x3c7f50` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3c7f50` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3c7f50` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3c7f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 43 | `0x3c7f54` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3c7f54` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3c7f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3c7f58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 47 | `0x3c7f58` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c7f5c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 49 | `0x3c7f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 50 | `0x3c7f60` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3c7f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3c7f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000076, 8), (register, 0x4048, 8)` | Store value to memory address |
| 53 | `0x3c7f64` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3c7f64` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3c7f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 56 | `0x3c7f70` | **COPY** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4)` | Direct copy/assignment of a value |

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
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4000, 8) | ? | — | 50 | 147 | 97 |
| data | (register, 0x4008, 8) | ? | — | 30 | 167 | 137 |
| pRVar3 | (register, 0x40a0, 8) | ? | — | 47 | 150 | 103 |
| pRVar3 | (register, 0x40a0, 8) | ? | — | 109 | 168 | 59 |
| pRVar3 | (register, 0x40a0, 8) | ? | — | 109 | 166 | 57 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 52 | 146 | 94 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 45 | 105 | 60 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 40 | 105 | 65 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 77 | 105 | 28 |
| frame | (register, 0x4000, 8) | ? | — | 71 | 75 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| light | RpLight * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x40a0, 8) | 0x3c7f4c | STORE@0x3c7f54, PTRSUB@0x3c7f58, PTRSUB@0x3c7f64 |
| pRVar1 | (register, 0x4040, 8) | 0x3c7f4c | STORE@0x3c7f50 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 32

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7f0c | — |
| block_1 | BlockNode | B1 | 0x3c7f3c | — |
| block_2 | BlockNode | B2 | 0x3c7f44 | — |
| block_3 | BlockNode | B3 | 0x3c7f48 | — |
| block_4 | BlockNode | B4 | 0x3c7f34 | — |
| block_5 | BlockNode | B5 | 0x3c7f4c | — |
| stmt_0 | StmtNode | assignment | 0x3c7f1c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b20c, 4) | — | — |
| stmt_2 | StmtNode | store | 0x3c7f28 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000de, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7f28 | 2 |
| expr_5 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7f28 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c7f28 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7f28 | 5 |
| expr_11 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c7f28 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x3c7f28 | 7 |
| expr_15 | ExprNode | (unique, 0x100000de, 8) (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3c7f2c | 8 |
| expr_17 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c7f2c | 9 |
| expr_19 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c7f2c | 10 |
| expr_21 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7f2c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008e, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c7f30 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e6, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3c7f30 | 13 |
| expr_27 | ExprNode | None (ram, 0x3c7f3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c7f30 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e6, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7f34 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3c7f34 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7f34 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c7f34 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c7f34 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3c7f38 | 20 |
| expr_41 | ExprNode | None (ram, 0x3c7f4c, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3c7f3c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c7f3c | 22 |
| expr_45 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c7f3c | 23 |
| expr_47 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c7f3c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c7f40 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3c7f40 | 26 |
| expr_53 | ExprNode | None (ram, 0x3c7f48, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3c7f44 | 27 |
| expr_55 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c7f44 | 28 |
| expr_57 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c7f48 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x50, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3c7f48 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c7f48 | 31 |
| expr_63 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c7f48 | 32 |
| expr_65 | ExprNode | (unique, 0x10000046, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c7f48 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c7f48 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c7f4c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c7f4c | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c7f4c | 37 |
| expr_75 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | — | — |
| stmt_76 | StmtNode | store | 0x3c7f50 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c7f50 | 39 |
| expr_79 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x2d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c7f50 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c7f50 | 41 |
| expr_83 | ExprNode | (unique, 0x10000056, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3c7f54 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c7f54 | 43 |
| expr_87 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x2f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c7f54 | 44 |
| expr_89 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c7f54 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3c7f58 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c7f58 | 47 |
| expr_95 | ExprNode | (unique, 0x1000006e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c7f5c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3c7f60 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c7f60 | 50 |
| expr_101 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x34, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c7f60 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3c7f64 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000076, 8), (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c7f64 | 53 |
| expr_107 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x36, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c7f64 | 54 |
| expr_109 | ExprNode | (unique, 0x10000076, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | return | 0x3c7f70 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c7f70 | 56 |
| expr_113 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7f1c | (register, 0x4040, 8) = int_sext((ram, 0x99b20c, 4)) | (register, 0x4040, 8) | (ram, 0x99b20c, 4) | inferred |
| 1 | 0x3c7f28 | *((unique, 0x100000de, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000de, 8), (register, 0x4008, 8) | exact |
| 2 | 0x3c7f28 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x1e, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x1e, 4) | inferred |
| 3 | 0x3c7f28 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c7f28 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3c7f28 | (unique, 0x100000be, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c7f28 | (unique, 0xe300, 8) = ptradd((unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x3c7f28 | (unique, 0x100000de, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000de, 8) | (unique, 0xe300, 8) | inferred |
| 8 | 0x3c7f2c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x3c7f2c | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3c7f2c | (unique, 0x1000008e, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3c7f2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008e, 8), (const, 0x1, 8) | inferred |
| 12 | 0x3c7f30 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000e6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e6, 1), (const, 0x0, 1) | inferred |
| 13 | 0x3c7f30 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c7f3c, 1) |  | (ram, 0x3c7f3c, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x3c7f30 | (unique, 0x100000e6, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100000e6, 1) | (unique, 0x4ab00, 1) | inferred |
| 15 | 0x3c7f34 | (unique, 0x100000ff, 8) = (unique, 0x100000f7, 8) + (const, 0x60, 8) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x60, 8) | exact |
| 16 | 0x3c7f34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 17 | 0x3c7f34 | (unique, 0x1000002e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3c7f34 | (unique, 0x100000f7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000f7, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x3c7f34 | (register, 0x40a0, 8) = cast((unique, 0x100000ff, 8)) | (register, 0x40a0, 8) | (unique, 0x100000ff, 8) | inferred |
| 20 | 0x3c7f38 | branch((ram, 0x3c7f4c, 1)) |  | (ram, 0x3c7f4c, 1) | inferred |
| 21 | 0x3c7f3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x3c7f3c | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3c7f3c | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3c7f3c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3c7f40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3c7f40 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7f48, 1) |  | (ram, 0x3c7f48, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x3c7f44 | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x3c7f44 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x4b, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x4b, 4) | inferred |
| 29 | 0x3c7f48 | (unique, 0x100000ef, 8) = (unique, 0x100000e7, 8) + (const, 0x50, 8) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x50, 8) | exact |
| 30 | 0x3c7f48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 31 | 0x3c7f48 | (ram, 0x99b20c, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | inferred |
| 32 | 0x3c7f48 | (unique, 0x10000046, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3c7f48 | (unique, 0x100000e7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x3c7f48 | (register, 0x40a0, 8) = cast((unique, 0x100000ef, 8)) | (register, 0x40a0, 8) | (unique, 0x100000ef, 8) | inferred |
| 35 | 0x3c7f4c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 36 | 0x3c7f4c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 37 | 0x3c7f4c | (ram, 0x99b20c, 4) = phi((ram, 0x99b20c, 4), (ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (ram, 0x99b20c, 4) | inferred |
| 38 | 0x3c7f50 | *((unique, 0x10000056, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4040, 8) | exact |
| 39 | 0x3c7f50 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x2d, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x2d, 4) | inferred |
| 40 | 0x3c7f50 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 41 | 0x3c7f50 | (unique, 0x10000056, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3c7f54 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 43 | 0x3c7f54 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x2f, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x2f, 4) | inferred |
| 44 | 0x3c7f54 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 45 | 0x3c7f54 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (const, 0x8, 8) | inferred |
| 46 | 0x3c7f58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 47 | 0x3c7f58 | (unique, 0x1000006e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3c7f5c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x3c7f60 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 50 | 0x3c7f60 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x34, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x34, 4) | inferred |
| 51 | 0x3c7f60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 52 | 0x3c7f64 | *((unique, 0x10000076, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000076, 8), (register, 0x4048, 8) | exact |
| 53 | 0x3c7f64 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x36, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x36, 4) | inferred |
| 54 | 0x3c7f64 | (unique, 0x10000076, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3c7f70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x3c7f70 | (ram, 0x99b20c, 4) = copy((ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7f0c\n0x3c7f30"]
    BB1["Block 1\n0x3c7f3c\n0x3c7f40"]
    BB2["Block 2\n0x3c7f44\n0x3c7f44"]
    BB3["Block 3\n0x3c7f48\n0x3c7f48"]
    BB4["Block 4\n0x3c7f34\n0x3c7f38"]
    BB5["Block 5\n0x3c7f4c\n0x3c7f70"]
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
| 0 | 0x3c7f0c | 0x3c7f30 | 0 | 2 |
| 1 | 0x3c7f3c | 0x3c7f40 | 1 | 2 |
| 2 | 0x3c7f44 | 0x3c7f44 | 1 | 1 |
| 3 | 0x3c7f48 | 0x3c7f48 | 2 | 1 |
| 4 | 0x3c7f34 | 0x3c7f38 | 1 | 1 |
| 5 | 0x3c7f4c | 0x3c7f70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7f0c\n0x3c7f33"]
    BB1["Block 1\n0x3c7f34\n0x3c7f3b"]
    BB2["Block 2\n0x3c7f3c\n0x3c7f43"]
    BB3["Block 3\n0x3c7f44\n0x3c7f47"]
    BB4["Block 4\n0x3c7f48\n0x3c7f4b"]
    BB5["Block 5\n0x3c7f4c\n0x3c7f73"]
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
| 0 | 0x3c7f0c | 0x3c7f33 | 10 |
| 1 | 0x3c7f34 | 0x3c7f3b | 2 |
| 2 | 0x3c7f3c | 0x3c7f43 | 2 |
| 3 | 0x3c7f44 | 0x3c7f47 | 1 |
| 4 | 0x3c7f48 | 0x3c7f4b | 1 |
| 5 | 0x3c7f4c | 0x3c7f73 | 10 |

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
| parameter | light | RpLight * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000de, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| global_write | addr: (unique, 0x10000056, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000076, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldAddClumpLight["WorldAddClumpLight"]
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    WorldAddClumpLight -->|"call"| RwFrameUpdateObjects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3c7f44` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b560` | — | — | INDIRECTION | No | Yes |
| `0x899fa8` | — | — | DATA | No | Yes |
| `0x3c7e78` | RpWorldAddClump | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WorldAddClumpLight | — | WRITE | Yes | Yes |
