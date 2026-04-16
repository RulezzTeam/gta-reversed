# Function: `MatFXAtomicStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35a928` |
| **Signature** | `RwStream * MatFXAtomicStreamRead(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x35a928` .. `0x35a997` |

## Function Metadata

**Comment:**

rpmatfx.cpp:1434
DWARF DIE: 81ae2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35a928
 * Signature: RwStream * MatFXAtomicStreamRead(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: _rpMatFXPipelineAtomicSetup @ 0x32b0f0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* rpmatfx.cpp:1434
   DWARF DIE: 81ae2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
MatFXAtomicStreamRead
          (RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
          RwInt32 sizeInObject)

{
  RwStream *pRVar1;
  RpAtomic *pRVar2;
  long lVar3;
  int local_24;
  
                    /* Unresolved local var: RwBool enabled@[???]
                       Unresolved local var: RpAtomic * atomic@[???] */
  pRVar1 = RwStreamReadInt32(stream,&local_24,4);
  if (pRVar1 == (RwStream *)0x0) {
    stream = (RwStream *)0x0;
  }
  else {
                    /* Begin: inline RpAtomic * RpMatFXAtomicEnableEffects(RpAtomic * atomic) */
    if (((local_24 != 0) &&
        (lVar3 = (long)MatFXAtomicDataOffset, *(int *)((long)object + lVar3) == 0)) &&
       (pRVar2 = _rpMatFXPipelineAtomicSetup(object), pRVar2 != (RpAtomic *)0x0)) {
      *(undefined4 *)((long)object + lVar3) = 1;
    }
  }
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35a93c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x35a948` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2 | `0x35a948` | **INDIRECT** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x35a948` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x35a94c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x35a94c` | **CBRANCH** | `` | `(ram, 0x35a980, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x35a954` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x35a954` | **CBRANCH** | `` | `(ram, 0x35a984, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x35a95c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0x994758, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x35a960` | **INT_ADD** | `(unique, 0x10000025, 8)` | `(unique, 0x1000001d, 8), (register, 0x40a8, 8)` | Integer addition |
| 10 | `0x35a960` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x35a960` | **CAST** | `(unique, 0x1000001d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 12 | `0x35a960` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 13 | `0x35a964` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x35a964` | **CBRANCH** | `` | `(ram, 0x35a984, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x35a96c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0f0, 8), (register, 0x4010, 8)` | Direct function call |
| 16 | `0x35a96c` | **INDIRECT** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35a970` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x35a970` | **CBRANCH** | `` | `(ram, 0x35a984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x35a978` | **INT_ADD** | `(unique, 0x10000035, 8)` | `(unique, 0x1000002d, 8), (register, 0x40a8, 8)` | Integer addition |
| 20 | `0x35a978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 21 | `0x35a978` | **INDIRECT** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35a978` | **CAST** | `(unique, 0x1000002d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 23 | `0x35a978` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 24 | `0x35a97c` | **BRANCH** | `` | `(ram, 0x35a984, 1)` | Unconditional jump to target address |
| 25 | `0x35a980` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x35a984` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 27 | `0x35a984` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x35a984` | **MULTIEQUAL** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4), (ram, 0x994758, 4), (ram, 0x994758, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x35a994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x35a994` | **COPY** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 33 | 34 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 33 | 141 | 108 |
| stream | (register, 0x4098, 8) | ? | — | 66 | 141 | 75 |
| stream | (register, 0x4098, 8) | ? | — | 84 | 141 | 57 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| lVar3 | (register, 0x40a8, 8) | ? | — | 44 | 63 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 154 | 154 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 39 | 154 | 115 |
| object | (register, 0x4010, 8) | ? | — | 55 | 175 | 120 |
| offsetInObject | (register, 0x4018, 4) | ? | — | — | — | — |
| pRVar2 | (register, 0x4000, 8) | ? | — | 55 | 56 | 1 |
| sizeInObject | (register, 0x4020, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 3 |
| binaryLength | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| stream | (register, 0x4098, 8) | 0x35a984 | COPY@0x35a984 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 22

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35a928 | — |
| block_1 | BlockNode | B1 | 0x35a980 | — |
| block_2 | BlockNode | B2 | 0x35a950 | — |
| block_3 | BlockNode | B3 | 0x35a958 | — |
| block_4 | BlockNode | B4 | 0x35a968 | — |
| block_5 | BlockNode | B5 | 0x35a974 | — |
| block_6 | BlockNode | B6 | 0x35a984 | — |
| stmt_0 | StmtNode | assignment | 0x35a93c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x35a948 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_4 | StmtNode | assignment | 0x35a948 | 2 |
| expr_5 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4), (const, 0x21, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35a948 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35a94c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x35a94c | 5 |
| expr_11 | ExprNode | None (ram, 0x35a980, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x35a954 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x35a954 | 7 |
| expr_15 | ExprNode | None (ram, 0x35a984, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x35a95c | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (ram, 0x994758, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35a960 | 9 |
| expr_19 | ExprNode | (unique, 0x10000025, 8) (unique, 0x1000001d, 8), (register, 0x40a8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x35a960 | 10 |
| expr_21 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35a960 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35a960 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000025, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35a964 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x35a964 | 14 |
| expr_29 | ExprNode | None (ram, 0x35a984, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | call | 0x35a96c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0f0, 8), (register, 0x4010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35a96c | 16 |
| expr_33 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35a970 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x35a970 | 18 |
| expr_37 | ExprNode | None (ram, 0x35a984, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x35a978 | 19 |
| expr_39 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000002d, 8), (register, 0x40a8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x35a978 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35a978 | 21 |
| expr_43 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35a978 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35a978 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000035, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x35a97c | 24 |
| expr_49 | ExprNode | None (ram, 0x35a984, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x35a980 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35a984 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35a984 | 27 |
| expr_55 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x35a984 | 28 |
| expr_57 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4), (ram, 0x994758, 4), (ram, 0x994758, 4)... | — | — |
| stmt_58 | StmtNode | return | 0x35a994 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35a994 | 30 |
| expr_61 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35a93c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x35a948 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 2 | 0x35a948 | (ram, 0x994758, 4) = indirect((ram, 0x994758, 4), (const, 0x21, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4), (const, 0x21, 4) | inferred |
| 3 | 0x35a948 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x21, 4) | inferred |
| 4 | 0x35a94c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x35a94c | if ((unique, 0x31600, 1)) goto (ram, 0x35a980, 1) |  | (ram, 0x35a980, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x35a954 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | inferred |
| 7 | 0x35a954 | if ((unique, 0x31500, 1)) goto (ram, 0x35a984, 1) |  | (ram, 0x35a984, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x35a95c | (register, 0x40a8, 8) = int_sext((ram, 0x994758, 4)) | (register, 0x40a8, 8) | (ram, 0x994758, 4) | inferred |
| 9 | 0x35a960 | (unique, 0x10000025, 8) = (unique, 0x1000001d, 8) + (register, 0x40a8, 8) | (unique, 0x10000025, 8) | (unique, 0x1000001d, 8), (register, 0x40a8, 8) | exact |
| 10 | 0x35a960 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x35a960 | (unique, 0x1000001d, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000001d, 8) | (register, 0x4010, 8) | inferred |
| 12 | 0x35a960 | (unique, 0xe300, 8) = cast((unique, 0x10000025, 8)) | (unique, 0xe300, 8) | (unique, 0x10000025, 8) | inferred |
| 13 | 0x35a964 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x35a964 | if ((unique, 0x31300, 1)) goto (ram, 0x35a984, 1) |  | (ram, 0x35a984, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x35a96c | (register, 0x4000, 8) = (ram, 0x32b0f0, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x32b0f0, 8), (register, 0x4010, 8) | inferred |
| 16 | 0x35a96c | (ram, 0x994758, 4) = indirect((ram, 0x994758, 4), (const, 0x37, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4), (const, 0x37, 4) | inferred |
| 17 | 0x35a970 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x35a970 | if ((unique, 0x31600, 1)) goto (ram, 0x35a984, 1) |  | (ram, 0x35a984, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x35a978 | (unique, 0x10000035, 8) = (unique, 0x1000002d, 8) + (register, 0x40a8, 8) | (unique, 0x10000035, 8) | (unique, 0x1000002d, 8), (register, 0x40a8, 8) | exact |
| 20 | 0x35a978 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 21 | 0x35a978 | (ram, 0x994758, 4) = indirect((ram, 0x994758, 4), (const, 0x40, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4), (const, 0x40, 4) | inferred |
| 22 | 0x35a978 | (unique, 0x1000002d, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000002d, 8) | (register, 0x4010, 8) | inferred |
| 23 | 0x35a978 | (unique, 0xe300, 8) = cast((unique, 0x10000035, 8)) | (unique, 0xe300, 8) | (unique, 0x10000035, 8) | inferred |
| 24 | 0x35a97c | branch((ram, 0x35a984, 1)) |  | (ram, 0x35a984, 1) | inferred |
| 25 | 0x35a980 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x35a984 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 27 | 0x35a984 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 28 | 0x35a984 | (ram, 0x994758, 4) = phi((ram, 0x994758, 4), (ram, 0x994758, 4), (ram, 0x994758, 4), (ram, 0x994758, 4), (ram, 0x994758, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4), (ram, 0x994758, 4), (ram, 0x994758, 4), (ram, 0... | inferred |
| 29 | 0x35a994 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x35a994 | (ram, 0x994758, 4) = copy((ram, 0x994758, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x35a928\n0x35a94c"]
    BB1["Block 1\n0x35a980\n0x35a980"]
    BB2["Block 2\n0x35a950\n0x35a954"]
    BB3["Block 3\n0x35a958\n0x35a964"]
    BB4["Block 4\n0x35a968\n0x35a970"]
    BB5["Block 5\n0x35a974\n0x35a97c"]
    BB6["Block 6\n0x35a984\n0x35a994"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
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
| 0 | 0x35a928 | 0x35a94c | 0 | 2 |
| 1 | 0x35a980 | 0x35a980 | 1 | 1 |
| 2 | 0x35a950 | 0x35a954 | 1 | 2 |
| 3 | 0x35a958 | 0x35a964 | 1 | 2 |
| 4 | 0x35a968 | 0x35a970 | 1 | 2 |
| 5 | 0x35a974 | 0x35a97c | 1 | 1 |
| 6 | 0x35a984 | 0x35a994 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x35a928\n0x35a94f"]
    BB1["Block 1\n0x35a950\n0x35a957"]
    BB2["Block 2\n0x35a958\n0x35a967"]
    BB3["Block 3\n0x35a968\n0x35a973"]
    BB4["Block 4\n0x35a974\n0x35a97f"]
    BB5["Block 5\n0x35a980\n0x35a983"]
    BB6["Block 6\n0x35a984\n0x35a997"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35a928 | 0x35a94f | 10 |
| 1 | 0x35a950 | 0x35a957 | 2 |
| 2 | 0x35a958 | 0x35a967 | 4 |
| 3 | 0x35a968 | 0x35a973 | 3 |
| 4 | 0x35a974 | 0x35a97f | 3 |
| 5 | 0x35a980 | 0x35a983 | 1 |
| 6 | 0x35a984 | 0x35a997 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | binaryLength | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0f0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MatFXAtomicStreamRead["MatFXAtomicStreamRead"]
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    MatFXAtomicStreamRead -->|"call"| RwStreamReadInt32_callee
    _rpMatFXPipelineAtomicSetup_callee["_rpMatFXPipelineAtomicSetup"]
    MatFXAtomicStreamRead -->|"call"| _rpMatFXPipelineAtomicSetup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35a948` | No | Yes | RwStreamReadInt32 |
| `_rpMatFXPipelineAtomicSetup` | `—` | `0x32b0f0` | `0x35a96c` | No | Yes | _rpMatFXPipelineAtomicSetup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867d98` | — | — | INDIRECTION | No | Yes |
| `0x88c240` | — | — | DATA | No | Yes |
| `0x359c7c` | RpMatFXPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | MatFXAtomicStreamRead | — | WRITE | Yes | Yes |
