# Function: `openglDefaultWorldSectorLightingCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cc4f0` |
| **Signature** | `void openglDefaultWorldSectorLightingCB(void * object)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x3cc4f0` .. `0x3cc583` |

## Function Metadata

**Comment:**

nodeOpenGLWorldSectorAllInOne.cpp:396
DWARF DIE: 1e2022
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cc4f0
 * Signature: void openglDefaultWorldSectorLightingCB(void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLLightsGlobalLightsEnable @ 0x32e3a0 | (global)
 * CALLEE: _rwOpenGLLightsLocalLightEnable @ 0x324610 | (global)
 * CALLEE: _rwOpenGLLightsEnable @ 0x319d00 | (global)
 * TYPE: RpLight * | RpLight
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: long * | long
 */

/* nodeOpenGLWorldSectorAllInOne.cpp:396
   DWARF DIE: 1e2022
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void openglDefaultWorldSectorLightingCB(void *object)

{
  uint enableLighting;
  uint uVar1;
  RpLight *localLight;
  long *plVar2;
  
                    /* Unresolved local var: RwUInt32 worldFlags@[???] */
  if ((*(byte *)(*(long *)((long)RwEngineInstance + 8) + 0x10) >> 5 & 1) == 0) {
    enableLighting = 0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpWorldSector * sector@[???]
                       Unresolved local var: RwBool lightingEnabled@[???]
                       Unresolved local var: RwLLLink * curLight@[???]
                       Unresolved local var: RwLLLink * endLight@[???] */
    enableLighting = _rwOpenGLLightsGlobalLightsEnable(rpLIGHTLIGHTWORLD);
    *(short *)((long)RwEngineInstance + 0x12) = *(short *)((long)RwEngineInstance + 0x12) + 1;
    for (plVar2 = *(long **)((long)object + 0x90); plVar2 != (long *)((long)object + 0x90);
        plVar2 = (long *)*plVar2) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpLightTie * lightTie@[???] */
      localLight = (RpLight *)plVar2[2];
      if ((localLight != (RpLight *)0x0) && (((localLight->object).object.flags >> 1 & 1) != 0)) {
        uVar1 = _rwOpenGLLightsLocalLightEnable(localLight);
        enableLighting = uVar1 | enableLighting;
      }
    }
  }
  _rwOpenGLLightsEnable(enableLighting);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cc510` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x3cc510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3cc510` | **CAST** | `(unique, 0x1000006f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x3cc510` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 4 | `0x3cc514` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 5 | `0x3cc514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x3cc514` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 7 | `0x3cc518` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x3cc518` | **CBRANCH** | `` | `(ram, 0x3cc524, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3cc518` | **INT_RIGHT** | `(unique, 0x1000002b, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x3cc518` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x1000002b, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x3cc51c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x3cc520` | **BRANCH** | `` | `(ram, 0x3cc574, 1)` | Unconditional jump to target address |
| 13 | `0x3cc528` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e3a0, 8), (const, 0x2, 4)` | Direct function call |
| 14 | `0x3cc528` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3cc534` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x12, 8)` | Integer addition |
| 16 | `0x3cc534` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x3cc534` | **CAST** | `(unique, 0x10000087, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 18 | `0x3cc534` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 19 | `0x3cc538` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 20 | `0x3cc53c` | **INT_ADD** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000097, 8), (const, 0x12, 8)` | Integer addition |
| 21 | `0x3cc53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 22 | `0x3cc53c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3cc53c` | **CAST** | `(unique, 0x10000097, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x3cc53c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 25 | `0x3cc540` | **INT_ADD** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (const, 0x90, 8)` | Integer addition |
| 26 | `0x3cc540` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 27 | `0x3cc540` | **CAST** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x3cc540` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 29 | `0x3cc540` | **CAST** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 30 | `0x3cc544` | **INT_NOTEQUAL** | `(unique, 0x1000003a, 1)` | `(unique, 0x10000032, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 31 | `0x3cc548` | **CBRANCH** | `` | `(ram, 0x3cc570, 1), (unique, 0x1000003a, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3cc548` | **MULTIEQUAL** | `(unique, 0x10000032, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3cc548` | **MULTIEQUAL** | `(unique, 0x1000003b, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3cc548` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3cc54c` | **LOAD** | `(unique, 0x100000bf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x3cc54c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3cc54c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 38 | `0x3cc550` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x3cc550` | **CBRANCH** | `` | `(ram, 0x3cc564, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3cc554` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x3cc554` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3cc554` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3cc554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000057, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3cc558` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x3cc558` | **CBRANCH** | `` | `(ram, 0x3cc564, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3cc558` | **INT_RIGHT** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x3cc558` | **INT_AND** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002d, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x3cc55c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324610, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x3cc55c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3cc560` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x1000003b, 4)` | Bitwise OR |
| 51 | `0x3cc564` | **LOAD** | `(unique, 0x100000c7, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 52 | `0x3cc564` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000003b, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3cc564` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3cc564` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 55 | `0x3cc574` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x1000003b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3cc574` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3cc580` | **CALL** | `` | `(ram, 0x319d00, 8), (register, 0x4000, 4)` | Direct function call |
| 58 | `0x3cc580` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x3cc580` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3cc580` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| localLight | (register, 0x4000, 8) | ? | — | 91 | 376 | 285 |
| object | (register, 0x4000, 8) | ? | — | 373 | 373 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 102 | 103 | 1 |
| enableLighting | (unique, 0x5a100, 4) | ? | — | 103 | 307 | 204 |
| enableLighting | (unique, 0x1000003b, 4) | ? | — | 103 | 351 | 248 |
| enableLighting | (register, 0x4000, 4) | ? | — | 56 | 285 | 229 |
| enableLighting | (register, 0x4000, 4) | ? | — | 284 | 285 | 1 |
| enableLighting | (register, 0x4000, 4) | ? | — | 60 | 351 | 291 |
| enableLighting | (register, 0x40a0, 4) | ? | — | 307 | 351 | 44 |
| plVar2 | (unique, 0x10000032, 8) | ? | — | 83 | 360 | 277 |
| plVar2 | (register, 0x40a8, 8) | ? | — | 78 | 349 | 271 |
| plVar2 | (register, 0x40a8, 8) | ? | — | 349 | 377 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| enableLighting | (unique, 0x1000003b, 4) | 0x3cc548 | INT_OR@0x3cc560, MULTIEQUAL@0x3cc564, MULTIEQUAL@0x3cc564, MULTIEQUAL@0x3cc574 |
| enableLighting | (register, 0x4000, 4) | 0x3cc574 | CALL@0x3cc580 |
| enableLighting | (register, 0x40a0, 4) | 0x3cc564 | MULTIEQUAL@0x3cc548 |
| plVar2 | (unique, 0x10000032, 8) | 0x3cc548 | INT_NOTEQUAL@0x3cc544, PTRADD@0x3cc54c, LOAD@0x3cc564 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 30

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cc4f0 | — |
| block_1 | BlockNode | B1 | 0x3cc524 | — |
| block_2 | BlockNode | B2 | 0x3cc548 | — |
| block_3 | BlockNode | B3 | 0x3cc54c | — |
| block_4 | BlockNode | B4 | 0x3cc554 | — |
| block_5 | BlockNode | B5 | 0x3cc55c | — |
| block_6 | BlockNode | B6 | 0x3cc564 | — |
| block_7 | BlockNode | B7 | 0x3cc51c | — |
| block_8 | BlockNode | B8 | 0x3cc574 | — |
| stmt_0 | StmtNode | assignment | 0x3cc510 | 0 |
| expr_1 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3cc510 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cc510 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cc510 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cc514 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3cc514 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cc514 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cc518 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x3cc518 | 8 |
| expr_17 | ExprNode | None (ram, 0x3cc524, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cc518 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cc518 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x1000002b, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cc51c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3cc520 | 12 |
| expr_25 | ExprNode | None (ram, 0x3cc574, 1) | — | — |
| stmt_26 | StmtNode | call | 0x3cc528 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x32e3a0, 8), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cc528 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cc534 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x12, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3cc534 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cc534 | 17 |
| expr_35 | ExprNode | (unique, 0x10000087, 8) (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cc534 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cc538 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cc53c | 20 |
| expr_41 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000097, 8), (const, 0x12, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3cc53c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cc53c | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cc53c | 23 |
| expr_47 | ExprNode | (unique, 0x10000097, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cc53c | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cc540 | 25 |
| expr_51 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (const, 0x90, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3cc540 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cc540 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cc540 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (unique, 0x100000af, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cc540 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cc544 | 30 |
| expr_61 | ExprNode | (unique, 0x1000003a, 1) (unique, 0x10000032, 8), (register, 0x4098, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3cc548 | 31 |
| expr_63 | ExprNode | None (ram, 0x3cc570, 1), (unique, 0x1000003a, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cc548 | 32 |
| expr_65 | ExprNode | (unique, 0x10000032, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cc548 | 33 |
| expr_67 | ExprNode | (unique, 0x1000003b, 4) (register, 0x4000, 4), (register, 0x40a0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cc548 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3cc54c | 35 |
| expr_71 | ExprNode | (unique, 0x100000bf, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cc54c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cc54c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cc550 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3cc550 | 39 |
| expr_79 | ExprNode | None (ram, 0x3cc564, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x3cc554 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cc554 | 41 |
| expr_83 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cc554 | 42 |
| expr_85 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cc554 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000057, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cc558 | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002e, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x3cc558 | 45 |
| expr_91 | ExprNode | None (ram, 0x3cc564, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cc558 | 46 |
| expr_93 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cc558 | 47 |
| expr_95 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x1000002d, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | call | 0x3cc55c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x324610, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cc55c | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cc560 | 50 |
| expr_101 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (unique, 0x1000003b, 4) | — | — |
| stmt_102 | StmtNode | load | 0x3cc564 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c7, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cc564 | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 4) (unique, 0x1000003b, 4), (unique, 0x1000003b, 4), (uniq... | — | — |
| stmt_106 | StmtNode | assignment | 0x3cc564 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cc564 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3cc574 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x1000003b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cc574 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | call | 0x3cc580 | 57 |
| expr_115 | ExprNode | None (ram, 0x319d00, 8), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | return | 0x3cc580 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cc580 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cc580 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cc510 | (unique, 0x10000077, 8) = (unique, 0x1000006f, 8) + (const, 0x8, 8) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x8, 8) | exact |
| 1 | 0x3cc510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3cc510 | (unique, 0x1000006f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000006f, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x3cc510 | (unique, 0xc200, 8) = cast((unique, 0x10000077, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8) | inferred |
| 4 | 0x3cc514 | (unique, 0x1000007f, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000007f, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 5 | 0x3cc514 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x3cc514 | (unique, 0xbc00, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007f, 8) | inferred |
| 7 | 0x3cc518 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 8 | 0x3cc518 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cc524, 1) |  | (ram, 0x3cc524, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3cc518 | (unique, 0x1000002b, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000002b, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 10 | 0x3cc518 | (unique, 0x1000002c, 1) = int_and((unique, 0x1000002b, 1), (const, 0x1, 1)) | (unique, 0x1000002c, 1) | (unique, 0x1000002b, 1), (const, 0x1, 1) | inferred |
| 11 | 0x3cc51c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x3cc520 | branch((ram, 0x3cc574, 1)) |  | (ram, 0x3cc574, 1) | inferred |
| 13 | 0x3cc528 | (register, 0x4000, 4) = (ram, 0x32e3a0, 8)((const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x32e3a0, 8), (const, 0x2, 4) | inferred |
| 14 | 0x3cc528 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 15 | 0x3cc534 | (unique, 0x1000008f, 8) = (unique, 0x10000087, 8) + (const, 0x12, 8) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x12, 8) | exact |
| 16 | 0x3cc534 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x3cc534 | (unique, 0x10000087, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000087, 8) | (ram, 0x99a358, 8) | inferred |
| 18 | 0x3cc534 | (unique, 0xbe00, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008f, 8) | inferred |
| 19 | 0x3cc538 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 20 | 0x3cc53c | (unique, 0x1000009f, 8) = (unique, 0x10000097, 8) + (const, 0x12, 8) | (unique, 0x1000009f, 8) | (unique, 0x10000097, 8), (const, 0x12, 8) | exact |
| 21 | 0x3cc53c | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 22 | 0x3cc53c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 23 | 0x3cc53c | (unique, 0x10000097, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000097, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x3cc53c | (unique, 0xbe00, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000009f, 8) | inferred |
| 25 | 0x3cc540 | (unique, 0x100000af, 8) = (unique, 0x100000a7, 8) + (const, 0x90, 8) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (const, 0x90, 8) | exact |
| 26 | 0x3cc540 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 27 | 0x3cc540 | (unique, 0x100000a7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x3cc540 | (register, 0x4098, 8) = cast((unique, 0x100000af, 8)) | (register, 0x4098, 8) | (unique, 0x100000af, 8) | inferred |
| 29 | 0x3cc540 | (unique, 0x100000b7, 8) = cast((unique, 0x100000af, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8) | inferred |
| 30 | 0x3cc544 | (unique, 0x1000003a, 1) = int_notequal((unique, 0x10000032, 8), (register, 0x4098, 8)) | (unique, 0x1000003a, 1) | (unique, 0x10000032, 8), (register, 0x4098, 8) | inferred |
| 31 | 0x3cc548 | if ((unique, 0x1000003a, 1)) goto (ram, 0x3cc570, 1) |  | (ram, 0x3cc570, 1), (unique, 0x1000003a, 1) | inferred |
| 32 | 0x3cc548 | (unique, 0x10000032, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000032, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 33 | 0x3cc548 | (unique, 0x1000003b, 4) = phi((register, 0x4000, 4), (register, 0x40a0, 4)) | (unique, 0x1000003b, 4) | (register, 0x4000, 4), (register, 0x40a0, 4) | inferred |
| 34 | 0x3cc548 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 35 | 0x3cc54c | (unique, 0x100000bf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000bf, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x3cc54c | (unique, 0xc200, 8) = ptradd((unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 37 | 0x3cc54c | (register, 0x4000, 8) = cast((unique, 0x100000bf, 8)) | (register, 0x4000, 8) | (unique, 0x100000bf, 8) | inferred |
| 38 | 0x3cc550 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3cc550 | if ((unique, 0x31600, 1)) goto (ram, 0x3cc564, 1) |  | (ram, 0x3cc564, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x3cc554 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x3cc554 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3cc554 | (unique, 0x10000057, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3cc554 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000057, 8), (const, 0x2, 8) | inferred |
| 44 | 0x3cc558 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002e, 1), (const, 0x0, 1) | inferred |
| 45 | 0x3cc558 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cc564, 1) |  | (ram, 0x3cc564, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x3cc558 | (unique, 0x1000002d, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 47 | 0x3cc558 | (unique, 0x1000002e, 1) = int_and((unique, 0x1000002d, 1), (const, 0x1, 1)) | (unique, 0x1000002e, 1) | (unique, 0x1000002d, 1), (const, 0x1, 1) | inferred |
| 48 | 0x3cc55c | (register, 0x4000, 4) = (ram, 0x324610, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324610, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x3cc55c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 50 | 0x3cc560 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x1000003b, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x1000003b, 4) | inferred |
| 51 | 0x3cc564 | (unique, 0x100000c7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c7, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 52 | 0x3cc564 | (register, 0x40a0, 4) = phi((unique, 0x1000003b, 4), (unique, 0x1000003b, 4), (unique, 0x5a100, 4)) | (register, 0x40a0, 4) | (unique, 0x1000003b, 4), (unique, 0x1000003b, 4), (unique, 0x5a100, 4) | inferred |
| 53 | 0x3cc564 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 54 | 0x3cc564 | (register, 0x40a8, 8) = cast((unique, 0x100000c7, 8)) | (register, 0x40a8, 8) | (unique, 0x100000c7, 8) | inferred |
| 55 | 0x3cc574 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x1000003b, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x1000003b, 4) | inferred |
| 56 | 0x3cc574 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 57 | 0x3cc580 | (ram, 0x319d00, 8)((register, 0x4000, 4)) |  | (ram, 0x319d00, 8), (register, 0x4000, 4) | inferred |
| 58 | 0x3cc580 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x3cc580 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 60 | 0x3cc580 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc4f0\n0x3cc518"]
    BB1["Block 1\n0x3cc524\n0x3cc548"]
    BB2["Block 2\n0x3cc548\n0x3cc548"]
    BB3["Block 3\n0x3cc54c\n0x3cc550"]
    BB4["Block 4\n0x3cc554\n0x3cc558"]
    BB5["Block 5\n0x3cc55c\n0x3cc560"]
    BB6["Block 6\n0x3cc564\n0x3cc56c"]
    BB7["Block 7\n0x3cc51c\n0x3cc520"]
    BB8["Block 8\n0x3cc574\n0x3cc580"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB2
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cc4f0 | 0x3cc518 | 0 | 2 |
| 1 | 0x3cc524 | 0x3cc548 | 1 | 1 |
| 2 | 0x3cc548 | 0x3cc548 | 2 | 2 |
| 3 | 0x3cc54c | 0x3cc550 | 1 | 2 |
| 4 | 0x3cc554 | 0x3cc558 | 1 | 2 |
| 5 | 0x3cc55c | 0x3cc560 | 1 | 1 |
| 6 | 0x3cc564 | 0x3cc56c | 3 | 1 |
| 7 | 0x3cc51c | 0x3cc520 | 1 | 1 |
| 8 | 0x3cc574 | 0x3cc580 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc4f0\n0x3cc51b"]
    BB1["Block 1\n0x3cc51c\n0x3cc523"]
    BB2["Block 2\n0x3cc524\n0x3cc54b"]
    BB3["Block 3\n0x3cc54c\n0x3cc553"]
    BB4["Block 4\n0x3cc554\n0x3cc55b"]
    BB5["Block 5\n0x3cc55c\n0x3cc563"]
    BB6["Block 6\n0x3cc564\n0x3cc56f"]
    BB7["Block 7\n0x3cc570\n0x3cc573"]
    BB8["Block 8\n0x3cc574\n0x3cc583"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB8
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cc4f0 | 0x3cc51b | 11 |
| 1 | 0x3cc51c | 0x3cc523 | 2 |
| 2 | 0x3cc524 | 0x3cc54b | 10 |
| 3 | 0x3cc54c | 0x3cc553 | 2 |
| 4 | 0x3cc554 | 0x3cc55b | 2 |
| 5 | 0x3cc55c | 0x3cc563 | 2 |
| 6 | 0x3cc564 | 0x3cc56f | 3 |
| 7 | 0x3cc570 | 0x3cc573 | 1 |
| 8 | 0x3cc574 | 0x3cc583 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e3a0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x324610, 8) |
| call_arg | callee: (ram, 0x319d00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    openglDefaultWorldSectorLightingCB["openglDefaultWorldSectorLightingCB"]
    _rwOpenGLLightsGlobalLightsEnable_callee["_rwOpenGLLightsGlobalLightsEnable"]
    openglDefaultWorldSectorLightingCB -->|"call"| _rwOpenGLLightsGlobalLightsEnable_callee
    _rwOpenGLLightsLocalLightEnable_callee["_rwOpenGLLightsLocalLightEnable"]
    openglDefaultWorldSectorLightingCB -->|"call"| _rwOpenGLLightsLocalLightEnable_callee
    _rwOpenGLLightsEnable_callee["_rwOpenGLLightsEnable"]
    openglDefaultWorldSectorLightingCB -->|"call"| _rwOpenGLLightsEnable_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLLightsGlobalLightsEnable` | `—` | `0x32e3a0` | `0x3cc528` | No | Yes | _rwOpenGLLightsGlobalLightsEnable |
| `_rwOpenGLLightsLocalLightEnable` | `—` | `0x324610` | `0x3cc55c` | No | Yes | _rwOpenGLLightsLocalLightEnable |
| `_rwOpenGLLightsEnable` | `—` | `0x319d00` | `0x3cc580` | No | Yes | _rwOpenGLLightsEnable |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b708` | — | — | INDIRECTION | No | Yes |
| `0x89a6c0` | — | — | DATA | No | Yes |
| `0x3cc184` | openglWorldSectorAllInOnePipelineInit | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | openglDefaultWorldSectorLightingCB | — | WRITE | Yes | Yes |
