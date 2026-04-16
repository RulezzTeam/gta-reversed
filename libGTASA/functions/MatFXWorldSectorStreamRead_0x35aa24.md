# Function: `MatFXWorldSectorStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35aa24` |
| **Signature** | `RwStream * MatFXWorldSectorStreamRead(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x35aa24` .. `0x35aa93` |

## Function Metadata

**Comment:**

rpmatfx.cpp:1588
DWARF DIE: 81dce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35aa24
 * Signature: RwStream * MatFXWorldSectorStreamRead(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: _rpMatFXPipelineWorldSectorSetup @ 0x3312c0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwStream * | RwStream
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: void * | void
 */

/* rpmatfx.cpp:1588
   DWARF DIE: 81dce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
MatFXWorldSectorStreamRead
          (RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
          RwInt32 sizeInObject)

{
  RwStream *pRVar1;
  RpWorldSector *pRVar2;
  long lVar3;
  int local_24;
  
                    /* Unresolved local var: RwBool enabled@[???]
                       Unresolved local var: RpWorldSector * worldSector@[???] */
  pRVar1 = RwStreamReadInt32(stream,&local_24,4);
  if (pRVar1 == (RwStream *)0x0) {
    stream = (RwStream *)0x0;
  }
  else {
                    /* Begin: inline RpWorldSector * RpMatFXWorldSectorEnableEffects(RpWorldSector *
                       worldSector) */
    if (((local_24 != 0) &&
        (lVar3 = (long)MatFXWorldSectorDataOffset, *(int *)((long)object + lVar3) == 0)) &&
       (pRVar2 = _rpMatFXPipelineWorldSectorSetup(object), pRVar2 != (RpWorldSector *)0x0)) {
      *(undefined4 *)((long)object + lVar3) = 1;
    }
  }
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35aa38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x35aa44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2 | `0x35aa44` | **INDIRECT** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x35aa44` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x35aa48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x35aa48` | **CBRANCH** | `` | `(ram, 0x35aa7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x35aa50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x35aa50` | **CBRANCH** | `` | `(ram, 0x35aa80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x35aa58` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0x99475c, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x35aa5c` | **INT_ADD** | `(unique, 0x10000025, 8)` | `(unique, 0x1000001d, 8), (register, 0x40a8, 8)` | Integer addition |
| 10 | `0x35aa5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x35aa5c` | **CAST** | `(unique, 0x1000001d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 12 | `0x35aa5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 13 | `0x35aa60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x35aa60` | **CBRANCH** | `` | `(ram, 0x35aa80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x35aa68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3312c0, 8), (register, 0x4010, 8)` | Direct function call |
| 16 | `0x35aa68` | **INDIRECT** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35aa6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x35aa6c` | **CBRANCH** | `` | `(ram, 0x35aa80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x35aa74` | **INT_ADD** | `(unique, 0x10000035, 8)` | `(unique, 0x1000002d, 8), (register, 0x40a8, 8)` | Integer addition |
| 20 | `0x35aa74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 21 | `0x35aa74` | **INDIRECT** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35aa74` | **CAST** | `(unique, 0x1000002d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 23 | `0x35aa74` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 24 | `0x35aa78` | **BRANCH** | `` | `(ram, 0x35aa80, 1)` | Unconditional jump to target address |
| 25 | `0x35aa7c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x35aa80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 27 | `0x35aa80` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x35aa80` | **MULTIEQUAL** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4), (ram, 0x99475c, 4), (ram, 0x99475c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x35aa90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x35aa90` | **COPY** | `(ram, 0x99475c, 4)` | `(ram, 0x99475c, 4)` | Direct copy/assignment of a value |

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
| offsetInObject | (register, 0x4018, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4020, 4) | ? | — | — | — | — |
| pRVar1 | (register, 0x4000, 8) | ? | — | 33 | 34 | 1 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 44 | 63 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 154 | 154 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 39 | 154 | 115 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 55 | 56 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 33 | 141 | 108 |
| stream | (register, 0x4098, 8) | ? | — | 66 | 141 | 75 |
| stream | (register, 0x4098, 8) | ? | — | 84 | 141 | 57 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 55 | 175 | 120 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |
| stream | RwStream * | 3 |
| binaryLength | typedef RwInt32 sdword | 1 |
| object | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| stream | (register, 0x4098, 8) | 0x35aa80 | COPY@0x35aa80 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 22

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35aa24 | — |
| block_1 | BlockNode | B1 | 0x35aa7c | — |
| block_2 | BlockNode | B2 | 0x35aa4c | — |
| block_3 | BlockNode | B3 | 0x35aa54 | — |
| block_4 | BlockNode | B4 | 0x35aa64 | — |
| block_5 | BlockNode | B5 | 0x35aa70 | — |
| block_6 | BlockNode | B6 | 0x35aa80 | — |
| stmt_0 | StmtNode | assignment | 0x35aa38 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x35aa44 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_4 | StmtNode | assignment | 0x35aa44 | 2 |
| expr_5 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4), (const, 0x21, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35aa44 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35aa48 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x35aa48 | 5 |
| expr_11 | ExprNode | None (ram, 0x35aa7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x35aa50 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x35aa50 | 7 |
| expr_15 | ExprNode | None (ram, 0x35aa80, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x35aa58 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (ram, 0x99475c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35aa5c | 9 |
| expr_19 | ExprNode | (unique, 0x10000025, 8) (unique, 0x1000001d, 8), (register, 0x40a8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x35aa5c | 10 |
| expr_21 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35aa5c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35aa5c | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000025, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35aa60 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x35aa60 | 14 |
| expr_29 | ExprNode | None (ram, 0x35aa80, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | call | 0x35aa68 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x3312c0, 8), (register, 0x4010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35aa68 | 16 |
| expr_33 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35aa6c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x35aa6c | 18 |
| expr_37 | ExprNode | None (ram, 0x35aa80, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x35aa74 | 19 |
| expr_39 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000002d, 8), (register, 0x40a8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x35aa74 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35aa74 | 21 |
| expr_43 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35aa74 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35aa74 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000035, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x35aa78 | 24 |
| expr_49 | ExprNode | None (ram, 0x35aa80, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x35aa7c | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35aa80 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35aa80 | 27 |
| expr_55 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x35aa80 | 28 |
| expr_57 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4), (ram, 0x99475c, 4), (ram, 0x99475c, 4)... | — | — |
| stmt_58 | StmtNode | return | 0x35aa90 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35aa90 | 30 |
| expr_61 | ExprNode | (ram, 0x99475c, 4) (ram, 0x99475c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35aa38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x35aa44 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 2 | 0x35aa44 | (ram, 0x99475c, 4) = indirect((ram, 0x99475c, 4), (const, 0x21, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4), (const, 0x21, 4) | inferred |
| 3 | 0x35aa44 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x21, 4) | inferred |
| 4 | 0x35aa48 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x35aa48 | if ((unique, 0x31600, 1)) goto (ram, 0x35aa7c, 1) |  | (ram, 0x35aa7c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x35aa50 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | inferred |
| 7 | 0x35aa50 | if ((unique, 0x31500, 1)) goto (ram, 0x35aa80, 1) |  | (ram, 0x35aa80, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x35aa58 | (register, 0x40a8, 8) = int_sext((ram, 0x99475c, 4)) | (register, 0x40a8, 8) | (ram, 0x99475c, 4) | inferred |
| 9 | 0x35aa5c | (unique, 0x10000025, 8) = (unique, 0x1000001d, 8) + (register, 0x40a8, 8) | (unique, 0x10000025, 8) | (unique, 0x1000001d, 8), (register, 0x40a8, 8) | exact |
| 10 | 0x35aa5c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x35aa5c | (unique, 0x1000001d, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000001d, 8) | (register, 0x4010, 8) | inferred |
| 12 | 0x35aa5c | (unique, 0xe300, 8) = cast((unique, 0x10000025, 8)) | (unique, 0xe300, 8) | (unique, 0x10000025, 8) | inferred |
| 13 | 0x35aa60 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x35aa60 | if ((unique, 0x31300, 1)) goto (ram, 0x35aa80, 1) |  | (ram, 0x35aa80, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x35aa68 | (register, 0x4000, 8) = (ram, 0x3312c0, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x3312c0, 8), (register, 0x4010, 8) | inferred |
| 16 | 0x35aa68 | (ram, 0x99475c, 4) = indirect((ram, 0x99475c, 4), (const, 0x37, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4), (const, 0x37, 4) | inferred |
| 17 | 0x35aa6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x35aa6c | if ((unique, 0x31600, 1)) goto (ram, 0x35aa80, 1) |  | (ram, 0x35aa80, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x35aa74 | (unique, 0x10000035, 8) = (unique, 0x1000002d, 8) + (register, 0x40a8, 8) | (unique, 0x10000035, 8) | (unique, 0x1000002d, 8), (register, 0x40a8, 8) | exact |
| 20 | 0x35aa74 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 21 | 0x35aa74 | (ram, 0x99475c, 4) = indirect((ram, 0x99475c, 4), (const, 0x40, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4), (const, 0x40, 4) | inferred |
| 22 | 0x35aa74 | (unique, 0x1000002d, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000002d, 8) | (register, 0x4010, 8) | inferred |
| 23 | 0x35aa74 | (unique, 0xe300, 8) = cast((unique, 0x10000035, 8)) | (unique, 0xe300, 8) | (unique, 0x10000035, 8) | inferred |
| 24 | 0x35aa78 | branch((ram, 0x35aa80, 1)) |  | (ram, 0x35aa80, 1) | inferred |
| 25 | 0x35aa7c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x35aa80 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 27 | 0x35aa80 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 28 | 0x35aa80 | (ram, 0x99475c, 4) = phi((ram, 0x99475c, 4), (ram, 0x99475c, 4), (ram, 0x99475c, 4), (ram, 0x99475c, 4), (ram, 0x99475c, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4), (ram, 0x99475c, 4), (ram, 0x99475c, 4), (ram, 0... | inferred |
| 29 | 0x35aa90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x35aa90 | (ram, 0x99475c, 4) = copy((ram, 0x99475c, 4)) | (ram, 0x99475c, 4) | (ram, 0x99475c, 4) | inferred |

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
    BB0["Block 0\n0x35aa24\n0x35aa48"]
    BB1["Block 1\n0x35aa7c\n0x35aa7c"]
    BB2["Block 2\n0x35aa4c\n0x35aa50"]
    BB3["Block 3\n0x35aa54\n0x35aa60"]
    BB4["Block 4\n0x35aa64\n0x35aa6c"]
    BB5["Block 5\n0x35aa70\n0x35aa78"]
    BB6["Block 6\n0x35aa80\n0x35aa90"]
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
| 0 | 0x35aa24 | 0x35aa48 | 0 | 2 |
| 1 | 0x35aa7c | 0x35aa7c | 1 | 1 |
| 2 | 0x35aa4c | 0x35aa50 | 1 | 2 |
| 3 | 0x35aa54 | 0x35aa60 | 1 | 2 |
| 4 | 0x35aa64 | 0x35aa6c | 1 | 2 |
| 5 | 0x35aa70 | 0x35aa78 | 1 | 1 |
| 6 | 0x35aa80 | 0x35aa90 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x35aa24\n0x35aa4b"]
    BB1["Block 1\n0x35aa4c\n0x35aa53"]
    BB2["Block 2\n0x35aa54\n0x35aa63"]
    BB3["Block 3\n0x35aa64\n0x35aa6f"]
    BB4["Block 4\n0x35aa70\n0x35aa7b"]
    BB5["Block 5\n0x35aa7c\n0x35aa7f"]
    BB6["Block 6\n0x35aa80\n0x35aa93"]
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
| 0 | 0x35aa24 | 0x35aa4b | 10 |
| 1 | 0x35aa4c | 0x35aa53 | 2 |
| 2 | 0x35aa54 | 0x35aa63 | 4 |
| 3 | 0x35aa64 | 0x35aa6f | 3 |
| 4 | 0x35aa70 | 0x35aa7b | 3 |
| 5 | 0x35aa7c | 0x35aa7f | 1 |
| 6 | 0x35aa80 | 0x35aa93 | 5 |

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
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |
| parameter | stream | RwStream * |
| parameter | binaryLength | typedef RwInt32 sdword |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x3312c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MatFXWorldSectorStreamRead["MatFXWorldSectorStreamRead"]
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    MatFXWorldSectorStreamRead -->|"call"| RwStreamReadInt32_callee
    _rpMatFXPipelineWorldSectorSetup_callee["_rpMatFXPipelineWorldSectorSetup"]
    MatFXWorldSectorStreamRead -->|"call"| _rpMatFXPipelineWorldSectorSetup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35aa44` | No | Yes | RwStreamReadInt32 |
| `_rpMatFXPipelineWorldSectorSetup` | `—` | `0x3312c0` | `0x35aa68` | No | Yes | _rpMatFXPipelineWorldSectorSetup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867dc8` | — | — | INDIRECTION | No | Yes |
| `0x88c2e0` | — | — | DATA | No | Yes |
| `0x359cd0` | RpMatFXPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | MatFXWorldSectorStreamRead | — | WRITE | Yes | Yes |
