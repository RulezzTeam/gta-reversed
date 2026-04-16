# Function: `RpAtomicDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba534` |
| **Signature** | `RwBool RpAtomicDestroy(RpAtomic * atomic)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x3ba534` .. `0x3ba5c7` |

## Function Metadata

**Comment:**

baclump.cpp:2662
DWARF DIE: 1abc24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba534
 * Signature: RwBool RpAtomicDestroy(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: RwResourcesFreeResEntry @ 0x31a6e0 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: RpAtomicGetWorld @ 0x323b90 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: _rwObjectHasFrameReleaseFrame @ 0x3236b0 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RpWorld * | RpWorld
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 */

/* baclump.cpp:2662
   DWARF DIE: 1abc24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpAtomicDestroy(RpAtomic *atomic)

{
  RpWorld *pRVar1;
  RwFrame *frame;
  
  _rwPluginRegistryDeInitObject(&atomicTKList,atomic);
  if (atomic->repEntry != (RwResEntry *)0x0) {
    RwResourcesFreeResEntry(atomic->repEntry);
  }
                    /* Begin: inline RpAtomic * RpAtomicSetGeometry(RpAtomic * atomic, RpGeometry *
                       geometry, RwUInt32 flags) */
  if (atomic->geometry != (RpGeometry *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwFrame * frame@[???] */
    RpGeometryDestroy(atomic->geometry);
    frame = (atomic->object).object.parent;
    atomic->geometry = (RpGeometry *)0x0;
    if ((frame != (RwFrame *)0x0) && (pRVar1 = RpAtomicGetWorld(atomic), pRVar1 != (RpWorld *)0x0))
    {
      RwFrameUpdateObjects(frame);
    }
  }
  _rwObjectHasFrameReleaseFrame(atomic);
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0),atomic);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba550` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x10000043, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3ba550` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3ba550` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3ba550` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ba554` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3ba554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ba558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3ba558` | **CBRANCH** | `` | `(ram, 0x3ba560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3ba55c` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x3ba55c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3ba55c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3ba560` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x3ba560` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3ba560` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3ba560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3ba564` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3ba564` | **CBRANCH** | `` | `(ram, 0x3ba58c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3ba568` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x3ba568` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3ba568` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3ba56c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3ba56c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3ba56c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3ba56c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3ba570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x3ba570` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3ba570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3ba570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ba574` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x3ba574` | **CBRANCH** | `` | `(ram, 0x3ba58c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3ba57c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b90, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x3ba57c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3ba57c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3ba580` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x3ba580` | **CBRANCH** | `` | `(ram, 0x3ba58c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3ba588` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a0, 8)` | Direct function call |
| 36 | `0x3ba588` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ba588` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3ba58c` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3ba58c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3ba590` | **CALL** | `` | `(ram, 0x3236b0, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x3ba590` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3ba590` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3ba5a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x3ba5ac` | **INT_ADD** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x270, 8)` | Integer addition |
| 45 | `0x3ba5ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x3ba5ac` | **CAST** | `(unique, 0x1000008b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 47 | `0x3ba5ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 48 | `0x3ba5b0` | **INT_ADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (register, 0x4048, 8)` | Integer addition |
| 49 | `0x3ba5b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x3ba5b0` | **CAST** | `(unique, 0x1000009b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 51 | `0x3ba5b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 52 | `0x3ba5b4` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x3ba5b4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3ba5b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3ba5c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 56 | `0x3ba5c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 57 | `0x3ba5c4` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 58 | `0x3ba5c4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 52 | 53 | 1 |
| frame | (register, 0x40a0, 8) | ? | — | 44 | 57 | 13 |
| atomic | (register, 0x4000, 8) | ? | — | 30 | 280 | 250 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba534 | — |
| block_1 | BlockNode | B1 | 0x3ba55c | — |
| block_2 | BlockNode | B2 | 0x3ba560 | — |
| block_3 | BlockNode | B3 | 0x3ba568 | — |
| block_4 | BlockNode | B4 | 0x3ba578 | — |
| block_5 | BlockNode | B5 | 0x3ba584 | — |
| block_6 | BlockNode | B6 | 0x3ba58c | — |
| stmt_0 | StmtNode | call | 0x3ba550 | 0 |
| expr_1 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x10000043, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba550 | 1 |
| expr_3 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ba550 | 2 |
| expr_5 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba550 | 3 |
| expr_7 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x95be80, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3ba554 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ba554 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ba558 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3ba558 | 7 |
| expr_15 | ExprNode | None (ram, 0x3ba560, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3ba55c | 8 |
| expr_17 | ExprNode | None (ram, 0x31a6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ba55c | 9 |
| expr_19 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ba55c | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | load | 0x3ba560 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ba560 | 12 |
| expr_25 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ba560 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ba560 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ba564 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3ba564 | 16 |
| expr_33 | ExprNode | None (ram, 0x3ba58c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x3ba568 | 17 |
| expr_35 | ExprNode | None (ram, 0x3191f0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ba568 | 18 |
| expr_37 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ba568 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a, 4) | — | — |
| stmt_40 | StmtNode | load | 0x3ba56c | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ba56c | 21 |
| expr_43 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ba56c | 22 |
| expr_45 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ba56c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3ba570 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ba570 | 25 |
| expr_51 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x2f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ba570 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ba570 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ba574 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3ba574 | 29 |
| expr_59 | ExprNode | None (ram, 0x3ba58c, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x3ba57c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x323b90, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ba57c | 31 |
| expr_63 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x34, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ba57c | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ba580 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3ba580 | 34 |
| expr_69 | ExprNode | None (ram, 0x3ba58c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x3ba588 | 35 |
| expr_71 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40a0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ba588 | 36 |
| expr_73 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x39, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ba588 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ba58c | 38 |
| expr_77 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)... | — | — |
| stmt_78 | StmtNode | assignment | 0x3ba58c | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_80 | StmtNode | call | 0x3ba590 | 40 |
| expr_81 | ExprNode | None (ram, 0x3236b0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ba590 | 41 |
| expr_83 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x3c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ba590 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ba5a0 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ba5ac | 44 |
| expr_89 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x270, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3ba5ac | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ba5ac | 46 |
| expr_93 | ExprNode | (unique, 0x1000008b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ba5ac | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000093, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ba5b0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3ba5b0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ba5b0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ba5b0 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_104 | StmtNode | call | 0x3ba5b4 | 52 |
| expr_105 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ba5b4 | 53 |
| expr_107 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x50, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ba5b4 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_110 | StmtNode | return | 0x3ba5c4 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ba5c4 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ba5c4 | 57 |
| expr_115 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ba5c4 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba550 | (ram, 0x3299a0, 8)((unique, 0x10000043, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x10000043, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3ba550 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x1e, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x3ba550 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 3 | 0x3ba550 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |
| 4 | 0x3ba554 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3ba554 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x3ba558 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3ba558 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba560, 1) |  | (ram, 0x3ba560, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3ba55c | (ram, 0x31a6e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3ba55c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x24, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x24, 4) | inferred |
| 10 | 0x3ba55c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24, 4) | inferred |
| 11 | 0x3ba560 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x3ba560 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 13 | 0x3ba560 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 14 | 0x3ba560 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x3ba564 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3ba564 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba58c, 1) |  | (ram, 0x3ba58c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3ba568 | (ram, 0x3191f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x3ba568 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x2a, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x2a, 4) | inferred |
| 19 | 0x3ba568 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a, 4) | inferred |
| 20 | 0x3ba56c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3ba56c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3ba56c | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3ba56c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3ba570 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x3ba570 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x2f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x2f, 4) | inferred |
| 26 | 0x3ba570 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 27 | 0x3ba570 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x3ba574 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3ba574 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba58c, 1) |  | (ram, 0x3ba58c, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x3ba57c | (register, 0x4000, 8) = (ram, 0x323b90, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323b90, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x3ba57c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x34, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x34, 4) | inferred |
| 32 | 0x3ba57c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 33 | 0x3ba580 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3ba580 | if ((unique, 0x31600, 1)) goto (ram, 0x3ba58c, 1) |  | (ram, 0x3ba58c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x3ba588 | (ram, 0x321f90, 8)((register, 0x40a0, 8)) |  | (ram, 0x321f90, 8), (register, 0x40a0, 8) | inferred |
| 36 | 0x3ba588 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x39, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x39, 4) | inferred |
| 37 | 0x3ba588 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 38 | 0x3ba58c | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0... | inferred |
| 39 | 0x3ba58c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 40 | 0x3ba590 | (ram, 0x3236b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3236b0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x3ba590 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x3c, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x3c, 4) | inferred |
| 42 | 0x3ba590 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 43 | 0x3ba5a0 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 44 | 0x3ba5ac | (unique, 0x10000093, 8) = (unique, 0x1000008b, 8) + (const, 0x270, 8) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x270, 8) | exact |
| 45 | 0x3ba5ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x3ba5ac | (unique, 0x1000008b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000008b, 8) | (ram, 0x99a358, 8) | inferred |
| 47 | 0x3ba5ac | (unique, 0xc200, 8) = cast((unique, 0x10000093, 8)) | (unique, 0xc200, 8) | (unique, 0x10000093, 8) | inferred |
| 48 | 0x3ba5b0 | (unique, 0x100000a3, 8) = (unique, 0x1000009b, 8) + (register, 0x4048, 8) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (register, 0x4048, 8) | exact |
| 49 | 0x3ba5b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x3ba5b0 | (unique, 0x1000009b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000009b, 8) | (ram, 0x99a358, 8) | inferred |
| 51 | 0x3ba5b0 | (unique, 0xe300, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a3, 8) | inferred |
| 52 | 0x3ba5b4 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x3ba5b4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x50, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x50, 4) | inferred |
| 54 | 0x3ba5b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 55 | 0x3ba5c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 56 | 0x3ba5c4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 57 | 0x3ba5c4 | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 58 | 0x3ba5c4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba534\n0x3ba558"]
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
| 0 | 0x3ba534 | 0x3ba558 | 0 | 2 |
| 1 | 0x3ba55c | 0x3ba55c | 1 | 1 |
| 2 | 0x3ba560 | 0x3ba564 | 2 | 2 |
| 3 | 0x3ba568 | 0x3ba574 | 1 | 2 |
| 4 | 0x3ba578 | 0x3ba580 | 1 | 2 |
| 5 | 0x3ba584 | 0x3ba588 | 1 | 1 |
| 6 | 0x3ba58c | 0x3ba5c4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba534\n0x3ba55b"]
    BB1["Block 1\n0x3ba55c\n0x3ba55f"]
    BB2["Block 2\n0x3ba560\n0x3ba567"]
    BB3["Block 3\n0x3ba568\n0x3ba577"]
    BB4["Block 4\n0x3ba578\n0x3ba583"]
    BB5["Block 5\n0x3ba584\n0x3ba58b"]
    BB6["Block 6\n0x3ba58c\n0x3ba5c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba534 | 0x3ba55b | 10 |
| 1 | 0x3ba55c | 0x3ba55f | 1 |
| 2 | 0x3ba560 | 0x3ba567 | 2 |
| 3 | 0x3ba568 | 0x3ba577 | 4 |
| 4 | 0x3ba578 | 0x3ba583 | 3 |
| 5 | 0x3ba584 | 0x3ba58b | 2 |
| 6 | 0x3ba58c | 0x3ba5c7 | 15 |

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
| parameter | atomic | RpAtomic * |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicDestroy["RpAtomicDestroy"]
    ClumpAtomicStreamRead_caller["ClumpAtomicStreamRead"]
    ClumpAtomicStreamRead_caller --> RpAtomicDestroy
    RpClumpClone_caller["RpClumpClone"]
    RpClumpClone_caller --> RpAtomicDestroy
    RpClumpCreateSpace_caller["RpClumpCreateSpace"]
    RpClumpCreateSpace_caller --> RpAtomicDestroy
    RpAtomicDestroy_caller["RpAtomicDestroy"]
    RpAtomicDestroy_caller --> RpAtomicDestroy
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RpAtomicDestroy -->|"call"| _rwPluginRegistryDeInitObject_callee
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    RpAtomicDestroy -->|"call"| RwResourcesFreeResEntry_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpAtomicDestroy -->|"call"| RpGeometryDestroy_callee
    RpAtomicGetWorld_callee["RpAtomicGetWorld"]
    RpAtomicDestroy -->|"call"| RpAtomicGetWorld_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RpAtomicDestroy -->|"call"| RwFrameUpdateObjects_callee
    _rwObjectHasFrameReleaseFrame_callee["_rwObjectHasFrameReleaseFrame"]
    RpAtomicDestroy -->|"call"| _rwObjectHasFrameReleaseFrame_callee
    None_callee[""]
    RpAtomicDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` |
| `RpClumpClone` | `—` | `0x3ba92c` |
| `RpClumpCreateSpace` | `—` | `0x3ba1c8` |
| `RpAtomicDestroy` | `—` | `0x319600` |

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

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dbb0` | — | — | DATA | No | Yes |
| `0x31960c` | RpAtomicDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x86ad98` | — | — | INDIRECTION | No | Yes |
| `0x898148` | — | — | DATA | No | Yes |
| `0x3b9e2c` | ClumpTidyDestroyAtomic | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x3ba3d4` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3baa54` | RpClumpClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb9bc` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bba00` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAtomicDestroy | — | WRITE | Yes | Yes |
