# Function: `Service`

> **Qualified Name:** `CAECollisionAudioEntity::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56f9c8` |
| **Signature** | `void Service(CAECollisionAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x56f9c8` .. `0x56fa5b` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:586
DWARF DIE: 884480
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAECollisionAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56f9c8
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void Service(CAECollisionAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: tCollisionSound * | tCollisionSound
 * TYPE: long | long
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 */

/* AECollisionAudioEntity.cpp:586
   DWARF DIE: 884480
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAECollisionAudioEntity * this) */

void __thiscall CAECollisionAudioEntity::Service(CAECollisionAudioEntity *this)

{
  uint32 uVar1;
  tCollisionSound *ptVar2;
  long lVar3;
  
                    /* Unresolved local var: UInt32 CurrentTimeMs@[???] */
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int CollisionIndex@[???] */
  ptVar2 = this->m_CollisionSoundList;
  lVar3 = 300;
  do {
    if ((ptVar2->SoundStatus == '\x02') && (ptVar2->LoopStopTimeMs <= uVar1)) {
      if (ptVar2->pSound != (CAESound *)0x0) {
        CAESound::StopSoundAndForget(ptVar2->pSound);
      }
      ptVar2->pEntityA = (CEntity *)0x0;
      ptVar2->pEntityB = (CEntity *)0x0;
      ptVar2->SurfaceB = 0xc3;
      ptVar2->pSound = (CAESound *)0x0;
      ptVar2->SoundStatus = '\0';
      ptVar2->SurfaceA = 0xc3;
      this->m_nActiveCollisionSounds = this->m_nActiveCollisionSounds + -1;
    }
    lVar3 = lVar3 + -1;
    ptVar2 = ptVar2 + 1;
  } while (lVar3 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56f9c8` | **COPY** | `(unique, 0x1000008c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x56f9e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56f9ec` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 3 | `0x56f9fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x56f9fc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x56f9fc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x56f9fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x56f9fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56fa00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 9 | `0x56fa04` | **CBRANCH** | `` | `(ram, 0x56fa3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56fa08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x56fa08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56fa0c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x1000008c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 13 | `0x56fa10` | **CBRANCH** | `` | `(ram, 0x56fa3c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x56fa14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x56fa14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x56fa18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x56fa18` | **CBRANCH** | `` | `(ram, 0x56fa20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x56fa1c` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x56fa1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x56fa20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x56fa20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x56fa20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x56fa20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x56fa20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x56fa20` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x56fa20` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x56fa24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc3, 1)` | Store value to memory address |
| 28 | `0x56fa24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x56fa24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x56fa28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x56fa28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x56fa28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x56fa2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x56fa2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x56fa2c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x56fa2c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x40a8, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x56fa2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0xc3, 1)` | Store value to memory address |
| 38 | `0x56fa30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x56fa30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x56fa34` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x56fa38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 42 | `0x56fa38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x56fa38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x56fa3c` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 45 | `0x56fa3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x56fa40` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x56fa44` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x56fa44` | **CBRANCH** | `` | `(ram, 0x56f9fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x56fa58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x56fa58` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x1000008c, 4) | ? | — | 66 | 325 | 259 |
| ptVar2 | (unique, 0x23700, 8) | ? | — | 244 | 310 | 66 |
| ptVar2 | (unique, 0x23700, 8) | ? | — | 244 | 321 | 77 |
| ptVar2 | (register, 0x40a8, 8) | ? | — | 244 | 323 | 79 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 107 | 245 | 138 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 42 | 245 | 203 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 107 | 245 | 138 |
| this | (register, 0x4000, 8) | ? | — | 310 | 320 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECollisionAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ptVar2 | (register, 0x40a8, 8) | 0x56f9fc | PTRSUB@0x56f9fc, PTRSUB@0x56fa08, PTRSUB@0x56fa14, PTRSUB@0x56fa20, PTRSUB@0x56fa20, PT... |
| lVar3 | (register, 0x40b0, 8) | 0x56f9fc | INT_ADD@0x56fa3c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56f9c8 | — |
| block_1 | BlockNode | B1 | 0x56f9fc | — |
| block_2 | BlockNode | B2 | 0x56fa08 | — |
| block_3 | BlockNode | B3 | 0x56fa14 | — |
| block_4 | BlockNode | B4 | 0x56fa1c | — |
| block_5 | BlockNode | B5 | 0x56fa20 | — |
| block_6 | BlockNode | B6 | 0x56fa3c | — |
| block_7 | BlockNode | B7 | 0x56fa48 | — |
| stmt_0 | StmtNode | assignment | 0x56f9c8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000008c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56f9e8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56f9ec | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x12c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x56f9fc | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56f9fc | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56f9fc | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56f9fc | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56f9fc | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56fa00 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x56fa04 | 9 |
| expr_19 | ExprNode | None (ram, 0x56fa3c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x56fa08 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56fa08 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56fa0c | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x1000008c, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x56fa10 | 13 |
| expr_27 | ExprNode | None (ram, 0x56fa3c, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | load | 0x56fa14 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56fa14 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56fa18 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x56fa18 | 17 |
| expr_35 | ExprNode | None (ram, 0x56fa20, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x56fa1c | 18 |
| expr_37 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56fa1c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_40 | StmtNode | store | 0x56fa20 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x56fa20 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56fa20 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56fa20 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x56fa20 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56fa20 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56fa20 | 26 |
| expr_53 | ExprNode | (unique, 0x74100, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x56fa24 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc3, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x56fa24 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56fa24 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x1e, 8) | — | — |
| stmt_60 | StmtNode | store | 0x56fa28 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x56fa28 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x56fa28 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | store | 0x56fa2c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x56fa2c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56fa2c | 35 |
| expr_71 | ExprNode | (unique, 0x1000007c, 8) (register, 0x40a8, 8), (const, 0x1c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x56fa2c | 36 |
| expr_73 | ExprNode | (unique, 0x10000084, 8) (register, 0x40a8, 8), (const, 0x1d, 8) | — | — |
| stmt_74 | StmtNode | store | 0x56fa2c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0xc3, 1) | — | — |
| stmt_76 | StmtNode | load | 0x56fa30 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56fa30 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56fa34 | 40 |
| expr_81 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | store | 0x56fa38 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x56fa38 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x56fa38 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x56fa3c | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x56fa3c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x56fa40 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x56fa44 | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x56fa44 | 48 |
| expr_97 | ExprNode | None (ram, 0x56f9fc, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | return | 0x56fa58 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56fa58 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56f9c8 | (unique, 0x1000008c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000008c, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x56f9e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 2 | 0x56f9ec | (register, 0x40b0, 8) = copy((const, 0x12c, 8)) | (register, 0x40b0, 8) | (const, 0x12c, 8) | inferred |
| 3 | 0x56f9fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x56f9fc | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x56f9fc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 6 | 0x56f9fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 7 | 0x56f9fc | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x56fa00 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 9 | 0x56fa04 | if ((register, 0x108, 1)) goto (ram, 0x56fa3c, 1) |  | (ram, 0x56fa3c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x56fa08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x56fa08 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 12 | 0x56fa0c | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x1000008c, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x1000008c, 4) | inferred |
| 13 | 0x56fa10 | if ((register, 0x105, 1)) goto (ram, 0x56fa3c, 1) |  | (ram, 0x56fa3c, 1), (register, 0x105, 1) | inferred |
| 14 | 0x56fa14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x56fa14 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 16 | 0x56fa18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x56fa18 | if ((unique, 0x31600, 1)) goto (ram, 0x56fa20, 1) |  | (ram, 0x56fa20, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x56fa1c | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x56fa1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 20 | 0x56fa20 | *((unique, 0x1000003c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 8) | exact |
| 21 | 0x56fa20 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 22 | 0x56fa20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 23 | 0x56fa20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 24 | 0x56fa20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 25 | 0x56fa20 | (unique, 0x1000003c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x56fa20 | (unique, 0x74100, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 27 | 0x56fa24 | *((unique, 0xbc00, 8)) = (const, 0xc3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc3, 1) | exact |
| 28 | 0x56fa24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 29 | 0x56fa24 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x1e, 8) | inferred |
| 30 | 0x56fa28 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 31 | 0x56fa28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 32 | 0x56fa28 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 33 | 0x56fa2c | *((unique, 0x1000007c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 1) | exact |
| 34 | 0x56fa2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 35 | 0x56fa2c | (unique, 0x1000007c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1c, 8)) | (unique, 0x1000007c, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | inferred |
| 36 | 0x56fa2c | (unique, 0x10000084, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1d, 8)) | (unique, 0x10000084, 8) | (register, 0x40a8, 8), (const, 0x1d, 8) | inferred |
| 37 | 0x56fa2c | *((unique, 0x10000084, 8)) = (const, 0xc3, 1) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0xc3, 1) | exact |
| 38 | 0x56fa30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x56fa30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 40 | 0x56fa34 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 41 | 0x56fa38 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 42 | 0x56fa38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 43 | 0x56fa38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 44 | 0x56fa3c | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 45 | 0x56fa3c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 46 | 0x56fa40 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 47 | 0x56fa44 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x56fa44 | if ((unique, 0x31400, 1)) goto (ram, 0x56f9fc, 1) |  | (ram, 0x56f9fc, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x56fa58 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x56fa58 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x56f9c8\n0x56f9f8"]
    BB1["Block 1\n0x56f9fc\n0x56fa04"]
    BB2["Block 2\n0x56fa08\n0x56fa10"]
    BB3["Block 3\n0x56fa14\n0x56fa18"]
    BB4["Block 4\n0x56fa1c\n0x56fa1c"]
    BB5["Block 5\n0x56fa20\n0x56fa38"]
    BB6["Block 6\n0x56fa3c\n0x56fa44"]
    BB7["Block 7\n0x56fa48\n0x56fa58"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56f9c8 | 0x56f9f8 | 0 | 1 |
| 1 | 0x56f9fc | 0x56fa04 | 2 | 2 |
| 2 | 0x56fa08 | 0x56fa10 | 1 | 2 |
| 3 | 0x56fa14 | 0x56fa18 | 1 | 2 |
| 4 | 0x56fa1c | 0x56fa1c | 1 | 1 |
| 5 | 0x56fa20 | 0x56fa38 | 2 | 1 |
| 6 | 0x56fa3c | 0x56fa44 | 3 | 2 |
| 7 | 0x56fa48 | 0x56fa58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x56f9c8\n0x56f9fb"]
    BB1["Block 1\n0x56f9fc\n0x56fa07"]
    BB2["Block 2\n0x56fa08\n0x56fa13"]
    BB3["Block 3\n0x56fa14\n0x56fa1b"]
    BB4["Block 4\n0x56fa1c\n0x56fa1f"]
    BB5["Block 5\n0x56fa20\n0x56fa3b"]
    BB6["Block 6\n0x56fa3c\n0x56fa47"]
    BB7["Block 7\n0x56fa48\n0x56fa5b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56f9c8 | 0x56f9fb | 13 |
| 1 | 0x56f9fc | 0x56fa07 | 3 |
| 2 | 0x56fa08 | 0x56fa13 | 3 |
| 3 | 0x56fa14 | 0x56fa1b | 2 |
| 4 | 0x56fa1c | 0x56fa1f | 1 |
| 5 | 0x56fa20 | 0x56fa3b | 7 |
| 6 | 0x56fa3c | 0x56fa47 | 3 |
| 7 | 0x56fa48 | 0x56fa5b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECollisionAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    StopSoundAndForget_callee["StopSoundAndForget"]
    Service -->|"call"| StopSoundAndForget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAECollisionAudioEntity` | `0x32c270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x56fa1c` | No | Yes | StopSoundAndForget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9471e8` | — | — | DATA | No | Yes |
| `0x32c27c` | CAECollisionAudioEntity::Service | CAECollisionAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876550` | — | — | INDIRECTION | No | Yes |
| `0x8c71f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAECollisionAudioEntity::Service | CAECollisionAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAECollisionAudioEntity`

```mermaid
classDiagram
    class CAECollisionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ReportGlassCollisionEvent()
        InitialisePostLoading()
        ReportBulletHit()
        GetSurfaceHardnessVolumeOffset()
        ReportWaterSplash()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f598`
