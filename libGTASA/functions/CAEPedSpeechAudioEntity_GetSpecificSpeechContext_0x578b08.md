# Function: `GetSpecificSpeechContext`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetSpecificSpeechContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578b08` |
| **Signature** | `Int16 GetSpecificSpeechContext(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext, Int16 m_PedType)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x578b08` .. `0x578b7b` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2259
DWARF DIE: 8c59d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int16 GetSpecificSpeechContext(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext, Int16 m_PedType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578b08
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 GetSpecificSpeechContext(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext, Int16 m_PedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: short | short
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* AEPedSpeechAudioEntity.cpp:2259
   DWARF DIE: 8c59d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int16 GetSpecificSpeechContext(CAEPedSpeechAudioEntity * this, Int16
   GlobalSpeechContext, Int16 m_PedType) */

Int16 __thiscall
CAEPedSpeechAudioEntity::GetSpecificSpeechContext
          (CAEPedSpeechAudioEntity *this,Int16 GlobalSpeechContext,Int16 m_PedType)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  
                    /* Unresolved local var: Int16 i@[???] */
  if (0x167 < (ushort)GlobalSpeechContext) {
    return -1;
  }
  sVar3 = -1;
  if ((ushort)m_PedType < 6) {
    uVar2 = 0;
    do {
      uVar4 = uVar2;
      sVar1 = *(short *)((long)gSpeechContextLookup[0] +
                        (-((ulong)(uVar4 >> 0xf) & 1) & 0xfffffffffff00000 |
                        ((ulong)uVar4 & 0xffff) << 4));
      if (sVar1 == -1) break;
      uVar2 = uVar4 + 1;
    } while (sVar1 != GlobalSpeechContext);
    sVar3 = -1;
    if (sVar1 != -1) {
      sVar3 = gSpeechContextLookup[(short)uVar4][(long)m_PedType + 1];
    }
  }
  return sVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578b10` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x167, 2), (unique, 0x100000a3, 2)` | Unsigned integer less-than (<) |
| 1 | `0x578b10` | **CBRANCH** | `` | `(ram, 0x578b1c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x578b10` | **CAST** | `(unique, 0x100000a3, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 3 | `0x578b18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 4 | `0x578b18` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 5 | `0x578b24` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 6 | `0x578b28` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000a5, 2), (const, 0x6, 2)` | Unsigned integer less-than (<) |
| 7 | `0x578b28` | **CBRANCH** | `` | `(ram, 0x578b78, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x578b28` | **CAST** | `(unique, 0x100000a5, 2)` | `(register, 0x4010, 2)` | Type cast without changing bit representation |
| 9 | `0x578b34` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x578b38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x578b38` | **COPY** | `(unique, 0x10000097, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 12 | `0x578b3c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x578b3c` | **MULTIEQUAL** | `(unique, 0x1000009f, 4)` | `(unique, 0x10000097, 4), (unique, 0x1000009b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x578b3c` | **COPY** | `(register, 0x4050, 4)` | `(unique, 0x1000009f, 4)` | Direct copy/assignment of a value |
| 15 | `0x578b40` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x1000002c, 8), (const, 0x4, 8)` | Left bit shift |
| 16 | `0x578b40` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000014, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x578b40` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 18 | `0x578b40` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 19 | `0x578b40` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)` | Bitwise AND |
| 20 | `0x578b40` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 21 | `0x578b40` | **INT_RIGHT** | `(unique, 0x10000014, 4)` | `(register, 0x4050, 4), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 22 | `0x578b40` | **INT_AND** | `(unique, 0x1000002c, 8)` | `(register, 0x4058, 8), (const, 0xffff, 8)` | Bitwise AND |
| 23 | `0x578b44` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x578b44` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x980c92, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x578b44` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x578b44` | **INT_ADD** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (register, 0x4060, 8)` | Integer addition |
| 27 | `0x578b44` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 28 | `0x578b44` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 29 | `0x578b48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 30 | `0x578b4c` | **CBRANCH** | `` | `(ram, 0x578b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x578b50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4008, 2)` | Integer inequality comparison (!=) |
| 32 | `0x578b54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 33 | `0x578b58` | **CBRANCH** | `` | `(ram, 0x578b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x578b58` | **COPY** | `(unique, 0x1000009b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 35 | `0x578b5c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 36 | `0x578b60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 37 | `0x578b64` | **CBRANCH** | `` | `(ram, 0x578b78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x578b68` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x578b68` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x578b74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x578b74` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x980c92, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x578b74` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000003f, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x578b74` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x578b74` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x578b74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000077, 8), (unique, 0x10000087, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x578b78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 47 | `0x578b78` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 48 | `0x578b78` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x4050, 4) | ? | — | 45 | 322 | 277 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| sVar1 | (unique, 0x4a900, 2) | ? | — | 65 | 106 | 41 |
| uVar2 | (unique, 0x10000097, 4) | ? | — | 289 | 320 | 31 |
| uVar2 | (unique, 0x1000009b, 4) | ? | — | 289 | 321 | 32 |
| uVar2 | (unique, 0x1000009f, 4) | ? | — | 289 | 322 | 33 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 131 | 305 | 174 |
| sVar3 | (register, 0x4000, 2) | ? | — | 234 | 305 | 71 |
| sVar3 | (register, 0x4000, 2) | ? | — | 305 | 307 | 2 |
| sVar3 | (register, 0x4000, 2) | ? | — | 305 | 306 | 1 |
| m_PedType | (register, 0x4010, 2) | ? | — | 44 | 324 | 280 |
| GlobalSpeechContext | (register, 0x4008, 2) | ? | — | 85 | 323 | 238 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |
| m_PedType | typedef Int16 sword | 1 |
| GlobalSpeechContext | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar3 | short | (register, 0x4000, 2) |
| sVar3 | short | (register, 0x4000, 2) |
| sVar3 | short | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x1000009f, 4) | 0x578b3c | COPY@0x578b3c |
| sVar3 | (register, 0x4000, 2) | 0x578b78 | COPY@0x578b78 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x578b08 | — |
| block_1 | BlockNode | B1 | 0x578b1c | — |
| block_2 | BlockNode | B2 | 0x578b2c | — |
| block_3 | BlockNode | B3 | 0x578b3c | — |
| block_4 | BlockNode | B4 | 0x578b50 | — |
| block_5 | BlockNode | B5 | 0x578b5c | — |
| block_6 | BlockNode | B6 | 0x578b68 | — |
| block_7 | BlockNode | B7 | 0x578b78 | — |
| block_8 | BlockNode | B8 | 0x578b14 | — |
| stmt_0 | StmtNode | assignment | 0x578b10 | 0 |
| expr_1 | ExprNode | (unique, 0x2000, 1) (const, 0x167, 2), (unique, 0x100000a3, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x578b10 | 1 |
| expr_3 | ExprNode | None (ram, 0x578b1c, 1), (unique, 0x2000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x578b10 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a3, 2) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | return | 0x578b18 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x578b18 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x578b24 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x578b28 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000a5, 2), (const, 0x6, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x578b28 | 7 |
| expr_15 | ExprNode | None (ram, 0x578b78, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x578b28 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a5, 2) (register, 0x4010, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x578b34 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x578b38 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x578b38 | 11 |
| expr_23 | ExprNode | (unique, 0x10000097, 4) (register, 0x4050, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x578b3c | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x578b3c | 13 |
| expr_27 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x10000097, 4), (unique, 0x1000009b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x578b3c | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (unique, 0x1000009f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x578b40 | 15 |
| expr_31 | ExprNode | (unique, 0x67500, 8) (unique, 0x1000002c, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x578b40 | 16 |
| expr_33 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000014, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x578b40 | 17 |
| expr_35 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x578b40 | 18 |
| expr_37 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x578b40 | 19 |
| expr_39 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x578b40 | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x578b40 | 21 |
| expr_43 | ExprNode | (unique, 0x10000014, 4) (register, 0x4050, 4), (const, 0xf, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x578b40 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4058, 8), (const, 0xffff, 8) | — | — |
| stmt_46 | StmtNode | load | 0x578b44 | 23 |
| expr_47 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x578b44 | 24 |
| expr_49 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x980c92, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x578b44 | 25 |
| expr_51 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x578b44 | 26 |
| expr_53 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (register, 0x4060, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x578b44 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x578b44 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000af, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x578b48 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x578b4c | 30 |
| expr_61 | ExprNode | None (ram, 0x578b5c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x578b50 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (register, 0x4008, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x578b54 | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x578b58 | 33 |
| expr_67 | ExprNode | None (ram, 0x578b3c, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x578b58 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x578b5c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x578b60 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x578b64 | 37 |
| expr_75 | ExprNode | None (ram, 0x578b78, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x578b68 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (unique, 0x7c400, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x578b68 | 39 |
| expr_79 | ExprNode | (unique, 0x7c400, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x578b74 | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x578b74 | 41 |
| expr_83 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x980c92, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x578b74 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000003f, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x578b74 | 43 |
| expr_87 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x578b74 | 44 |
| expr_89 | ExprNode | (unique, 0x10000087, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x578b74 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000077, 8), (unique, 0x10000087, 8), (const,... | — | — |
| stmt_92 | StmtNode | return | 0x578b78 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x578b78 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x578b78 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2), (unique, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578b10 | (unique, 0x2000, 1) = int_less((const, 0x167, 2), (unique, 0x100000a3, 2)) | (unique, 0x2000, 1) | (const, 0x167, 2), (unique, 0x100000a3, 2) | inferred |
| 1 | 0x578b10 | if ((unique, 0x2000, 1)) goto (ram, 0x578b1c, 1) |  | (ram, 0x578b1c, 1), (unique, 0x2000, 1) | inferred |
| 2 | 0x578b10 | (unique, 0x100000a3, 2) = cast((register, 0x4008, 2)) | (unique, 0x100000a3, 2) | (register, 0x4008, 2) | inferred |
| 3 | 0x578b18 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 4 | 0x578b18 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 5 | 0x578b24 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 6 | 0x578b28 | (unique, 0x1d00, 1) = int_less((unique, 0x100000a5, 2), (const, 0x6, 2)) | (unique, 0x1d00, 1) | (unique, 0x100000a5, 2), (const, 0x6, 2) | inferred |
| 7 | 0x578b28 | if ((unique, 0x1d00, 1)) goto (ram, 0x578b78, 1) |  | (ram, 0x578b78, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x578b28 | (unique, 0x100000a5, 2) = cast((register, 0x4010, 2)) | (unique, 0x100000a5, 2) | (register, 0x4010, 2) | inferred |
| 9 | 0x578b34 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x578b38 | (register, 0x4040, 8) = int_sext((register, 0x4010, 2)) | (register, 0x4040, 8) | (register, 0x4010, 2) | inferred |
| 11 | 0x578b38 | (unique, 0x10000097, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000097, 4) | (register, 0x4050, 4) | inferred |
| 12 | 0x578b3c | (register, 0x4058, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4058, 8) | (register, 0x4050, 4) | inferred |
| 13 | 0x578b3c | (unique, 0x1000009f, 4) = phi((unique, 0x10000097, 4), (unique, 0x1000009b, 4)) | (unique, 0x1000009f, 4) | (unique, 0x10000097, 4), (unique, 0x1000009b, 4) | inferred |
| 14 | 0x578b3c | (register, 0x4050, 4) = copy((unique, 0x1000009f, 4)) | (register, 0x4050, 4) | (unique, 0x1000009f, 4) | inferred |
| 15 | 0x578b40 | (unique, 0x67500, 8) = int_left((unique, 0x1000002c, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (unique, 0x1000002c, 8), (const, 0x4, 8) | inferred |
| 16 | 0x578b40 | (unique, 0x67600, 8) = int_zext((unique, 0x10000014, 4)) | (unique, 0x67600, 8) | (unique, 0x10000014, 4) | inferred |
| 17 | 0x578b40 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 18 | 0x578b40 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 19 | 0x578b40 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | inferred |
| 20 | 0x578b40 | (register, 0x4060, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4060, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 21 | 0x578b40 | (unique, 0x10000014, 4) = int_right((register, 0x4050, 4), (const, 0xf, 8)) | (unique, 0x10000014, 4) | (register, 0x4050, 4), (const, 0xf, 8) | inferred |
| 22 | 0x578b40 | (unique, 0x1000002c, 8) = int_and((register, 0x4058, 8), (const, 0xffff, 8)) | (unique, 0x1000002c, 8) | (register, 0x4058, 8), (const, 0xffff, 8) | inferred |
| 23 | 0x578b44 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x578b44 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x980c92, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x980c92, 8) | inferred |
| 25 | 0x578b44 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 26 | 0x578b44 | (unique, 0x100000af, 8) = (unique, 0x100000a7, 8) + (register, 0x4060, 8) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (register, 0x4060, 8) | exact |
| 27 | 0x578b44 | (unique, 0x100000a7, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000004f, 8) | inferred |
| 28 | 0x578b44 | (unique, 0xe300, 8) = cast((unique, 0x100000af, 8)) | (unique, 0xe300, 8) | (unique, 0x100000af, 8) | inferred |
| 29 | 0x578b48 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 30 | 0x578b4c | if ((register, 0x108, 1)) goto (ram, 0x578b5c, 1) |  | (ram, 0x578b5c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x578b50 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4008, 2) | inferred |
| 32 | 0x578b54 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 33 | 0x578b58 | if ((register, 0x108, 1)) goto (ram, 0x578b3c, 1) |  | (ram, 0x578b3c, 1), (register, 0x108, 1) | inferred |
| 34 | 0x578b58 | (unique, 0x1000009b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000009b, 4) | (unique, 0x22f00, 4) | inferred |
| 35 | 0x578b5c | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 36 | 0x578b60 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 37 | 0x578b64 | if ((register, 0x108, 1)) goto (ram, 0x578b78, 1) |  | (ram, 0x578b78, 1), (register, 0x108, 1) | inferred |
| 38 | 0x578b68 | (register, 0x4050, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4050, 8) | (unique, 0x7c400, 2) | inferred |
| 39 | 0x578b68 | (unique, 0x7c400, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 40 | 0x578b74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x578b74 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x980c92, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x980c92, 8) | inferred |
| 42 | 0x578b74 | (unique, 0x1000006f, 8) = ptradd((unique, 0x1000003f, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000003f, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 43 | 0x578b74 | (unique, 0x10000077, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 44 | 0x578b74 | (unique, 0x10000087, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000087, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 45 | 0x578b74 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000077, 8), (unique, 0x10000087, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000077, 8), (unique, 0x10000087, 8), (const, 0x2, 8) | inferred |
| 46 | 0x578b78 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 47 | 0x578b78 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 48 | 0x578b78 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2), (unique, 0x4a500, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2), (unique, 0x4a500, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x578b08\n0x578b10"]
    BB1["Block 1\n0x578b1c\n0x578b28"]
    BB2["Block 2\n0x578b2c\n0x578b38"]
    BB3["Block 3\n0x578b3c\n0x578b4c"]
    BB4["Block 4\n0x578b50\n0x578b58"]
    BB5["Block 5\n0x578b5c\n0x578b64"]
    BB6["Block 6\n0x578b68\n0x578b74"]
    BB7["Block 7\n0x578b78\n0x578b78"]
    BB8["Block 8\n0x578b14\n0x578b18"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578b08 | 0x578b10 | 0 | 2 |
| 1 | 0x578b1c | 0x578b28 | 1 | 2 |
| 2 | 0x578b2c | 0x578b38 | 1 | 1 |
| 3 | 0x578b3c | 0x578b4c | 2 | 2 |
| 4 | 0x578b50 | 0x578b58 | 1 | 2 |
| 5 | 0x578b5c | 0x578b64 | 2 | 2 |
| 6 | 0x578b68 | 0x578b74 | 1 | 1 |
| 7 | 0x578b78 | 0x578b78 | 3 | 0 |
| 8 | 0x578b14 | 0x578b18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x578b08\n0x578b13"]
    BB1["Block 1\n0x578b14\n0x578b1b"]
    BB2["Block 2\n0x578b1c\n0x578b2b"]
    BB3["Block 3\n0x578b2c\n0x578b3b"]
    BB4["Block 4\n0x578b3c\n0x578b4f"]
    BB5["Block 5\n0x578b50\n0x578b5b"]
    BB6["Block 6\n0x578b5c\n0x578b67"]
    BB7["Block 7\n0x578b68\n0x578b77"]
    BB8["Block 8\n0x578b78\n0x578b7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578b08 | 0x578b13 | 3 |
| 1 | 0x578b14 | 0x578b1b | 2 |
| 2 | 0x578b1c | 0x578b2b | 4 |
| 3 | 0x578b2c | 0x578b3b | 4 |
| 4 | 0x578b3c | 0x578b4f | 5 |
| 5 | 0x578b50 | 0x578b5b | 3 |
| 6 | 0x578b5c | 0x578b67 | 3 |
| 7 | 0x578b68 | 0x578b77 | 4 |
| 8 | 0x578b78 | 0x578b7b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |
| parameter | m_PedType | typedef Int16 sword |
| parameter | GlobalSpeechContext | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8768d0` | — | — | INDIRECTION | No | Yes |
| `0x8c8018` | — | — | DATA | No | Yes |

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
