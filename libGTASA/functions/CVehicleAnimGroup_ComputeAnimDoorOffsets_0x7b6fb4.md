# Function: `ComputeAnimDoorOffsets`

> **Qualified Name:** `CVehicleAnimGroup::ComputeAnimDoorOffsets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b6fb4` |
| **Signature** | `CVector ComputeAnimDoorOffsets(CVehicleAnimGroup * this, int offsetType)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CVehicleAnimGroup` |
| **Class** | `CVehicleAnimGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x7b6fb4` .. `0x7b70b7` |

## Function Metadata

**Comment:**

VehicleAnimGroupData.cpp:177
DWARF DIE: 11d5caf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector ComputeAnimDoorOffsets(CVehicleAnimGroup * this, int offsetType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b6fb4
 * Qualified namespace: CVehicleAnimGroup
 * Class / struct (namespace): CVehicleAnimGroup
 * Signature: CVector ComputeAnimDoorOffsets(CVehicleAnimGroup * this, int offsetType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: exp2f @ 0x32c9a0 | <EXTERNAL>
 * CALLEE: GetAnimAssociation @ 0x322350 | CAnimManager
 * CALLEE: UncompressAnimation @ 0x32ed00 | CAnimManager
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: AnimationId | AnimationId
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: int | int
 * TYPE: CVehicleAnimGroup * | CVehicleAnimGroup
 * TYPE: uint8 * | uint8
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: long | long
 * TYPE: uint | uint
 */

/* VehicleAnimGroupData.cpp:177
   DWARF DIE: 11d5caf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector ComputeAnimDoorOffsets(CVehicleAnimGroup * this, int
   offsetType) */

CVector __thiscall CVehicleAnimGroup::ComputeAnimDoorOffsets(CVehicleAnimGroup *this,int offsetType)

{
  CVehicleAnimGroup *pCVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  CAnimBlendStaticAssociation *pCVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint8 *puVar8;
  CAnimBlendSequence *pCVar9;
  AnimationId animId;
  RwV3d *pRVar10;
  float fVar11;
  float fVar12;
  
  pRVar10 = &this->m_offsets[offsetType].super_RwV3d;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar11 = this->m_offsets[offsetType].super_RwV3d.y;
  fVar12 = this->m_offsets[offsetType].super_RwV3d.z;
  if (fVar11 * fVar11 + pRVar10->x * pRVar10->x + fVar12 * fVar12 == 0.0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int animGroup@[???]
                       Unresolved local var: CAnimBlendStaticAssociation * pAnim@[???]
                       Unresolved local var: CAnimBlendHierarchy * pAnimBlendHierarchy@[???]
                       Unresolved local var: CAnimBlendSequence * pAnimBlendSequence@[???]
                       Unresolved local var: int animID@[???] */
    uVar3 = offsetType - 1;
    if (uVar3 < 6) {
      uVar6 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
      animId = *(AnimationId *)(&DAT_00862d30 + uVar6);
      fVar11 = *(float *)(&DAT_00862d50 + uVar6);
    }
    else {
      fVar11 = 3.0;
      animId = ANIM_VEH_GETIN_FRONT_LHS;
    }
                    /* Begin: inline int GetGroup(CVehicleAnimGroup * this, int index)
                       Unresolved local var: int k@[???] */
    fVar11 = exp2f(fVar11);
    pCVar1 = this;
    if ((this->m_flags & (int)fVar11) != 0) {
      pCVar1 = (CVehicleAnimGroup *)&this->m_secondGroup;
    }
    pCVar5 = CAnimManager::GetAnimAssociation((int)pCVar1->m_firstGroup,animId);
    pCVar9 = pCVar5->m_pAnimBlendHierarchy->m_pSequences;
    CAnimManager::UncompressAnimation(pCVar5->m_pAnimBlendHierarchy);
    lVar4 = (long)pCVar9->m_iNumKeyFrames + -1;
    if (0 < (long)pCVar9->m_iNumKeyFrames) {
                    /* Begin: lexical_block_1_4
                       Unresolved local var: CAnimBlendKeyFrame * pKF@[???]
                       Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
      puVar8 = pCVar9->m_pKeyFrames;
      lVar2 = lVar4 * 0x20;
      if ((pCVar9->m_bitsFlag & 2) == 0) {
        lVar2 = lVar4 * 0x14;
      }
      this->m_offsets[offsetType].super_RwV3d.z = *(RwReal *)(puVar8 + lVar2 + 0x1c);
      uVar7 = *(undefined8 *)(puVar8 + lVar2 + 0x14);
      pRVar10->x = (RwReal)(int)uVar7;
      pRVar10->y = (RwReal)(int)((ulong)uVar7 >> 0x20);
    }
  }
  return (CVector)*pRVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b6fd0` | **INT_SEXT** | `(unique, 0x100000d9, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7b6fd0` | **INT_SEXT** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7b6fd0` | **INT_SEXT** | `(unique, 0x100000e9, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7b6fd0` | **INT_SEXT** | `(unique, 0x100000f1, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7b6fd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 5 | `0x7b6fd4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b6fd4` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b6fd4` | **PTRADD** | `(unique, 0x10000249, 8)` | `(unique, 0x10000101, 8), (unique, 0x100000d9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7b6fd4` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b6fdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 10 | `0x7b6fdc` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b6fdc` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000121, 8), (unique, 0x100000e9, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7b6fdc` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b6fdc` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100001c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b6fe4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 15 | `0x7b6fe4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7b6fe4` | **PTRADD** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000139, 8), (unique, 0x100000f1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7b6fe4` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b6fe4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100001d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b6fe8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 20 | `0x7b6fec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 21 | `0x7b6fec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x7b6ff0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 23 | `0x7b6ff0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x7b6ff4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 25 | `0x7b6ff8` | **CBRANCH** | `` | `(ram, 0x7b7098, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7b6ffc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 27 | `0x7b6ffc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x7b7004` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 29 | `0x7b7004` | **CBRANCH** | `` | `(ram, 0x7b7028, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7b7010` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 31 | `0x7b7010` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000042, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x7b7010` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 33 | `0x7b7010` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 34 | `0x7b7010` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 35 | `0x7b7010` | **INT_RIGHT** | `(unique, 0x10000042, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 36 | `0x7b701c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7b701c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 38 | `0x7b701c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x862d30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7b701c` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 40 | `0x7b7020` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7b7020` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 42 | `0x7b7020` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0x862d50, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7b7020` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 44 | `0x7b7024` | **BRANCH** | `` | `(ram, 0x7b7030, 1)` | Unconditional jump to target address |
| 45 | `0x7b7028` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 46 | `0x7b702c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x167, 4)` | Direct copy/assignment of a value |
| 47 | `0x7b7030` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c9a0, 8), (register, 0x5000, 4)` | Direct function call |
| 48 | `0x7b7030` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7b7030` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x49a00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7b7034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x7b7034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7b7038` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 53 | `0x7b7040` | **INT_AND** | `(unique, 0x7e800, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Bitwise AND |
| 54 | `0x7b7040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x7b7044` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7b7044` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x10000231, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7b7044` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7b7044` | **COPY** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 59 | `0x7b7044` | **CAST** | `(unique, 0x34c00, 8)` | `(unique, 0x10000261, 8)` | Type cast without changing bit representation |
| 60 | `0x7b7048` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 61 | `0x7b7048` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x34c00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7b704c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322350, 8), (register, 0x4000, 4), (register, 0x40a0, 4)` | Direct function call |
| 63 | `0x7b704c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 64 | `0x7b7050` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x7b7050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7b7054` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x7b7054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7b7058` | **CALL** | `` | `(ram, 0x32ed00, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x7b705c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 70 | `0x7b705c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x7b705c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7b7060` | **INT_ADD** | `(unique, 0x7b000, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 73 | `0x7b7064` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 74 | `0x7b7064` | **CBRANCH** | `` | `(ram, 0x7b7098, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7b7068` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 76 | `0x7b7068` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7b706c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x7b706c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7b7070` | **INT_MULT** | `(register, 0x4058, 8)` | `(unique, 0x7b000, 8), (const, 0x20, 8)` | Integer multiplication |
| 80 | `0x7b7078` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x7b000, 8), (const, 0x14, 8)` | Integer multiplication |
| 81 | `0x7b707c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000005e, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 82 | `0x7b707c` | **INT_AND** | `(unique, 0x1000005e, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 83 | `0x7b7080` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7b7080` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000239, 8), (unique, 0x10000241, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7b7080` | **COPY** | `(unique, 0x10000239, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 86 | `0x7b7080` | **COPY** | `(unique, 0x10000241, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 87 | `0x7b7088` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (unique, 0x10000189, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7b7088` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 89 | `0x7b7088` | **INT_ADD** | `(unique, 0x10000189, 8)` | `(unique, 0x3b500, 8), (const, 0x1c, 8)` | Integer addition |
| 90 | `0x7b7088` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 91 | `0x7b708c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 92 | `0x7b708c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7b708c` | **PTRADD** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001a1, 8), (unique, 0x100000e1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7b708c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7b708c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7b7090` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10000191, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7b7090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000271, 8)` | Load value from memory address |
| 98 | `0x7b7090` | **INT_ADD** | `(unique, 0x10000191, 8)` | `(unique, 0x3b500, 8), (const, 0x14, 8)` | Integer addition |
| 99 | `0x7b7090` | **CAST** | `(unique, 0x10000271, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 100 | `0x7b7094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (unique, 0x10000281, 4)` | Store value to memory address |
| 101 | `0x7b7094` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x7b7094` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000229, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x7b7094` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7b7094` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7b7094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x10000285, 4)` | Store value to memory address |
| 106 | `0x7b7094` | **INT_RIGHT** | `(unique, 0x10000229, 8)` | `(unique, 0x10000279, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x7b7094` | **CAST** | `(unique, 0x10000279, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 108 | `0x7b7094` | **CAST** | `(unique, 0x10000281, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 109 | `0x7b7094` | **CAST** | `(unique, 0x10000285, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 110 | `0x7b70a0` | **LOAD** | `(unique, 0x10000060, 12)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 111 | `0x7b70b4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000289, 12)` | Return from current function |
| 112 | `0x7b70b4` | **COPY** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000060, 12)` | Direct copy/assignment of a value |
| 113 | `0x7b70b4` | **CAST** | `(unique, 0x10000289, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x5040, 4) | ? | — | 51 | 63 | 12 |
| fVar11 | (register, 0x5000, 4) | ? | — | 141 | 460 | 319 |
| fVar11 | (register, 0x5000, 4) | ? | — | 134 | 460 | 326 |
| fVar11 | (register, 0x5000, 4) | ? | — | 272 | 460 | 188 |
| fVar11 | (register, 0x5000, 4) | ? | — | 141 | 145 | 4 |
| fVar11 | (register, 0x5020, 4) | ? | — | 44 | 56 | 12 |
| pRVar10 | (register, 0x40a8, 8) | ? | — | 543 | 639 | 96 |
| animId | (unique, 0x49a00, 4) | ? | — | 130 | 533 | 403 |
| animId | (register, 0x40a0, 4) | ? | — | 165 | 533 | 368 |
| animId | (register, 0x40a0, 4) | ? | — | 533 | 534 | 1 |
| pCVar9 | (register, 0x4098, 8) | ? | — | 169 | 611 | 442 |
| offsetType | (register, 0x4008, 4) | ? | — | 80 | 593 | 513 |
| this | (register, 0x4000, 8) | ? | — | 595 | 636 | 41 |
| puVar8 | (register, 0x4050, 8) | ? | — | 192 | 227 | 35 |
| uVar7 | (register, 0x4040, 8) | ? | — | 228 | 645 | 417 |
| uVar6 | (register, 0x4040, 8) | ? | — | 111 | 133 | 22 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 165 | 607 | 442 |
| lVar4 | (unique, 0x7b000, 8) | ? | — | 178 | 202 | 24 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 80 | 531 | 451 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 320 | 613 | 293 |
| lVar2 | (unique, 0x10000239, 8) | ? | — | 320 | 637 | 317 |
| lVar2 | (unique, 0x10000241, 8) | ? | — | 320 | 638 | 318 |
| pCVar1 | (unique, 0x34c00, 8) | ? | — | 315 | 606 | 291 |
| pCVar1 | (unique, 0x34c00, 8) | ? | — | 315 | 642 | 327 |
| pCVar1 | (unique, 0x10000231, 8) | ? | — | 315 | 636 | 321 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offsetType | int | 1 |
| this | CVehicleAnimGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (register, 0x5000, 4) | 0x7b7030 | CALL@0x7b7030 |
| animId | (register, 0x40a0, 4) | 0x7b7030 | CALL@0x7b704c |
| lVar2 | (unique, 0x3b500, 8) | 0x7b7080 | INT_ADD@0x7b7088, INT_ADD@0x7b7090 |
| pCVar1 | (unique, 0x34c00, 8) | 0x7b7044 | PTRSUB@0x7b7048 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 72

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b6fb4 | — |
| block_1 | BlockNode | B1 | 0x7b6ffc | — |
| block_2 | BlockNode | B2 | 0x7b7028 | — |
| block_3 | BlockNode | B3 | 0x7b7008 | — |
| block_4 | BlockNode | B4 | 0x7b7030 | — |
| block_5 | BlockNode | B5 | 0x7b7044 | — |
| block_6 | BlockNode | B6 | 0x7b7044 | — |
| block_7 | BlockNode | B7 | 0x7b7068 | — |
| block_8 | BlockNode | B8 | 0x7b7080 | — |
| block_9 | BlockNode | B9 | 0x7b7080 | — |
| block_10 | BlockNode | B10 | 0x7b7098 | — |
| stmt_0 | StmtNode | assignment | 0x7b6fd0 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b6fd0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b6fd0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b6fd0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7b6fd4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b6fd4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b6fd4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000111, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b6fd4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000101, 8), (unique, 0x100000d9, 8), (co... | — | — |
| stmt_16 | StmtNode | assignment | 0x7b6fd4 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000249, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7b6fdc | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b6fdc | 10 |
| expr_21 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b6fdc | 11 |
| expr_23 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000121, 8), (unique, 0x100000e9, 8), (co... | — | — |
| stmt_24 | StmtNode | assignment | 0x7b6fdc | 12 |
| expr_25 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b6fdc | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001c1, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7b6fe4 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b6fe4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b6fe4 | 16 |
| expr_33 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000139, 8), (unique, 0x100000f1, 8), (co... | — | — |
| stmt_34 | StmtNode | assignment | 0x7b6fe4 | 17 |
| expr_35 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b6fe4 | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001d9, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b6fe8 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b6fec | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b6fec | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b6ff0 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b6ff0 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b6ff4 | 24 |
| expr_49 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7b6ff8 | 25 |
| expr_51 | ExprNode | None (ram, 0x7b7098, 1), (register, 0x101, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b6ffc | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b6ffc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b7004 | 28 |
| expr_57 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7b7004 | 29 |
| expr_59 | ExprNode | None (ram, 0x7b7028, 1), (unique, 0x1d00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b7010 | 30 |
| expr_61 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b7010 | 31 |
| expr_63 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000042, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b7010 | 32 |
| expr_65 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b7010 | 33 |
| expr_67 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b7010 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b7010 | 35 |
| expr_71 | ExprNode | (unique, 0x10000042, 4) (unique, 0x78c00, 4), (const, 0x1f, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b701c | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | load | 0x7b701c | 37 |
| expr_75 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000251, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b701c | 38 |
| expr_77 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x862d30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b701c | 39 |
| expr_79 | ExprNode | (unique, 0x10000251, 8) (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b7020 | 40 |
| expr_81 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000091, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_82 | StmtNode | load | 0x7b7020 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b7020 | 42 |
| expr_85 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0x862d50, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b7020 | 43 |
| expr_87 | ExprNode | (unique, 0x10000259, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x7b7024 | 44 |
| expr_89 | ExprNode | None (ram, 0x7b7030, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b7028 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x40400000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b702c | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 4) (const, 0x167, 4) | — | — |
| stmt_94 | StmtNode | call | 0x7b7030 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (ram, 0x32c9a0, 8), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b7030 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b7030 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 4) (unique, 0x49a00, 4), (register, 0x40a0, 4) | — | — |
| stmt_100 | StmtNode | load | 0x7b7034 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b7034 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b7038 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b7040 | 53 |
| expr_107 | ExprNode | (unique, 0x7e800, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b7040 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7b7044 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b7044 | 56 |
| expr_113 | ExprNode | (unique, 0x34c00, 8) (unique, 0x10000231, 8), (unique, 0x34c00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b7044 | 57 |
| expr_115 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b7044 | 58 |
| expr_117 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b7044 | 59 |
| expr_119 | ExprNode | (unique, 0x34c00, 8) (unique, 0x10000261, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7b7048 | 60 |
| expr_121 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b7048 | 61 |
| expr_123 | ExprNode | (unique, 0x10000159, 8) (unique, 0x34c00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x7b704c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x322350, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x7b704c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_128 | StmtNode | load | 0x7b7050 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b7050 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7b7054 | 66 |
| expr_133 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b7054 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x7b7058 | 68 |
| expr_137 | ExprNode | None (ram, 0x32ed00, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7b705c | 69 |
| expr_139 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b705c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b705c | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x6, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b7060 | 72 |
| expr_145 | ExprNode | (unique, 0x7b000, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b7064 | 73 |
| expr_147 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x7b7064 | 74 |
| expr_149 | ExprNode | None (ram, 0x7b7098, 1), (unique, 0x2400, 1) | — | — |
| stmt_150 | StmtNode | load | 0x7b7068 | 75 |
| expr_151 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b7068 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x7b706c | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b706c | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b7070 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 8) (unique, 0x7b000, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b7078 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x7b000, 8), (const, 0x14, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b707c | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x1000005e, 2), (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b707c | 82 |
| expr_165 | ExprNode | (unique, 0x1000005e, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_166 | StmtNode | branch | 0x7b7080 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b7080 | 84 |
| expr_169 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000239, 8), (unique, 0x10000241, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b7080 | 85 |
| expr_171 | ExprNode | (unique, 0x10000239, 8) (register, 0x4058, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b7080 | 86 |
| expr_173 | ExprNode | (unique, 0x10000241, 8) (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b7088 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (unique, 0x10000189, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | load | 0x7b7088 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b7088 | 89 |
| expr_179 | ExprNode | (unique, 0x10000189, 8) (unique, 0x3b500, 8), (const, 0x1c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b7088 | 90 |
| expr_181 | ExprNode | (unique, 0x10000269, 8) (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | store | 0x7b708c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b708c | 92 |
| expr_185 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b708c | 93 |
| expr_187 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001a1, 8), (unique, 0x100000e1, 8), (co... | — | — |
| stmt_188 | StmtNode | assignment | 0x7b708c | 94 |
| expr_189 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b708c | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b7090 | 96 |
| expr_193 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (unique, 0x10000191, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | load | 0x7b7090 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000271, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b7090 | 98 |
| expr_197 | ExprNode | (unique, 0x10000191, 8) (unique, 0x3b500, 8), (const, 0x14, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b7090 | 99 |
| expr_199 | ExprNode | (unique, 0x10000271, 8) (unique, 0xcb00, 8) | — | — |
| stmt_200 | StmtNode | store | 0x7b7094 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000219, 8), (unique, 0x10000281, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b7094 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b7094 | 102 |
| expr_205 | ExprNode | (register, 0x4044, 4) (unique, 0x10000229, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b7094 | 103 |
| expr_207 | ExprNode | (unique, 0x10000219, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b7094 | 104 |
| expr_209 | ExprNode | (unique, 0x10000221, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | store | 0x7b7094 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x10000285, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b7094 | 106 |
| expr_213 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000279, 8), (const, 0x20, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b7094 | 107 |
| expr_215 | ExprNode | (unique, 0x10000279, 8) (register, 0x4040, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b7094 | 108 |
| expr_217 | ExprNode | (unique, 0x10000281, 4) (register, 0x4040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b7094 | 109 |
| expr_219 | ExprNode | (unique, 0x10000285, 4) (register, 0x4044, 4) | — | — |
| stmt_220 | StmtNode | load | 0x7b70a0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000060, 12) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_222 | StmtNode | return | 0x7b70b4 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (unique, 0x10000289, 12) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b70b4 | 112 |
| expr_225 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000060, 12) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b70b4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000289, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b6fd0 | (unique, 0x100000d9, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000d9, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x7b6fd0 | (unique, 0x100000e1, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000e1, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x7b6fd0 | (unique, 0x100000e9, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000e9, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x7b6fd0 | (unique, 0x100000f1, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000f1, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x7b6fd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 5 | 0x7b6fd4 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 6 | 0x7b6fd4 | (unique, 0x10000111, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7b6fd4 | (unique, 0x10000249, 8) = ptradd((unique, 0x10000101, 8), (unique, 0x100000d9, 8), (const, 0xc, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000101, 8), (unique, 0x100000d9, 8), (const, 0xc, 8) | inferred |
| 8 | 0x7b6fd4 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 4)) | (register, 0x40a8, 8) | (unique, 0x10000249, 8), (const, 0x0, 4) | inferred |
| 9 | 0x7b6fdc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 10 | 0x7b6fdc | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 11 | 0x7b6fdc | (unique, 0x100001b9, 8) = ptradd((unique, 0x10000121, 8), (unique, 0x100000e9, 8), (const, 0xc, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000121, 8), (unique, 0x100000e9, 8), (const, 0xc, 8) | inferred |
| 12 | 0x7b6fdc | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7b6fdc | (register, 0x40b0, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (unique, 0x100001c1, 8), (const, 0x4, 8) | inferred |
| 14 | 0x7b6fe4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 15 | 0x7b6fe4 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 16 | 0x7b6fe4 | (unique, 0x100001d1, 8) = ptradd((unique, 0x10000139, 8), (unique, 0x100000f1, 8), (const, 0xc, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000139, 8), (unique, 0x100000f1, 8), (const, 0xc, 8) | inferred |
| 17 | 0x7b6fe4 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7b6fe4 | (register, 0x40b8, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x100001d9, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7b6fe8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x7b6fec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x7b6fec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x7b6ff0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x7b6ff0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x7b6ff4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x7b6ff8 | if ((register, 0x101, 1)) goto (ram, 0x7b7098, 1) |  | (ram, 0x7b7098, 1), (register, 0x101, 1) | inferred |
| 26 | 0x7b6ffc | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 27 | 0x7b6ffc | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 28 | 0x7b7004 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 29 | 0x7b7004 | if ((unique, 0x1d00, 1)) goto (ram, 0x7b7028, 1) |  | (ram, 0x7b7028, 1), (unique, 0x1d00, 1) | inferred |
| 30 | 0x7b7010 | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 31 | 0x7b7010 | (unique, 0x67600, 8) = int_zext((unique, 0x10000042, 4)) | (unique, 0x67600, 8) | (unique, 0x10000042, 4) | inferred |
| 32 | 0x7b7010 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 33 | 0x7b7010 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 34 | 0x7b7010 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 35 | 0x7b7010 | (unique, 0x10000042, 4) = int_right((unique, 0x78c00, 4), (const, 0x1f, 8)) | (unique, 0x10000042, 4) | (unique, 0x78c00, 4), (const, 0x1f, 8) | inferred |
| 36 | 0x7b701c | (unique, 0xe300, 8) = ptradd((unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 37 | 0x7b701c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 38 | 0x7b701c | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x862d30, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x862d30, 8) | inferred |
| 39 | 0x7b701c | (unique, 0x10000251, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000251, 8) | (unique, 0xe300, 8) | inferred |
| 40 | 0x7b7020 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 41 | 0x7b7020 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 42 | 0x7b7020 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0x862d50, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0x862d50, 8) | inferred |
| 43 | 0x7b7020 | (unique, 0x10000259, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x10000259, 8) | (unique, 0x1a5b00, 8) | inferred |
| 44 | 0x7b7024 | branch((ram, 0x7b7030, 1)) |  | (ram, 0x7b7030, 1) | inferred |
| 45 | 0x7b7028 | (register, 0x5000, 4) = copy((const, 0x40400000, 4)) | (register, 0x5000, 4) | (const, 0x40400000, 4) | inferred |
| 46 | 0x7b702c | (register, 0x40a0, 4) = copy((const, 0x167, 4)) | (register, 0x40a0, 4) | (const, 0x167, 4) | inferred |
| 47 | 0x7b7030 | (register, 0x5000, 4) = (ram, 0x32c9a0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32c9a0, 8), (register, 0x5000, 4) | inferred |
| 48 | 0x7b7030 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x7b7030 | (register, 0x40a0, 4) = phi((unique, 0x49a00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x49a00, 4), (register, 0x40a0, 4) | inferred |
| 50 | 0x7b7034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x7b7034 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 52 | 0x7b7038 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x7b7040 | (unique, 0x7e800, 4) = int_and((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x7e800, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 54 | 0x7b7040 | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 55 | 0x7b7044 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 56 | 0x7b7044 | (unique, 0x34c00, 8) = phi((unique, 0x10000231, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (unique, 0x10000231, 8), (unique, 0x34c00, 8) | inferred |
| 57 | 0x7b7044 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 58 | 0x7b7044 | (unique, 0x10000231, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x7b7044 | (unique, 0x34c00, 8) = cast((unique, 0x10000261, 8)) | (unique, 0x34c00, 8) | (unique, 0x10000261, 8) | inferred |
| 60 | 0x7b7048 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 61 | 0x7b7048 | (unique, 0x10000159, 8) = ptrsub((unique, 0x34c00, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x34c00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7b704c | (register, 0x4000, 8) = (ram, 0x322350, 8)((register, 0x4000, 4), (register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x322350, 8), (register, 0x4000, 4), (register, 0x40a0, 4) | inferred |
| 63 | 0x7b704c | (register, 0x4000, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4000, 4) | (unique, 0x4ab00, 1) | inferred |
| 64 | 0x7b7050 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x7b7050 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x7b7054 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x7b7054 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x7b7058 | (ram, 0x32ed00, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed00, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x7b705c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 70 | 0x7b705c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 71 | 0x7b705c | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x6, 8) | inferred |
| 72 | 0x7b7060 | (unique, 0x7b000, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x7b000, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 73 | 0x7b7064 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 74 | 0x7b7064 | if ((unique, 0x2400, 1)) goto (ram, 0x7b7098, 1) |  | (ram, 0x7b7098, 1), (unique, 0x2400, 1) | inferred |
| 75 | 0x7b7068 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 76 | 0x7b7068 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 77 | 0x7b706c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x7b706c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 79 | 0x7b7070 | (register, 0x4058, 8) = int_mult((unique, 0x7b000, 8), (const, 0x20, 8)) | (register, 0x4058, 8) | (unique, 0x7b000, 8), (const, 0x20, 8) | inferred |
| 80 | 0x7b7078 | (register, 0x4040, 8) = int_mult((unique, 0x7b000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x7b000, 8), (const, 0x14, 8) | inferred |
| 81 | 0x7b707c | (register, 0x108, 1) = int_equal((unique, 0x1000005e, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000005e, 2), (const, 0x0, 2) | inferred |
| 82 | 0x7b707c | (unique, 0x1000005e, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x1000005e, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 83 | 0x7b7080 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x7b7080 | (unique, 0x3b500, 8) = phi((unique, 0x10000239, 8), (unique, 0x10000241, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000239, 8), (unique, 0x10000241, 8) | inferred |
| 85 | 0x7b7080 | (unique, 0x10000239, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000239, 8) | (register, 0x4058, 8) | inferred |
| 86 | 0x7b7080 | (unique, 0x10000241, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000241, 8) | (register, 0x4040, 8) | inferred |
| 87 | 0x7b7088 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000189, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (unique, 0x10000189, 8), (const, 0x1, 8) | inferred |
| 88 | 0x7b7088 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 89 | 0x7b7088 | (unique, 0x10000189, 8) = (unique, 0x3b500, 8) + (const, 0x1c, 8) | (unique, 0x10000189, 8) | (unique, 0x3b500, 8), (const, 0x1c, 8) | exact |
| 90 | 0x7b7088 | (unique, 0x10000269, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000269, 8) | (unique, 0xc000, 8) | inferred |
| 91 | 0x7b708c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 92 | 0x7b708c | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 93 | 0x7b708c | (unique, 0x100001e9, 8) = ptradd((unique, 0x100001a1, 8), (unique, 0x100000e1, 8), (const, 0xc, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001a1, 8), (unique, 0x100000e1, 8), (const, 0xc, 8) | inferred |
| 94 | 0x7b708c | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7b708c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 96 | 0x7b7090 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000191, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x10000191, 8), (const, 0x1, 8) | inferred |
| 97 | 0x7b7090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000271, 8) | exact |
| 98 | 0x7b7090 | (unique, 0x10000191, 8) = (unique, 0x3b500, 8) + (const, 0x14, 8) | (unique, 0x10000191, 8) | (unique, 0x3b500, 8), (const, 0x14, 8) | exact |
| 99 | 0x7b7090 | (unique, 0x10000271, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000271, 8) | (unique, 0xcb00, 8) | inferred |
| 100 | 0x7b7094 | *((unique, 0x10000219, 8)) = (unique, 0x10000281, 4) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (unique, 0x10000281, 4) | exact |
| 101 | 0x7b7094 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 102 | 0x7b7094 | (register, 0x4044, 4) = subpiece((unique, 0x10000229, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x10000229, 8), (const, 0x0, 4) | inferred |
| 103 | 0x7b7094 | (unique, 0x10000219, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7b7094 | (unique, 0x10000221, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x10000221, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 105 | 0x7b7094 | *((unique, 0x10000221, 8)) = (unique, 0x10000285, 4) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x10000285, 4) | exact |
| 106 | 0x7b7094 | (unique, 0x10000229, 8) = int_right((unique, 0x10000279, 8), (const, 0x20, 4)) | (unique, 0x10000229, 8) | (unique, 0x10000279, 8), (const, 0x20, 4) | inferred |
| 107 | 0x7b7094 | (unique, 0x10000279, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000279, 8) | (register, 0x4040, 8) | inferred |
| 108 | 0x7b7094 | (unique, 0x10000281, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000281, 4) | (register, 0x4040, 4) | inferred |
| 109 | 0x7b7094 | (unique, 0x10000285, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000285, 4) | (register, 0x4044, 4) | inferred |
| 110 | 0x7b70a0 | (unique, 0x10000060, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000060, 12) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 111 | 0x7b70b4 | return (unique, 0x10000289, 12) |  | (const, 0x0, 8), (unique, 0x10000289, 12) | inferred |
| 112 | 0x7b70b4 | (VARIABLE, 0x0, 12) = copy((unique, 0x10000060, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000060, 12) | inferred |
| 113 | 0x7b70b4 | (unique, 0x10000289, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000289, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7b6fb4\n0x7b6ff8"]
    BB1["Block 1\n0x7b6ffc\n0x7b7004"]
    BB2["Block 2\n0x7b7028\n0x7b702c"]
    BB3["Block 3\n0x7b7008\n0x7b7024"]
    BB4["Block 4\n0x7b7030\n0x7b7044"]
    BB5["Block 5\n0x7b7044\n0x7b7044"]
    BB6["Block 6\n0x7b7044\n0x7b7064"]
    BB7["Block 7\n0x7b7068\n0x7b7080"]
    BB8["Block 8\n0x7b7080\n0x7b7080"]
    BB9["Block 9\n0x7b7080\n0x7b7094"]
    BB10["Block 10\n0x7b7098\n0x7b70b4"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b6fb4 | 0x7b6ff8 | 0 | 2 |
| 1 | 0x7b6ffc | 0x7b7004 | 1 | 2 |
| 2 | 0x7b7028 | 0x7b702c | 1 | 1 |
| 3 | 0x7b7008 | 0x7b7024 | 1 | 1 |
| 4 | 0x7b7030 | 0x7b7044 | 2 | 2 |
| 5 | 0x7b7044 | 0x7b7044 | 1 | 1 |
| 6 | 0x7b7044 | 0x7b7064 | 2 | 2 |
| 7 | 0x7b7068 | 0x7b7080 | 1 | 2 |
| 8 | 0x7b7080 | 0x7b7080 | 1 | 1 |
| 9 | 0x7b7080 | 0x7b7094 | 2 | 1 |
| 10 | 0x7b7098 | 0x7b70b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7b6fb4\n0x7b6ffb"]
    BB1["Block 1\n0x7b6ffc\n0x7b7007"]
    BB2["Block 2\n0x7b7008\n0x7b7027"]
    BB3["Block 3\n0x7b7028\n0x7b702f"]
    BB4["Block 4\n0x7b7030\n0x7b7067"]
    BB5["Block 5\n0x7b7068\n0x7b7097"]
    BB6["Block 6\n0x7b7098\n0x7b70b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b6fb4 | 0x7b6ffb | 18 |
| 1 | 0x7b6ffc | 0x7b7007 | 3 |
| 2 | 0x7b7008 | 0x7b7027 | 8 |
| 3 | 0x7b7028 | 0x7b702f | 2 |
| 4 | 0x7b7030 | 0x7b7067 | 14 |
| 5 | 0x7b7068 | 0x7b7097 | 12 |
| 6 | 0x7b7098 | 0x7b70b7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offsetType | int |
| parameter | this | CVehicleAnimGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c9a0, 8) |
| call_arg | callee: (ram, 0x322350, 8) |
| call_arg | callee: (ram, 0x32ed00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000219, 8) |
| global_write | addr: (unique, 0x10000221, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000289 |

## Call Graph

```mermaid
flowchart LR
    ComputeAnimDoorOffsets["ComputeAnimDoorOffsets"]
    ComputeAnimDoorOffsets_caller["ComputeAnimDoorOffsets"]
    ComputeAnimDoorOffsets_caller --> ComputeAnimDoorOffsets
    exp2f_callee["exp2f"]
    ComputeAnimDoorOffsets -->|"call"| exp2f_callee
    GetAnimAssociation_callee["GetAnimAssociation"]
    ComputeAnimDoorOffsets -->|"call"| GetAnimAssociation_callee
    UncompressAnimation_callee["UncompressAnimation"]
    ComputeAnimDoorOffsets -->|"call"| UncompressAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeAnimDoorOffsets` | `CVehicleAnimGroup` | `0x326bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `exp2f` | `<EXTERNAL>` | `0x32c9a0` | `0x7b7030` | No | Yes | exp2f |
| `GetAnimAssociation` | `CAnimManager` | `0x322350` | `0x7b704c` | No | Yes | GetAnimAssociation |
| `UncompressAnimation` | `CAnimManager` | `0x32ed00` | `0x7b7058` | No | Yes | UncompressAnimation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944688` | — | — | DATA | No | Yes |
| `0x326bbc` | CVehicleAnimGroup::ComputeAnimDoorOffsets | CVehicleAnimGroup | COMPUTED_CALL | Yes | Yes |
| `0x885cf0` | — | — | INDIRECTION | No | Yes |
| `0x907e08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CVehicleAnimGroup::ComputeAnimDoorOffsets | CVehicleAnimGroup | WRITE | Yes | Yes |

## Class Context: `CVehicleAnimGroup`

```mermaid
classDiagram
    class CVehicleAnimGroup {
        int8 m_firstGroup
        int8 m_secondGroup
        int m_flags
        int m_specialFlags
        float[5] m_criticalBlendTimes
        ComputeCriticalBlendTime()
        ComputeAnimDoorOffsets()
        GetGroup()
        GetGroup()
        ComputeCriticalBlendTime()
    }
    note "No inheritance relations found"
```

