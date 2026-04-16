# Function: `UpdateParameters`

> **Qualified Name:** `CAEWaterCannonAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x596f60` |
| **Signature** | `void UpdateParameters(CAEWaterCannonAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaterCannonAudioEntity` |
| **Class** | `CAEWaterCannonAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x596f60` .. `0x596fb3` |

## Function Metadata

**Comment:**

AEWaterCannonAudioEntity.cpp:99
DWARF DIE: 92361a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateParameters(CAEWaterCannonAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x596f60
 * Qualified namespace: CAEWaterCannonAudioEntity
 * Class / struct (namespace): CAEWaterCannonAudioEntity
 * Signature: void UpdateParameters(CAEWaterCannonAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEWaterCannonAudioEntity * | CAEWaterCannonAudioEntity
 */

/* AEWaterCannonAudioEntity.cpp:99
   DWARF DIE: 92361a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateParameters(CAEWaterCannonAudioEntity * this, CAESound *
   pSound, Int16 PlayTime) */

void __thiscall
CAEWaterCannonAudioEntity::UpdateParameters
          (CAEWaterCannonAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
                    /* Unresolved local var: Int16 i@[???] */
  if (PlayTime == -1) {
    if (this->m_WaterCannonSounds[0].SoundPtr == pSound) {
      this->m_WaterCannonSounds[0].SoundPtr = (CAESound *)0x0;
    }
    if (this->m_WaterCannonSounds[1].SoundPtr == pSound) {
      this->m_WaterCannonSounds[1].SoundPtr = (CAESound *)0x0;
    }
    if (this->m_WaterCannonSounds[2].SoundPtr == pSound) {
      this->m_WaterCannonSounds[2].SoundPtr = (CAESound *)0x0;
    }
    if (this->m_WaterCannonSounds[3].SoundPtr == pSound) {
      this->m_WaterCannonSounds[3].SoundPtr = (CAESound *)0x0;
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x596f68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1 | `0x596f68` | **CBRANCH** | `` | `(ram, 0x596fa8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x596f6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 3 | `0x596f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x596f6c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x596f70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 6 | `0x596f74` | **CBRANCH** | `` | `(ram, 0x596f7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x596f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x596f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x596f78` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x596f7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 11 | `0x596f7c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x596f7c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x596f7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x596f80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 15 | `0x596f84` | **CBRANCH** | `` | `(ram, 0x596f8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x596f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x596f88` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x596f88` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x596f88` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x596f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 21 | `0x596f8c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x596f8c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x596f8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x596f90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 25 | `0x596f94` | **CBRANCH** | `` | `(ram, 0x596f9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x596f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x596f98` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x596f98` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x596f98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x596f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 31 | `0x596f9c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x596f9c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x596f9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a4, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x596fa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 35 | `0x596fa4` | **CBRANCH** | `` | `(ram, 0x596fac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x596fa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x596fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x596fac` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x596fac` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x596fac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x596fb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSound | (register, 0x4008, 8) | ? | — | 12 | 60 | 48 |
| PlayTime | (register, 0x4010, 2) | ? | — | 4 | 4 | 0 |
| this | (register, 0x4000, 8) | ? | — | 110 | 129 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSound | CAESound * | 1 |
| PlayTime | typedef Int16 sword | 1 |
| this | CAEWaterCannonAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x596f60 | — |
| block_1 | BlockNode | B1 | 0x596f6c | — |
| block_2 | BlockNode | B2 | 0x596f78 | — |
| block_3 | BlockNode | B3 | 0x596f7c | — |
| block_4 | BlockNode | B4 | 0x596f88 | — |
| block_5 | BlockNode | B5 | 0x596f8c | — |
| block_6 | BlockNode | B6 | 0x596f98 | — |
| block_7 | BlockNode | B7 | 0x596f9c | — |
| block_8 | BlockNode | B8 | 0x596fac | — |
| block_9 | BlockNode | B9 | 0x596fa8 | — |
| stmt_0 | StmtNode | assignment | 0x596f68 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x596f68 | 1 |
| expr_3 | ExprNode | None (ram, 0x596fa8, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | load | 0x596f6c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x596f6c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x596f6c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x596f70 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x596f74 | 6 |
| expr_13 | ExprNode | None (ram, 0x596f7c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | store | 0x596f78 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x596f78 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x596f78 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x596f7c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x596f7c | 11 |
| expr_23 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x596f7c | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x596f7c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x596f80 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x596f84 | 15 |
| expr_31 | ExprNode | None (ram, 0x596f8c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | store | 0x596f88 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x596f88 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x596f88 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x596f88 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x596f8c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x596f8c | 21 |
| expr_43 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x596f8c | 22 |
| expr_45 | ExprNode | (unique, 0x10000084, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x596f8c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x596f90 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x596f94 | 25 |
| expr_51 | ExprNode | None (ram, 0x596f9c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | store | 0x596f98 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x596f98 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x596f98 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x596f98 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x596f9c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x596f9c | 31 |
| expr_63 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x596f9c | 32 |
| expr_65 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x596f9c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a4, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x596fa0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x596fa4 | 35 |
| expr_71 | ExprNode | None (ram, 0x596fac, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | return | 0x596fa8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x596fac | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x596fac | 38 |
| expr_77 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x596fac | 39 |
| expr_79 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x596fac | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | return | 0x596fb0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x596f68 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 1 | 0x596f68 | if ((unique, 0x31300, 1)) goto (ram, 0x596fa8, 1) |  | (ram, 0x596fa8, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x596f6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 3 | 0x596f6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 4 | 0x596f6c | (unique, 0x1000002c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 5 | 0x596f70 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x596f74 | if ((register, 0x108, 1)) goto (ram, 0x596f7c, 1) |  | (ram, 0x596f7c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x596f78 | *((unique, 0x1000003c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 8) | exact |
| 8 | 0x596f78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 9 | 0x596f78 | (unique, 0x1000003c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 10 | 0x596f7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 11 | 0x596f7c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 12 | 0x596f7c | (unique, 0x10000054, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 13 | 0x596f7c | (unique, 0xc200, 8) = ptradd((unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x596f80 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x596f84 | if ((register, 0x108, 1)) goto (ram, 0x596f8c, 1) |  | (ram, 0x596f8c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x596f88 | *((unique, 0x1000006c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 8) | exact |
| 17 | 0x596f88 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x596f88 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 19 | 0x596f88 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x596f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 21 | 0x596f8c | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 22 | 0x596f8c | (unique, 0x10000084, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 23 | 0x596f8c | (unique, 0xc200, 8) = ptradd((unique, 0x10000074, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x596f90 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x596f94 | if ((register, 0x108, 1)) goto (ram, 0x596f9c, 1) |  | (ram, 0x596f9c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x596f98 | *((unique, 0x1000009c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 8) | exact |
| 27 | 0x596f98 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 28 | 0x596f98 | (unique, 0x1000009c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 29 | 0x596f98 | (unique, 0xc200, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 30 | 0x596f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 31 | 0x596f9c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 32 | 0x596f9c | (unique, 0x100000b4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x596f9c | (unique, 0xc200, 8) = ptradd((unique, 0x100000a4, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a4, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 34 | 0x596fa0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x596fa4 | if ((register, 0x108, 1)) goto (ram, 0x596fac, 1) |  | (ram, 0x596fac, 1), (register, 0x108, 1) | inferred |
| 36 | 0x596fa8 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x596fac | *((unique, 0x100000cc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 8) | exact |
| 38 | 0x596fac | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 39 | 0x596fac | (unique, 0x100000cc, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 40 | 0x596fac | (unique, 0xc200, 8) = ptradd((unique, 0x100000bc, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 41 | 0x596fb0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x596f60\n0x596f68"]
    BB1["Block 1\n0x596f6c\n0x596f74"]
    BB2["Block 2\n0x596f78\n0x596f78"]
    BB3["Block 3\n0x596f7c\n0x596f84"]
    BB4["Block 4\n0x596f88\n0x596f88"]
    BB5["Block 5\n0x596f8c\n0x596f94"]
    BB6["Block 6\n0x596f98\n0x596f98"]
    BB7["Block 7\n0x596f9c\n0x596fa4"]
    BB8["Block 8\n0x596fac\n0x596fb0"]
    BB9["Block 9\n0x596fa8\n0x596fa8"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x596f60 | 0x596f68 | 0 | 2 |
| 1 | 0x596f6c | 0x596f74 | 1 | 2 |
| 2 | 0x596f78 | 0x596f78 | 1 | 1 |
| 3 | 0x596f7c | 0x596f84 | 2 | 2 |
| 4 | 0x596f88 | 0x596f88 | 1 | 1 |
| 5 | 0x596f8c | 0x596f94 | 2 | 2 |
| 6 | 0x596f98 | 0x596f98 | 1 | 1 |
| 7 | 0x596f9c | 0x596fa4 | 2 | 2 |
| 8 | 0x596fac | 0x596fb0 | 1 | 0 |
| 9 | 0x596fa8 | 0x596fa8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x596f60\n0x596f6b"]
    BB1["Block 1\n0x596f6c\n0x596f77"]
    BB2["Block 2\n0x596f78\n0x596f7b"]
    BB3["Block 3\n0x596f7c\n0x596f87"]
    BB4["Block 4\n0x596f88\n0x596f8b"]
    BB5["Block 5\n0x596f8c\n0x596f97"]
    BB6["Block 6\n0x596f98\n0x596f9b"]
    BB7["Block 7\n0x596f9c\n0x596fa7"]
    BB8["Block 8\n0x596fa8\n0x596fab"]
    BB9["Block 9\n0x596fac\n0x596fb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x596f60 | 0x596f6b | 3 |
| 1 | 0x596f6c | 0x596f77 | 3 |
| 2 | 0x596f78 | 0x596f7b | 1 |
| 3 | 0x596f7c | 0x596f87 | 3 |
| 4 | 0x596f88 | 0x596f8b | 1 |
| 5 | 0x596f8c | 0x596f97 | 3 |
| 6 | 0x596f98 | 0x596f9b | 1 |
| 7 | 0x596f9c | 0x596fa7 | 3 |
| 8 | 0x596fa8 | 0x596fab | 1 |
| 9 | 0x596fac | 0x596fb3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSound | CAESound * |
| parameter | PlayTime | typedef Int16 sword |
| parameter | this | CAEWaterCannonAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100000cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8773c0` | — | — | INDIRECTION | No | Yes |
| `0x8cad48` | — | — | DATA | No | Yes |
| `0x92f870` | — | — | DATA | No | Yes |

## Class Context: `CAEWaterCannonAudioEntity`

```mermaid
classDiagram
    class CAEWaterCannonAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        ClearSplashInfo()
        SetSplashInfo()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f860`
