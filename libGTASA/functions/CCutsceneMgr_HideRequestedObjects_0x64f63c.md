# Function: `HideRequestedObjects`

> **Qualified Name:** `CCutsceneMgr::HideRequestedObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f63c` |
| **Signature** | `void HideRequestedObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x64f63c` .. `0x64f77f` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1087
DWARF DIE: bea3ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64f63c
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void HideRequestedObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: FindObjectsOfTypeInRange @ 0x31eae0 | CWorld
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ulong | ulong
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: short | short
 * TYPE: long | long
 * TYPE: short[2] | short[2
 */

/* CutsceneMgr_overlay.cpp:1087
   DWARF DIE: bea3ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::HideRequestedObjects(void)

{
  int32 iVar1;
  CBaseModelInfo *pCVar2;
  CEntity *this;
  short sVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  RwV3d local_180;
  CEntity *local_170 [32];
  short local_68 [2];
  uint32 local_64;
  
                    /* Unresolved local var: CEntity *[32] pFoundEnties@[DW_OP_breg31(sp): +48]
                       Unresolved local var: int32 iNumToRemove@[???]
                       Unresolved local var: int32 iIndex@[???]
                       Unresolved local var: int16 iNumFound@[???] */
  iVar1 = ms_iNumHiddenEntities;
  uVar5 = (ulong)(uint)ms_iNumHiddenEntities;
  ms_iNumHiddenEntities = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (0 < iVar1) {
    uVar6 = 0;
    do {
      pCVar2 = CModelInfo::GetModelInfo(ms_crToHideItems[uVar6].m_cObjectName,(int32 *)&local_64);
      if (pCVar2 != (CBaseModelInfo *)0x0) {
        local_180.x = ms_crToHideItems[uVar6].m_fX;
        local_180.y = ms_crToHideItems[uVar6].m_fY;
        local_180.z = ms_crToHideItems[uVar6].m_fZ;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        CWorld::FindObjectsOfTypeInRange
                  (local_64,(CVector *)&local_180,1.5,true,local_68,0x20,local_170,true,false,false,
                   true,true);
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int32 i@[???] */
        if (0 < local_68[0]) {
          lVar7 = 0;
          sVar3 = local_68[0];
          do {
            this = local_170[lVar7];
            if (*(char *)&this->m_nFlags < '\0') {
              lVar4 = (long)ms_iNumHiddenEntities;
              ms_pHiddenEntities[lVar4] = this;
              CEntity::RegisterReference(this,ms_pHiddenEntities + lVar4);
              lVar4 = (long)ms_iNumHiddenEntities;
              ms_iNumHiddenEntities = ms_iNumHiddenEntities + 1;
                    /* Begin: inline void SetIsVisible(CEntity * this, bool bIsVisible) */
              ms_pHiddenEntities[lVar4]->m_nFlags =
                   (CFlags)((ulong)ms_pHiddenEntities[lVar4]->m_nFlags & 0xffffffffffffff7f);
              sVar3 = local_68[0];
            }
            lVar7 = lVar7 + 1;
          } while (lVar7 < sVar3);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar5);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64f63c` | **COPY** | `(unique, 0x10000153, 4)` | `(ram, 0xd44ec8, 4)` | Direct copy/assignment of a value |
| 1 | `0x64f668` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x1000015d, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x64f668` | **CAST** | `(unique, 0x1000015d, 4)` | `(ram, 0xd44ec8, 4)` | Type cast without changing bit representation |
| 3 | `0x64f66c` | **COPY** | `(ram, 0xd44ec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x64f674` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000153, 4)` | Signed integer less-than (<) |
| 5 | `0x64f674` | **CBRANCH** | `` | `(ram, 0x64f75c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x64f688` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x64f69c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x64f69c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x64f69c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x64f69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x64f69c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x64f69c` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x64f6a0` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xd44ecc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x64f6a0` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000008b, 8), (register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x64f6a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x64f6a4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x64f6a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x10000161, 8)` | Direct function call |
| 18 | `0x64f6a8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x64f6a8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x64f6a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x64f6a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x64f6a8` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x64f6a8` | **CAST** | `(unique, 0x10000161, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 24 | `0x64f6ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x64f6ac` | **CBRANCH** | `` | `(ram, 0x64f750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x64f6b0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xd44ecc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x64f6b0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000073, 8), (register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x64f6b4` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x64f6b4` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x64f6b4` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 31 | `0x64f6b4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 32 | `0x64f6b4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 33 | `0x64f6b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x64f6b8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xd44ecc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x64f6b8` | **PTRADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000007b, 8), (register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x64f6b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x64f6c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x64f6c8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x64f6d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x64f6f4` | **CALL** | `` | `(ram, 0x31eae0, 8), (stack, 0xffffffffffffff9c, 4), (unique, 0x100001...` | Direct function call |
| 41 | `0x64f6f4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(register, 0x4048, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x64f6f4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x48f00, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x64f6f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x64f6f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x64f6f4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x64f6f4` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x64f700` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffff98, 2)` | Signed integer less-than (<) |
| 48 | `0x64f700` | **CBRANCH** | `` | `(ram, 0x64f750, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x64f704` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x64f704` | **COPY** | `(unique, 0x1000015b, 2)` | `(stack, 0xffffffffffffff98, 2)` | Direct copy/assignment of a value |
| 51 | `0x64f708` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x64f708` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x64f708` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x64f708` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x64f708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x64f708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x64f708` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x1000015b, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x64f708` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x64f708` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x64f708` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e3, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x64f70c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 62 | `0x64f70c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x64f70c` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 64 | `0x64f710` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 65 | `0x64f710` | **CBRANCH** | `` | `(ram, 0x64f744, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x64f710` | **COPY** | `(unique, 0x10000157, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 67 | `0x64f714` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd44ec8, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x64f718` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xd44d38, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x64f718` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x64f71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 71 | `0x64f71c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x64f720` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 73 | `0x64f720` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x64f720` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x64f720` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x64f720` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x64f720` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x64f724` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd44ec8, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x64f728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x64f728` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xd44d38, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x64f728` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006b, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x64f72c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x64f730` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x64f730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x64f734` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x10000179, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 86 | `0x64f734` | **CAST** | `(unique, 0x10000179, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 87 | `0x64f738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000181, 8)` | Store value to memory address |
| 88 | `0x64f738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x64f738` | **CAST** | `(unique, 0x10000181, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 90 | `0x64f740` | **COPY** | `(unique, 0x10000159, 2)` | `(stack, 0xffffffffffffff98, 2)` | Direct copy/assignment of a value |
| 91 | `0x64f744` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 92 | `0x64f744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x64f744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x64f744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x64f744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x64f744` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000157, 2), (unique, 0x10000159, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x64f744` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x64f748` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 99 | `0x64f74c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb500, 8)` | Signed integer less-than (<) |
| 100 | `0x64f74c` | **CBRANCH** | `` | `(ram, 0x64f708, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x64f750` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 102 | `0x64f750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x64f750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x64f750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x64f750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x64f750` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x64f754` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x64f758` | **CBRANCH** | `` | `(ram, 0x64f69c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x64f75c` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x64f77c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x64f77c` | **COPY** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 840 | 840 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 832 | 840 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 150 | 837 | 687 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 833 | 838 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 834 | 838 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 834 | 836 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 836 | 838 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 837 | 840 | 3 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 99 | 100 | 1 |
| this | (register, 0x4000, 8) | ? | — | 171 | 986 | 815 |
| iVar1 | (unique, 0x10000153, 4) | ? | — | 65 | 1001 | 936 |
| uVar5 | (register, 0x40a0, 8) | ? | — | 51 | 253 | 202 |
| local_180 | (register, 0x4048, 8) | ? | — | 797 | 998 | 201 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 804 | 804 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 796 | 804 | 8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 796 | 801 | 5 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 797 | 802 | 5 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 798 | 802 | 4 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 798 | 800 | 2 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 800 | 802 | 2 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 801 | 804 | 3 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 245 | 665 | 420 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 245 | 991 | 746 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 73 | 665 | 592 |
| sVar3 | (unique, 0x10000157, 2) | ? | — | 954 | 1002 | 48 |
| sVar3 | (unique, 0x10000159, 2) | ? | — | 954 | 1003 | 49 |
| sVar3 | (unique, 0x1000015b, 2) | ? | — | 955 | 1004 | 49 |
| sVar3 | (register, 0x4040, 2) | ? | — | 955 | 1002 | 47 |
| sVar3 | (register, 0x4040, 2) | ? | — | 228 | 955 | 727 |
| lVar4 | (register, 0x4040, 8) | ? | — | 182 | 987 | 805 |
| lVar4 | (register, 0x4048, 8) | ? | — | 197 | 988 | 791 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 831 | 831 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 823 | 831 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 823 | 828 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 164 | 1004 | 840 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 825 | 829 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 825 | 1003 | 178 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 827 | 829 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 2) | ? | — | 828 | 831 | 3 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 223 | 674 | 451 |
| lVar7 | (register, 0x40d8, 8) | ? | — | 223 | 993 | 770 |
| lVar7 | (register, 0x40d8, 8) | ? | — | 166 | 674 | 508 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x64f69c | INDIRECT@0x64f6a8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x64f708 | INDIRECT@0x64f720, MULTIEQUAL@0x64f744 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x64f744 | MULTIEQUAL@0x64f708, MULTIEQUAL@0x64f750 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x64f750 | MULTIEQUAL@0x64f69c |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x64f69c | INDIRECT@0x64f6a8 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x64f708 | INDIRECT@0x64f720, MULTIEQUAL@0x64f744 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x64f744 | MULTIEQUAL@0x64f708, MULTIEQUAL@0x64f750 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x64f750 | MULTIEQUAL@0x64f69c |
| uVar6 | (register, 0x40a8, 8) | 0x64f69c | PTRADD@0x64f6a0, PTRADD@0x64f6b0, PTRADD@0x64f6b8, INT_ADD@0x64f750 |
| sVar3 | (register, 0x4040, 2) | 0x64f708 | COPY@0x64f710 |
| sVar3 | (register, 0x4040, 2) | 0x64f744 | MULTIEQUAL@0x64f708, INT_SEXT@0x64f748 |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x64f69c | INDIRECT@0x64f6a8 |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x64f708 | INDIRECT@0x64f720, MULTIEQUAL@0x64f744 |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x64f744 | MULTIEQUAL@0x64f708, MULTIEQUAL@0x64f750 |
| local_68 | (stack, 0xffffffffffffff98, 2) | 0x64f750 | MULTIEQUAL@0x64f69c |
| lVar7 | (register, 0x40d8, 8) | 0x64f708 | PTRADD@0x64f708, INT_ADD@0x64f744 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 105

## Decompiler AST

Nodes: 235 | Edges: 234

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64f63c | — |
| block_1 | BlockNode | B1 | 0x64f678 | — |
| block_2 | BlockNode | B2 | 0x64f69c | — |
| block_3 | BlockNode | B3 | 0x64f6b0 | — |
| block_4 | BlockNode | B4 | 0x64f704 | — |
| block_5 | BlockNode | B5 | 0x64f708 | — |
| block_6 | BlockNode | B6 | 0x64f714 | — |
| block_7 | BlockNode | B7 | 0x64f744 | — |
| block_8 | BlockNode | B8 | 0x64f750 | — |
| block_9 | BlockNode | B9 | 0x64f75c | — |
| stmt_0 | StmtNode | assignment | 0x64f63c | 0 |
| expr_1 | ExprNode | (unique, 0x10000153, 4) (ram, 0xd44ec8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x64f668 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000015d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x64f668 | 2 |
| expr_5 | ExprNode | (unique, 0x1000015d, 4) (ram, 0xd44ec8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x64f66c | 3 |
| expr_7 | ExprNode | (ram, 0xd44ec8, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x64f674 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000153, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x64f674 | 5 |
| expr_11 | ExprNode | None (ram, 0x64f75c, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x64f688 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x64f69c | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x64f69c | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x64f69c | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x64f69c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x64f69c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x64f69c | 12 |
| expr_25 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x64f6a0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xd44ecc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x64f6a0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000008b, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x64f6a0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010b, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x64f6a4 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_34 | StmtNode | call | 0x64f6a8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_36 | StmtNode | assignment | 0x64f6a8 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0x63, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x64f6a8 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x63, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x64f6a8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x63, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x64f6a8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x63, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x64f6a8 | 22 |
| expr_45 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (const, 0x63, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x64f6a8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000161, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x64f6ac | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x64f6ac | 25 |
| expr_51 | ExprNode | None (ram, 0x64f750, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x64f6b0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xd44ecc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x64f6b0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x10000073, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_56 | StmtNode | assignment | 0x64f6b4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000143, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x64f6b4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x64f6b4 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | load | 0x64f6b4 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_64 | StmtNode | load | 0x64f6b4 | 32 |
| expr_65 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_66 | StmtNode | load | 0x64f6b8 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x64f6b8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xd44ecc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x64f6b8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x1000007b, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x64f6b8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x64f6c0 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x64f6c8 | 38 |
| expr_77 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x64f6d0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_80 | StmtNode | call | 0x64f6f4 | 40 |
| expr_81 | ExprNode | None (ram, 0x31eae0, 8), (stack, 0xffffffffffffff9c, 4), (unique, 0x10000169,... | — | — |
| stmt_82 | StmtNode | assignment | 0x64f6f4 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe80, 8) (register, 0x4048, 8), (const, 0x96, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x64f6f4 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffe88, 4) (unique, 0x48f00, 4), (const, 0x96, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x64f6f4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x96, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x64f6f4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x96, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x64f6f4 | 45 |
| expr_91 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (const, 0x96, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x64f6f4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000169, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x64f700 | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (stack, 0xffffffffffffff98, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x64f700 | 48 |
| expr_97 | ExprNode | None (ram, 0x64f750, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x64f704 | 49 |
| expr_99 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x64f704 | 50 |
| expr_101 | ExprNode | (unique, 0x1000015b, 2) (stack, 0xffffffffffffff98, 2) | — | — |
| stmt_102 | StmtNode | load | 0x64f708 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x64f708 | 52 |
| expr_105 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x64f708 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x64f708 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x64f708 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x64f708 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x64f708 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 2) (unique, 0x1000015b, 2), (register, 0x4040, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x64f708 | 58 |
| expr_117 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x64f708 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e3, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x64f708 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e3, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | load | 0x64f70c | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x64f70c | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x64f70c | 63 |
| expr_127 | ExprNode | (unique, 0x10000171, 8) (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x64f710 | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x64f710 | 65 |
| expr_131 | ExprNode | None (ram, 0x64f744, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x64f710 | 66 |
| expr_133 | ExprNode | (unique, 0x10000157, 2) (register, 0x4040, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x64f714 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (ram, 0xd44ec8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x64f718 | 68 |
| expr_137 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xd44d38, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x64f718 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000063, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_140 | StmtNode | store | 0x64f71c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x64f71c | 71 |
| expr_143 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (const, 0xc0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x64f720 | 72 |
| expr_145 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x64f720 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (const, 0xc2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x64f720 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0xc2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x64f720 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0xc2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x64f720 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x64f720 | 77 |
| expr_155 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (const, 0xc2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x64f724 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (ram, 0xd44ec8, 4) | — | — |
| stmt_158 | StmtNode | load | 0x64f728 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x64f728 | 80 |
| expr_161 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xd44d38, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x64f728 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006b, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x64f72c | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd44ec8, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | load | 0x64f730 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x64f730 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x64f734 | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (unique, 0x10000179, 8), (const, 0xffffffffffffff7f, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x64f734 | 86 |
| expr_173 | ExprNode | (unique, 0x10000179, 8) (register, 0x4050, 8) | — | — |
| stmt_174 | StmtNode | store | 0x64f738 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000181, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x64f738 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x64f738 | 89 |
| expr_179 | ExprNode | (unique, 0x10000181, 8) (register, 0x4050, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x64f740 | 90 |
| expr_181 | ExprNode | (unique, 0x10000159, 2) (stack, 0xffffffffffffff98, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x64f744 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x64f744 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x64f744 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x64f744 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x64f744 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x64f744 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 2) (unique, 0x10000157, 2), (unique, 0x10000159, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x64f744 | 97 |
| expr_195 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x64f748 | 98 |
| expr_197 | ExprNode | (unique, 0xb500, 8) (register, 0x4040, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x64f74c | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb500, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x64f74c | 100 |
| expr_201 | ExprNode | None (ram, 0x64f708, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x64f750 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x64f750 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffe80, 8) (stack, 0xfffffffffffffe80, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x64f750 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x64f750 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x64f750 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x64f750 | 106 |
| expr_213 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x64f754 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x40a0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x64f758 | 108 |
| expr_217 | ExprNode | None (ram, 0x64f69c, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x64f75c | 109 |
| expr_219 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | — | — |
| stmt_220 | StmtNode | return | 0x64f77c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x64f77c | 111 |
| expr_223 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64f63c | (unique, 0x10000153, 4) = copy((ram, 0xd44ec8, 4)) | (unique, 0x10000153, 4) | (ram, 0xd44ec8, 4) | inferred |
| 1 | 0x64f668 | (register, 0x40a0, 8) = int_zext((unique, 0x1000015d, 4)) | (register, 0x40a0, 8) | (unique, 0x1000015d, 4) | inferred |
| 2 | 0x64f668 | (unique, 0x1000015d, 4) = cast((ram, 0xd44ec8, 4)) | (unique, 0x1000015d, 4) | (ram, 0xd44ec8, 4) | inferred |
| 3 | 0x64f66c | (ram, 0xd44ec8, 4) = copy((const, 0x0, 4)) | (ram, 0xd44ec8, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x64f674 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000153, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000153, 4) | inferred |
| 5 | 0x64f674 | if ((unique, 0x2400, 1)) goto (ram, 0x64f75c, 1) |  | (ram, 0x64f75c, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x64f688 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x64f69c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x64f69c | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 9 | 0x64f69c | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 10 | 0x64f69c | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 11 | 0x64f69c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 12 | 0x64f69c | (ram, 0xd44ec8, 4) = phi((ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | inferred |
| 13 | 0x64f6a0 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xd44ecc, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xd44ecc, 8) | inferred |
| 14 | 0x64f6a0 | (unique, 0x1000010b, 8) = ptradd((unique, 0x1000008b, 8), (register, 0x40a8, 8), (const, 0x2c, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000008b, 8), (register, 0x40a8, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x64f6a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010b, 8), (const, 0xc, 8) | inferred |
| 16 | 0x64f6a4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 17 | 0x64f6a8 | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x23700, 8), (unique, 0x10000161, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x10000161, 8) | inferred |
| 18 | 0x64f6a8 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0x63, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0x63, 4) | inferred |
| 19 | 0x64f6a8 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x63, 4) | inferred |
| 20 | 0x64f6a8 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x63, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x63, 4) | inferred |
| 21 | 0x64f6a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x63, 4) | inferred |
| 22 | 0x64f6a8 | (ram, 0xd44ec8, 4) = indirect((ram, 0xd44ec8, 4), (const, 0x63, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (const, 0x63, 4) | inferred |
| 23 | 0x64f6a8 | (unique, 0x10000161, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000161, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x64f6ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x64f6ac | if ((unique, 0x31600, 1)) goto (ram, 0x64f750, 1) |  | (ram, 0x64f750, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x64f6b0 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xd44ecc, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xd44ecc, 8) | inferred |
| 27 | 0x64f6b0 | (register, 0x4040, 8) = ptradd((unique, 0x10000073, 8), (register, 0x40a8, 8), (const, 0x2c, 8)) | (register, 0x4040, 8) | (unique, 0x10000073, 8), (register, 0x40a8, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x64f6b4 | (unique, 0x10000143, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x64f6b4 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000014b, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 30 | 0x64f6b4 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 31 | 0x64f6b4 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 32 | 0x64f6b4 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 33 | 0x64f6b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x64f6b8 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xd44ecc, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xd44ecc, 8) | inferred |
| 35 | 0x64f6b8 | (unique, 0x1000011b, 8) = ptradd((unique, 0x1000007b, 8), (register, 0x40a8, 8), (const, 0x2c, 8)) | (unique, 0x1000011b, 8) | (unique, 0x1000007b, 8), (register, 0x40a8, 8), (const, 0x2c, 8) | inferred |
| 36 | 0x64f6b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8), (const, 0x8, 8) | inferred |
| 37 | 0x64f6c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 38 | 0x64f6c8 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 39 | 0x64f6d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 40 | 0x64f6f4 | (ram, 0x31eae0, 8)((stack, 0xffffffffffffff9c, 4), (unique, 0x10000169, 8), (const, 0x3fc00000, 4), (const, 0x1, 1), (register, 0x4018, 8), (const, 0x20, 2), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x31eae0, 8), (stack, 0xffffffffffffff9c, 4), (unique, 0x1000... | inferred |
| 41 | 0x64f6f4 | (stack, 0xfffffffffffffe80, 8) = indirect((register, 0x4048, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffe80, 8) | (register, 0x4048, 8), (const, 0x96, 4) | inferred |
| 42 | 0x64f6f4 | (stack, 0xfffffffffffffe88, 4) = indirect((unique, 0x48f00, 4), (const, 0x96, 4)) | (stack, 0xfffffffffffffe88, 4) | (unique, 0x48f00, 4), (const, 0x96, 4) | inferred |
| 43 | 0x64f6f4 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x96, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x96, 4) | inferred |
| 44 | 0x64f6f4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x96, 4) | inferred |
| 45 | 0x64f6f4 | (ram, 0xd44ec8, 4) = indirect((ram, 0xd44ec8, 4), (const, 0x96, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (const, 0x96, 4) | inferred |
| 46 | 0x64f6f4 | (unique, 0x10000169, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000169, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x64f700 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (stack, 0xffffffffffffff98, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 48 | 0x64f700 | if ((unique, 0x2400, 1)) goto (ram, 0x64f750, 1) |  | (ram, 0x64f750, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x64f704 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x64f704 | (unique, 0x1000015b, 2) = copy((stack, 0xffffffffffffff98, 2)) | (unique, 0x1000015b, 2) | (stack, 0xffffffffffffff98, 2) | inferred |
| 51 | 0x64f708 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x64f708 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x64f708 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 54 | 0x64f708 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 55 | 0x64f708 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 56 | 0x64f708 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 57 | 0x64f708 | (register, 0x4040, 2) = phi((unique, 0x1000015b, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x1000015b, 2), (register, 0x4040, 2) | inferred |
| 58 | 0x64f708 | (ram, 0xd44ec8, 4) = phi((ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | inferred |
| 59 | 0x64f708 | (unique, 0x100000e3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x100000e3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 60 | 0x64f708 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e3, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e3, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 61 | 0x64f70c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 62 | 0x64f70c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 63 | 0x64f70c | (unique, 0x10000171, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000171, 8) | (unique, 0xbc00, 8) | inferred |
| 64 | 0x64f710 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 65 | 0x64f710 | if ((unique, 0x30c00, 1)) goto (ram, 0x64f744, 1) |  | (ram, 0x64f744, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x64f710 | (unique, 0x10000157, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000157, 2) | (register, 0x4040, 2) | inferred |
| 67 | 0x64f714 | (register, 0x4040, 8) = int_sext((ram, 0xd44ec8, 4)) | (register, 0x4040, 8) | (ram, 0xd44ec8, 4) | inferred |
| 68 | 0x64f718 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xd44d38, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xd44d38, 8) | inferred |
| 69 | 0x64f718 | (unique, 0x24100, 8) = ptradd((unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 70 | 0x64f71c | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 71 | 0x64f71c | (ram, 0xd44ec8, 4) = indirect((ram, 0xd44ec8, 4), (const, 0xc0, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (const, 0xc0, 4) | inferred |
| 72 | 0x64f720 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 73 | 0x64f720 | (stack, 0xfffffffffffffe80, 8) = indirect((stack, 0xfffffffffffffe80, 8), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (const, 0xc2, 4) | inferred |
| 74 | 0x64f720 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0xc2, 4) | inferred |
| 75 | 0x64f720 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0xc2, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0xc2, 4) | inferred |
| 76 | 0x64f720 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc2, 4) | inferred |
| 77 | 0x64f720 | (ram, 0xd44ec8, 4) = indirect((ram, 0xd44ec8, 4), (const, 0xc2, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (const, 0xc2, 4) | inferred |
| 78 | 0x64f724 | (register, 0x4048, 8) = int_sext((ram, 0xd44ec8, 4)) | (register, 0x4048, 8) | (ram, 0xd44ec8, 4) | inferred |
| 79 | 0x64f728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x64f728 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xd44d38, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xd44d38, 8) | inferred |
| 81 | 0x64f728 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006b, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006b, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 82 | 0x64f72c | (unique, 0x22f00, 4) = (ram, 0xd44ec8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd44ec8, 4), (const, 0x1, 4) | exact |
| 83 | 0x64f730 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x64f730 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 85 | 0x64f734 | (register, 0x4050, 8) = int_and((unique, 0x10000179, 8), (const, 0xffffffffffffff7f, 8)) | (register, 0x4050, 8) | (unique, 0x10000179, 8), (const, 0xffffffffffffff7f, 8) | inferred |
| 86 | 0x64f734 | (unique, 0x10000179, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000179, 8) | (register, 0x4050, 8) | inferred |
| 87 | 0x64f738 | *((unique, 0xc200, 8)) = (unique, 0x10000181, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000181, 8) | exact |
| 88 | 0x64f738 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 89 | 0x64f738 | (unique, 0x10000181, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000181, 8) | (register, 0x4050, 8) | inferred |
| 90 | 0x64f740 | (unique, 0x10000159, 2) = copy((stack, 0xffffffffffffff98, 2)) | (unique, 0x10000159, 2) | (stack, 0xffffffffffffff98, 2) | inferred |
| 91 | 0x64f744 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 92 | 0x64f744 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8) | inferred |
| 93 | 0x64f744 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 94 | 0x64f744 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 95 | 0x64f744 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 96 | 0x64f744 | (register, 0x4040, 2) = phi((unique, 0x10000157, 2), (unique, 0x10000159, 2)) | (register, 0x4040, 2) | (unique, 0x10000157, 2), (unique, 0x10000159, 2) | inferred |
| 97 | 0x64f744 | (ram, 0xd44ec8, 4) = phi((ram, 0xd44ec8, 4), (unique, 0x22f00, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (unique, 0x22f00, 4) | inferred |
| 98 | 0x64f748 | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 99 | 0x64f74c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb500, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb500, 8) | inferred |
| 100 | 0x64f74c | if ((unique, 0x2400, 1)) goto (ram, 0x64f708, 1) |  | (ram, 0x64f708, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x64f750 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 102 | 0x64f750 | (stack, 0xfffffffffffffe80, 8) = phi((stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)) | (stack, 0xfffffffffffffe80, 8) | (stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (st... | inferred |
| 103 | 0x64f750 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (st... | inferred |
| 104 | 0x64f750 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (st... | inferred |
| 105 | 0x64f750 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 106 | 0x64f750 | (ram, 0xd44ec8, 4) = phi((ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | inferred |
| 107 | 0x64f754 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 108 | 0x64f758 | if ((register, 0x108, 1)) goto (ram, 0x64f69c, 1) |  | (ram, 0x64f69c, 1), (register, 0x108, 1) | inferred |
| 109 | 0x64f75c | (ram, 0xd44ec8, 4) = phi((ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | inferred |
| 110 | 0x64f77c | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x64f77c | (ram, 0xd44ec8, 4) = copy((ram, 0xd44ec8, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -416 | local_1a0 | undefined1 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined1 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined1 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined2 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x64f63c\n0x64f674"]
    BB1["Block 1\n0x64f678\n0x64f698"]
    BB2["Block 2\n0x64f69c\n0x64f6ac"]
    BB3["Block 3\n0x64f6b0\n0x64f700"]
    BB4["Block 4\n0x64f704\n0x64f704"]
    BB5["Block 5\n0x64f708\n0x64f710"]
    BB6["Block 6\n0x64f714\n0x64f740"]
    BB7["Block 7\n0x64f744\n0x64f74c"]
    BB8["Block 8\n0x64f750\n0x64f758"]
    BB9["Block 9\n0x64f75c\n0x64f77c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f63c | 0x64f674 | 0 | 2 |
| 1 | 0x64f678 | 0x64f698 | 1 | 1 |
| 2 | 0x64f69c | 0x64f6ac | 2 | 2 |
| 3 | 0x64f6b0 | 0x64f700 | 1 | 2 |
| 4 | 0x64f704 | 0x64f704 | 1 | 1 |
| 5 | 0x64f708 | 0x64f710 | 2 | 2 |
| 6 | 0x64f714 | 0x64f740 | 1 | 1 |
| 7 | 0x64f744 | 0x64f74c | 2 | 2 |
| 8 | 0x64f750 | 0x64f758 | 3 | 2 |
| 9 | 0x64f75c | 0x64f77c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x64f63c\n0x64f677"]
    BB1["Block 1\n0x64f678\n0x64f69b"]
    BB2["Block 2\n0x64f69c\n0x64f6af"]
    BB3["Block 3\n0x64f6b0\n0x64f703"]
    BB4["Block 4\n0x64f704\n0x64f707"]
    BB5["Block 5\n0x64f708\n0x64f713"]
    BB6["Block 6\n0x64f714\n0x64f743"]
    BB7["Block 7\n0x64f744\n0x64f74f"]
    BB8["Block 8\n0x64f750\n0x64f75b"]
    BB9["Block 9\n0x64f75c\n0x64f77f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64f63c | 0x64f677 | 15 |
| 1 | 0x64f678 | 0x64f69b | 9 |
| 2 | 0x64f69c | 0x64f6af | 5 |
| 3 | 0x64f6b0 | 0x64f703 | 21 |
| 4 | 0x64f704 | 0x64f707 | 1 |
| 5 | 0x64f708 | 0x64f713 | 3 |
| 6 | 0x64f714 | 0x64f743 | 12 |
| 7 | 0x64f744 | 0x64f74f | 3 |
| 8 | 0x64f750 | 0x64f75b | 3 |
| 9 | 0x64f75c | 0x64f77f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x31eae0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HideRequestedObjects["HideRequestedObjects"]
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> HideRequestedObjects
    GetModelInfo_callee["GetModelInfo"]
    HideRequestedObjects -->|"call"| GetModelInfo_callee
    FindObjectsOfTypeInRange_callee["FindObjectsOfTypeInRange"]
    HideRequestedObjects -->|"call"| FindObjectsOfTypeInRange_callee
    RegisterReference_callee["RegisterReference"]
    HideRequestedObjects -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x64f6a8` | No | Yes | GetModelInfo |
| `FindObjectsOfTypeInRange` | `CWorld` | `0x31eae0` | `0x64f6f4` | No | Yes | FindObjectsOfTypeInRange |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x64f720` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b238` | — | — | INDIRECTION | No | Yes |
| `0x8db640` | — | — | DATA | No | Yes |
| `0x6505c8` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

