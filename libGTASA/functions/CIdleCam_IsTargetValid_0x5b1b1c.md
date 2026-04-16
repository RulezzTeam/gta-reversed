# Function: `IsTargetValid`

> **Qualified Name:** `CIdleCam::IsTargetValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1b1c` |
| **Signature** | `bool IsTargetValid(CIdleCam * this, CEntity * pTest)` |
| **Return Type** | `bool` |
| **Namespace** | `CIdleCam` |
| **Class** | `CIdleCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x5b1b1c` .. `0x5b1c7f` |

## Function Metadata

**Comment:**

Camera.cpp:2689
DWARF DIE: 97cbe5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsTargetValid(CIdleCam * this, CEntity * pTest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1b1c
 * Qualified namespace: CIdleCam
 * Class / struct (namespace): CIdleCam
 * Signature: bool IsTargetValid(CIdleCam * this, CEntity * pTest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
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
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CCam * | CCam
 * TYPE: CIdleCam * | CIdleCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:2689
   DWARF DIE: 97cbe5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsTargetValid(CIdleCam * this, CEntity * pTest) */

bool __thiscall CIdleCam::IsTargetValid(CIdleCam *this,CEntity *pTest)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  CEntity *pCVar3;
  bool bVar4;
  CPlayerPed *pCVar5;
  CMatrix *pCVar6;
  CCam *pCVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  RwV3d local_40;
  
  if (pTest != (CEntity *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEntity * pPlayer@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: CVector target@[???]
                       Unresolved local var: CVector delta@[???] */
    pCVar5 = FindPlayerPed(-1);
    pCVar3 = CWorld::pIgnoreEntity;
    if (pCVar5 == (CPlayerPed *)pTest) {
      return true;
    }
                    /* Begin: inline void GetLookAtPositionOnTarget(CIdleCam * this, CEntity *
                       pTest, CVector * pVec)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pTest->super_CPlaceable).m_pMat;
    pCVar1 = &(pTest->super_CPlaceable).m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    local_40.z = (pCVar1->m_translate).super_RwV3d.z;
    local_40.x = (pCVar1->m_translate).super_RwV3d.x;
    local_40.y = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)pTest->m_info & 7) == 3) {
                    /* Begin: inline int32 GetPedType(CPed * this) */
      iVar2 = *(int *)&pTest[0x13].super_CPlaceable._vptr_CPlaceable;
      fVar8 = 0.1;
                    /* Begin: inline bool IsFemaleType(int32 PedTypeIndex) */
      if (iVar2 != 5 && iVar2 != 0x16) {
        fVar8 = 0.5;
      }
      local_40.z = local_40.z + fVar8;
    }
    pCVar7 = this->pCam;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar9 = (pCVar7->Source).super_RwV3d.x;
    uVar10 = (pCVar7->Source).super_RwV3d.y;
    fVar8 = (pCVar7->Source).super_RwV3d.z - local_40.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar8 = SQRT(((float)uVar9 - local_40.x) * ((float)uVar9 - local_40.x) +
                 ((float)uVar10 - local_40.y) * ((float)uVar10 - local_40.y) + fVar8 * fVar8);
    if ((this->distTooClose <= fVar8) && (fVar8 <= this->distTooFar)) {
      if (this->slerpTime < 1.0) {
        return true;
      }
                    /* Begin: lexical_block_0_3
                       Unresolved local var: CEntity * pOldIgnore@[???]
                       Unresolved local var: bool bLOSClear@[???] */
      CWorld::pIgnoreEntity = pTest;
      bVar4 = CWorld::GetIsLineOfSightClear
                        (&pCVar7->Source,(CVector *)&local_40,true,false,false,true,false,false,true
                        );
      if (bVar4) {
        CWorld::pIgnoreEntity = pCVar3;
        return true;
      }
      iVar2 = this->targetLOSCounter;
      CWorld::pIgnoreEntity = pCVar3;
      this->targetLOSCounter = iVar2 + 1;
      if (iVar2 <= this->targetLOSFramestoReject) {
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1b38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5b1b38` | **CBRANCH** | `` | `(ram, 0x5b1bf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5b1b40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x5b1b40` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5b1b40` | **COPY** | `(unique, 0x100001c6, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 5 | `0x5b1b44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100001ee, 8)` | Integer equality comparison (==) |
| 6 | `0x5b1b44` | **CAST** | `(unique, 0x100001ee, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x5b1b48` | **CBRANCH** | `` | `(ram, 0x5b1c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5b1b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5b1b4c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b1b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b1b50` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b1b50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b1b54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b1b58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5b1b5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5b1b5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ce, 8), (unique, 0x100001d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5b1b5c` | **COPY** | `(unique, 0x100001ce, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x5b1b5c` | **COPY** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001f6, 8)` | Direct copy/assignment of a value |
| 19 | `0x5b1b5c` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x5b1b60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x5b1b60` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b1b60` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b1b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000126, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b1b68` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b1b68` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b1b68` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b1b68` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b1b68` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b1b68` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b1b68` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 31 | `0x5b1b68` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 32 | `0x5b1b68` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 33 | `0x5b1b70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x5b1b70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b1b74` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001fe, 1), (const, 0x7, 1)` | Bitwise AND |
| 36 | `0x5b1b74` | **CAST** | `(unique, 0x100001fe, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 37 | `0x5b1b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 38 | `0x5b1b7c` | **CBRANCH** | `` | `(ram, 0x5b1bac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5b1b80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8)` | Load value from memory address |
| 40 | `0x5b1b80` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5b1b80` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5b1b80` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5b1b80` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 44 | `0x5b1b88` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 45 | `0x5b1b90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 46 | `0x5b1b94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| 47 | `0x5b1b9c` | **CBRANCH** | `` | `(ram, 0x5b1ba0, 1), (unique, 0x10000049, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5b1b9c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 49 | `0x5b1b9c` | **BOOL_AND** | `(unique, 0x10000049, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 50 | `0x5b1ba0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5020, 4)` | Floating-point addition |
| 51 | `0x5b1ba0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5b1ba8` | **BRANCH** | `` | `(ram, 0x5b1bb0, 1)` | Unconditional jump to target address |
| 53 | `0x5b1bb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x5b1bb0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5b1bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b1bbc` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5b1bbc` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5b1bbc` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b1bbc` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5b1bbc` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5b1bbc` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5b1bbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8)` | Load value from memory address |
| 63 | `0x5b1bbc` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 64 | `0x5b1bc0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x5b1bc0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5b1bc0` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b1bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000146, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5b1bc4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000207, 4), (register, 0x4040, 4)` | Floating-point subtraction |
| 69 | `0x5b1bc4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000020b, 4), (register, 0x4044, 4)` | Floating-point subtraction |
| 70 | `0x5b1bc4` | **CAST** | `(unique, 0x10000207, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 71 | `0x5b1bc4` | **CAST** | `(unique, 0x1000020b, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 72 | `0x5b1bc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 73 | `0x5b1bcc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 74 | `0x5b1bcc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 75 | `0x5b1bd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x5b1bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5b1bd4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 78 | `0x5b1bd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 79 | `0x5b1bd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x5b1bdc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 81 | `0x5b1be0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 82 | `0x5b1be4` | **CBRANCH** | `` | `(ram, 0x5b1bf4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5b1be8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x5b1be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5b1bf0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 86 | `0x5b1bf0` | **CBRANCH** | `` | `(ram, 0x5b1bfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5b1bf4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5b1bfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x5b1bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5b1c08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 91 | `0x5b1c0c` | **CBRANCH** | `` | `(ram, 0x5b1c6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5b1c18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5b1c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5b1c48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x1000020f, 8), (c...` | Direct function call |
| 95 | `0x5b1c48` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5b1c48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5b1c48` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x100001de, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5b1c48` | **COPY** | `(unique, 0x100001de, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 99 | `0x5b1c48` | **CAST** | `(unique, 0x1000020f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x5b1c50` | **CBRANCH** | `` | `(ram, 0x5b1c68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5b1c54` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 102 | `0x5b1c54` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 103 | `0x5b1c54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5b1c54` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5b1c58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x5b1c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 107 | `0x5b1c60` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x100001e6, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5b1c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5b1c60` | **COPY** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001c6, 8)` | Direct copy/assignment of a value |
| 110 | `0x5b1c64` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Signed integer less-than-or-equal (<=) |
| 111 | `0x5b1c64` | **CBRANCH** | `` | `(ram, 0x5b1bf4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5b1c6c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 113 | `0x5b1c7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 114 | `0x5b1c7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x5b1c7c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 116 | `0x5b1c7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 117 | `0x5b1c7c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 118 | `0x5b1c7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 119 | `0x5b1c7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 120 | `0x5b1c7c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 121 | `0x5b1c7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 122 | `0x5b1c7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x5b1c7c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 124 | `0x5b1c7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 125 | `0x5b1c7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 126 | `0x5b1c7c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x100001c6, 8)` | Direct copy/assignment of a value |
| 127 | `0x5b1c7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_AND | Boolean AND |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x48000, 4) | ? | — | 369 | 393 | 24 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 100 | 962 | 862 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 539 | 1093 | 554 |
| pCVar1 | (unique, 0x100001ce, 8) | ? | — | 539 | 1109 | 570 |
| pCVar1 | (unique, 0x100001d6, 8) | ? | — | 539 | 1110 | 571 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 44 | 1041 | 997 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 32 | 37 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 357 | 364 | 7 |
| pCVar3 | (unique, 0x100001c6, 8) | ? | — | 1088 | 1112 | 24 |
| local_40 | (register, 0x4040, 8) | ? | — | 969 | 1096 | 127 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 969 | 969 | 0 |
| pTest | (register, 0x4008, 8) | ? | — | 28 | 1113 | 1085 |
| uVar10 | (register, 0x5064, 4) | ? | — | 1107 | 1118 | 11 |
| uVar9 | (register, 0x5060, 4) | ? | — | 1106 | 1117 | 11 |
| fVar8 | (register, 0x5000, 4) | ? | — | 202 | 223 | 21 |
| fVar8 | (register, 0x5000, 4) | ? | — | 225 | 930 | 705 |
| fVar8 | (register, 0x5020, 4) | ? | — | 164 | 925 | 761 |
| fVar8 | (register, 0x5020, 4) | ? | — | 104 | 925 | 821 |
| fVar8 | (register, 0x5020, 4) | ? | — | 925 | 926 | 1 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 173 | 1102 | 929 |
| this | (register, 0x4000, 8) | ? | — | 1048 | 1060 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTest | CEntity * | 1 |
| this | CIdleCam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b1b5c | PTRSUB@0x5b1b60, PTRSUB@0x5b1b68, PTRSUB@0x5b1b68 |
| fVar8 | (register, 0x5020, 4) | 0x5b1ba0 | FLOAT_ADD@0x5b1ba0 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 62

## Decompiler AST

Nodes: 275 | Edges: 274

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1b1c | — |
| block_1 | BlockNode | B1 | 0x5b1b3c | — |
| block_2 | BlockNode | B2 | 0x5b1c68 | — |
| block_3 | BlockNode | B3 | 0x5b1b4c | — |
| block_4 | BlockNode | B4 | 0x5b1b5c | — |
| block_5 | BlockNode | B5 | 0x5b1b5c | — |
| block_6 | BlockNode | B6 | 0x5b1b80 | — |
| block_7 | BlockNode | B7 | 0x5b1b9c | — |
| block_8 | BlockNode | B8 | 0x5b1ba0 | — |
| block_9 | BlockNode | B9 | 0x5b1bb0 | — |
| block_10 | BlockNode | B10 | 0x5b1be8 | — |
| block_11 | BlockNode | B11 | 0x5b1bfc | — |
| block_12 | BlockNode | B12 | 0x5b1c6c | — |
| block_13 | BlockNode | B13 | 0x5b1c10 | — |
| block_14 | BlockNode | B14 | 0x5b1c68 | — |
| block_15 | BlockNode | B15 | 0x5b1c54 | — |
| block_16 | BlockNode | B16 | 0x5b1c68 | — |
| block_17 | BlockNode | B17 | 0x5b1bf4 | — |
| stmt_0 | StmtNode | assignment | 0x5b1b38 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5b1b38 | 1 |
| expr_3 | ExprNode | None (ram, 0x5b1bf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5b1b40 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b1b40 | 3 |
| expr_7 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b1b40 | 4 |
| expr_9 | ExprNode | (unique, 0x100001c6, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b1b44 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100001ee, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b1b44 | 6 |
| expr_13 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5b1b48 | 7 |
| expr_15 | ExprNode | None (ram, 0x5b1c68, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5b1b4c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b1b4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b1b4c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b1b50 | 11 |
| expr_23 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b1b50 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b1b54 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b1b58 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5b1b5c | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b1b5c | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ce, 8), (unique, 0x100001d6, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b1b5c | 17 |
| expr_35 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b1b5c | 18 |
| expr_37 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b1b5c | 19 |
| expr_39 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5b1b60 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b1b60 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b1b60 | 22 |
| expr_45 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b1b60 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000126, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b1b68 | 24 |
| expr_49 | ExprNode | (unique, 0x10000166, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b1b68 | 25 |
| expr_51 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b1b68 | 26 |
| expr_53 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b1b68 | 27 |
| expr_55 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b1b68 | 28 |
| expr_57 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b1b68 | 29 |
| expr_59 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b1b68 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_62 | StmtNode | load | 0x5b1b68 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5b1b68 | 32 |
| expr_65 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5b1b70 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b1b70 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b1b74 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001fe, 1), (const, 0x7, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b1b74 | 36 |
| expr_73 | ExprNode | (unique, 0x100001fe, 1) (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b1b78 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x5b1b7c | 38 |
| expr_77 | ExprNode | None (ram, 0x5b1bac, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x5b1b80 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001ff, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b1b80 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b1b80 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b1b80 | 42 |
| expr_85 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b1b80 | 43 |
| expr_87 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b1b88 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b1b90 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b1b94 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5b1b9c | 47 |
| expr_95 | ExprNode | None (ram, 0x5b1ba0, 1), (unique, 0x10000049, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b1b9c | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x3f000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b1b9c | 49 |
| expr_99 | ExprNode | (unique, 0x10000049, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b1ba0 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b1ba0 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5b1ba8 | 52 |
| expr_105 | ExprNode | None (ram, 0x5b1bb0, 1) | — | — |
| stmt_106 | StmtNode | load | 0x5b1bb0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b1bb0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b1bb0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b1bbc | 56 |
| expr_113 | ExprNode | (unique, 0x10000196, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b1bbc | 57 |
| expr_115 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b1bbc | 58 |
| expr_117 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b1bbc | 59 |
| expr_119 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b1bbc | 60 |
| expr_121 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b1bbc | 61 |
| expr_123 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5b1bbc | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001a6, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5b1bbc | 63 |
| expr_127 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100001be, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5b1bc0 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b1bc0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b1bc0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000146, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b1bc0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000146, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b1bc4 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (unique, 0x10000207, 4), (register, 0x4040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b1bc4 | 69 |
| expr_139 | ExprNode | (register, 0x5024, 4) (unique, 0x1000020b, 4), (register, 0x4044, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b1bc4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000207, 4) (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b1bc4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000020b, 4) (register, 0x5064, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b1bc8 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b1bcc | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b1bcc | 74 |
| expr_149 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_150 | StmtNode | load | 0x5b1bd0 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b1bd0 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b1bd4 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b1bd8 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b1bd8 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b1bdc | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b1be0 | 81 |
| expr_163 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x5b1be4 | 82 |
| expr_165 | ExprNode | None (ram, 0x5b1bf4, 1), (register, 0x100, 1) | — | — |
| stmt_166 | StmtNode | load | 0x5b1be8 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b1be8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b1bf0 | 85 |
| expr_171 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5b1bf0 | 86 |
| expr_173 | ExprNode | None (ram, 0x5b1bfc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b1bf4 | 87 |
| expr_175 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)... | — | — |
| stmt_176 | StmtNode | load | 0x5b1bfc | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b1bfc | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b1c08 | 90 |
| expr_181 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x5b1c0c | 91 |
| expr_183 | ExprNode | None (ram, 0x5b1c6c, 1), (register, 0x100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b1c18 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b1c1c | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_188 | StmtNode | call | 0x5b1c48 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_190 | StmtNode | assignment | 0x5b1c48 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x165, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b1c48 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0x165, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b1c48 | 97 |
| expr_195 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x100001de, 8), (const, 0x165, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b1c48 | 98 |
| expr_197 | ExprNode | (unique, 0x100001de, 8) (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b1c48 | 99 |
| expr_199 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x5b1c50 | 100 |
| expr_201 | ExprNode | None (ram, 0x5b1c68, 1), (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | load | 0x5b1c54 | 101 |
| expr_203 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_204 | StmtNode | load | 0x5b1c54 | 102 |
| expr_205 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b1c54 | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b1c54 | 104 |
| expr_209 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b1c58 | 105 |
| expr_211 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | store | 0x5b1c60 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b1c60 | 107 |
| expr_215 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x100001e6, 8), (const, 0x186, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b1c60 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b1c60 | 109 |
| expr_219 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001c6, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b1c64 | 110 |
| expr_221 | ExprNode | (unique, 0x2800, 1) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x5b1c64 | 111 |
| expr_223 | ExprNode | None (ram, 0x5b1bf4, 1), (unique, 0x2800, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b1c6c | 112 |
| expr_225 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_226 | StmtNode | return | 0x5b1c7c | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b1c7c | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b1c7c | 115 |
| expr_231 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b1c7c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b1c7c | 117 |
| expr_235 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_236 | StmtNode | return | 0x5b1c7c | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b1c7c | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b1c7c | 120 |
| expr_241 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_242 | StmtNode | return | 0x5b1c7c | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b1c7c | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b1c7c | 123 |
| expr_247 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_248 | StmtNode | return | 0x5b1c7c | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b1c7c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b1c7c | 126 |
| expr_253 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x100001c6, 8) | — | — |
| stmt_254 | StmtNode | return | 0x5b1c7c | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b1b38 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5b1b38 | if ((unique, 0x31600, 1)) goto (ram, 0x5b1bf4, 1) |  | (ram, 0x5b1bf4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5b1b40 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x5b1b40 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x20, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x20, 4) | inferred |
| 4 | 0x5b1b40 | (unique, 0x100001c6, 8) = copy((ram, 0xcdcaf8, 8)) | (unique, 0x100001c6, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 5 | 0x5b1b44 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100001ee, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100001ee, 8) | inferred |
| 6 | 0x5b1b44 | (unique, 0x100001ee, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ee, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x5b1b48 | if ((register, 0x108, 1)) goto (ram, 0x5b1c68, 1) |  | (ram, 0x5b1c68, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5b1b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5b1b4c | (unique, 0x10000055, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5b1b4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5b1b50 | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5b1b50 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5b1b54 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x5b1b58 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5b1b5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5b1b5c | (unique, 0x3b500, 8) = phi((unique, 0x100001ce, 8), (unique, 0x100001d6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ce, 8), (unique, 0x100001d6, 8) | inferred |
| 17 | 0x5b1b5c | (unique, 0x100001ce, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ce, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x5b1b5c | (unique, 0x100001d6, 8) = copy((unique, 0x100001f6, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001f6, 8) | inferred |
| 19 | 0x5b1b5c | (unique, 0x100001f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f6, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x5b1b60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x5b1b60 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5b1b60 | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5b1b60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000126, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5b1b68 | (unique, 0x10000166, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5b1b68 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5b1b68 | (unique, 0x10000176, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5b1b68 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5b1b68 | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5b1b68 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x4, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5b1b68 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 31 | 0x5b1b68 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 32 | 0x5b1b68 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 33 | 0x5b1b70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x5b1b70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 35 | 0x5b1b74 | (unique, 0x24300, 1) = int_and((unique, 0x100001fe, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001fe, 1), (const, 0x7, 1) | inferred |
| 36 | 0x5b1b74 | (unique, 0x100001fe, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001fe, 1) | (unique, 0x4a100, 1) | inferred |
| 37 | 0x5b1b78 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 38 | 0x5b1b7c | if ((register, 0x108, 1)) goto (ram, 0x5b1bac, 1) |  | (ram, 0x5b1bac, 1), (register, 0x108, 1) | inferred |
| 39 | 0x5b1b80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001ff, 8) | exact |
| 40 | 0x5b1b80 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 41 | 0x5b1b80 | (unique, 0x100000a5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5b1b80 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5b1b80 | (unique, 0x100001ff, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0x100001ff, 8) | (unique, 0x1000013e, 8) | inferred |
| 44 | 0x5b1b88 | (register, 0x5020, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (const, 0x3dcccccd, 4) | inferred |
| 45 | 0x5b1b90 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 46 | 0x5b1b94 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 47 | 0x5b1b9c | if ((unique, 0x10000049, 1)) goto (ram, 0x5b1ba0, 1) |  | (ram, 0x5b1ba0, 1), (unique, 0x10000049, 1) | inferred |
| 48 | 0x5b1b9c | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 49 | 0x5b1b9c | (unique, 0x10000049, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000049, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 50 | 0x5b1ba0 | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x5b1ba0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x5b1ba8 | branch((ram, 0x5b1bb0, 1)) |  | (ram, 0x5b1bb0, 1) | inferred |
| 53 | 0x5b1bb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x5b1bb0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x48f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 55 | 0x5b1bb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 56 | 0x5b1bbc | (unique, 0x10000196, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0x10000196, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 57 | 0x5b1bbc | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5b1bbc | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5b1bbc | (unique, 0x100001ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0x100001ae, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 60 | 0x5b1bbc | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5b1bbc | (unique, 0x100001be, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x4, 8)) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (const, 0x4, 8) | inferred |
| 62 | 0x5b1bbc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001a6, 8) | exact |
| 63 | 0x5b1bbc | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 64 | 0x5b1bc0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x5b1bc0 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0x100000c5, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 66 | 0x5b1bc0 | (unique, 0x10000146, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5b1bc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000146, 8), (const, 0x8, 8) | inferred |
| 68 | 0x5b1bc4 | (register, 0x5020, 4) = float_sub((unique, 0x10000207, 4), (register, 0x4040, 4)) | (register, 0x5020, 4) | (unique, 0x10000207, 4), (register, 0x4040, 4) | inferred |
| 69 | 0x5b1bc4 | (register, 0x5024, 4) = float_sub((unique, 0x1000020b, 4), (register, 0x4044, 4)) | (register, 0x5024, 4) | (unique, 0x1000020b, 4), (register, 0x4044, 4) | inferred |
| 70 | 0x5b1bc4 | (unique, 0x10000207, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000207, 4) | (register, 0x5060, 4) | inferred |
| 71 | 0x5b1bc4 | (unique, 0x1000020b, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000020b, 4) | (register, 0x5064, 4) | inferred |
| 72 | 0x5b1bc8 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x5b1bcc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x5b1bcc | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 75 | 0x5b1bd0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x5b1bd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 77 | 0x5b1bd4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 78 | 0x5b1bd8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x5b1bd8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x5b1bdc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x5b1be0 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x5b1be4 | if ((register, 0x100, 1)) goto (ram, 0x5b1bf4, 1) |  | (ram, 0x5b1bf4, 1), (register, 0x100, 1) | inferred |
| 83 | 0x5b1be8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x5b1be8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 85 | 0x5b1bf0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x5b1bf0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b1bfc, 1) |  | (ram, 0x5b1bfc, 1), (unique, 0x2b00, 1) | inferred |
| 87 | 0x5b1bf4 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 88 | 0x5b1bfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x5b1bfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 90 | 0x5b1c08 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 91 | 0x5b1c0c | if ((register, 0x100, 1)) goto (ram, 0x5b1c6c, 1) |  | (ram, 0x5b1c6c, 1), (register, 0x100, 1) | inferred |
| 92 | 0x5b1c18 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 93 | 0x5b1c1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 94 | 0x5b1c48 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x1000020f, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x1000020f, 8), ... | inferred |
| 95 | 0x5b1c48 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x165, 4) | inferred |
| 96 | 0x5b1c48 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x165, 4) | inferred |
| 97 | 0x5b1c48 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x100001de, 8), (const, 0x165, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x100001de, 8), (const, 0x165, 4) | inferred |
| 98 | 0x5b1c48 | (unique, 0x100001de, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001de, 8) | (register, 0x4008, 8) | inferred |
| 99 | 0x5b1c48 | (unique, 0x1000020f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000020f, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x5b1c50 | if ((register, 0x4000, 1)) goto (ram, 0x5b1c68, 1) |  | (ram, 0x5b1c68, 1), (register, 0x4000, 1) | inferred |
| 101 | 0x5b1c54 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 102 | 0x5b1c54 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 103 | 0x5b1c54 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 104 | 0x5b1c54 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 105 | 0x5b1c58 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 106 | 0x5b1c60 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 107 | 0x5b1c60 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x100001e6, 8), (const, 0x186, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x100001e6, 8), (const, 0x186, 4) | inferred |
| 108 | 0x5b1c60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 109 | 0x5b1c60 | (unique, 0x100001e6, 8) = copy((unique, 0x100001c6, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001c6, 8) | inferred |
| 110 | 0x5b1c64 | (unique, 0x2800, 1) = int_slessequal((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x2800, 1) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 111 | 0x5b1c64 | if ((unique, 0x2800, 1)) goto (ram, 0x5b1bf4, 1) |  | (ram, 0x5b1bf4, 1), (unique, 0x2800, 1) | inferred |
| 112 | 0x5b1c6c | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 113 | 0x5b1c7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 114 | 0x5b1c7c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x5b1c7c | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 116 | 0x5b1c7c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 117 | 0x5b1c7c | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 118 | 0x5b1c7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 119 | 0x5b1c7c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 120 | 0x5b1c7c | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 121 | 0x5b1c7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 122 | 0x5b1c7c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 123 | 0x5b1c7c | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 124 | 0x5b1c7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 125 | 0x5b1c7c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 126 | 0x5b1c7c | (ram, 0xcdcaf8, 8) = copy((unique, 0x100001c6, 8)) | (ram, 0xcdcaf8, 8) | (unique, 0x100001c6, 8) | inferred |
| 127 | 0x5b1c7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1b1c\n0x5b1b38"]
    BB1["Block 1\n0x5b1b3c\n0x5b1b48"]
    BB2["Block 2\n0x5b1c68\n0x5b1c7c"]
    BB3["Block 3\n0x5b1b4c\n0x5b1b5c"]
    BB4["Block 4\n0x5b1b5c\n0x5b1b5c"]
    BB5["Block 5\n0x5b1b5c\n0x5b1b7c"]
    BB6["Block 6\n0x5b1b80\n0x5b1b9c"]
    BB7["Block 7\n0x5b1b9c\n0x5b1b9c"]
    BB8["Block 8\n0x5b1ba0\n0x5b1ba8"]
    BB9["Block 9\n0x5b1bb0\n0x5b1be4"]
    BB10["Block 10\n0x5b1be8\n0x5b1bf0"]
    BB11["Block 11\n0x5b1bfc\n0x5b1c0c"]
    BB12["Block 12\n0x5b1c6c\n0x5b1c7c"]
    BB13["Block 13\n0x5b1c10\n0x5b1c50"]
    BB14["Block 14\n0x5b1c68\n0x5b1c7c"]
    BB15["Block 15\n0x5b1c54\n0x5b1c64"]
    BB16["Block 16\n0x5b1c68\n0x5b1c7c"]
    BB17["Block 17\n0x5b1bf4\n0x5b1c7c"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1b1c | 0x5b1b38 | 0 | 2 |
| 1 | 0x5b1b3c | 0x5b1b48 | 1 | 2 |
| 2 | 0x5b1c68 | 0x5b1c7c | 1 | 0 |
| 3 | 0x5b1b4c | 0x5b1b5c | 1 | 2 |
| 4 | 0x5b1b5c | 0x5b1b5c | 1 | 1 |
| 5 | 0x5b1b5c | 0x5b1b7c | 2 | 2 |
| 6 | 0x5b1b80 | 0x5b1b9c | 1 | 2 |
| 7 | 0x5b1b9c | 0x5b1b9c | 1 | 1 |
| 8 | 0x5b1ba0 | 0x5b1ba8 | 2 | 1 |
| 9 | 0x5b1bb0 | 0x5b1be4 | 2 | 2 |
| 10 | 0x5b1be8 | 0x5b1bf0 | 1 | 2 |
| 11 | 0x5b1bfc | 0x5b1c0c | 1 | 2 |
| 12 | 0x5b1c6c | 0x5b1c7c | 1 | 0 |
| 13 | 0x5b1c10 | 0x5b1c50 | 1 | 2 |
| 14 | 0x5b1c68 | 0x5b1c7c | 1 | 0 |
| 15 | 0x5b1c54 | 0x5b1c64 | 1 | 2 |
| 16 | 0x5b1c68 | 0x5b1c7c | 1 | 0 |
| 17 | 0x5b1bf4 | 0x5b1c7c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1b1c\n0x5b1b3b"]
    BB1["Block 1\n0x5b1b3c\n0x5b1b4b"]
    BB2["Block 2\n0x5b1b4c\n0x5b1b7f"]
    BB3["Block 3\n0x5b1b80\n0x5b1bab"]
    BB4["Block 4\n0x5b1bac\n0x5b1baf"]
    BB5["Block 5\n0x5b1bb0\n0x5b1be7"]
    BB6["Block 6\n0x5b1be8\n0x5b1bf3"]
    BB7["Block 7\n0x5b1bf4\n0x5b1bfb"]
    BB8["Block 8\n0x5b1bfc\n0x5b1c0f"]
    BB9["Block 9\n0x5b1c10\n0x5b1c53"]
    BB10["Block 10\n0x5b1c54\n0x5b1c67"]
    BB11["Block 11\n0x5b1c68\n0x5b1c6b"]
    BB12["Block 12\n0x5b1c6c\n0x5b1c7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1b1c | 0x5b1b3b | 8 |
| 1 | 0x5b1b3c | 0x5b1b4b | 4 |
| 2 | 0x5b1b4c | 0x5b1b7f | 13 |
| 3 | 0x5b1b80 | 0x5b1bab | 11 |
| 4 | 0x5b1bac | 0x5b1baf | 1 |
| 5 | 0x5b1bb0 | 0x5b1be7 | 14 |
| 6 | 0x5b1be8 | 0x5b1bf3 | 3 |
| 7 | 0x5b1bf4 | 0x5b1bfb | 2 |
| 8 | 0x5b1bfc | 0x5b1c0f | 5 |
| 9 | 0x5b1c10 | 0x5b1c53 | 17 |
| 10 | 0x5b1c54 | 0x5b1c67 | 5 |
| 11 | 0x5b1c68 | 0x5b1c6b | 1 |
| 12 | 0x5b1c6c | 0x5b1c7f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTest | CEntity * |
| parameter | this | CIdleCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTargetValid["IsTargetValid"]
    ProcessTargetSelection_caller["ProcessTargetSelection"]
    ProcessTargetSelection_caller --> IsTargetValid
    FindPlayerPed_callee["FindPlayerPed"]
    IsTargetValid -->|"call"| FindPlayerPed_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsTargetValid -->|"call"| GetIsLineOfSightClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessTargetSelection` | `CIdleCam` | `0x5b1ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b1b40` | No | Yes | FindPlayerPed |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5b1c48` | No | Yes | GetIsLineOfSightClear |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877ae8` | — | — | INDIRECTION | No | Yes |
| `0x8ccc10` | — | — | DATA | No | Yes |
| `0x5b1d7c` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1dbc` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1e5c` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CIdleCam`

```mermaid
classDiagram
    class CIdleCam {
        CEntity * pTarget
        CVector positionToSlerpFrom
        float timeSlerpStarted
        float slerpDuration
        CVector lastIdlePos
        IdleCamGeneralProcess()
        Reset()
        IsItTimeForIdleCam()
        Init()
        Process()
    }
    note "No inheritance relations found"
```

