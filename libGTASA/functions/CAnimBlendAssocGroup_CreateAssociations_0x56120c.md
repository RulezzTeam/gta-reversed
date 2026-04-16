# Function: `CreateAssociations`

> **Qualified Name:** `CAnimBlendAssocGroup::CreateAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56120c` |
| **Signature** | `void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName, RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x56120c` .. `0x56137f` |

## Function Metadata

**Comment:**

AnimBlendAssocGroup.cpp:244
DWARF DIE: 825236
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName, RpClump * pClump)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56120c
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName, RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAnimBlendStaticAssociation @ 0x329c70 | CAnimBlendStaticAssociation
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: CAnimBlendStaticAssociation @ 0x31eb10 | CAnimBlendStaticAssociation
 * CALLEE: Init @ 0x322c20 | CAnimBlendStaticAssociation
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: int | int
 * TYPE: ulong * | ulong
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: RpClump * | RpClump
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

/* AnimBlendAssocGroup.cpp:244
   DWARF DIE: 825236
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateAssociations(CAnimBlendAssocGroup * this, char *
   pAnimBlockName, RpClump * pClump) */

void __thiscall
CAnimBlendAssocGroup::CreateAssociations
          (CAnimBlendAssocGroup *this,char *pAnimBlockName,RpClump *pClump)

{
  ulong uVar1;
  undefined1[16] auVar2 [16];
  CAnimBlock *pCVar3;
  ulong *puVar4;
  int iVar5;
  CAnimBlendHierarchy *pCVar6;
  CAnimBlendStaticAssociation *pCVar7;
  CAnimBlendStaticAssociation *pCVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  
  pCVar8 = this->m_aAssociationArray;
  if (pCVar8 != (CAnimBlendStaticAssociation *)0x0) {
                    /* Begin: inline void DestroyAssociations(CAnimBlendAssocGroup * this) */
    pCVar6 = pCVar8[-1].m_pAnimBlendHierarchy;
    if (pCVar6 != (CAnimBlendHierarchy *)0x0) {
      lVar10 = (long)pCVar6 << 5;
      do {
        CAnimBlendStaticAssociation::~CAnimBlendStaticAssociation
                  ((CAnimBlendStaticAssociation *)
                   ((long)&pCVar8[-1]._vptr_CAnimBlendStaticAssociation + lVar10));
        lVar10 = lVar10 + -0x20;
      } while (lVar10 != 0);
    }
    operator_delete__(&pCVar8[-1].m_pAnimBlendHierarchy);
    this->m_aAssociationArray = (CAnimBlendStaticAssociation *)0x0;
    this->m_numAssociations = 0;
  }
  pCVar3 = CAnimManager::GetAnimationBlock(pAnimBlockName);
  this->m_pAnimBlock = pCVar3;
  iVar5 = pCVar3->m_numAnims;
  uVar11 = (ulong)iVar5;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar11;
  uVar9 = uVar11 * 0x20;
  uVar1 = uVar9 + 8;
  if (SUB168(auVar2 * ZEXT816(0x20),8) != 0 || 0xfffffffffffffff7 < uVar9) {
    uVar1 = 0xffffffffffffffff;
  }
  puVar4 = operator_new__(uVar1);
  pCVar7 = (CAnimBlendStaticAssociation *)(puVar4 + 1);
  *puVar4 = uVar11;
  pCVar8 = pCVar7;
  if (iVar5 != 0) {
    do {
      CAnimBlendStaticAssociation::CAnimBlendStaticAssociation(pCVar8);
      uVar9 = uVar9 - 0x20;
      pCVar8 = pCVar8 + 1;
    } while (uVar9 != 0);
    pCVar3 = this->m_pAnimBlock;
  }
  this->m_aAssociationArray = pCVar7;
  this->m_numAssociations = 0;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  iVar5 = pCVar3->m_numAnims;
  if (0 < iVar5) {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: CAnimBlendHierarchy * pHierarchy@[???] */
    lVar10 = 0;
    lVar12 = 0;
    while( true ) {
                    /* Begin: inline CAnimBlendHierarchy * GetAnimation(int32 iAnimationNum) */
      CAnimBlendStaticAssociation::Init
                ((CAnimBlendStaticAssociation *)
                 ((long)&pCVar7->_vptr_CAnimBlendStaticAssociation + lVar10),pClump,
                 CAnimManager::ms_aAnimations + ((int)lVar12 + pCVar3->m_animIndex));
                    /* Begin: inline void SetAnimId(CAnimBlendStaticAssociation * this, int32 id) */
      *(short *)((long)&this->m_aAssociationArray->m_animId + lVar10) =
           (short)lVar12 + (short)this->m_idOffset;
      lVar12 = lVar12 + 1;
                    /* Begin: inline void SetAnimGrp(CAnimBlendStaticAssociation * this, int32 grp)
                        */
      *(short *)((long)&this->m_aAssociationArray->m_animGrp + lVar10) = (short)this->m_grpId;
      pCVar3 = this->m_pAnimBlock;
      this->m_numAssociations = this->m_numAssociations + 1;
      iVar5 = pCVar3->m_numAnims;
      if (iVar5 <= lVar12) break;
      pCVar7 = this->m_aAssociationArray;
      lVar10 = lVar10 + 0x20;
    }
  }
  this->m_numAssociations = iVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561228` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x561228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x561234` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x561234` | **CBRANCH** | `` | `(ram, 0x56126c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56123c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 5 | `0x56123c` | **PTRADD** | `(unique, 0x10000088, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x56123c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000088, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x561240` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x561240` | **CBRANCH** | `` | `(ram, 0x56125c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x561244` | **INT_LEFT** | `(register, 0x40c0, 8)` | `(unique, 0x100001c8, 8), (const, 0x5, 8)` | Left bit shift |
| 10 | `0x561244` | **CAST** | `(unique, 0x100001c8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x561248` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x56124c` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x56124c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56124c` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (register, 0x40c0, 8)` | Integer addition |
| 15 | `0x56124c` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 16 | `0x56124c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 17 | `0x561250` | **CALL** | `` | `(ram, 0x329c70, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x561254` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 19 | `0x561258` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x561258` | **CBRANCH** | `` | `(ram, 0x561248, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x561260` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40b0, 8)` | Direct function call |
| 22 | `0x561264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x561264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x561268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x561268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x561270` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x561278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x561278` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x56127c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x56127c` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x56127c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x561284` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 33 | `0x561284` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x20, 8)` | Zero-extend integer to a larger bit-width |
| 34 | `0x561284` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 35 | `0x561284` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x561284` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x561284` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 38 | `0x561288` | **INT_MULT** | `(register, 0x40b8, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Integer multiplication |
| 39 | `0x56128c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x561294` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffffffffffffff7, 8), (register, 0x40b8, 8)` | Unsigned integer less-than (<) |
| 41 | `0x561294` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 42 | `0x5612a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5612a4` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 44 | `0x5612a4` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(unique, 0x23700, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5612a4` | **BOOL_OR** | `(unique, 0x10000072, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean OR |
| 46 | `0x5612a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 47 | `0x5612b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 48 | `0x5612b0` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5612b0` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 50 | `0x5612b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x5612b4` | **CBRANCH** | `` | `(ram, 0x5612d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5612b4` | **COPY** | `(unique, 0x100001c0, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 53 | `0x5612bc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100001b8, 8), (unique, 0x100001c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5612bc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5612c0` | **CALL** | `` | `(ram, 0x31eb10, 8), (register, 0x40a8, 8)` | Direct function call |
| 56 | `0x5612c4` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer subtraction |
| 57 | `0x5612c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5612cc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x5612cc` | **CBRANCH** | `` | `(ram, 0x5612bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5612cc` | **COPY** | `(unique, 0x100001b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x5612d0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 62 | `0x5612d0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5612d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 64 | `0x5612d4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5612d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5612d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x5612d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5612dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x5612dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5612e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 71 | `0x5612e4` | **CBRANCH** | `` | `(ram, 0x561364, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5612f0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x5612f4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x5612fc` | **BRANCH** | `` | `(ram, 0x561308, 1)` | Unconditional jump to target address |
| 75 | `0x561300` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x561300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x561304` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 78 | `0x561308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x561308` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x561308` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x561308` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x561308` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x561308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x56130c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x56130c` | **INT_ADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (register, 0x40b8, 8)` | Integer addition |
| 86 | `0x56130c` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 87 | `0x56130c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 88 | `0x561314` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4)` | Integer addition |
| 89 | `0x561314` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x561318` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x561318` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x561318` | **PTRADD** | `(register, 0x4010, 8)` | `(unique, 0x10000078, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x56131c` | **CALL** | `` | `(ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4010, 8), (reg...` | Direct function call |
| 94 | `0x561320` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x561320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x561324` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x561324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x561328` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000006c, 2), (unique, 0x1000006e, 2)` | Integer addition |
| 99 | `0x561330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 100 | `0x561330` | **SUBPIECE** | `(unique, 0x1000006c, 2)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x561330` | **SUBPIECE** | `(unique, 0x1000006e, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x561330` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x561330` | **INT_ADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (register, 0x40b8, 8)` | Integer addition |
| 104 | `0x561330` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 105 | `0x561330` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 106 | `0x561334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x561334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x561338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x561338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x56133c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 111 | `0x561344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 112 | `0x561344` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x561344` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x561344` | **INT_ADD** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (register, 0x40b8, 8)` | Integer addition |
| 115 | `0x561344` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 116 | `0x561344` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 117 | `0x561348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x561348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x56134c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 120 | `0x56134c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x561350` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 122 | `0x561354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 123 | `0x561354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x561358` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x561358` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x561358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x561360` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 128 | `0x561360` | **CBRANCH** | `` | `(ram, 0x561300, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x561364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 130 | `0x561364` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x561364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x56137c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 74 | 817 | 743 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 609 | 825 | 216 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 609 | 823 | 214 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 253 | 844 | 591 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 153 | 610 | 457 |
| auVar2 | (unique, 0x84a00, 16) | ? | — | 82 | 84 | 2 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 160 | 658 | 498 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 79 | 136 | 57 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 264 | 658 | 394 |
| iVar5 | (register, 0x4040, 4) | ? | — | 278 | 658 | 380 |
| puVar4 | (register, 0x4000, 8) | ? | — | 130 | 818 | 688 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 104 | 382 | 278 |
| uVar1 | (unique, 0x3d000, 8) | ? | — | 130 | 382 | 252 |
| uVar1 | (unique, 0x3d000, 8) | ? | — | 127 | 382 | 255 |
| this | (register, 0x4000, 8) | ? | — | 807 | 845 | 38 |
| pClump | (register, 0x4010, 8) | ? | — | 204 | 204 | 0 |
| pAnimBlockName | (register, 0x4008, 8) | ? | — | 74 | 74 | 0 |
| uVar11 | (register, 0x40c0, 8) | ? | — | 80 | 847 | 767 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 317 | 615 | 298 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 317 | 840 | 523 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 177 | 615 | 438 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 60 | 813 | 753 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 49 | 629 | 580 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 60 | 629 | 569 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 235 | 627 | 392 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 235 | 666 | 431 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 178 | 627 | 449 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 612 | 826 | 214 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 155 | 853 | 698 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 313 | 612 | 299 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 46 | 850 | 804 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 142 | 617 | 475 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 142 | 617 | 475 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 86 | 617 | 531 |
| pCVar8 | (unique, 0x100001b8, 8) | ? | — | 611 | 848 | 237 |
| pCVar8 | (unique, 0x100001c0, 8) | ? | — | 611 | 849 | 238 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 141 | 819 | 678 |
| pCVar8 | (register, 0x40b8, 8) | ? | — | 39 | 811 | 772 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssocGroup * | 1 |
| pClump | RpClump * | 1 |
| pAnimBlockName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x40a8, 8) | 0x561308 | PTRSUB@0x561308 |
| pCVar3 | (register, 0x40a8, 8) | 0x5612d4 | PTRSUB@0x5612dc, MULTIEQUAL@0x561308 |
| iVar5 | (register, 0x4040, 4) | 0x561364 | STORE@0x561364 |
| uVar1 | (unique, 0x3d000, 8) | 0x5612a4 | CALL@0x5612a8 |
| lVar10 | (register, 0x40b8, 8) | 0x561308 | INT_ADD@0x56130c, INT_ADD@0x561330, INT_ADD@0x561344, INT_ADD@0x561304 |
| lVar10 | (register, 0x40c0, 8) | 0x561248 | INT_ADD@0x56124c, INT_ADD@0x561254 |
| lVar12 | (register, 0x40c0, 8) | 0x561308 | SUBPIECE@0x561314, SUBPIECE@0x561330, INT_ADD@0x56133c |
| pCVar7 | (register, 0x40b0, 8) | 0x561308 | PTRSUB@0x56130c |
| uVar9 | (register, 0x40b8, 8) | 0x5612bc | INT_SUB@0x5612c4 |
| pCVar8 | (register, 0x40a8, 8) | 0x5612bc | CALL@0x5612c0, PTRADD@0x5612c8 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 115

## Decompiler AST

Nodes: 282 | Edges: 281

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56120c | — |
| block_1 | BlockNode | B1 | 0x561238 | — |
| block_2 | BlockNode | B2 | 0x561244 | — |
| block_3 | BlockNode | B3 | 0x561248 | — |
| block_4 | BlockNode | B4 | 0x56125c | — |
| block_5 | BlockNode | B5 | 0x56126c | — |
| block_6 | BlockNode | B6 | 0x5612a4 | — |
| block_7 | BlockNode | B7 | 0x5612a4 | — |
| block_8 | BlockNode | B8 | 0x5612bc | — |
| block_9 | BlockNode | B9 | 0x5612d0 | — |
| block_10 | BlockNode | B10 | 0x5612d4 | — |
| block_11 | BlockNode | B11 | 0x5612e8 | — |
| block_12 | BlockNode | B12 | 0x561308 | — |
| block_13 | BlockNode | B13 | 0x561300 | — |
| block_14 | BlockNode | B14 | 0x561364 | — |
| stmt_0 | StmtNode | load | 0x561228 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x561228 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x561234 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x561234 | 3 |
| expr_7 | ExprNode | None (ram, 0x56126c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x56123c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56123c | 5 |
| expr_11 | ExprNode | (unique, 0x10000088, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_12 | StmtNode | assignment | 0x56123c | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000088, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x561240 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x561240 | 8 |
| expr_17 | ExprNode | None (ram, 0x56125c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x561244 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001c8, 8), (const, 0x5, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x561244 | 10 |
| expr_21 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x561248 | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56124c | 12 |
| expr_25 | ExprNode | (unique, 0x100000a0, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x56124c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56124c | 14 |
| expr_29 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (register, 0x40c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56124c | 15 |
| expr_31 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56124c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x561250 | 17 |
| expr_35 | ExprNode | None (ram, 0x329c70, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x561254 | 18 |
| expr_37 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x561258 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x561258 | 20 |
| expr_41 | ExprNode | None (ram, 0x561248, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | call | 0x561260 | 21 |
| expr_43 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40b0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x561264 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x561264 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x561268 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x561268 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | call | 0x561270 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | store | 0x561278 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x561278 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x56127c | 29 |
| expr_59 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56127c | 30 |
| expr_61 | ExprNode | (register, 0x40c0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56127c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x561284 | 32 |
| expr_65 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x561284 | 33 |
| expr_67 | ExprNode | (unique, 0x84b00, 16) (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x561284 | 34 |
| expr_69 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_70 | StmtNode | assignment | 0x561284 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x561284 | 36 |
| expr_73 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x561284 | 37 |
| expr_75 | ExprNode | (unique, 0x84a00, 8) (register, 0x40c0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x561288 | 38 |
| expr_77 | ExprNode | (register, 0x40b8, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56128c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x561294 | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (const, 0xfffffffffffffff7, 8), (register, 0x40b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x561294 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x5612a4 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (unique, 0x10000072, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5612a4 | 43 |
| expr_87 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5612a4 | 44 |
| expr_89 | ExprNode | (unique, 0x3d000, 8) (unique, 0x23700, 8), (unique, 0x3d000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5612a4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000072, 1) (register, 0x108, 1), (register, 0x105, 1) | — | — |
| stmt_92 | StmtNode | call | 0x5612a8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_94 | StmtNode | store | 0x5612b0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5612b0 | 48 |
| expr_97 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5612b0 | 49 |
| expr_99 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5612b4 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5612b4 | 51 |
| expr_103 | ExprNode | None (ram, 0x5612d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5612b4 | 52 |
| expr_105 | ExprNode | (unique, 0x100001c0, 8) (register, 0x40b0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5612bc | 53 |
| expr_107 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001b8, 8), (unique, 0x100001c0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5612bc | 54 |
| expr_109 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x5612c0 | 55 |
| expr_111 | ExprNode | None (ram, 0x31eb10, 8), (register, 0x40a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5612c4 | 56 |
| expr_113 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5612c8 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5612cc | 58 |
| expr_117 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x5612cc | 59 |
| expr_119 | ExprNode | None (ram, 0x5612bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5612cc | 60 |
| expr_121 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x5612d0 | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5612d0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x5612d4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5612d4 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5612d4 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | store | 0x5612d8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5612d8 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5612dc | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5612dc | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5612e4 | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x5612e4 | 71 |
| expr_143 | ExprNode | None (ram, 0x561364, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5612f0 | 72 |
| expr_145 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5612f4 | 73 |
| expr_147 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x5612fc | 74 |
| expr_149 | ExprNode | None (ram, 0x561308, 1) | — | — |
| stmt_150 | StmtNode | load | 0x561300 | 75 |
| expr_151 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x561300 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x561304 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | load | 0x561308 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x561308 | 79 |
| expr_159 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x561308 | 80 |
| expr_161 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x561308 | 81 |
| expr_163 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x561308 | 82 |
| expr_165 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x561308 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x56130c | 84 |
| expr_169 | ExprNode | (unique, 0x10000118, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x56130c | 85 |
| expr_171 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (register, 0x40b8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x56130c | 86 |
| expr_173 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000118, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x56130c | 87 |
| expr_175 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x561314 | 88 |
| expr_177 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x561314 | 89 |
| expr_179 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x561318 | 90 |
| expr_181 | ExprNode | (unique, 0x6db00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x561318 | 91 |
| expr_183 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xc8eb80, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x561318 | 92 |
| expr_185 | ExprNode | (register, 0x4010, 8) (unique, 0x10000078, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_186 | StmtNode | call | 0x56131c | 93 |
| expr_187 | ExprNode | None (ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4010, 8), (regist... | — | — |
| stmt_188 | StmtNode | load | 0x561320 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x561320 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_192 | StmtNode | load | 0x561324 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x561324 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x561328 | 98 |
| expr_197 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000006c, 2), (unique, 0x1000006e, 2) | — | — |
| stmt_198 | StmtNode | store | 0x561330 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x561330 | 100 |
| expr_201 | ExprNode | (unique, 0x1000006c, 2) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x561330 | 101 |
| expr_203 | ExprNode | (unique, 0x1000006e, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x561330 | 102 |
| expr_205 | ExprNode | (unique, 0x10000150, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x561330 | 103 |
| expr_207 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (register, 0x40b8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x561330 | 104 |
| expr_209 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000150, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x561330 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000200, 8) | — | — |
| stmt_212 | StmtNode | load | 0x561334 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x561334 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x561338 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x561338 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x56133c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | store | 0x561344 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x561344 | 112 |
| expr_225 | ExprNode | (unique, 0x74a00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x561344 | 113 |
| expr_227 | ExprNode | (unique, 0x10000180, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x561344 | 114 |
| expr_229 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (register, 0x40b8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x561344 | 115 |
| expr_231 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000180, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x561344 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000210, 8) | — | — |
| stmt_234 | StmtNode | load | 0x561348 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x561348 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | load | 0x56134c | 119 |
| expr_239 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x56134c | 120 |
| expr_241 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x561350 | 121 |
| expr_243 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | store | 0x561354 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x561354 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | load | 0x561358 | 124 |
| expr_249 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x561358 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x561358 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x561360 | 127 |
| expr_255 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x561360 | 128 |
| expr_257 | ExprNode | None (ram, 0x561300, 1), (unique, 0x2400, 1) | — | — |
| stmt_258 | StmtNode | store | 0x561364 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x561364 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x561364 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | return | 0x56137c | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x561228 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x561228 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x561234 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x561234 | if ((unique, 0x31600, 1)) goto (ram, 0x56126c, 1) |  | (ram, 0x56126c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x56123c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 5 | 0x56123c | (unique, 0x10000088, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (unique, 0x10000088, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20... | inferred |
| 6 | 0x56123c | (register, 0x40b0, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x18, 8)) | (register, 0x40b0, 8) | (unique, 0x10000088, 8), (const, 0x18, 8) | inferred |
| 7 | 0x561240 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x561240 | if ((unique, 0x31600, 1)) goto (ram, 0x56125c, 1) |  | (ram, 0x56125c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x561244 | (register, 0x40c0, 8) = int_left((unique, 0x100001c8, 8), (const, 0x5, 8)) | (register, 0x40c0, 8) | (unique, 0x100001c8, 8), (const, 0x5, 8) | inferred |
| 10 | 0x561244 | (unique, 0x100001c8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001c8, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x561248 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 12 | 0x56124c | (unique, 0x100000a0, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (unique, 0x100000a0, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20... | inferred |
| 13 | 0x56124c | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x56124c | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (register, 0x40c0, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (register, 0x40c0, 8) | exact |
| 15 | 0x56124c | (unique, 0x100001d0, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100000a8, 8) | inferred |
| 16 | 0x56124c | (register, 0x4000, 8) = cast((unique, 0x100001d8, 8)) | (register, 0x4000, 8) | (unique, 0x100001d8, 8) | inferred |
| 17 | 0x561250 | (ram, 0x329c70, 8)((register, 0x4000, 8)) |  | (ram, 0x329c70, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x561254 | (register, 0x40c0, 8) = (register, 0x40c0, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 19 | 0x561258 | (unique, 0x31400, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x561258 | if ((unique, 0x31400, 1)) goto (ram, 0x561248, 1) |  | (ram, 0x561248, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x561260 | (ram, 0x31de60, 8)((register, 0x40b0, 8)) |  | (ram, 0x31de60, 8), (register, 0x40b0, 8) | inferred |
| 22 | 0x561264 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x561264 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x561268 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x561268 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x561270 | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x561278 | *((unique, 0x100000c8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x4000, 8) | exact |
| 28 | 0x561278 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x56127c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x56127c | (register, 0x40c0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4cd00, 4) | inferred |
| 31 | 0x56127c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x561284 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 33 | 0x561284 | (unique, 0x84b00, 16) = int_zext((const, 0x20, 8)) | (unique, 0x84b00, 16) | (const, 0x20, 8) | inferred |
| 34 | 0x561284 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 35 | 0x561284 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 36 | 0x561284 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x561284 | (unique, 0x84a00, 8) = copy((register, 0x40c0, 8)) | (unique, 0x84a00, 8) | (register, 0x40c0, 8) | inferred |
| 38 | 0x561288 | (register, 0x40b8, 8) = int_mult((register, 0x40c0, 8), (const, 0x20, 8)) | (register, 0x40b8, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 39 | 0x56128c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x561294 | (register, 0x105, 1) = int_less((const, 0xfffffffffffffff7, 8), (register, 0x40b8, 8)) | (register, 0x105, 1) | (const, 0xfffffffffffffff7, 8), (register, 0x40b8, 8) | inferred |
| 41 | 0x561294 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 42 | 0x5612a4 | if ((unique, 0x10000072, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000072, 1) | inferred |
| 43 | 0x5612a4 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 44 | 0x5612a4 | (unique, 0x3d000, 8) = phi((unique, 0x23700, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (unique, 0x23700, 8), (unique, 0x3d000, 8) | inferred |
| 45 | 0x5612a4 | (unique, 0x10000072, 1) = bool_or((register, 0x108, 1), (register, 0x105, 1)) | (unique, 0x10000072, 1) | (register, 0x108, 1), (register, 0x105, 1) | inferred |
| 46 | 0x5612a8 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 47 | 0x5612b0 | *((register, 0x4000, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40c0, 8) | exact |
| 48 | 0x5612b0 | (unique, 0x100001e0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 49 | 0x5612b0 | (register, 0x40b0, 8) = cast((unique, 0x100001e0, 8)) | (register, 0x40b0, 8) | (unique, 0x100001e0, 8) | inferred |
| 50 | 0x5612b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x5612b4 | if ((unique, 0x31500, 1)) goto (ram, 0x5612d4, 1) |  | (ram, 0x5612d4, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x5612b4 | (unique, 0x100001c0, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100001c0, 8) | (register, 0x40b0, 8) | inferred |
| 53 | 0x5612bc | (register, 0x40a8, 8) = phi((unique, 0x100001b8, 8), (unique, 0x100001c0, 8)) | (register, 0x40a8, 8) | (unique, 0x100001b8, 8), (unique, 0x100001c0, 8) | inferred |
| 54 | 0x5612bc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 55 | 0x5612c0 | (ram, 0x31eb10, 8)((register, 0x40a8, 8)) |  | (ram, 0x31eb10, 8), (register, 0x40a8, 8) | inferred |
| 56 | 0x5612c4 | (register, 0x40b8, 8) = (register, 0x40b8, 8) - (const, 0x20, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | exact |
| 57 | 0x5612c8 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 58 | 0x5612cc | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5612cc | if ((unique, 0x31400, 1)) goto (ram, 0x5612bc, 1) |  | (ram, 0x5612bc, 1), (unique, 0x31400, 1) | inferred |
| 60 | 0x5612cc | (unique, 0x100001b8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b8, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x5612d0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 62 | 0x5612d0 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5612d4 | *((unique, 0xc200, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | exact |
| 64 | 0x5612d4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 65 | 0x5612d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 66 | 0x5612d8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 67 | 0x5612d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x5612dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x5612dc | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 70 | 0x5612e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 71 | 0x5612e4 | if ((unique, 0x2400, 1)) goto (ram, 0x561364, 1) |  | (ram, 0x561364, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x5612f0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x5612f4 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x5612fc | branch((ram, 0x561308, 1)) |  | (ram, 0x561308, 1) | inferred |
| 75 | 0x561300 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x561300 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 77 | 0x561304 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | exact |
| 78 | 0x561308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x561308 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 80 | 0x561308 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 81 | 0x561308 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x561308 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x561308 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 84 | 0x56130c | (unique, 0x10000118, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x56130c | (unique, 0x100001f0, 8) = (unique, 0x100001e8, 8) + (register, 0x40b8, 8) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (register, 0x40b8, 8) | exact |
| 86 | 0x56130c | (unique, 0x100001e8, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000118, 8) | inferred |
| 87 | 0x56130c | (unique, 0x24100, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0x24100, 8) | (unique, 0x100001f0, 8) | inferred |
| 88 | 0x561314 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (unique, 0x48f00, 4) | exact |
| 89 | 0x561314 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 90 | 0x561318 | (unique, 0x6db00, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0x6db00, 8) | (unique, 0x23d00, 4) | inferred |
| 91 | 0x561318 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 92 | 0x561318 | (register, 0x4010, 8) = ptradd((unique, 0x10000078, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x4010, 8) | (unique, 0x10000078, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 93 | 0x56131c | (ram, 0x322c20, 8)((unique, 0x24100, 8), (register, 0x4010, 8), (register, 0x4010, 8)) |  | (ram, 0x322c20, 8), (unique, 0x24100, 8), (register, 0x4010, 8), (r... | inferred |
| 94 | 0x561320 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x561320 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 96 | 0x561324 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x561324 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 98 | 0x561328 | (unique, 0x74a00, 2) = (unique, 0x1000006c, 2) + (unique, 0x1000006e, 2) | (unique, 0x74a00, 2) | (unique, 0x1000006c, 2), (unique, 0x1000006e, 2) | exact |
| 99 | 0x561330 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 100 | 0x561330 | (unique, 0x1000006c, 2) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x1000006c, 2) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 101 | 0x561330 | (unique, 0x1000006e, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x1000006e, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 102 | 0x561330 | (unique, 0x10000150, 8) = ptrsub((register, 0x4048, 8), (const, 0xa, 8)) | (unique, 0x10000150, 8) | (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 103 | 0x561330 | (unique, 0x10000200, 8) = (unique, 0x100001f8, 8) + (register, 0x40b8, 8) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (register, 0x40b8, 8) | exact |
| 104 | 0x561330 | (unique, 0x100001f8, 8) = cast((unique, 0x10000150, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000150, 8) | inferred |
| 105 | 0x561330 | (unique, 0xbe00, 8) = cast((unique, 0x10000200, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000200, 8) | inferred |
| 106 | 0x561334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x561334 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 108 | 0x561338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x561338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 110 | 0x56133c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 111 | 0x561344 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 112 | 0x561344 | (unique, 0x74a00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x561344 | (unique, 0x10000180, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000180, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 114 | 0x561344 | (unique, 0x10000210, 8) = (unique, 0x10000208, 8) + (register, 0x40b8, 8) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (register, 0x40b8, 8) | exact |
| 115 | 0x561344 | (unique, 0x10000208, 8) = cast((unique, 0x10000180, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000180, 8) | inferred |
| 116 | 0x561344 | (unique, 0xbe00, 8) = cast((unique, 0x10000210, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000210, 8) | inferred |
| 117 | 0x561348 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x561348 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 119 | 0x56134c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 120 | 0x56134c | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x561350 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 122 | 0x561354 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 123 | 0x561354 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 124 | 0x561358 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x561358 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 126 | 0x561358 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 127 | 0x561360 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x561360 | if ((unique, 0x2400, 1)) goto (ram, 0x561300, 1) |  | (ram, 0x561300, 1), (unique, 0x2400, 1) | inferred |
| 129 | 0x561364 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 130 | 0x561364 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 131 | 0x561364 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 132 | 0x56137c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x56120c\n0x561234"]
    BB1["Block 1\n0x561238\n0x561240"]
    BB2["Block 2\n0x561244\n0x561244"]
    BB3["Block 3\n0x561248\n0x561258"]
    BB4["Block 4\n0x56125c\n0x561268"]
    BB5["Block 5\n0x56126c\n0x5612a4"]
    BB6["Block 6\n0x5612a4\n0x5612a4"]
    BB7["Block 7\n0x5612a4\n0x5612b4"]
    BB8["Block 8\n0x5612bc\n0x5612cc"]
    BB9["Block 9\n0x5612d0\n0x5612d0"]
    BB10["Block 10\n0x5612d4\n0x5612e4"]
    BB11["Block 11\n0x5612e8\n0x5612fc"]
    BB12["Block 12\n0x561308\n0x561360"]
    BB13["Block 13\n0x561300\n0x561304"]
    BB14["Block 14\n0x561364\n0x56137c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56120c | 0x561234 | 0 | 2 |
| 1 | 0x561238 | 0x561240 | 1 | 2 |
| 2 | 0x561244 | 0x561244 | 1 | 1 |
| 3 | 0x561248 | 0x561258 | 2 | 2 |
| 4 | 0x56125c | 0x561268 | 2 | 1 |
| 5 | 0x56126c | 0x5612a4 | 2 | 2 |
| 6 | 0x5612a4 | 0x5612a4 | 1 | 1 |
| 7 | 0x5612a4 | 0x5612b4 | 2 | 2 |
| 8 | 0x5612bc | 0x5612cc | 2 | 2 |
| 9 | 0x5612d0 | 0x5612d0 | 1 | 1 |
| 10 | 0x5612d4 | 0x5612e4 | 2 | 2 |
| 11 | 0x5612e8 | 0x5612fc | 1 | 1 |
| 12 | 0x561308 | 0x561360 | 2 | 2 |
| 13 | 0x561300 | 0x561304 | 1 | 1 |
| 14 | 0x561364 | 0x56137c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x56120c\n0x561237"]
    BB1["Block 1\n0x561238\n0x561243"]
    BB2["Block 2\n0x561244\n0x561247"]
    BB3["Block 3\n0x561248\n0x56125b"]
    BB4["Block 4\n0x56125c\n0x56126b"]
    BB5["Block 5\n0x56126c\n0x5612b7"]
    BB6["Block 6\n0x5612b8\n0x5612bb"]
    BB7["Block 7\n0x5612bc\n0x5612cf"]
    BB8["Block 8\n0x5612d0\n0x5612d3"]
    BB9["Block 9\n0x5612d4\n0x5612e7"]
    BB10["Block 10\n0x5612e8\n0x5612ff"]
    BB11["Block 11\n0x561300\n0x561307"]
    BB12["Block 12\n0x561308\n0x561363"]
    BB13["Block 13\n0x561364\n0x56137f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56120c | 0x561237 | 11 |
| 1 | 0x561238 | 0x561243 | 3 |
| 2 | 0x561244 | 0x561247 | 1 |
| 3 | 0x561248 | 0x56125b | 5 |
| 4 | 0x56125c | 0x56126b | 4 |
| 5 | 0x56126c | 0x5612b7 | 19 |
| 6 | 0x5612b8 | 0x5612bb | 1 |
| 7 | 0x5612bc | 0x5612cf | 5 |
| 8 | 0x5612d0 | 0x5612d3 | 1 |
| 9 | 0x5612d4 | 0x5612e7 | 5 |
| 10 | 0x5612e8 | 0x5612ff | 6 |
| 11 | 0x561300 | 0x561307 | 2 |
| 12 | 0x561308 | 0x561363 | 23 |
| 13 | 0x561364 | 0x56137f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssocGroup * |
| parameter | pClump | RpClump * |
| parameter | pAnimBlockName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329c70, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31eb10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322c20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateAssociations["CreateAssociations"]
    _CAnimBlendStaticAssociation_callee["~CAnimBlendStaticAssociation"]
    CreateAssociations -->|"call"| _CAnimBlendStaticAssociation_callee
    operator_delete___callee["operator.delete[]"]
    CreateAssociations -->|"call"| operator_delete___callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    CreateAssociations -->|"call"| GetAnimationBlock_callee
    operator_new___callee["operator.new[]"]
    CreateAssociations -->|"call"| operator_new___callee
    CAnimBlendStaticAssociation_callee["CAnimBlendStaticAssociation"]
    CreateAssociations -->|"call"| CAnimBlendStaticAssociation_callee
    Init_callee["Init"]
    CreateAssociations -->|"call"| Init_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x329c70` | `0x561250` | No | Yes | ~CAnimBlendStaticAssociation |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x561260` | No | Yes | operator.delete[] |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x561270` | No | Yes | GetAnimationBlock |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x5612a8` | No | Yes | operator.new[] |
| `CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x31eb10` | `0x5612c0` | No | Yes | CAnimBlendStaticAssociation |
| `Init` | `CAnimBlendStaticAssociation` | `0x322c20` | `0x56131c` | No | Yes | Init |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875ba8` | — | — | INDIRECTION | No | Yes |
| `0x8c4c60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | WRITE | Yes | Yes |

## Class Context: `CAnimBlendAssocGroup`

```mermaid
classDiagram
    class CAnimBlendAssocGroup {
        CAnimBlock * m_pAnimBlock
        CAnimBlendStaticAssociation * m_aAssociationArray
        int32 m_numAssociations
        int32 m_idOffset
        int32 m_grpId
        CAnimBlendAssocGroup()
        GetAnimation()
        CopyAnimation()
        ~CAnimBlendAssocGroup()
        CopyAnimation()
    }
    note "No inheritance relations found"
```

