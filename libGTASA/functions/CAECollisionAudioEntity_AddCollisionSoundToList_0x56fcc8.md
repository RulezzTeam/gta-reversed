# Function: `AddCollisionSoundToList`

> **Qualified Name:** `CAECollisionAudioEntity::AddCollisionSoundToList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56fcc8` |
| **Signature** | `void AddCollisionSoundToList(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CAESound * pSound, int SoundStatus)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x56fcc8` .. `0x56fd2f` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:1116
DWARF DIE: 88474a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddCollisionSoundToList(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CAESound * pSound, int SoundStatus)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56fcc8
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void AddCollisionSoundToList(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CAESound * pSound, int SoundStatus)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CAESound * | CAESound
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: UInt8 * | UInt8
 */

/* AECollisionAudioEntity.cpp:1116
   DWARF DIE: 88474a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddCollisionSoundToList(CAECollisionAudioEntity * this, CEntity *
   pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CAESound * pSound, int SoundStatus)
    */

void __thiscall
CAECollisionAudioEntity::AddCollisionSoundToList
          (CAECollisionAudioEntity *this,CEntity *pEntityA,CEntity *pEntityB,UInt8 SurfaceA,
          UInt8 SurfaceB,CAESound *pSound,int SoundStatus)

{
  UInt32 UVar1;
  UInt8 *pUVar2;
  long lVar3;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int CollisionIndex@[???] */
  pUVar2 = &this->m_CollisionSoundList[0].SurfaceB;
  lVar3 = -1;
  do {
    if (*(CAESound **)(pUVar2 + -0xe) == (CAESound *)0x0) {
      ((tCollisionSound *)(pUVar2 + -0x1e))->pEntityA = pEntityA;
      *(CEntity **)(pUVar2 + -0x16) = pEntityB;
      pUVar2[-1] = SurfaceA;
      *pUVar2 = SurfaceB;
      *(CAESound **)(pUVar2 + -0xe) = pSound;
      pUVar2[-2] = (Int8)SoundStatus;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      UVar1 = CTimer::m_snTimeInMilliseconds + 100;
      if (SoundStatus != 2) {
        UVar1 = 0;
      }
      *(UInt32 *)(pUVar2 + -6) = UVar1;
      this->m_nActiveCollisionSounds = this->m_nActiveCollisionSounds + 1;
      return;
    }
    lVar3 = lVar3 + 1;
    pUVar2 = pUVar2 + 0x20;
  } while (lVar3 < 299);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56fcc8` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56fcc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000000d, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56fccc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 3 | `0x56fcd0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x56fcd0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 5 | `0x56fcd0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x56fcd0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x56fcd0` | **CAST** | `(unique, 0x1000003d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 8 | `0x56fcd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x56fcd4` | **CBRANCH** | `` | `(ram, 0x56fcec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56fcd8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 11 | `0x56fce0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x56fce4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x12b, 8)` | Signed integer less-than (<) |
| 13 | `0x56fce4` | **CBRANCH** | `` | `(ram, 0x56fcd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x56fce8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x56fce8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 16 | `0x56fcec` | **PTRADD** | `(unique, 0x10000045, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x56fcec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8), (register, 0x4008, 8)` | Store value to memory address |
| 18 | `0x56fcec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x56fcec` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x56fcec` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 21 | `0x56fcf0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x56fcf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (register, 0x4010, 8)` | Store value to memory address |
| 23 | `0x56fcf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x56fcf0` | **CAST** | `(unique, 0x1000004d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 25 | `0x56fcf4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x56fcf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 27 | `0x56fcf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x56fcf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4020, 1)` | Store value to memory address |
| 29 | `0x56fcf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x56fcfc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x56fcfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000055, 8), (register, 0x4028, 8)` | Store value to memory address |
| 32 | `0x56fcfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x56fcfc` | **CAST** | `(unique, 0x10000055, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 34 | `0x56fd00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x56fd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 36 | `0x56fd00` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x56fd00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x56fd0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 39 | `0x56fd14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Integer addition |
| 40 | `0x56fd18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x56fd18` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x56fd18` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x56fd1c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x56fd1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 45 | `0x56fd1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x56fd1c` | **CAST** | `(unique, 0x1000005d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 47 | `0x56fd20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x56fd20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x56fd24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x56fd28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 51 | `0x56fd28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x56fd28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x56fd2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x56fd2c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntityA | (register, 0x4008, 8) | ? | — | 43 | 43 | 0 |
| SurfaceA | (register, 0x4018, 1) | ? | — | 49 | 49 | 0 |
| pEntityB | (register, 0x4010, 8) | ? | — | 46 | 46 | 0 |
| UVar1 | (unique, 0x22f00, 4) | ? | — | 78 | 115 | 37 |
| UVar1 | (unique, 0x3b200, 4) | ? | — | 89 | 115 | 26 |
| UVar1 | (unique, 0x3b200, 4) | ? | — | 85 | 115 | 30 |
| pSound | (register, 0x4028, 8) | ? | — | 55 | 55 | 0 |
| SurfaceB | (register, 0x4020, 1) | ? | — | 52 | 52 | 0 |
| this | (register, 0x4000, 8) | ? | — | 173 | 177 | 4 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 15 | 146 | 131 |
| lVar3 | (register, 0x4048, 8) | ? | — | 15 | 146 | 131 |
| lVar3 | (register, 0x4048, 8) | ? | — | 7 | 146 | 139 |
| SoundStatus | (register, 0x4030, 4) | ? | — | 67 | 118 | 51 |
| pUVar2 | (unique, 0x23700, 8) | ? | — | 140 | 178 | 38 |
| pUVar2 | (unique, 0x23700, 8) | ? | — | 32 | 140 | 108 |
| pUVar2 | (register, 0x4040, 8) | ? | — | 8 | 140 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntityA | CEntity * | 1 |
| SurfaceA | typedef UInt8 uchar | 1 |
| pEntityB | CEntity * | 1 |
| pSound | CAESound * | 1 |
| SurfaceB | typedef UInt8 uchar | 1 |
| this | CAECollisionAudioEntity * | 1 |
| SoundStatus | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar1 | (unique, 0x3b200, 4) | 0x56fd18 | STORE@0x56fd1c |
| lVar3 | (register, 0x4048, 8) | 0x56fcd0 | INT_ADD@0x56fcd8 |
| pUVar2 | (register, 0x4040, 8) | 0x56fcd0 | PTRADD@0x56fcd0, PTRADD@0x56fcec, PTRADD@0x56fcf0, PTRADD@0x56fcf4, STORE@0x56fcf8, PTR... |

### SSA Def-Use Graph

Nodes: 16 | Edges: 37

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56fcc8 | — |
| block_1 | BlockNode | B1 | 0x56fcd0 | — |
| block_2 | BlockNode | B2 | 0x56fcec | — |
| block_3 | BlockNode | B3 | 0x56fd18 | — |
| block_4 | BlockNode | B4 | 0x56fd18 | — |
| block_5 | BlockNode | B5 | 0x56fcd8 | — |
| block_6 | BlockNode | B6 | 0x56fce8 | — |
| stmt_0 | StmtNode | assignment | 0x56fcc8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56fcc8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000000d, 8), (const, 0x1e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56fccc | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56fcd0 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (c... | — | — |
| stmt_8 | StmtNode | load | 0x56fcd0 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56fcd0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56fcd0 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56fcd0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56fcd4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x56fcd4 | 9 |
| expr_19 | ExprNode | None (ram, 0x56fcec, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56fcd8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56fce0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56fce4 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x12b, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x56fce4 | 13 |
| expr_27 | ExprNode | None (ram, 0x56fcd0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | return | 0x56fce8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56fce8 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56fcec | 16 |
| expr_33 | ExprNode | (unique, 0x10000045, 8) (register, 0x4040, 8), (const, 0xffffffffffffffe2, 8)... | — | — |
| stmt_34 | StmtNode | store | 0x56fcec | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001d, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56fcec | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x56fcec | 19 |
| expr_39 | ExprNode | (unique, 0x1000001d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56fcec | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000045, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56fcf0 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffea, 8), (c... | — | — |
| stmt_44 | StmtNode | store | 0x56fcf0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56fcf0 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x56fcf0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56fcf4 | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_52 | StmtNode | store | 0x56fcf4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x56fcf4 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_56 | StmtNode | store | 0x56fcf8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4020, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x56fcf8 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56fcfc | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (c... | — | — |
| stmt_62 | StmtNode | store | 0x56fcfc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000055, 8), (register, 0x4028, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56fcfc | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x56fcfc | 33 |
| expr_67 | ExprNode | (unique, 0x10000055, 8) (unique, 0xcb00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x56fd00 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_70 | StmtNode | store | 0x56fd00 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x56fd00 | 36 |
| expr_73 | ExprNode | (unique, 0x74e00, 1) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x56fd00 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x56fd0c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4030, 4), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x56fd14 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x56fd18 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x56fd18 | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x56fd18 | 42 |
| expr_85 | ExprNode | (unique, 0x3b200, 4) (unique, 0x22f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x56fd1c | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_88 | StmtNode | store | 0x56fd1c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005d, 8), (unique, 0x3b200, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x56fd1c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x56fd1c | 46 |
| expr_93 | ExprNode | (unique, 0x1000005d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_94 | StmtNode | load | 0x56fd20 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x56fd20 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x56fd24 | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | store | 0x56fd28 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x56fd28 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x56fd28 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_106 | StmtNode | return | 0x56fd2c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56fd2c | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56fcc8 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 1 | 0x56fcc8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0x1e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000000d, 8), (const, 0x1e, 8) | inferred |
| 2 | 0x56fccc | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 3 | 0x56fcd0 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 4 | 0x56fcd0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 5 | 0x56fcd0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x56fcd0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x56fcd0 | (unique, 0x1000003d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000003d, 8) | (unique, 0xcb00, 8) | inferred |
| 8 | 0x56fcd4 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56fcd4 | if ((unique, 0x31600, 1)) goto (ram, 0x56fcec, 1) |  | (ram, 0x56fcec, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x56fcd8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 11 | 0x56fce0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 12 | 0x56fce4 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x12b, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x12b, 8) | inferred |
| 13 | 0x56fce4 | if ((unique, 0x2b00, 1)) goto (ram, 0x56fcd0, 1) |  | (ram, 0x56fcd0, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x56fce8 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x56fce8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 16 | 0x56fcec | (unique, 0x10000045, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)) | (unique, 0x10000045, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8) | inferred |
| 17 | 0x56fcec | *((unique, 0x1000001d, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001d, 8), (register, 0x4008, 8) | exact |
| 18 | 0x56fcec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 19 | 0x56fcec | (unique, 0x1000001d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x56fcec | (unique, 0xcb00, 8) = cast((unique, 0x10000045, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000045, 8) | inferred |
| 21 | 0x56fcf0 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 22 | 0x56fcf0 | *((unique, 0x1000004d, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (register, 0x4010, 8) | exact |
| 23 | 0x56fcf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 24 | 0x56fcf0 | (unique, 0x1000004d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000004d, 8) | (unique, 0xcb00, 8) | inferred |
| 25 | 0x56fcf4 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 26 | 0x56fcf4 | *((unique, 0xcb00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 1) | exact |
| 27 | 0x56fcf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 28 | 0x56fcf8 | *((register, 0x4040, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4020, 1) | exact |
| 29 | 0x56fcf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 30 | 0x56fcfc | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 31 | 0x56fcfc | *((unique, 0x10000055, 8)) = (register, 0x4028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000055, 8), (register, 0x4028, 8) | exact |
| 32 | 0x56fcfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 33 | 0x56fcfc | (unique, 0x10000055, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000055, 8) | (unique, 0xcb00, 8) | inferred |
| 34 | 0x56fd00 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 35 | 0x56fd00 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 36 | 0x56fd00 | (unique, 0x74e00, 1) = subpiece((register, 0x4030, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 37 | 0x56fd00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 38 | 0x56fd0c | (register, 0x108, 1) = int_notequal((register, 0x4030, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (const, 0x2, 4) | inferred |
| 39 | 0x56fd14 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | exact |
| 40 | 0x56fd18 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x56fd18 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x56fd18 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 43 | 0x56fd1c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 44 | 0x56fd1c | *((unique, 0x1000005d, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005d, 8), (unique, 0x3b200, 4) | exact |
| 45 | 0x56fd1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 46 | 0x56fd1c | (unique, 0x1000005d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000005d, 8) | (unique, 0xcb00, 8) | inferred |
| 47 | 0x56fd20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x56fd20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 49 | 0x56fd24 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 50 | 0x56fd28 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 51 | 0x56fd28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 52 | 0x56fd28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 53 | 0x56fd2c | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x56fd2c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x56fcc8\n0x56fccc"]
    BB1["Block 1\n0x56fcd0\n0x56fcd4"]
    BB2["Block 2\n0x56fcec\n0x56fd18"]
    BB3["Block 3\n0x56fd18\n0x56fd18"]
    BB4["Block 4\n0x56fd18\n0x56fd2c"]
    BB5["Block 5\n0x56fcd8\n0x56fce4"]
    BB6["Block 6\n0x56fce8\n0x56fce8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56fcc8 | 0x56fccc | 0 | 1 |
| 1 | 0x56fcd0 | 0x56fcd4 | 2 | 2 |
| 2 | 0x56fcec | 0x56fd18 | 1 | 2 |
| 3 | 0x56fd18 | 0x56fd18 | 1 | 1 |
| 4 | 0x56fd18 | 0x56fd2c | 2 | 0 |
| 5 | 0x56fcd8 | 0x56fce4 | 1 | 2 |
| 6 | 0x56fce8 | 0x56fce8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56fcc8\n0x56fccf"]
    BB1["Block 1\n0x56fcd0\n0x56fcd7"]
    BB2["Block 2\n0x56fcd8\n0x56fce7"]
    BB3["Block 3\n0x56fce8\n0x56fceb"]
    BB4["Block 4\n0x56fcec\n0x56fd2f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56fcc8 | 0x56fccf | 2 |
| 1 | 0x56fcd0 | 0x56fcd7 | 2 |
| 2 | 0x56fcd8 | 0x56fce7 | 4 |
| 3 | 0x56fce8 | 0x56fceb | 1 |
| 4 | 0x56fcec | 0x56fd2f | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntityA | CEntity * |
| parameter | SurfaceA | typedef UInt8 uchar |
| parameter | pEntityB | CEntity * |
| parameter | pSound | CAESound * |
| parameter | SurfaceB | typedef UInt8 uchar |
| parameter | this | CAECollisionAudioEntity * |
| parameter | SoundStatus | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000001d, 8) |
| global_write | addr: (unique, 0x1000004d, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000055, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000005d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876580` | — | — | INDIRECTION | No | Yes |
| `0x8c72b0` | — | — | DATA | No | Yes |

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
