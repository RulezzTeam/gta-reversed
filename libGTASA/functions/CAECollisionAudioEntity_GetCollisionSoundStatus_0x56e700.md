# Function: `GetCollisionSoundStatus`

> **Qualified Name:** `CAECollisionAudioEntity::GetCollisionSoundStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e700` |
| **Signature** | `Int8 GetCollisionSoundStatus(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, int * pCollisionIndex)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x56e700` .. `0x56e763` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:1066
DWARF DIE: 87ee59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int8 GetCollisionSoundStatus(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, int * pCollisionIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56e700
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: Int8 GetCollisionSoundStatus(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, int * pCollisionIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: int * | int
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: char | char
 * TYPE: long | long
 * TYPE: tCollisionSound * | tCollisionSound
 */

/* AECollisionAudioEntity.cpp:1066
   DWARF DIE: 87ee59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int8 GetCollisionSoundStatus(CAECollisionAudioEntity * this, CEntity *
   pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, int * pCollisionIndex) */

Int8 __thiscall
CAECollisionAudioEntity::GetCollisionSoundStatus
          (CAECollisionAudioEntity *this,CEntity *pEntityA,CEntity *pEntityB,UInt8 SurfaceA,
          UInt8 SurfaceB,int *pCollisionIndex)

{
  char cVar1;
  long lVar2;
  tCollisionSound *ptVar3;
  
                    /* Unresolved local var: int CollisionIndex@[???]
                       Unresolved local var: Int8 SoundStatus@[???] */
  cVar1 = '\0';
  ptVar3 = this->m_CollisionSoundList;
  lVar2 = -1;
  do {
    if (((ptVar3->pEntityA == pEntityA) && (ptVar3->pEntityB == pEntityB)) ||
       ((ptVar3->pEntityA == pEntityB && (ptVar3->pEntityB == pEntityA)))) {
      cVar1 = ptVar3->SoundStatus;
      if (cVar1 == '\x02') break;
    }
    lVar2 = lVar2 + 1;
    ptVar3 = ptVar3 + 1;
  } while (lVar2 < 299);
  *pCollisionIndex = (int)lVar2 + 1;
  return cVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56e704` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x56e708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56e70c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 3 | `0x56e710` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 4 | `0x56e710` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x56e710` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x56e710` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x56e710` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56e714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 9 | `0x56e718` | **CBRANCH** | `` | `(ram, 0x56e728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56e71c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x56e71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56e720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 13 | `0x56e724` | **CBRANCH** | `` | `(ram, 0x56e73c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x56e728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 15 | `0x56e72c` | **CBRANCH** | `` | `(ram, 0x56e748, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x56e730` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x56e730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56e734` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 19 | `0x56e738` | **CBRANCH** | `` | `(ram, 0x56e748, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x56e73c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x56e73c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x56e740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 23 | `0x56e744` | **CBRANCH** | `` | `(ram, 0x56e758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x56e748` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x56e748` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x56e750` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x56e754` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x12b, 8)` | Signed integer less-than (<) |
| 28 | `0x56e754` | **CBRANCH** | `` | `(ram, 0x56e710, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x56e758` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x56e758` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x56e758` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x56e758` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x56e75c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 34 | `0x56e760` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x56e760` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntityA | (register, 0x4008, 8) | ? | — | 17 | 53 | 36 |
| SurfaceA | (register, 0x4018, 1) | ? | — | — | — | — |
| pEntityB | (register, 0x4010, 8) | ? | — | 30 | 40 | 10 |
| pCollisionIndex | (register, 0x4028, 8) | ? | — | 108 | 108 | 0 |
| this | (register, 0x4000, 8) | ? | — | 238 | 238 | 0 |
| SurfaceB | (register, 0x4020, 1) | ? | — | — | — | — |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 61 | 235 | 174 |
| cVar1 | (register, 0x4000, 1) | ? | — | 190 | 233 | 43 |
| cVar1 | (register, 0x4000, 1) | ? | — | 233 | 236 | 3 |
| cVar1 | (register, 0x4000, 1) | ? | — | 235 | 236 | 1 |
| cVar1 | (register, 0x4000, 1) | ? | — | 236 | 237 | 1 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 77 | 204 | 127 |
| lVar2 | (register, 0x4040, 8) | ? | — | 201 | 204 | 3 |
| lVar2 | (register, 0x4040, 8) | ? | — | 77 | 204 | 127 |
| lVar2 | (register, 0x4040, 8) | ? | — | 10 | 203 | 193 |
| ptVar3 | (unique, 0x23700, 8) | ? | — | 205 | 238 | 33 |
| ptVar3 | (unique, 0x23700, 8) | ? | — | 205 | 243 | 38 |
| ptVar3 | (register, 0x4048, 8) | ? | — | 205 | 243 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntityA | CEntity * | 1 |
| SurfaceA | typedef UInt8 uchar | 1 |
| pEntityB | CEntity * | 1 |
| pCollisionIndex | int * | 1 |
| this | CAECollisionAudioEntity * | 1 |
| SurfaceB | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cVar1 | char | (register, 0x4000, 1) |
| cVar1 | char | (register, 0x4000, 1) |
| cVar1 | char | (register, 0x4000, 1) |
| cVar1 | char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (register, 0x4000, 1) | 0x56e758 | COPY@0x56e760 |
| cVar1 | (register, 0x4000, 1) | 0x56e748 | MULTIEQUAL@0x56e710, MULTIEQUAL@0x56e758 |
| cVar1 | (register, 0x4000, 1) | 0x56e710 | MULTIEQUAL@0x56e748, MULTIEQUAL@0x56e748 |
| lVar2 | (register, 0x4040, 8) | 0x56e758 | SUBPIECE@0x56e758 |
| lVar2 | (register, 0x4040, 8) | 0x56e710 | INT_ADD@0x56e748, MULTIEQUAL@0x56e758 |
| ptVar3 | (register, 0x4048, 8) | 0x56e710 | PTRSUB@0x56e710, PTRSUB@0x56e71c, PTRSUB@0x56e730, PTRSUB@0x56e73c, PTRADD@0x56e750 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 41

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56e700 | — |
| block_1 | BlockNode | B1 | 0x56e710 | — |
| block_2 | BlockNode | B2 | 0x56e71c | — |
| block_3 | BlockNode | B3 | 0x56e728 | — |
| block_4 | BlockNode | B4 | 0x56e730 | — |
| block_5 | BlockNode | B5 | 0x56e73c | — |
| block_6 | BlockNode | B6 | 0x56e748 | — |
| block_7 | BlockNode | B7 | 0x56e758 | — |
| stmt_0 | StmtNode | assignment | 0x56e704 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x56e708 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56e70c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_6 | StmtNode | load | 0x56e710 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56e710 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56e710 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56e710 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x56e710 | 7 |
| expr_15 | ExprNode | (unique, 0x10000037, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56e714 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x56e718 | 9 |
| expr_19 | ExprNode | None (ram, 0x56e728, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x56e71c | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56e71c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56e720 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x56e724 | 13 |
| expr_27 | ExprNode | None (ram, 0x56e73c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x56e728 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x56e72c | 15 |
| expr_31 | ExprNode | None (ram, 0x56e748, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x56e730 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56e730 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56e734 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x56e738 | 19 |
| expr_39 | ExprNode | None (ram, 0x56e748, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x56e73c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56e73c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56e740 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x56e744 | 23 |
| expr_47 | ExprNode | None (ram, 0x56e758, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x56e748 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56e748 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (unique, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x56e750 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56e754 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x12b, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x56e754 | 28 |
| expr_57 | ExprNode | None (ram, 0x56e710, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x56e758 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56e758 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56e758 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56e758 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (unique, 0x4a100, 1), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | store | 0x56e75c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | return | 0x56e760 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x56e760 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56e704 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x56e708 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 2 | 0x56e70c | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 3 | 0x56e710 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 4 | 0x56e710 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x56e710 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x56e710 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x56e710 | (unique, 0x10000037, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x56e714 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x56e718 | if ((register, 0x108, 1)) goto (ram, 0x56e728, 1) |  | (ram, 0x56e728, 1), (register, 0x108, 1) | inferred |
| 10 | 0x56e71c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x56e71c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 12 | 0x56e720 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 13 | 0x56e724 | if ((register, 0x108, 1)) goto (ram, 0x56e73c, 1) |  | (ram, 0x56e73c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x56e728 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 15 | 0x56e72c | if ((register, 0x108, 1)) goto (ram, 0x56e748, 1) |  | (ram, 0x56e748, 1), (register, 0x108, 1) | inferred |
| 16 | 0x56e730 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x56e730 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 18 | 0x56e734 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x56e738 | if ((register, 0x108, 1)) goto (ram, 0x56e748, 1) |  | (ram, 0x56e748, 1), (register, 0x108, 1) | inferred |
| 20 | 0x56e73c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x56e73c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 22 | 0x56e740 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 23 | 0x56e744 | if ((register, 0x108, 1)) goto (ram, 0x56e758, 1) |  | (ram, 0x56e758, 1), (register, 0x108, 1) | inferred |
| 24 | 0x56e748 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 25 | 0x56e748 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x4a100, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x4a100, 1) | inferred |
| 26 | 0x56e750 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 27 | 0x56e754 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x12b, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x12b, 8) | inferred |
| 28 | 0x56e754 | if ((unique, 0x2400, 1)) goto (ram, 0x56e710, 1) |  | (ram, 0x56e710, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x56e758 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 30 | 0x56e758 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 31 | 0x56e758 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x56e758 | (register, 0x4000, 1) = phi((unique, 0x4a100, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1), (register, 0x4000, 1) | inferred |
| 33 | 0x56e75c | *((register, 0x4028, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x22f00, 4) | exact |
| 34 | 0x56e760 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x56e760 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x56e700\n0x56e70c"]
    BB1["Block 1\n0x56e710\n0x56e718"]
    BB2["Block 2\n0x56e71c\n0x56e724"]
    BB3["Block 3\n0x56e728\n0x56e72c"]
    BB4["Block 4\n0x56e730\n0x56e738"]
    BB5["Block 5\n0x56e73c\n0x56e744"]
    BB6["Block 6\n0x56e748\n0x56e754"]
    BB7["Block 7\n0x56e758\n0x56e760"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e700 | 0x56e70c | 0 | 1 |
| 1 | 0x56e710 | 0x56e718 | 2 | 2 |
| 2 | 0x56e71c | 0x56e724 | 1 | 2 |
| 3 | 0x56e728 | 0x56e72c | 2 | 2 |
| 4 | 0x56e730 | 0x56e738 | 1 | 2 |
| 5 | 0x56e73c | 0x56e744 | 2 | 2 |
| 6 | 0x56e748 | 0x56e754 | 3 | 2 |
| 7 | 0x56e758 | 0x56e760 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x56e700\n0x56e70f"]
    BB1["Block 1\n0x56e710\n0x56e71b"]
    BB2["Block 2\n0x56e71c\n0x56e727"]
    BB3["Block 3\n0x56e728\n0x56e72f"]
    BB4["Block 4\n0x56e730\n0x56e73b"]
    BB5["Block 5\n0x56e73c\n0x56e747"]
    BB6["Block 6\n0x56e748\n0x56e757"]
    BB7["Block 7\n0x56e758\n0x56e763"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56e700 | 0x56e70f | 4 |
| 1 | 0x56e710 | 0x56e71b | 3 |
| 2 | 0x56e71c | 0x56e727 | 3 |
| 3 | 0x56e728 | 0x56e72f | 2 |
| 4 | 0x56e730 | 0x56e73b | 3 |
| 5 | 0x56e73c | 0x56e747 | 3 |
| 6 | 0x56e748 | 0x56e757 | 4 |
| 7 | 0x56e758 | 0x56e763 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 1 | 6 |
| 1 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntityA | CEntity * |
| parameter | SurfaceA | typedef UInt8 uchar |
| parameter | pEntityB | CEntity * |
| parameter | pCollisionIndex | int * |
| parameter | this | CAECollisionAudioEntity * |
| parameter | SurfaceB | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4028, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876508` | — | — | INDIRECTION | No | Yes |
| `0x8c7058` | — | — | DATA | No | Yes |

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
