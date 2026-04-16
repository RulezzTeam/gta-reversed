# Function: `GetNearestTag`

> **Qualified Name:** `CTagManager::GetNearestTag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531248` |
| **Signature** | `CEntity * GetNearestTag(CVector * posn)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x531248` .. `0x5312db` |

## Function Metadata

**Comment:**

tag.cpp:240
DWARF DIE: 759afc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x531248
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: CEntity * GetNearestTag(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: TagDesc * | TagDesc
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 */

/* tag.cpp:240
   DWARF DIE: 759afc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CEntity * CTagManager::GetNearestTag(CVector *posn)

{
  int iVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  TagDesc *pTVar6;
  CMatrix *pCVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  
                    /* Unresolved local var: int32 nearestTag@[???]
                       Unresolved local var: float nearestDist@[???]
                       Unresolved local var: int32 i@[???] */
  if (ms_numTags == 0) {
    lVar4 = -1;
  }
  else {
    uVar8 = (posn->super_RwV3d).x;
    uVar9 = (posn->super_RwV3d).y;
    fVar10 = 3.4028235e+38;
    iVar3 = ms_numTags - 1;
    pTVar6 = ms_tagDesc + (int)ms_numTags;
    iVar5 = -1;
    do {
      pTVar6 = pTVar6 + -1;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVector * tagPosn@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: float dx@[???]
                       Unresolved local var: float dy@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pTVar6->m_pEntity->super_CPlaceable).m_pMat;
      pCVar2 = &(pTVar6->m_pEntity->super_CPlaceable).m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar7->tx;
      }
      uVar11 = (pCVar2->m_translate).super_RwV3d.x;
      uVar13 = (pCVar2->m_translate).super_RwV3d.y;
      fVar12 = ((float)uVar8 - (float)uVar11) * ((float)uVar8 - (float)uVar11) +
               ((float)uVar9 - (float)uVar13) * ((float)uVar9 - (float)uVar13);
      iVar1 = iVar3;
      if (fVar10 <= fVar12) {
        iVar1 = iVar5;
      }
      iVar3 = iVar3 + -1;
      fVar10 = (float)NEON_fminnm(fVar12,fVar10);
      iVar5 = iVar1;
    } while (iVar3 != -1);
    lVar4 = (long)iVar1;
  }
  return ms_tagDesc[lVar4].m_pEntity;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x531250` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000128, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x531250` | **CAST** | `(unique, 0x10000128, 4)` | `(ram, 0xb06230, 4)` | Type cast without changing bit representation |
| 2 | `0x531254` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb06230, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x531254` | **CBRANCH** | `` | `(ram, 0x5312c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x53125c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53125c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53125c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53125c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53125c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 9 | `0x53125c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 10 | `0x531268` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x53126c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xb06230, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x531270` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xb058d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x531270` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x531274` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000001b, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 15 | `0x531278` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 16 | `0x531278` | **COPY** | `(unique, 0x10000120, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 17 | `0x53127c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 18 | `0x53127c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x53127c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x53127c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x53127c` | **MULTIEQUAL** | `(unique, 0x1000001b, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x53127c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x531280` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x531280` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x531280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x531284` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x531284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x531288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x53128c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x531290` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x531290` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000110, 8), (unique, 0x10000118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x531290` | **COPY** | `(unique, 0x10000110, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x531290` | **COPY** | `(unique, 0x10000118, 8)` | `(unique, 0x1000012c, 8)` | Direct copy/assignment of a value |
| 34 | `0x531290` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x531294` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x531294` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x531294` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x531294` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x531294` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x531294` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x531294` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 42 | `0x531294` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 43 | `0x531298` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000134, 4), (unique, 0x10000138, 4)` | Floating-point subtraction |
| 44 | `0x531298` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x1000013c, 4), (unique, 0x10000140, 4)` | Floating-point subtraction |
| 45 | `0x531298` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 46 | `0x531298` | **CAST** | `(unique, 0x10000138, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 47 | `0x531298` | **CAST** | `(unique, 0x1000013c, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 48 | `0x531298` | **CAST** | `(unique, 0x10000140, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 49 | `0x53129c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 50 | `0x53129c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 51 | `0x5312a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 52 | `0x5312a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 53 | `0x5312a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5312a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000108, 4), (unique, 0x1000010c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5312a8` | **COPY** | `(unique, 0x10000108, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 56 | `0x5312a8` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 57 | `0x5312ac` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 58 | `0x5312b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 59 | `0x5312b4` | **CALLOTHER** | `(unique, 0x10000144, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x5312b4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| 61 | `0x5312b8` | **CBRANCH** | `` | `(ram, 0x53127c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5312b8` | **COPY** | `(unique, 0x10000124, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 63 | `0x5312bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x5312c0` | **BRANCH** | `` | `(ram, 0x5312c8, 1)` | Unconditional jump to target address |
| 65 | `0x5312c4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 66 | `0x5312c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5312d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 68 | `0x5312d4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xb058d0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5312d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5312d4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5312d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 72 | `0x5312d8` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 301 | 303 | 2 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 169 | 311 | 142 |
| pCVar2 | (unique, 0x10000110, 8) | ? | — | 169 | 319 | 150 |
| pCVar2 | (unique, 0x10000118, 8) | ? | — | 169 | 320 | 151 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 120 | 322 | 202 |
| iVar1 | (unique, 0x10000108, 4) | ? | — | 166 | 317 | 151 |
| iVar1 | (unique, 0x1000010c, 4) | ? | — | 166 | 318 | 152 |
| lVar4 | (register, 0x4040, 8) | ? | — | 199 | 288 | 89 |
| lVar4 | (register, 0x4040, 8) | ? | — | 120 | 199 | 79 |
| lVar4 | (register, 0x4040, 8) | ? | — | 133 | 199 | 66 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 23 | 262 | 239 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 105 | 262 | 157 |
| iVar3 | (register, 0x4040, 4) | ? | — | 105 | 317 | 212 |
| pTVar6 | (unique, 0x24100, 8) | ? | — | 276 | 286 | 10 |
| pTVar6 | (unique, 0x1000001b, 8) | ? | — | 276 | 289 | 13 |
| pTVar6 | (register, 0x4050, 8) | ? | — | 276 | 290 | 14 |
| iVar5 | (unique, 0x10000120, 4) | ? | — | 269 | 321 | 52 |
| iVar5 | (unique, 0x10000124, 4) | ? | — | 269 | 322 | 53 |
| iVar5 | (register, 0x4048, 4) | ? | — | 269 | 318 | 49 |
| uVar8 | (register, 0x5000, 4) | ? | — | 306 | 325 | 19 |
| pCVar7 | (register, 0x4060, 8) | ? | — | 39 | 296 | 257 |
| fVar10 | (register, 0x5020, 4) | ? | — | 117 | 272 | 155 |
| fVar10 | (register, 0x5020, 4) | ? | — | 18 | 221 | 203 |
| fVar10 | (register, 0x5020, 4) | ? | — | 221 | 329 | 108 |
| uVar9 | (register, 0x5004, 4) | ? | — | 307 | 327 | 20 |
| fVar12 | (register, 0x5040, 4) | ? | — | 83 | 272 | 189 |
| uVar11 | (register, 0x5040, 4) | ? | — | 315 | 326 | 11 |
| uVar13 | (register, 0x5044, 4) | ? | — | 316 | 328 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| posn | CVector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x531290 | PTRSUB@0x531294, PTRSUB@0x531294 |
| iVar1 | (unique, 0x3b200, 4) | 0x5312a8 | COPY@0x5312b8, INT_SEXT@0x5312bc |
| lVar4 | (register, 0x4040, 8) | 0x5312c8 | PTRADD@0x5312d4 |
| iVar3 | (register, 0x4040, 4) | 0x53127c | COPY@0x5312a8, INT_ADD@0x5312ac |
| pTVar6 | (unique, 0x1000001b, 8) | 0x53127c | PTRADD@0x531274 |
| iVar5 | (register, 0x4048, 4) | 0x53127c | COPY@0x5312a8 |
| fVar10 | (register, 0x5020, 4) | 0x53127c | FLOAT_LESSEQUAL@0x5312a4, CALLOTHER@0x5312b4 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 64

## Decompiler AST

Nodes: 157 | Edges: 156

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x531248 | — |
| block_1 | BlockNode | B1 | 0x5312c4 | — |
| block_2 | BlockNode | B2 | 0x531258 | — |
| block_3 | BlockNode | B3 | 0x53127c | — |
| block_4 | BlockNode | B4 | 0x531290 | — |
| block_5 | BlockNode | B5 | 0x531290 | — |
| block_6 | BlockNode | B6 | 0x5312a8 | — |
| block_7 | BlockNode | B7 | 0x5312a8 | — |
| block_8 | BlockNode | B8 | 0x5312bc | — |
| block_9 | BlockNode | B9 | 0x5312c8 | — |
| stmt_0 | StmtNode | assignment | 0x531250 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (unique, 0x10000128, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x531250 | 1 |
| expr_3 | ExprNode | (unique, 0x10000128, 4) (ram, 0xb06230, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x531254 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xb06230, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x531254 | 3 |
| expr_7 | ExprNode | None (ram, 0x5312c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x53125c | 4 |
| expr_9 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53125c | 5 |
| expr_11 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53125c | 6 |
| expr_13 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53125c | 7 |
| expr_15 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x53125c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x53125c | 9 |
| expr_19 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x531268 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x53126c | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (ram, 0xb06230, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x531270 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xb058d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x531270 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000028, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_28 | StmtNode | assignment | 0x531274 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (unique, 0x1000001b, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_30 | StmtNode | assignment | 0x531278 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x531278 | 16 |
| expr_33 | ExprNode | (unique, 0x10000120, 4) (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | load | 0x53127c | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53127c | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53127c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x53127c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (unique, 0x10000120, 4), (unique, 0x10000124, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53127c | 21 |
| expr_43 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x24100, 8), (register, 0x4050, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53127c | 22 |
| expr_45 | ExprNode | (unique, 0x10000060, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x531280 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x531280 | 24 |
| expr_49 | ExprNode | (unique, 0x10000070, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x531280 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x531284 | 26 |
| expr_53 | ExprNode | (unique, 0x10000080, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x531284 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x531288 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53128c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x531290 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x531290 | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000110, 8), (unique, 0x10000118, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x531290 | 32 |
| expr_65 | ExprNode | (unique, 0x10000110, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x531290 | 33 |
| expr_67 | ExprNode | (unique, 0x10000118, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x531290 | 34 |
| expr_69 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x531294 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x531294 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x531294 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x531294 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x531294 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x531294 | 40 |
| expr_81 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x531294 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x531294 | 42 |
| expr_85 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x531298 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (unique, 0x10000134, 4), (unique, 0x10000138, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x531298 | 44 |
| expr_89 | ExprNode | (register, 0x5044, 4) (unique, 0x1000013c, 4), (unique, 0x10000140, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x531298 | 45 |
| expr_91 | ExprNode | (unique, 0x10000134, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x531298 | 46 |
| expr_93 | ExprNode | (unique, 0x10000138, 4) (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x531298 | 47 |
| expr_95 | ExprNode | (unique, 0x1000013c, 4) (register, 0x5004, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x531298 | 48 |
| expr_97 | ExprNode | (unique, 0x10000140, 4) (register, 0x5044, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x53129c | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x53129c | 50 |
| expr_101 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5312a0 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5312a4 | 52 |
| expr_105 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x5312a8 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5312a8 | 54 |
| expr_109 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000108, 4), (unique, 0x1000010c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5312a8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000108, 4) (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5312a8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010c, 4) (register, 0x4048, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5312ac | 57 |
| expr_115 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5312b0 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | call | 0x5312b4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000144, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x5312b4 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (unique, 0x10000144, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x5312b8 | 61 |
| expr_123 | ExprNode | None (ram, 0x53127c, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5312b8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000124, 4) (unique, 0x3b200, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5312bc | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5312c0 | 64 |
| expr_129 | ExprNode | None (ram, 0x5312c8, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5312c4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5312c8 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5312d4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5312d4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xb058d0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5312d4 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x5312d4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000068, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | return | 0x5312d8 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5312d8 | 72 |
| expr_145 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x531250 | (register, 0x4048, 8) = int_sext((unique, 0x10000128, 4)) | (register, 0x4048, 8) | (unique, 0x10000128, 4) | inferred |
| 1 | 0x531250 | (unique, 0x10000128, 4) = cast((ram, 0xb06230, 4)) | (unique, 0x10000128, 4) | (ram, 0xb06230, 4) | inferred |
| 2 | 0x531254 | (unique, 0x31500, 1) = int_equal((ram, 0xb06230, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb06230, 4), (const, 0x0, 4) | inferred |
| 3 | 0x531254 | if ((unique, 0x31500, 1)) goto (ram, 0x5312c4, 1) |  | (ram, 0x5312c4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x53125c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53125c | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x53125c | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x53125c | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x4, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x4, 8) | inferred |
| 8 | 0x53125c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 9 | 0x53125c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 10 | 0x531268 | (register, 0x5020, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5020, 4) | (const, 0x7f7fffff, 4) | inferred |
| 11 | 0x53126c | (unique, 0x78c00, 4) = (ram, 0xb06230, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xb06230, 4), (const, 0x1, 4) | exact |
| 12 | 0x531270 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xb058d0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xb058d0, 8) | inferred |
| 13 | 0x531270 | (unique, 0x24100, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 14 | 0x531274 | (register, 0x4050, 8) = ptradd((unique, 0x1000001b, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (register, 0x4050, 8) | (unique, 0x1000001b, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 15 | 0x531278 | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 16 | 0x531278 | (unique, 0x10000120, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000120, 4) | (register, 0x4048, 4) | inferred |
| 17 | 0x53127c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 18 | 0x53127c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x53127c | (register, 0x4040, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 20 | 0x53127c | (register, 0x4048, 4) = phi((unique, 0x10000120, 4), (unique, 0x10000124, 4)) | (register, 0x4048, 4) | (unique, 0x10000120, 4), (unique, 0x10000124, 4) | inferred |
| 21 | 0x53127c | (unique, 0x1000001b, 8) = phi((unique, 0x24100, 8), (register, 0x4050, 8)) | (unique, 0x1000001b, 8) | (unique, 0x24100, 8), (register, 0x4050, 8) | inferred |
| 22 | 0x53127c | (unique, 0x10000060, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 23 | 0x531280 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x531280 | (unique, 0x10000070, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 25 | 0x531280 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x18, 8) | inferred |
| 26 | 0x531284 | (unique, 0x10000080, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 27 | 0x531284 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 28 | 0x531288 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 29 | 0x53128c | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 30 | 0x531290 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x531290 | (unique, 0x3b500, 8) = phi((unique, 0x10000110, 8), (unique, 0x10000118, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000110, 8), (unique, 0x10000118, 8) | inferred |
| 32 | 0x531290 | (unique, 0x10000110, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000110, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x531290 | (unique, 0x10000118, 8) = copy((unique, 0x1000012c, 8)) | (unique, 0x10000118, 8) | (unique, 0x1000012c, 8) | inferred |
| 34 | 0x531290 | (unique, 0x1000012c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012c, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x531294 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x531294 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x531294 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x531294 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x531294 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x531294 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x4, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x4, 8) | inferred |
| 41 | 0x531294 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 42 | 0x531294 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 43 | 0x531298 | (register, 0x5040, 4) = float_sub((unique, 0x10000134, 4), (unique, 0x10000138, 4)) | (register, 0x5040, 4) | (unique, 0x10000134, 4), (unique, 0x10000138, 4) | inferred |
| 44 | 0x531298 | (register, 0x5044, 4) = float_sub((unique, 0x1000013c, 4), (unique, 0x10000140, 4)) | (register, 0x5044, 4) | (unique, 0x1000013c, 4), (unique, 0x10000140, 4) | inferred |
| 45 | 0x531298 | (unique, 0x10000134, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000134, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x531298 | (unique, 0x10000138, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000138, 4) | (register, 0x5040, 4) | inferred |
| 47 | 0x531298 | (unique, 0x1000013c, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000013c, 4) | (register, 0x5004, 4) | inferred |
| 48 | 0x531298 | (unique, 0x10000140, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000140, 4) | (register, 0x5044, 4) | inferred |
| 49 | 0x53129c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x53129c | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 51 | 0x5312a0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 52 | 0x5312a4 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x5312a8 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 54 | 0x5312a8 | (unique, 0x3b200, 4) = phi((unique, 0x10000108, 4), (unique, 0x1000010c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000108, 4), (unique, 0x1000010c, 4) | inferred |
| 55 | 0x5312a8 | (unique, 0x10000108, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000108, 4) | (register, 0x4040, 4) | inferred |
| 56 | 0x5312a8 | (unique, 0x1000010c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000010c, 4) | (register, 0x4048, 4) | inferred |
| 57 | 0x5312ac | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 58 | 0x5312b0 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (const, 0xffffffff, 4) | inferred |
| 59 | 0x5312b4 | (unique, 0x10000144, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x10000144, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x5312b4 | (register, 0x5020, 4) = cast((unique, 0x10000144, 4)) | (register, 0x5020, 4) | (unique, 0x10000144, 4) | inferred |
| 61 | 0x5312b8 | if ((register, 0x108, 1)) goto (ram, 0x53127c, 1) |  | (ram, 0x53127c, 1), (register, 0x108, 1) | inferred |
| 62 | 0x5312b8 | (unique, 0x10000124, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000124, 4) | (unique, 0x3b200, 4) | inferred |
| 63 | 0x5312bc | (register, 0x4040, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 64 | 0x5312c0 | branch((ram, 0x5312c8, 1)) |  | (ram, 0x5312c8, 1) | inferred |
| 65 | 0x5312c4 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 66 | 0x5312c8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 67 | 0x5312d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 68 | 0x5312d4 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xb058d0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xb058d0, 8) | inferred |
| 69 | 0x5312d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 70 | 0x5312d4 | (unique, 0x10000068, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5312d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x5312d8 | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x531248\n0x531254"]
    BB1["Block 1\n0x5312c4\n0x5312c4"]
    BB2["Block 2\n0x531258\n0x531278"]
    BB3["Block 3\n0x53127c\n0x531290"]
    BB4["Block 4\n0x531290\n0x531290"]
    BB5["Block 5\n0x531290\n0x5312a8"]
    BB6["Block 6\n0x5312a8\n0x5312a8"]
    BB7["Block 7\n0x5312a8\n0x5312b8"]
    BB8["Block 8\n0x5312bc\n0x5312c0"]
    BB9["Block 9\n0x5312c8\n0x5312d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531248 | 0x531254 | 0 | 2 |
| 1 | 0x5312c4 | 0x5312c4 | 1 | 1 |
| 2 | 0x531258 | 0x531278 | 1 | 1 |
| 3 | 0x53127c | 0x531290 | 2 | 2 |
| 4 | 0x531290 | 0x531290 | 1 | 1 |
| 5 | 0x531290 | 0x5312a8 | 2 | 2 |
| 6 | 0x5312a8 | 0x5312a8 | 1 | 1 |
| 7 | 0x5312a8 | 0x5312b8 | 2 | 2 |
| 8 | 0x5312bc | 0x5312c0 | 1 | 1 |
| 9 | 0x5312c8 | 0x5312d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x531248\n0x531257"]
    BB1["Block 1\n0x531258\n0x53127b"]
    BB2["Block 2\n0x53127c\n0x5312bb"]
    BB3["Block 3\n0x5312bc\n0x5312c3"]
    BB4["Block 4\n0x5312c4\n0x5312c7"]
    BB5["Block 5\n0x5312c8\n0x5312db"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x531248 | 0x531257 | 4 |
| 1 | 0x531258 | 0x53127b | 9 |
| 2 | 0x53127c | 0x5312bb | 16 |
| 3 | 0x5312bc | 0x5312c3 | 2 |
| 4 | 0x5312c4 | 0x5312c7 | 1 |
| 5 | 0x5312c8 | 0x5312db | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNearestTag["GetNearestTag"]
    GetNearestTag_caller["GetNearestTag"]
    GetNearestTag_caller --> GetNearestTag
    None_callee[""]
    GetNearestTag -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNearestTag` | `CTagManager` | `0x3302d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5312b4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949218` | — | — | DATA | No | Yes |
| `0x3302dc` | CTagManager::GetNearestTag | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x8733b0` | — | — | INDIRECTION | No | Yes |
| `0x8bb580` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTagManager::GetNearestTag | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

