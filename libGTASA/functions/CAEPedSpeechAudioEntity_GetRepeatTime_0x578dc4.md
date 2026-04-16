# Function: `GetRepeatTime`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetRepeatTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578dc4` |
| **Signature** | `Int16 GetRepeatTime(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x578dc4` .. `0x578e2b` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2469
DWARF DIE: 8c5ba0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int16 GetRepeatTime(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578dc4
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 GetRepeatTime(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.cpp:2469
   DWARF DIE: 8c5ba0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int16 GetRepeatTime(CAEPedSpeechAudioEntity * this, Int16
   GlobalSpeechContext) */

Int16 __thiscall
CAEPedSpeechAudioEntity::GetRepeatTime(CAEPedSpeechAudioEntity *this,Int16 GlobalSpeechContext)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  
                    /* Unresolved local var: Int16 i@[???] */
  if (0x167 < (ushort)GlobalSpeechContext) {
    return 0;
  }
  uVar2 = 0;
  do {
    uVar3 = uVar2;
    sVar1 = *(short *)((long)gSpeechContextLookup[0] +
                      (-((ulong)(uVar3 >> 0xf) & 1) & 0xfffffffffff00000 |
                      ((ulong)uVar3 & 0xffff) << 4));
    if (sVar1 == -1) break;
    uVar2 = uVar3 + 1;
  } while (sVar1 != GlobalSpeechContext);
  if (sVar1 != -1) {
    return gSpeechContextLookup[(short)uVar3][6];
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578dcc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x167, 2), (unique, 0x1000008e, 2)` | Unsigned integer less-than (<) |
| 1 | `0x578dcc` | **CBRANCH** | `` | `(ram, 0x578dd8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x578dcc` | **CAST** | `(unique, 0x1000008e, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 3 | `0x578dd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 4 | `0x578dd4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 5 | `0x578de0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x578de4` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 7 | `0x578de8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x578de8` | **MULTIEQUAL** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000086, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x578de8` | **COPY** | `(register, 0x4048, 4)` | `(unique, 0x1000008a, 4)` | Direct copy/assignment of a value |
| 10 | `0x578dec` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000028, 8), (const, 0x4, 8)` | Left bit shift |
| 11 | `0x578dec` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000010, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x578dec` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 13 | `0x578dec` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 14 | `0x578dec` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)` | Bitwise AND |
| 15 | `0x578dec` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 16 | `0x578dec` | **INT_RIGHT** | `(unique, 0x10000010, 4)` | `(register, 0x4048, 4), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 17 | `0x578dec` | **INT_AND** | `(unique, 0x10000028, 8)` | `(register, 0x4050, 8), (const, 0xffff, 8)` | Bitwise AND |
| 18 | `0x578df0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x578df0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x980c92, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x578df0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x578df0` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (register, 0x4060, 8)` | Integer addition |
| 22 | `0x578df0` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 23 | `0x578df0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 24 | `0x578df4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 25 | `0x578df8` | **CBRANCH** | `` | `(ram, 0x578e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x578dfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4008, 2)` | Integer inequality comparison (!=) |
| 27 | `0x578e00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x578e04` | **CBRANCH** | `` | `(ram, 0x578de8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x578e04` | **COPY** | `(unique, 0x10000086, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 30 | `0x578e0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 31 | `0x578e10` | **CBRANCH** | `` | `(ram, 0x578e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x578e14` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x578e14` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x578e1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x578e1c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x980c92, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x578e1c` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000003a, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x578e1c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x578e1c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006a, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x578e20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 40 | `0x578e20` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 41 | `0x578e28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 42 | `0x578e28` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 4) | ? | — | 27 | 231 | 204 |
| uVar2 | (unique, 0x10000082, 4) | ? | — | 201 | 229 | 28 |
| uVar2 | (unique, 0x10000086, 4) | ? | — | 201 | 230 | 29 |
| uVar2 | (unique, 0x1000008a, 4) | ? | — | 201 | 231 | 30 |
| sVar1 | (unique, 0x4a900, 2) | ? | — | 47 | 88 | 41 |
| GlobalSpeechContext | (register, 0x4008, 2) | ? | — | 67 | 232 | 165 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GlobalSpeechContext | typedef Int16 sword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x1000008a, 4) | 0x578de8 | COPY@0x578de8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x578dc4 | — |
| block_1 | BlockNode | B1 | 0x578dd8 | — |
| block_2 | BlockNode | B2 | 0x578de8 | — |
| block_3 | BlockNode | B3 | 0x578dfc | — |
| block_4 | BlockNode | B4 | 0x578e08 | — |
| block_5 | BlockNode | B5 | 0x578e24 | — |
| block_6 | BlockNode | B6 | 0x578e14 | — |
| block_7 | BlockNode | B7 | 0x578dd0 | — |
| stmt_0 | StmtNode | assignment | 0x578dcc | 0 |
| expr_1 | ExprNode | (unique, 0x2000, 1) (const, 0x167, 2), (unique, 0x1000008e, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x578dcc | 1 |
| expr_3 | ExprNode | None (ram, 0x578dd8, 1), (unique, 0x2000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x578dcc | 2 |
| expr_5 | ExprNode | (unique, 0x1000008e, 2) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | return | 0x578dd4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x578dd4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x578de0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x578de4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000082, 4) (register, 0x4048, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x578de8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x578de8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008a, 4) (unique, 0x10000082, 4), (unique, 0x10000086, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x578de8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (unique, 0x1000008a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x578dec | 10 |
| expr_21 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000028, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x578dec | 11 |
| expr_23 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x578dec | 12 |
| expr_25 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x578dec | 13 |
| expr_27 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x578dec | 14 |
| expr_29 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x578dec | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x578dec | 16 |
| expr_33 | ExprNode | (unique, 0x10000010, 4) (register, 0x4048, 4), (const, 0xf, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x578dec | 17 |
| expr_35 | ExprNode | (unique, 0x10000028, 8) (register, 0x4050, 8), (const, 0xffff, 8) | — | — |
| stmt_36 | StmtNode | load | 0x578df0 | 18 |
| expr_37 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x578df0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x980c92, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x578df0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x578df0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (register, 0x4060, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x578df0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000090, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x578df0 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000098, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x578df4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x578df8 | 25 |
| expr_51 | ExprNode | None (ram, 0x578e08, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x578dfc | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (register, 0x4008, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x578e00 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x578e04 | 28 |
| expr_57 | ExprNode | None (ram, 0x578de8, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x578e04 | 29 |
| expr_59 | ExprNode | (unique, 0x10000086, 4) (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x578e0c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x578e10 | 31 |
| expr_63 | ExprNode | None (ram, 0x578e24, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x578e14 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x7c400, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x578e14 | 33 |
| expr_67 | ExprNode | (unique, 0x7c400, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x578e1c | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x578e1c | 35 |
| expr_71 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x980c92, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x578e1c | 36 |
| expr_73 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000003a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x578e1c | 37 |
| expr_75 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x578e1c | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006a, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | return | 0x578e20 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x578e20 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 2) (unique, 0x4a500, 2) | — | — |
| stmt_82 | StmtNode | return | 0x578e28 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x578e28 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578dcc | (unique, 0x2000, 1) = int_less((const, 0x167, 2), (unique, 0x1000008e, 2)) | (unique, 0x2000, 1) | (const, 0x167, 2), (unique, 0x1000008e, 2) | inferred |
| 1 | 0x578dcc | if ((unique, 0x2000, 1)) goto (ram, 0x578dd8, 1) |  | (ram, 0x578dd8, 1), (unique, 0x2000, 1) | inferred |
| 2 | 0x578dcc | (unique, 0x1000008e, 2) = cast((register, 0x4008, 2)) | (unique, 0x1000008e, 2) | (register, 0x4008, 2) | inferred |
| 3 | 0x578dd4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 4 | 0x578dd4 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 5 | 0x578de0 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x578de4 | (unique, 0x10000082, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000082, 4) | (register, 0x4048, 4) | inferred |
| 7 | 0x578de8 | (register, 0x4050, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4050, 8) | (register, 0x4048, 4) | inferred |
| 8 | 0x578de8 | (unique, 0x1000008a, 4) = phi((unique, 0x10000082, 4), (unique, 0x10000086, 4)) | (unique, 0x1000008a, 4) | (unique, 0x10000082, 4), (unique, 0x10000086, 4) | inferred |
| 9 | 0x578de8 | (register, 0x4048, 4) = copy((unique, 0x1000008a, 4)) | (register, 0x4048, 4) | (unique, 0x1000008a, 4) | inferred |
| 10 | 0x578dec | (unique, 0x67500, 8) = int_left((unique, 0x10000028, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (unique, 0x10000028, 8), (const, 0x4, 8) | inferred |
| 11 | 0x578dec | (unique, 0x67600, 8) = int_zext((unique, 0x10000010, 4)) | (unique, 0x67600, 8) | (unique, 0x10000010, 4) | inferred |
| 12 | 0x578dec | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 13 | 0x578dec | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 14 | 0x578dec | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | inferred |
| 15 | 0x578dec | (register, 0x4060, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4060, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 16 | 0x578dec | (unique, 0x10000010, 4) = int_right((register, 0x4048, 4), (const, 0xf, 8)) | (unique, 0x10000010, 4) | (register, 0x4048, 4), (const, 0xf, 8) | inferred |
| 17 | 0x578dec | (unique, 0x10000028, 8) = int_and((register, 0x4050, 8), (const, 0xffff, 8)) | (unique, 0x10000028, 8) | (register, 0x4050, 8), (const, 0xffff, 8) | inferred |
| 18 | 0x578df0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x578df0 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x980c92, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x980c92, 8) | inferred |
| 20 | 0x578df0 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 21 | 0x578df0 | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (register, 0x4060, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (register, 0x4060, 8) | exact |
| 22 | 0x578df0 | (unique, 0x10000090, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x10000090, 8) | (unique, 0x1000004a, 8) | inferred |
| 23 | 0x578df0 | (unique, 0xe300, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xe300, 8) | (unique, 0x10000098, 8) | inferred |
| 24 | 0x578df4 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 25 | 0x578df8 | if ((register, 0x108, 1)) goto (ram, 0x578e08, 1) |  | (ram, 0x578e08, 1), (register, 0x108, 1) | inferred |
| 26 | 0x578dfc | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4008, 2) | inferred |
| 27 | 0x578e00 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 28 | 0x578e04 | if ((register, 0x108, 1)) goto (ram, 0x578de8, 1) |  | (ram, 0x578de8, 1), (register, 0x108, 1) | inferred |
| 29 | 0x578e04 | (unique, 0x10000086, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000086, 4) | (unique, 0x22f00, 4) | inferred |
| 30 | 0x578e0c | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 31 | 0x578e10 | if ((register, 0x108, 1)) goto (ram, 0x578e24, 1) |  | (ram, 0x578e24, 1), (register, 0x108, 1) | inferred |
| 32 | 0x578e14 | (register, 0x4048, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4048, 8) | (unique, 0x7c400, 2) | inferred |
| 33 | 0x578e14 | (unique, 0x7c400, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 34 | 0x578e1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x578e1c | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x980c92, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x980c92, 8) | inferred |
| 36 | 0x578e1c | (unique, 0x10000062, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000003a, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 37 | 0x578e1c | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 38 | 0x578e1c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000006a, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006a, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 39 | 0x578e20 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 40 | 0x578e20 | (register, 0x4000, 2) = copy((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (unique, 0x4a500, 2) | inferred |
| 41 | 0x578e28 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 42 | 0x578e28 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x578dc4\n0x578dcc"]
    BB1["Block 1\n0x578dd8\n0x578de4"]
    BB2["Block 2\n0x578de8\n0x578df8"]
    BB3["Block 3\n0x578dfc\n0x578e04"]
    BB4["Block 4\n0x578e08\n0x578e10"]
    BB5["Block 5\n0x578e24\n0x578e28"]
    BB6["Block 6\n0x578e14\n0x578e20"]
    BB7["Block 7\n0x578dd0\n0x578dd4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578dc4 | 0x578dcc | 0 | 2 |
| 1 | 0x578dd8 | 0x578de4 | 1 | 1 |
| 2 | 0x578de8 | 0x578df8 | 2 | 2 |
| 3 | 0x578dfc | 0x578e04 | 1 | 2 |
| 4 | 0x578e08 | 0x578e10 | 2 | 2 |
| 5 | 0x578e24 | 0x578e28 | 1 | 0 |
| 6 | 0x578e14 | 0x578e20 | 1 | 0 |
| 7 | 0x578dd0 | 0x578dd4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x578dc4\n0x578dcf"]
    BB1["Block 1\n0x578dd0\n0x578dd7"]
    BB2["Block 2\n0x578dd8\n0x578de7"]
    BB3["Block 3\n0x578de8\n0x578dfb"]
    BB4["Block 4\n0x578dfc\n0x578e07"]
    BB5["Block 5\n0x578e08\n0x578e13"]
    BB6["Block 6\n0x578e14\n0x578e23"]
    BB7["Block 7\n0x578e24\n0x578e2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578dc4 | 0x578dcf | 3 |
| 1 | 0x578dd0 | 0x578dd7 | 2 |
| 2 | 0x578dd8 | 0x578de7 | 4 |
| 3 | 0x578de8 | 0x578dfb | 5 |
| 4 | 0x578dfc | 0x578e07 | 3 |
| 5 | 0x578e08 | 0x578e13 | 3 |
| 6 | 0x578e14 | 0x578e23 | 4 |
| 7 | 0x578e24 | 0x578e2b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GlobalSpeechContext | typedef Int16 sword |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876918` | — | — | INDIRECTION | No | Yes |
| `0x8c8108` | — | — | DATA | No | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
