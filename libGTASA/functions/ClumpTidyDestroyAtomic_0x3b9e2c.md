# Function: `ClumpTidyDestroyAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b9e2c` |
| **Signature** | `void ClumpTidyDestroyAtomic(void * object, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x3b9e2c` .. `0x3b9e2f` |

## Function Metadata

**Comment:**

baclump.cpp:238
DWARF DIE: 1ab33e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b9e2c
 * Signature: void ClumpTidyDestroyAtomic(void * object, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: RwResourcesFreeResEntry @ 0x31a6e0 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: RpAtomicGetWorld @ 0x323b90 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: _rwObjectHasFrameReleaseFrame @ 0x3236b0 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 * TYPE: RpWorld * | RpWorld
 */

/* baclump.cpp:238
   DWARF DIE: 1ab33e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ClumpTidyDestroyAtomic(void *object,void *data)

{
  RpWorld *pRVar1;
  RwFrame *frame;
  
  _rwPluginRegistryDeInitObject(&atomicTKList,object);
  if (*(RwResEntry **)((long)object + 0x28) != (RwResEntry *)0x0) {
    RwResourcesFreeResEntry(*(RwResEntry **)((long)object + 0x28));
  }
  if (*(RpGeometry **)((long)object + 0x30) != (RpGeometry *)0x0) {
    RpGeometryDestroy(*(RpGeometry **)((long)object + 0x30));
    frame = *(RwFrame **)((long)object + 8);
    *(undefined8 *)((long)object + 0x30) = 0;
    if ((frame != (RwFrame *)0x0) && (pRVar1 = RpAtomicGetWorld(object), pRVar1 != (RpWorld *)0x0))
    {
      RwFrameUpdateObjects(frame);
    }
  }
  _rwObjectHasFrameReleaseFrame(object);
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0),object);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba550` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x10000043, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3ba550` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3ba550` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3ba550` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ba554` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x28, 8)` | Integer addition |
| 5 | `0x3ba554` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3ba554` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x3ba554` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 8 | `0x3ba558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3ba558` | **CBRANCH** | `` | `(ram, 0x3ba560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ba55c` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x3ba55c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3ba55c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3ba560` | **INT_ADD** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x30, 8)` | Integer addition |
| 14 | `0x3ba560` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x3ba560` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3ba560` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3ba560` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x3ba560` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 19 | `0x3ba564` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x3ba564` | **CBRANCH** | `` | `(ram, 0x3ba58c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3ba568` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x3ba568` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3ba568` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3ba56c` | **INT_ADD** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Integer addition |
| 25 | `0x3ba56c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x3ba56c` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x3ba56c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 28 | `0x3ba570` | **INT_ADD** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x30, 8)` | Integer addition |
| 29 | `0x3ba570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x3ba570` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3ba570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3ba570` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x3ba570` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 34 | `0x3ba574` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x3ba574` | **CBRANCH** | `` | `(ram, 0x3ba58c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3ba57c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b90, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x3ba57c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3ba57c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3ba580` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x3ba580` | **CBRANCH** | `` | `(ram, 0x3ba58c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3ba588` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a0, 8)` | Direct function call |
| 42 | `0x3ba588` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3ba588` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3ba58c` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3ba58c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3ba590` | **CALL** | `` | `(ram, 0x3236b0, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x3ba590` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3ba590` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3ba5a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x3ba5ac` | **INT_ADD** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x270, 8)` | Integer addition |
| 51 | `0x3ba5ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x3ba5ac` | **CAST** | `(unique, 0x1000008b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 53 | `0x3ba5ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 54 | `0x3ba5b0` | **INT_ADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (register, 0x4048, 8)` | Integer addition |
| 55 | `0x3ba5b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x3ba5b0` | **CAST** | `(unique, 0x1000009b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 57 | `0x3ba5b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 58 | `0x3ba5b4` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x3ba5b4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3ba5b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3ba5c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x3ba5c4` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 63 | `0x3ba5c4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x40a0, 8) | ? | — | 45 | 58 | 13 |
| object | (register, 0x4000, 8) | ? | — | 31 | 282 | 251 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 53 | 54 | 1 |
| data | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b9e2c | — |
| block_1 | BlockNode | B1 | 0x3ba55c | — |
| block_2 | BlockNode | B2 | 0x3ba560 | — |
| block_3 | BlockNode | B3 | 0x3ba568 | — |
| block_4 | BlockNode | B4 | 0x3ba578 | — |
| block_5 | BlockNode | B5 | 0x3ba584 | — |
| block_6 | BlockNode | B6 | 0x3ba58c | — |
| stmt_0 | StmtNode | call | 0x3ba550 | 0 |
| expr_1 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x10000043, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba550 | 1 |
| expr_3 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ba550 | 2 |
| expr_5 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba550 | 3 |
| expr_7 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x95be80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ba554 | 4 |
| expr_9 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3ba554 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ba554 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ba554 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000053, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba558 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3ba558 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ba560, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3ba55c | 10 |
| expr_21 | ExprNode | None (ram, 0x31a6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ba55c | 11 |
| expr_23 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ba55c | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ba560 | 13 |
| expr_27 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3ba560 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ba560 | 15 |
| expr_31 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ba560 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ba560 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ba560 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ba564 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3ba564 | 20 |
| expr_41 | ExprNode | None (ram, 0x3ba58c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x3ba568 | 21 |
| expr_43 | ExprNode | None (ram, 0x3191f0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ba568 | 22 |
| expr_45 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x2b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ba568 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ba56c | 24 |
| expr_49 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3ba56c | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ba56c | 26 |
| expr_53 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ba56c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000073, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ba570 | 28 |
| expr_57 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3ba570 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ba570 | 30 |
| expr_61 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x30, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ba570 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ba570 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ba570 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000083, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ba574 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3ba574 | 35 |
| expr_71 | ExprNode | None (ram, 0x3ba58c, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x3ba57c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x323b90, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ba57c | 37 |
| expr_75 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x35, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ba57c | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ba580 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3ba580 | 40 |
| expr_81 | ExprNode | None (ram, 0x3ba58c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x3ba588 | 41 |
| expr_83 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40a0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ba588 | 42 |
| expr_85 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x3a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ba588 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ba58c | 44 |
| expr_89 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)... | — | — |
| stmt_90 | StmtNode | assignment | 0x3ba58c | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_92 | StmtNode | call | 0x3ba590 | 46 |
| expr_93 | ExprNode | None (ram, 0x3236b0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ba590 | 47 |
| expr_95 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x3d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ba590 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ba5a0 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ba5ac | 50 |
| expr_101 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x270, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3ba5ac | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ba5ac | 52 |
| expr_105 | ExprNode | (unique, 0x1000008b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ba5ac | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000093, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ba5b0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (register, 0x4048, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3ba5b0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ba5b0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ba5b0 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_116 | StmtNode | call | 0x3ba5b4 | 58 |
| expr_117 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ba5b4 | 59 |
| expr_119 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x51, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ba5b4 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_122 | StmtNode | return | 0x3ba5c4 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ba5c4 | 62 |
| expr_125 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ba5c4 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba550 | (ram, 0x3299a0, 8)((unique, 0x10000043, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x10000043, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3ba550 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x1f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x3ba550 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f, 4) | inferred |
| 3 | 0x3ba550 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |
| 4 | 0x3ba554 | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (const, 0x28, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x28, 8) | exact |
| 5 | 0x3ba554 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3ba554 | (unique, 0x1000004b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x3ba554 | (unique, 0xc200, 8) = cast((unique, 0x10000053, 8)) | (unique, 0xc200, 8) | (unique, 0x10000053, 8) | inferred |
| 8 | 0x3ba558 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3ba558 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba560, 1) |  | (ram, 0x3ba560, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3ba55c | (ram, 0x31a6e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3ba55c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x25, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x25, 4) | inferred |
| 12 | 0x3ba55c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25, 4) | inferred |
| 13 | 0x3ba560 | (unique, 0x10000063, 8) = (unique, 0x1000005b, 8) + (const, 0x30, 8) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x30, 8) | exact |
| 14 | 0x3ba560 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x3ba560 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 16 | 0x3ba560 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 17 | 0x3ba560 | (unique, 0x1000005b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x3ba560 | (unique, 0xc200, 8) = cast((unique, 0x10000063, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8) | inferred |
| 19 | 0x3ba564 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3ba564 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba58c, 1) |  | (ram, 0x3ba58c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x3ba568 | (ram, 0x3191f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x3ba568 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x2b, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x2b, 4) | inferred |
| 23 | 0x3ba568 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 24 | 0x3ba56c | (unique, 0x10000073, 8) = (unique, 0x1000006b, 8) + (const, 0x8, 8) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | exact |
| 25 | 0x3ba56c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x3ba56c | (unique, 0x1000006b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x3ba56c | (unique, 0xc200, 8) = cast((unique, 0x10000073, 8)) | (unique, 0xc200, 8) | (unique, 0x10000073, 8) | inferred |
| 28 | 0x3ba570 | (unique, 0x10000083, 8) = (unique, 0x1000007b, 8) + (const, 0x30, 8) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x30, 8) | exact |
| 29 | 0x3ba570 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x3ba570 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x30, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x30, 4) | inferred |
| 31 | 0x3ba570 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 32 | 0x3ba570 | (unique, 0x1000007b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x3ba570 | (unique, 0xc200, 8) = cast((unique, 0x10000083, 8)) | (unique, 0xc200, 8) | (unique, 0x10000083, 8) | inferred |
| 34 | 0x3ba574 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3ba574 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba58c, 1) |  | (ram, 0x3ba58c, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x3ba57c | (register, 0x4000, 8) = (ram, 0x323b90, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323b90, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x3ba57c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x35, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x35, 4) | inferred |
| 38 | 0x3ba57c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 39 | 0x3ba580 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3ba580 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba58c, 1) |  | (ram, 0x3ba58c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x3ba588 | (ram, 0x321f90, 8)((register, 0x40a0, 8)) |  | (ram, 0x321f90, 8), (register, 0x40a0, 8) | inferred |
| 42 | 0x3ba588 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x3a, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x3a, 4) | inferred |
| 43 | 0x3ba588 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 44 | 0x3ba58c | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0... | inferred |
| 45 | 0x3ba58c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 46 | 0x3ba590 | (ram, 0x3236b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3236b0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x3ba590 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x3d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x3d, 4) | inferred |
| 48 | 0x3ba590 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 49 | 0x3ba5a0 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 50 | 0x3ba5ac | (unique, 0x10000093, 8) = (unique, 0x1000008b, 8) + (const, 0x270, 8) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x270, 8) | exact |
| 51 | 0x3ba5ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x3ba5ac | (unique, 0x1000008b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000008b, 8) | (ram, 0x99a358, 8) | inferred |
| 53 | 0x3ba5ac | (unique, 0xc200, 8) = cast((unique, 0x10000093, 8)) | (unique, 0xc200, 8) | (unique, 0x10000093, 8) | inferred |
| 54 | 0x3ba5b0 | (unique, 0x100000a3, 8) = (unique, 0x1000009b, 8) + (register, 0x4048, 8) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (register, 0x4048, 8) | exact |
| 55 | 0x3ba5b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x3ba5b0 | (unique, 0x1000009b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000009b, 8) | (ram, 0x99a358, 8) | inferred |
| 57 | 0x3ba5b0 | (unique, 0xe300, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a3, 8) | inferred |
| 58 | 0x3ba5b4 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x3ba5b4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x51, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x51, 4) | inferred |
| 60 | 0x3ba5b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 61 | 0x3ba5c4 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x3ba5c4 | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 63 | 0x3ba5c4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9e2c\n0x3ba558"]
    BB1["Block 1\n0x3ba55c\n0x3ba55c"]
    BB2["Block 2\n0x3ba560\n0x3ba564"]
    BB3["Block 3\n0x3ba568\n0x3ba574"]
    BB4["Block 4\n0x3ba578\n0x3ba580"]
    BB5["Block 5\n0x3ba584\n0x3ba588"]
    BB6["Block 6\n0x3ba58c\n0x3ba5c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b9e2c | 0x3ba558 | 0 | 2 |
| 1 | 0x3ba55c | 0x3ba55c | 1 | 1 |
| 2 | 0x3ba560 | 0x3ba564 | 2 | 2 |
| 3 | 0x3ba568 | 0x3ba574 | 1 | 2 |
| 4 | 0x3ba578 | 0x3ba580 | 1 | 2 |
| 5 | 0x3ba584 | 0x3ba588 | 1 | 1 |
| 6 | 0x3ba58c | 0x3ba5c4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9e2c\n0x3b9e2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b9e2c | 0x3b9e2f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (ram, 0x31a6e0, 8) |
| call_arg | callee: (ram, 0x3191f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323b90, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x3236b0, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClumpTidyDestroyAtomic["ClumpTidyDestroyAtomic"]
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    ClumpTidyDestroyAtomic -->|"call"| _rwPluginRegistryDeInitObject_callee
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    ClumpTidyDestroyAtomic -->|"call"| RwResourcesFreeResEntry_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    ClumpTidyDestroyAtomic -->|"call"| RpGeometryDestroy_callee
    RpAtomicGetWorld_callee["RpAtomicGetWorld"]
    ClumpTidyDestroyAtomic -->|"call"| RpAtomicGetWorld_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    ClumpTidyDestroyAtomic -->|"call"| RwFrameUpdateObjects_callee
    _rwObjectHasFrameReleaseFrame_callee["_rwObjectHasFrameReleaseFrame"]
    ClumpTidyDestroyAtomic -->|"call"| _rwObjectHasFrameReleaseFrame_callee
    None_callee[""]
    ClumpTidyDestroyAtomic --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x3ba550` | No | Yes | _rwPluginRegistryDeInitObject |
| `RwResourcesFreeResEntry` | `—` | `0x31a6e0` | `0x3ba55c` | No | Yes | RwResourcesFreeResEntry |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3ba568` | No | Yes | RpGeometryDestroy |
| `RpAtomicGetWorld` | `—` | `0x323b90` | `0x3ba57c` | No | Yes | RpAtomicGetWorld |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3ba588` | No | Yes | RwFrameUpdateObjects |
| `_rwObjectHasFrameReleaseFrame` | `—` | `0x3236b0` | `0x3ba590` | No | Yes | _rwObjectHasFrameReleaseFrame |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3ba5b4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ad08` | — | — | INDIRECTION | No | Yes |
| `0x897f38` | — | — | DATA | No | Yes |
| `0x3b9db8` | _rpClumpClose | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3ba534` | RpAtomicDestroy | ClumpTidyDestroyAtomic | — | UNCONDITIONAL_JUMP | No | Yes |
