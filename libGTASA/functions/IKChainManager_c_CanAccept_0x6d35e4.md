# Function: `CanAccept`

> **Qualified Name:** `IKChainManager_c::CanAccept`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d35e4` |
| **Signature** | `bool8 CanAccept(IKChainManager_c * this, CPed * pPed, float range)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x6d35e4` .. `0x6d36b7` |

## Function Metadata

**Comment:**

IKChain.cpp:867
DWARF DIE: e548e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 CanAccept(IKChainManager_c * this, CPed * pPed, float range)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d35e4
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: bool8 CanAccept(IKChainManager_c * this, CPed * pPed, float range)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:867
   DWARF DIE: e548e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 CanAccept(IKChainManager_c * this, CPed * pPed, float range) */

bool8 __thiscall IKChainManager_c::CanAccept(IKChainManager_c *this,CPed *pPed,float range)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  bool8 bVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
  if ((((pPed->super_CPhysical).super_CEntity.m_pRwObject == (RwObject *)0x0) ||
      (bVar3 = CPed::IsAlive(pPed), !bVar3)) ||
     (bVar3 = CEntity::GetIsOnScreen((CEntity *)pPed), !bVar3)) {
LAB_006d36a4:
    bVar4 = '\0';
  }
  else {
    if ((range < 999.0) && (TheCamera.PlayerWeaponMode.Mode != 7)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float distSqr@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      pCVar2 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar8 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      uVar10 = (pCVar2->m_translate).super_RwV3d.y;
      uVar11 = (pCVar2->m_translate).super_RwV3d.z;
      fVar7 = (float)uVar8 - (float)uVar10;
      fVar9 = (float)((ulong)uVar8 >> 0x20) - (float)uVar11;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar6 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      if (range * range < fVar7 * fVar7 + fVar6 * fVar6 + fVar9 * fVar9) goto LAB_006d36a4;
    }
    bVar4 = '\x01';
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d35f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d35f8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d35f8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d35f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d3600` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6d3600` | **CBRANCH** | `` | `(ram, 0x6d36a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d3608` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x6d3608` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6d3608` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6d360c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 10 | `0x6d360c` | **CBRANCH** | `` | `(ram, 0x6d36a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d3614` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x100001e9, 8)` | Direct function call |
| 12 | `0x6d3614` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d3614` | **INDIRECT** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6d3614` | **CAST** | `(unique, 0x100001e9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x6d3618` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 16 | `0x6d3618` | **CBRANCH** | `` | `(ram, 0x6d36a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6d3624` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x4479c000, 4)` | Floating-point less-than |
| 18 | `0x6d3628` | **CBRANCH** | `` | `(ram, 0x6d369c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6d3638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb0dc, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| 20 | `0x6d363c` | **CBRANCH** | `` | `(ram, 0x6d369c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d3640` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6d3640` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d3640` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d3640` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d3640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000129, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d3648` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d3648` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d3648` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d3648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d364c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d364c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d364c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d3650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6d3654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d3658` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6d3658` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001d9, 8), (unique, 0x100001e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6d3658` | **COPY** | `(unique, 0x100001d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x6d3658` | **COPY** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001f1, 8)` | Direct copy/assignment of a value |
| 39 | `0x6d3658` | **CAST** | `(unique, 0x100001f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x6d365c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d3660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x6d3664` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6d3664` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c9, 8), (unique, 0x100001d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6d3664` | **COPY** | `(unique, 0x100001c9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x6d3664` | **COPY** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001f9, 8)` | Direct copy/assignment of a value |
| 46 | `0x6d3664` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x6d3668` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 48 | `0x6d3668` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d3668` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d3668` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d3668` | **CAST** | `(unique, 0x10000201, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 52 | `0x6d366c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d366c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d366c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d366c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d366c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d366c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d366c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 59 | `0x6d366c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 60 | `0x6d3670` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 61 | `0x6d3670` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d3670` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d3670` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d3674` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 65 | `0x6d3674` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d3674` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d3674` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6d3678` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000211, 4)` | Floating-point subtraction |
| 69 | `0x6d3678` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x10000215, 4)` | Floating-point subtraction |
| 70 | `0x6d3678` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x6d3678` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100001c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x6d3678` | **INT_RIGHT** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000209, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x6d3678` | **CAST** | `(unique, 0x10000209, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 74 | `0x6d3678` | **CAST** | `(unique, 0x10000211, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 75 | `0x6d3678` | **CAST** | `(unique, 0x10000215, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 76 | `0x6d367c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 77 | `0x6d367c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 78 | `0x6d3680` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 79 | `0x6d3684` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x6d3684` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x6d368c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 82 | `0x6d3690` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 83 | `0x6d3698` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 84 | `0x6d3698` | **CBRANCH** | `` | `(ram, 0x6d36a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6d369c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 86 | `0x6d36a0` | **BRANCH** | `` | `(ram, 0x6d36a8, 1)` | Unconditional jump to target address |
| 87 | `0x6d36a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 88 | `0x6d36a4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6d36a4` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6d36a8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6d36a8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6d36a8` | **MULTIEQUAL** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6d36b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 94 | `0x6d36b4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 95 | `0x6d36b4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 96 | `0x6d36b4` | **COPY** | `(ram, 0xcbb0dc, 2)` | `(ram, 0xcbb0dc, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (register, 0x4000, 1) | ? | — | 361 | 593 | 232 |
| bVar4 | (register, 0x4000, 1) | ? | — | 591 | 593 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 592 | 593 | 1 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 80 | 613 | 533 |
| fVar6 | (register, 0x5000, 4) | ? | — | 171 | 176 | 5 |
| fVar7 | (register, 0x5020, 4) | ? | — | 161 | 166 | 5 |
| uVar8 | (register, 0x5020, 8) | ? | — | 140 | 664 | 524 |
| fVar9 | (register, 0x5024, 4) | ? | — | 162 | 167 | 5 |
| uVar10 | (register, 0x5060, 4) | ? | — | 653 | 665 | 12 |
| uVar11 | (register, 0x5064, 4) | ? | — | 654 | 666 | 12 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| range | (register, 0x5000, 4) | ? | — | 188 | 544 | 356 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 299 | 618 | 319 |
| pCVar1 | (unique, 0x100001d9, 8) | ? | — | 299 | 658 | 359 |
| pCVar1 | (unique, 0x100001e1, 8) | ? | — | 299 | 659 | 360 |
| pPed | (register, 0x4008, 8) | ? | — | 27 | 660 | 633 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 296 | 649 | 353 |
| pCVar2 | (unique, 0x100001c9, 8) | ? | — | 296 | 656 | 360 |
| pCVar2 | (unique, 0x100001d1, 8) | ? | — | 296 | 657 | 361 |
| bVar3 | (register, 0x4000, 1) | ? | — | 27 | 30 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 35 | 38 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChainManager_c * | 1 |
| range | float | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar4 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar4 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (register, 0x4000, 1) | 0x6d36a8 | COPY@0x6d36b4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6d3658 | PTRSUB@0x6d3668, PTRSUB@0x6d3670 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6d3664 | PTRSUB@0x6d366c, PTRSUB@0x6d366c, PTRSUB@0x6d3674 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 52

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d35e4 | — |
| block_1 | BlockNode | B1 | 0x6d3604 | — |
| block_2 | BlockNode | B2 | 0x6d3610 | — |
| block_3 | BlockNode | B3 | 0x6d361c | — |
| block_4 | BlockNode | B4 | 0x6d362c | — |
| block_5 | BlockNode | B5 | 0x6d3640 | — |
| block_6 | BlockNode | B6 | 0x6d3658 | — |
| block_7 | BlockNode | B7 | 0x6d3658 | — |
| block_8 | BlockNode | B8 | 0x6d3664 | — |
| block_9 | BlockNode | B9 | 0x6d3664 | — |
| block_10 | BlockNode | B10 | 0x6d36a4 | — |
| block_11 | BlockNode | B11 | 0x6d369c | — |
| block_12 | BlockNode | B12 | 0x6d36a8 | — |
| stmt_0 | StmtNode | load | 0x6d35f8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d35f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d35f8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d35f8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d3600 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6d3600 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d36a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6d3608 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d3608 | 7 |
| expr_15 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d3608 | 8 |
| expr_17 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d360c | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6d360c | 10 |
| expr_21 | ExprNode | None (ram, 0x6d36a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6d3614 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x100001e9, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d3614 | 12 |
| expr_25 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d3614 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d3614 | 14 |
| expr_29 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d3618 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6d3618 | 16 |
| expr_33 | ExprNode | None (ram, 0x6d36a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d3624 | 17 |
| expr_35 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x4479c000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6d3628 | 18 |
| expr_37 | ExprNode | None (ram, 0x6d369c, 1), (register, 0x100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d3638 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0xcbb0dc, 2), (const, 0x7, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x6d363c | 20 |
| expr_41 | ExprNode | None (ram, 0x6d369c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6d3640 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d3640 | 22 |
| expr_45 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d3640 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d3640 | 24 |
| expr_49 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d3640 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000129, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d3648 | 26 |
| expr_53 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d3648 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d3648 | 28 |
| expr_57 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d3648 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000139, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d364c | 30 |
| expr_61 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d364c | 31 |
| expr_63 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d364c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d3650 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d3654 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6d3658 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d3658 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001d9, 8), (unique, 0x100001e1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d3658 | 37 |
| expr_75 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d3658 | 38 |
| expr_77 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d3658 | 39 |
| expr_79 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d365c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d3660 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6d3664 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d3664 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c9, 8), (unique, 0x100001d1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d3664 | 44 |
| expr_89 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d3664 | 45 |
| expr_91 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001f9, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d3664 | 46 |
| expr_93 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6d3668 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d3668 | 48 |
| expr_97 | ExprNode | (unique, 0x10000099, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d3668 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d3668 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f1, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d3668 | 51 |
| expr_103 | ExprNode | (unique, 0x10000201, 8) (unique, 0xcb00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d366c | 52 |
| expr_105 | ExprNode | (unique, 0x10000191, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d366c | 53 |
| expr_107 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d366c | 54 |
| expr_109 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d366c | 55 |
| expr_111 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d366c | 56 |
| expr_113 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d366c | 57 |
| expr_115 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6d366c | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6d366c | 59 |
| expr_119 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6d3670 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d3670 | 61 |
| expr_123 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d3670 | 62 |
| expr_125 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d3670 | 63 |
| expr_127 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6d3674 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d3674 | 65 |
| expr_131 | ExprNode | (unique, 0x10000119, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d3674 | 66 |
| expr_133 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d3674 | 67 |
| expr_135 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d3678 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x10000211, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d3678 | 69 |
| expr_139 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x10000215, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d3678 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d3678 | 71 |
| expr_143 | ExprNode | (register, 0x5024, 4) (unique, 0x100001c1, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d3678 | 72 |
| expr_145 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000209, 8), (const, 0x20, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d3678 | 73 |
| expr_147 | ExprNode | (unique, 0x10000209, 8) (register, 0x5020, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d3678 | 74 |
| expr_149 | ExprNode | (unique, 0x10000211, 4) (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d3678 | 75 |
| expr_151 | ExprNode | (unique, 0x10000215, 4) (register, 0x5064, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d367c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d367c | 77 |
| expr_155 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d3680 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d3684 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d3684 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d368c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d3690 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d3698 | 83 |
| expr_167 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x6d3698 | 84 |
| expr_169 | ExprNode | None (ram, 0x6d36a4, 1), (unique, 0x2800, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d369c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x6d36a0 | 86 |
| expr_173 | ExprNode | None (ram, 0x6d36a8, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d36a4 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d36a4 | 88 |
| expr_177 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_178 | StmtNode | assignment | 0x6d36a4 | 89 |
| expr_179 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)... | — | — |
| stmt_180 | StmtNode | assignment | 0x6d36a8 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d36a8 | 91 |
| expr_183 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d36a8 | 92 |
| expr_185 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | — | — |
| stmt_186 | StmtNode | return | 0x6d36b4 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d36b4 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d36b4 | 95 |
| expr_191 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d36b4 | 96 |
| expr_193 | ExprNode | (ram, 0xcbb0dc, 2) (ram, 0xcbb0dc, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d35f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d35f8 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d35f8 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d35f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6d3600 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d3600 | if ((unique, 0x31600, 1)) goto (ram, 0x6d36a4, 1) |  | (ram, 0x6d36a4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6d3608 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x6d3608 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b, 4) | inferred |
| 8 | 0x6d3608 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x1b, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x1b, 4) | inferred |
| 9 | 0x6d360c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x6d360c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d36a4, 1) |  | (ram, 0x6d36a4, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x6d3614 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x100001e9, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x100001e9, 8) | inferred |
| 12 | 0x6d3614 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x23, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x23, 4) | inferred |
| 13 | 0x6d3614 | (ram, 0xcbb0dc, 2) = indirect((ram, 0xcbb0dc, 2), (const, 0x23, 4)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (const, 0x23, 4) | inferred |
| 14 | 0x6d3614 | (unique, 0x100001e9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001e9, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x6d3618 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 16 | 0x6d3618 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d36a4, 1) |  | (ram, 0x6d36a4, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x6d3624 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x4479c000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x4479c000, 4) | inferred |
| 18 | 0x6d3628 | if ((register, 0x100, 1)) goto (ram, 0x6d369c, 1) |  | (ram, 0x6d369c, 1), (register, 0x100, 1) | inferred |
| 19 | 0x6d3638 | (register, 0x108, 1) = int_notequal((ram, 0xcbb0dc, 2), (const, 0x7, 2)) | (register, 0x108, 1) | (ram, 0xcbb0dc, 2), (const, 0x7, 2) | inferred |
| 20 | 0x6d363c | if ((register, 0x108, 1)) goto (ram, 0x6d369c, 1) |  | (ram, 0x6d369c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6d3640 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6d3640 | (unique, 0x10000059, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6d3640 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d3640 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d3640 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000129, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6d3648 | (unique, 0x10000069, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d3648 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d3648 | (unique, 0x10000139, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6d3648 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6d364c | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 31 | 0x6d364c | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d364c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6d3650 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6d3654 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 35 | 0x6d3658 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6d3658 | (unique, 0x3b500, 8) = phi((unique, 0x100001d9, 8), (unique, 0x100001e1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001d9, 8), (unique, 0x100001e1, 8) | inferred |
| 37 | 0x6d3658 | (unique, 0x100001d9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001d9, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x6d3658 | (unique, 0x100001e1, 8) = copy((unique, 0x100001f1, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001f1, 8) | inferred |
| 39 | 0x6d3658 | (unique, 0x100001f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f1, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x6d365c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 41 | 0x6d3660 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d3664 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6d3664 | (unique, 0x3b500, 8) = phi((unique, 0x100001c9, 8), (unique, 0x100001d1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c9, 8), (unique, 0x100001d1, 8) | inferred |
| 44 | 0x6d3664 | (unique, 0x100001c9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c9, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6d3664 | (unique, 0x100001d1, 8) = copy((unique, 0x100001f9, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001f9, 8) | inferred |
| 46 | 0x6d3664 | (unique, 0x100001f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f9, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x6d3668 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 48 | 0x6d3668 | (unique, 0x10000099, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d3668 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6d3668 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f1, 8), (const, 0x4, 8) | inferred |
| 51 | 0x6d3668 | (unique, 0x10000201, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000201, 8) | (unique, 0xcb00, 8) | inferred |
| 52 | 0x6d366c | (unique, 0x10000191, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6d366c | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6d366c | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x4, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6d366c | (unique, 0x100001a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6d366c | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6d366c | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x8, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6d366c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 59 | 0x6d366c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 60 | 0x6d3670 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 61 | 0x6d3670 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6d3670 | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6d3670 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6d3674 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 65 | 0x6d3674 | (unique, 0x10000119, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6d3674 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6d3674 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6d3678 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000211, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000211, 4) | inferred |
| 69 | 0x6d3678 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (unique, 0x10000215, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x10000215, 4) | inferred |
| 70 | 0x6d3678 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 71 | 0x6d3678 | (register, 0x5024, 4) = subpiece((unique, 0x100001c1, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100001c1, 8), (const, 0x0, 4) | inferred |
| 72 | 0x6d3678 | (unique, 0x100001c1, 8) = int_right((unique, 0x10000209, 8), (const, 0x20, 4)) | (unique, 0x100001c1, 8) | (unique, 0x10000209, 8), (const, 0x20, 4) | inferred |
| 73 | 0x6d3678 | (unique, 0x10000209, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000209, 8) | (register, 0x5020, 8) | inferred |
| 74 | 0x6d3678 | (unique, 0x10000211, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000211, 4) | (register, 0x5060, 4) | inferred |
| 75 | 0x6d3678 | (unique, 0x10000215, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000215, 4) | (register, 0x5064, 4) | inferred |
| 76 | 0x6d367c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x6d367c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 78 | 0x6d3680 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x6d3684 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x6d3684 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x6d368c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 82 | 0x6d3690 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x6d3698 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x6d3698 | if ((unique, 0x2800, 1)) goto (ram, 0x6d36a4, 1) |  | (ram, 0x6d36a4, 1), (unique, 0x2800, 1) | inferred |
| 85 | 0x6d369c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 86 | 0x6d36a0 | branch((ram, 0x6d36a8, 1)) |  | (ram, 0x6d36a8, 1) | inferred |
| 87 | 0x6d36a4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 88 | 0x6d36a4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 89 | 0x6d36a4 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2), (ram, 0... | inferred |
| 90 | 0x6d36a8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 91 | 0x6d36a8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 92 | 0x6d36a8 | (ram, 0xcbb0dc, 2) = phi((ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2), (ram, 0xcbb0dc, 2) | inferred |
| 93 | 0x6d36b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 94 | 0x6d36b4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 95 | 0x6d36b4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 96 | 0x6d36b4 | (ram, 0xcbb0dc, 2) = copy((ram, 0xcbb0dc, 2)) | (ram, 0xcbb0dc, 2) | (ram, 0xcbb0dc, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6d35e4\n0x6d3600"]
    BB1["Block 1\n0x6d3604\n0x6d360c"]
    BB2["Block 2\n0x6d3610\n0x6d3618"]
    BB3["Block 3\n0x6d361c\n0x6d3628"]
    BB4["Block 4\n0x6d362c\n0x6d363c"]
    BB5["Block 5\n0x6d3640\n0x6d3658"]
    BB6["Block 6\n0x6d3658\n0x6d3658"]
    BB7["Block 7\n0x6d3658\n0x6d3664"]
    BB8["Block 8\n0x6d3664\n0x6d3664"]
    BB9["Block 9\n0x6d3664\n0x6d3698"]
    BB10["Block 10\n0x6d36a4\n0x6d36a4"]
    BB11["Block 11\n0x6d369c\n0x6d36a0"]
    BB12["Block 12\n0x6d36a8\n0x6d36b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d35e4 | 0x6d3600 | 0 | 2 |
| 1 | 0x6d3604 | 0x6d360c | 1 | 2 |
| 2 | 0x6d3610 | 0x6d3618 | 1 | 2 |
| 3 | 0x6d361c | 0x6d3628 | 1 | 2 |
| 4 | 0x6d362c | 0x6d363c | 1 | 2 |
| 5 | 0x6d3640 | 0x6d3658 | 1 | 2 |
| 6 | 0x6d3658 | 0x6d3658 | 1 | 1 |
| 7 | 0x6d3658 | 0x6d3664 | 2 | 2 |
| 8 | 0x6d3664 | 0x6d3664 | 1 | 1 |
| 9 | 0x6d3664 | 0x6d3698 | 2 | 2 |
| 10 | 0x6d36a4 | 0x6d36a4 | 4 | 1 |
| 11 | 0x6d369c | 0x6d36a0 | 3 | 1 |
| 12 | 0x6d36a8 | 0x6d36b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6d35e4\n0x6d3603"]
    BB1["Block 1\n0x6d3604\n0x6d360f"]
    BB2["Block 2\n0x6d3610\n0x6d361b"]
    BB3["Block 3\n0x6d361c\n0x6d362b"]
    BB4["Block 4\n0x6d362c\n0x6d363f"]
    BB5["Block 5\n0x6d3640\n0x6d369b"]
    BB6["Block 6\n0x6d369c\n0x6d36a3"]
    BB7["Block 7\n0x6d36a4\n0x6d36a7"]
    BB8["Block 8\n0x6d36a8\n0x6d36b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d35e4 | 0x6d3603 | 8 |
| 1 | 0x6d3604 | 0x6d360f | 3 |
| 2 | 0x6d3610 | 0x6d361b | 3 |
| 3 | 0x6d361c | 0x6d362b | 4 |
| 4 | 0x6d362c | 0x6d363f | 5 |
| 5 | 0x6d3640 | 0x6d369b | 23 |
| 6 | 0x6d369c | 0x6d36a3 | 2 |
| 7 | 0x6d36a4 | 0x6d36a7 | 1 |
| 8 | 0x6d36a8 | 0x6d36b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChainManager_c * |
| parameter | range | float |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanAccept["CanAccept"]
    IsAlive_callee["IsAlive"]
    CanAccept -->|"call"| IsAlive_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    CanAccept -->|"call"| GetIsOnScreen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x6d3608` | No | Yes | IsAlive |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x6d3614` | No | Yes | GetIsOnScreen |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e738` | — | — | INDIRECTION | No | Yes |
| `0x8e9570` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | IKChainManager_c::CanAccept | IKChainManager_c | WRITE | Yes | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

