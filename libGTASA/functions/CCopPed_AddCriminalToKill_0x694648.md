# Function: `AddCriminalToKill`

> **Qualified Name:** `CCopPed::AddCriminalToKill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694648` |
| **Signature** | `int32 AddCriminalToKill(CCopPed * this, CPed * pCriminal)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CCopPed` |
| **Class** | `CCopPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 168 |
| **Body Range** | `0x694648` .. `0x6948e7` |

## Function Metadata

**Comment:**

CopPed.cpp:579
DWARF DIE: d24988
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 AddCriminalToKill(CCopPed * this, CPed * pCriminal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694648
 * Qualified namespace: CCopPed
 * Class / struct (namespace): CCopPed
 * Signature: int32 AddCriminalToKill(CCopPed * this, CPed * pCriminal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AddCriminalToKill @ 0x694648 | CCopPed
 * TYPE: CCopPed * | CCopPed
 * TYPE: CPed * | CPed
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CopPed.cpp:579
   DWARF DIE: d24988
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 AddCriminalToKill(CCopPed * this, CPed * pCriminal) */

int32 __thiscall CCopPed::AddCriminalToKill(CCopPed *this,CPed *pCriminal)

{
  CPed **ppAddress;
  CPed **ppAddress_00;
  CPed **ppAddress_01;
  CPed **ppAddress_02;
  undefined1 *puVar1;
  uint uVar2;
  bool bVar3;
  CPed *pCVar4;
  CPed *pCVar5;
  ulong uVar6;
  int iVar7;
  
                    /* Unresolved local var: int32 index@[???]
                       Unresolved local var: int32 i@[???] */
  if ((((pCriminal == (CPed *)0x0) || (bVar3 = CPed::IsPlayer(pCriminal), bVar3)) ||
      ((uVar2 = pCriminal->m_nPedType, uVar2 < 0x14 &&
       ((1 << (ulong)(uVar2 & 0x1f) & 0xc0040U) != 0)))) ||
     ((0x17 < (int)uVar2 || (pCriminal->CharCreatedBy == '\x02')))) {
    return -1;
  }
  pCVar4 = this->m_aCriminalsImAfter[0];
  ppAddress = this->m_aCriminalsImAfter;
  if ((pCVar4 != (CPed *)0x0) && (pCVar4->m_nHealth <= 0.0)) {
    CEntity::CleanUpOldReference((CEntity *)pCVar4,(CEntity **)ppAddress);
    *ppAddress = (CPed *)0x0;
  }
  pCVar4 = this->m_aCriminalsImAfter[1];
  ppAddress_00 = this->m_aCriminalsImAfter + 1;
  if ((pCVar4 != (CPed *)0x0) && (pCVar4->m_nHealth <= 0.0)) {
    CEntity::CleanUpOldReference((CEntity *)pCVar4,(CEntity **)ppAddress_00);
    *ppAddress_00 = (CPed *)0x0;
  }
  pCVar4 = this->m_aCriminalsImAfter[2];
  ppAddress_01 = this->m_aCriminalsImAfter + 2;
  if ((pCVar4 != (CPed *)0x0) && (pCVar4->m_nHealth <= 0.0)) {
    CEntity::CleanUpOldReference((CEntity *)pCVar4,(CEntity **)ppAddress_01);
    *ppAddress_01 = (CPed *)0x0;
  }
  pCVar4 = this->m_aCriminalsImAfter[3];
  ppAddress_02 = this->m_aCriminalsImAfter + 3;
  if ((pCVar4 != (CPed *)0x0) && (pCVar4->m_nHealth <= 0.0)) {
    CEntity::CleanUpOldReference((CEntity *)pCVar4,(CEntity **)ppAddress_02);
    *ppAddress_02 = (CPed *)0x0;
  }
  pCVar4 = this->m_aCriminalsImAfter[4];
  if ((pCVar4 != (CPed *)0x0) && (pCVar4->m_nHealth <= 0.0)) {
    CEntity::CleanUpOldReference((CEntity *)pCVar4,(CEntity **)(this->m_aCriminalsImAfter + 4));
    pCVar4 = (CPed *)0x0;
    this->m_aCriminalsImAfter[4] = (CPed *)0x0;
  }
  if (pCriminal->m_nHealth <= 0.0) {
    return -1;
  }
  if (*ppAddress == (CPed *)0x0) {
    pCVar5 = *ppAddress_00;
    iVar7 = 0;
joined_r0x006947cc:
    if (pCVar5 == pCriminal) {
      return 1;
    }
    pCVar5 = *ppAddress_01;
    if ((iVar7 != -1) || (pCVar5 != (CPed *)0x0)) goto LAB_00694814;
    pCVar5 = *ppAddress_02;
    iVar7 = 2;
LAB_006947e8:
    if (pCVar5 == pCriminal) {
      return 3;
    }
    if ((iVar7 == -1) && (pCVar4 == (CPed *)0x0)) {
      iVar7 = 4;
      goto LAB_00694840;
    }
  }
  else {
    if (*ppAddress == pCriminal) {
      return 0;
    }
    pCVar5 = *ppAddress_00;
    if (pCVar5 != (CPed *)0x0) {
      iVar7 = -1;
      goto joined_r0x006947cc;
    }
    pCVar5 = *ppAddress_01;
    iVar7 = 1;
LAB_00694814:
    if (pCVar5 == pCriminal) {
      return 2;
    }
    pCVar5 = *ppAddress_02;
    if ((iVar7 != -1) || (pCVar5 != (CPed *)0x0)) goto LAB_006947e8;
    iVar7 = 3;
  }
  if (pCVar4 == pCriminal) {
    return 4;
  }
  if (iVar7 == -1) {
    return -1;
  }
LAB_00694840:
  this->m_aCriminalsImAfter[iVar7] = pCriminal;
  CEntity::RegisterReference((CEntity *)pCriminal,(CEntity **)(this->m_aCriminalsImAfter + iVar7));
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  puVar1 = &(pCriminal->m_nPedFlags).field_0x8;
  uVar6 = *(ulong *)puVar1;
  pCriminal->DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds + 300000;
  *(ulong *)&pCriminal->m_nPedFlags = *(ulong *)&pCriminal->m_nPedFlags | 0x4000000000;
  *(ulong *)puVar1 = uVar6 | 0x80000000000;
  pCriminal->fRemoveRangeMultiplier = 0.3;
  if (pCriminal->m_pMyVehicle != (CVehicle *)0x0) {
    pCriminal->m_pMyVehicle->ExtendedRemovalRange = 0xff;
    pCriminal->m_pMyVehicle->m_nVehicleFlags =
         (CVehicleFlags)((ulong)pCriminal->m_pMyVehicle->m_nVehicleFlags | 0x4000000000);
  }
  if (this->m_pPartner != (CCopPed *)0x0) {
    AddCriminalToKill(this->m_pPartner,pCriminal);
    return iVar7;
  }
  return iVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694668` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x694668` | **CBRANCH** | `` | `(ram, 0x69469c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x694670` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x694670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x694674` | **CBRANCH** | `` | `(ram, 0x69469c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x694678` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x694678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x694680` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| 8 | `0x694680` | **CBRANCH** | `` | `(ram, 0x6946bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x69468c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 10 | `0x69468c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x69468c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 12 | `0x694694` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xc0040, 4)` | Bitwise AND |
| 13 | `0x694698` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x694698` | **CBRANCH** | `` | `(ram, 0x6946bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x69469c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6946a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 17 | `0x6946b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x6946b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 19 | `0x6946b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 20 | `0x6946b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x6946b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 22 | `0x6946b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x6946b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 24 | `0x6946b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 25 | `0x6946b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x6946b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 27 | `0x6946b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 28 | `0x6946b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x6946b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 30 | `0x6946b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 31 | `0x6946b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x6946b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 33 | `0x6946b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 34 | `0x6946b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x6946b8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 36 | `0x6946b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 37 | `0x6946b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 38 | `0x6946b8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 39 | `0x6946b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 40 | `0x6946b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x6946b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 42 | `0x6946b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 43 | `0x6946b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x6946b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 45 | `0x6946b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 46 | `0x6946b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x6946c0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x17, 4), (unique, 0x100002b2, 4)` | Signed integer less-than (<) |
| 48 | `0x6946c0` | **CBRANCH** | `` | `(ram, 0x69469c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6946c0` | **CAST** | `(unique, 0x100002b2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 50 | `0x6946c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x6946c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6946c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 53 | `0x6946cc` | **CBRANCH** | `` | `(ram, 0x69469c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6946d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x6946d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6946d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6946d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x6946d8` | **CBRANCH** | `` | `(ram, 0x6946f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6946dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x6946dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6946e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 62 | `0x6946e4` | **CBRANCH** | `` | `(ram, 0x6946f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6946ec` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100002b6, 8), (unique, 0x100002be, 8)` | Direct function call |
| 64 | `0x6946ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6946ec` | **CAST** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x6946ec` | **CAST** | `(unique, 0x100002be, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x6946f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x6946f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6946f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x6946f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6946f4` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6946f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6946f8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6946f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ff, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6946fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x6946fc` | **CBRANCH** | `` | `(ram, 0x694718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x694700` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x694700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x694708` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 80 | `0x694708` | **CBRANCH** | `` | `(ram, 0x694718, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 81 | `0x694710` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100002c6, 8), (unique, 0x100002ce, 8)` | Direct function call |
| 82 | `0x694710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x694710` | **CAST** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x694710` | **CAST** | `(unique, 0x100002ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 85 | `0x694714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x694714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x694718` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x694718` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x694718` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x694718` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000117, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x69471c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x69471c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000127, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x694720` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x694720` | **CBRANCH** | `` | `(ram, 0x69473c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x694724` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x694724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x69472c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 98 | `0x69472c` | **CBRANCH** | `` | `(ram, 0x69473c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 99 | `0x694734` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100002d6, 8), (unique, 0x100002de, 8)` | Direct function call |
| 100 | `0x694734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x694734` | **CAST** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x694734` | **CAST** | `(unique, 0x100002de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x694738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 104 | `0x694738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x69473c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x69473c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x69473c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x69473c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x694740` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x694740` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000014f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x694744` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x694744` | **CBRANCH** | `` | `(ram, 0x694760, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x694748` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x694748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x694750` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 116 | `0x694750` | **CBRANCH** | `` | `(ram, 0x694760, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 117 | `0x694758` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100002e6, 8), (unique, 0x100002ee, 8)` | Direct function call |
| 118 | `0x694758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x694758` | **CAST** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 120 | `0x694758` | **CAST** | `(unique, 0x100002ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 121 | `0x69475c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 122 | `0x69475c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x694760` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x694760` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x694760` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x694760` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x694764` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x694764` | **CBRANCH** | `` | `(ram, 0x694788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x694768` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x694768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x694770` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 132 | `0x694770` | **CBRANCH** | `` | `(ram, 0x694788, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 133 | `0x694774` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x694774` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000017f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x69477c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100002f6, 8), (unique, 0x100002fe, 8)` | Direct function call |
| 136 | `0x69477c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x69477c` | **CAST** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x69477c` | **CAST** | `(unique, 0x100002fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 139 | `0x694780` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x694784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 141 | `0x694784` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x694788` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x694788` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x694788` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x694788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x694790` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 147 | `0x694790` | **CBRANCH** | `` | `(ram, 0x69469c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 148 | `0x694794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 149 | `0x694798` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 150 | `0x694798` | **CBRANCH** | `` | `(ram, 0x6947c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x69479c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 152 | `0x6947a0` | **CBRANCH** | `` | `(ram, 0x694804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6947a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 154 | `0x6947a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x6947a8` | **CBRANCH** | `` | `(ram, 0x69480c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6947ac` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 157 | `0x6947c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 158 | `0x6947c4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x6947c8` | **INT_EQUAL** | `(unique, 0x100000c0, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 160 | `0x6947cc` | **CBRANCH** | `` | `(ram, 0x6947b8, 1), (unique, 0x100000c0, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6947cc` | **MULTIEQUAL** | `(unique, 0x100000c1, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6947cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6947d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 164 | `0x6947d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000c1, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 165 | `0x6947d8` | **CBRANCH** | `` | `(ram, 0x694814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x6947dc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 167 | `0x6947dc` | **CBRANCH** | `` | `(ram, 0x694814, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6947e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 169 | `0x6947e4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 170 | `0x6947e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 171 | `0x6947e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6947e8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6947ec` | **CBRANCH** | `` | `(ram, 0x6948d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x6947f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 175 | `0x6947f4` | **CBRANCH** | `` | `(ram, 0x694830, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6947f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 177 | `0x6947f8` | **CBRANCH** | `` | `(ram, 0x694830, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6947fc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 179 | `0x694800` | **BRANCH** | `` | `(ram, 0x694840, 1)` | Unconditional jump to target address |
| 180 | `0x69480c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 181 | `0x694810` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 182 | `0x694814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 183 | `0x694814` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x694814` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c1, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x694818` | **CBRANCH** | `` | `(ram, 0x6948d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x69481c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 187 | `0x694820` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 188 | `0x694824` | **CBRANCH** | `` | `(ram, 0x6947e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x694828` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x694828` | **CBRANCH** | `` | `(ram, 0x6947e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 191 | `0x69482c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 192 | `0x694830` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 193 | `0x694830` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x694834` | **CBRANCH** | `` | `(ram, 0x6948e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x694838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 196 | `0x69483c` | **CBRANCH** | `` | `(ram, 0x6946a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x694840` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x694840` | **INT_SEXT** | `(unique, 0x100001b7, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 199 | `0x694840` | **INT_SEXT** | `(unique, 0x100001bf, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 200 | `0x694844` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x694844` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001cf, 8), (unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x69484c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 203 | `0x69484c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x69484c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x69484c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001e7, 8), (unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x694850` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000306, 8), (unique, 0x1000030e, 8)` | Direct function call |
| 207 | `0x694850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x694850` | **CAST** | `(unique, 0x10000306, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 209 | `0x694850` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 210 | `0x69485c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x694860` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x694860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x694864` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 214 | `0x694864` | **CAST** | `(unique, 0x10000316, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 215 | `0x69486c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 216 | `0x69486c` | **CAST** | `(unique, 0x1000031e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 217 | `0x694878` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x493e0, 4)` | Integer addition |
| 218 | `0x69487c` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x80000000000, 8)` | Bitwise OR |
| 219 | `0x694880` | **INT_OR** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 220 | `0x694884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 221 | `0x694884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x694884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x694888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000326, 8), (register, 0x4060, 8)` | Store value to memory address |
| 224 | `0x694888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x694888` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 226 | `0x69488c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8), (register, 0x4058, 8)` | Store value to memory address |
| 227 | `0x69488c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x69488c` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 229 | `0x694890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x694890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x69489c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e99999a, 4)` | Store value to memory address |
| 232 | `0x69489c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x69489c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x978, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6948a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 235 | `0x6948a0` | **CBRANCH** | `` | `(ram, 0x6948bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 236 | `0x6948a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 237 | `0x6948a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6948a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x618, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6948ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x6948ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6948b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x6948b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6948b4` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000336, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 244 | `0x6948b4` | **CAST** | `(unique, 0x10000336, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 245 | `0x6948b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000033e, 8)` | Store value to memory address |
| 246 | `0x6948b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6948b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6948b8` | **CAST** | `(unique, 0x1000033e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 249 | `0x6948bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x6948bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6948bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6948c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 253 | `0x6948c0` | **CBRANCH** | `` | `(ram, 0x6946a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 254 | `0x6948c8` | **CALL** | `` | `(ram, 0x694648, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 255 | `0x6948c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1581 | 1627 | 46 |
| pCriminal | (register, 0x4008, 8) | ? | — | 36 | 1706 | 1670 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 173 | 1697 | 1524 |
| ppAddress_00 | (unique, 0x23700, 8) | ? | — | 213 | 1699 | 1486 |
| ppAddress_01 | (unique, 0x23700, 8) | ? | — | 253 | 1701 | 1448 |
| ppAddress_02 | (unique, 0x23700, 8) | ? | — | 293 | 1703 | 1410 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 1638 | 1711 | 73 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 47 | 1695 | 1648 |
| bVar3 | (register, 0x4000, 1) | ? | — | 40 | 45 | 5 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 135 | 1696 | 1561 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 175 | 1698 | 1523 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 215 | 1700 | 1485 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 255 | 1702 | 1447 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 430 | 1043 | 613 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 295 | 1704 | 1409 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 331 | 1043 | 712 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 602 | 1576 | 974 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 595 | 1576 | 981 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 372 | 1576 | 1204 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 561 | 1083 | 522 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 390 | 1083 | 693 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 589 | 1083 | 494 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 412 | 1084 | 672 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 406 | 1084 | 678 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 568 | 1084 | 516 |
| uVar6 | (register, 0x4058, 8) | ? | — | 474 | 491 | 17 |
| iVar7 | (unique, 0x100000c1, 4) | ? | — | 396 | 1546 | 1150 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 1321 | 1671 | 350 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 1321 | 1322 | 1 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 545 | 1321 | 776 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 423 | 1314 | 891 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 1312 | 1313 | 1 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 1314 | 1320 | 6 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 574 | 1315 | 741 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 1315 | 1316 | 1 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 1318 | 1546 | 228 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 1319 | 1546 | 227 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCopPed * | 1 |
| pCriminal | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | 0x694788 | INT_EQUAL@0x6947f8, INT_EQUAL@0x694830 |
| pCVar5 | (register, 0x4040, 8) | 0x6947cc | INT_EQUAL@0x6947c8 |
| pCVar5 | (register, 0x4040, 8) | 0x694814 | INT_EQUAL@0x694814 |
| pCVar5 | (register, 0x4040, 8) | 0x6947e8 | INT_EQUAL@0x6947e8 |
| iVar7 | (unique, 0x100000c1, 4) | 0x6947cc | INT_NOTEQUAL@0x6947d4, MULTIEQUAL@0x694814, MULTIEQUAL@0x694814 |
| iVar7 | (register, 0x40a8, 4) | 0x694840 | INT_SEXT@0x694840, INT_SEXT@0x694840, COPY@0x6946b8, COPY@0x6946b8 |
| iVar7 | (register, 0x40a8, 4) | 0x694830 | INT_EQUAL@0x694838, MULTIEQUAL@0x694840 |
| iVar7 | (register, 0x40a8, 4) | 0x6947e8 | INT_EQUAL@0x6947f0, MULTIEQUAL@0x694830, MULTIEQUAL@0x694830 |
| iVar7 | (register, 0x40a8, 4) | 0x694814 | INT_NOTEQUAL@0x694820, MULTIEQUAL@0x6947e8, MULTIEQUAL@0x6947e8 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 144

## Decompiler AST

Nodes: 568 | Edges: 567

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694648 | — |
| block_1 | BlockNode | B1 | 0x69466c | — |
| block_2 | BlockNode | B2 | 0x694678 | — |
| block_3 | BlockNode | B3 | 0x694684 | — |
| block_4 | BlockNode | B4 | 0x6946bc | — |
| block_5 | BlockNode | B5 | 0x6946c4 | — |
| block_6 | BlockNode | B6 | 0x69469c | — |
| block_7 | BlockNode | B7 | 0x6946d0 | — |
| block_8 | BlockNode | B8 | 0x6946dc | — |
| block_9 | BlockNode | B9 | 0x6946e8 | — |
| block_10 | BlockNode | B10 | 0x6946f4 | — |
| block_11 | BlockNode | B11 | 0x694700 | — |
| block_12 | BlockNode | B12 | 0x69470c | — |
| block_13 | BlockNode | B13 | 0x694718 | — |
| block_14 | BlockNode | B14 | 0x694724 | — |
| block_15 | BlockNode | B15 | 0x694730 | — |
| block_16 | BlockNode | B16 | 0x69473c | — |
| block_17 | BlockNode | B17 | 0x694748 | — |
| block_18 | BlockNode | B18 | 0x694754 | — |
| block_19 | BlockNode | B19 | 0x694760 | — |
| block_20 | BlockNode | B20 | 0x694768 | — |
| block_21 | BlockNode | B21 | 0x694774 | — |
| block_22 | BlockNode | B22 | 0x694788 | — |
| block_23 | BlockNode | B23 | 0x69469c | — |
| block_24 | BlockNode | B24 | 0x694794 | — |
| block_25 | BlockNode | B25 | 0x6947c0 | — |
| block_26 | BlockNode | B26 | 0x69479c | — |
| block_27 | BlockNode | B27 | 0x6946a0 | — |
| block_28 | BlockNode | B28 | 0x6947a4 | — |
| block_29 | BlockNode | B29 | 0x6947ac | — |
| block_30 | BlockNode | B30 | 0x6947cc | — |
| block_31 | BlockNode | B31 | 0x6946a0 | — |
| block_32 | BlockNode | B32 | 0x6947d0 | — |
| block_33 | BlockNode | B33 | 0x6947dc | — |
| block_34 | BlockNode | B34 | 0x6947e0 | — |
| block_35 | BlockNode | B35 | 0x69480c | — |
| block_36 | BlockNode | B36 | 0x694814 | — |
| block_37 | BlockNode | B37 | 0x6946a0 | — |
| block_38 | BlockNode | B38 | 0x69481c | — |
| block_39 | BlockNode | B39 | 0x694828 | — |
| block_40 | BlockNode | B40 | 0x6947e8 | — |
| block_41 | BlockNode | B41 | 0x6946a0 | — |
| block_42 | BlockNode | B42 | 0x6947f0 | — |
| block_43 | BlockNode | B43 | 0x6947f8 | — |
| block_44 | BlockNode | B44 | 0x6947fc | — |
| block_45 | BlockNode | B45 | 0x69482c | — |
| block_46 | BlockNode | B46 | 0x694830 | — |
| block_47 | BlockNode | B47 | 0x6946a0 | — |
| block_48 | BlockNode | B48 | 0x694838 | — |
| block_49 | BlockNode | B49 | 0x6946a0 | — |
| block_50 | BlockNode | B50 | 0x694840 | — |
| block_51 | BlockNode | B51 | 0x6948a4 | — |
| block_52 | BlockNode | B52 | 0x6948bc | — |
| block_53 | BlockNode | B53 | 0x6946a0 | — |
| block_54 | BlockNode | B54 | 0x6946a0 | — |
| stmt_0 | StmtNode | assignment | 0x694668 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x694668 | 1 |
| expr_3 | ExprNode | None (ram, 0x69469c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x694670 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x694670 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x694674 | 4 |
| expr_9 | ExprNode | None (ram, 0x69469c, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | load | 0x694678 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x694678 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x694680 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x694680 | 8 |
| expr_17 | ExprNode | None (ram, 0x6946bc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x69468c | 9 |
| expr_19 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x69468c | 10 |
| expr_21 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x69468c | 11 |
| expr_23 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x694694 | 12 |
| expr_25 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xc0040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x694698 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x694698 | 14 |
| expr_29 | ExprNode | None (ram, 0x6946bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x69469c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_32 | StmtNode | assignment | 0x6946a0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_34 | StmtNode | return | 0x6946b8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6946b8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6946b8 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6946b8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6946b8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_44 | StmtNode | return | 0x6946b8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6946b8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6946b8 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | return | 0x6946b8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6946b8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6946b8 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_56 | StmtNode | return | 0x6946b8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6946b8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6946b8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | return | 0x6946b8 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6946b8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6946b8 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_68 | StmtNode | return | 0x6946b8 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6946b8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x40a8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6946b8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | return | 0x6946b8 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6946b8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x40a8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6946b8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_80 | StmtNode | return | 0x6946b8 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6946b8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6946b8 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | return | 0x6946b8 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6946b8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6946b8 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_92 | StmtNode | return | 0x6946b8 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6946c0 | 47 |
| expr_95 | ExprNode | (unique, 0x2800, 1) (const, 0x17, 4), (unique, 0x100002b2, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6946c0 | 48 |
| expr_97 | ExprNode | None (ram, 0x69469c, 1), (unique, 0x2800, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6946c0 | 49 |
| expr_99 | ExprNode | (unique, 0x100002b2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | load | 0x6946c4 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6946c4 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6946c8 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x6946cc | 53 |
| expr_107 | ExprNode | None (ram, 0x69469c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6946d0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6946d0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6946d4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6946d8 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6946d8 | 58 |
| expr_117 | ExprNode | None (ram, 0x6946f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6946dc | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6946dc | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6ac, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6946e4 | 61 |
| expr_123 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x6946e4 | 62 |
| expr_125 | ExprNode | None (ram, 0x6946f4, 1), (unique, 0x2800, 1) | — | — |
| stmt_126 | StmtNode | call | 0x6946ec | 63 |
| expr_127 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100002b6, 8), (unique, 0x100002be, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6946ec | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6946ec | 65 |
| expr_131 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6946ec | 66 |
| expr_133 | ExprNode | (unique, 0x100002be, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6946f0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6946f0 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_138 | StmtNode | load | 0x6946f4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6946f4 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6946f4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6946f4 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6946f8 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6946f8 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ff, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6946fc | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6946fc | 76 |
| expr_153 | ExprNode | None (ram, 0x694718, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | load | 0x694700 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x694700 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6ac, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x694708 | 79 |
| expr_159 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x694708 | 80 |
| expr_161 | ExprNode | None (ram, 0x694718, 1), (unique, 0x2800, 1) | — | — |
| stmt_162 | StmtNode | call | 0x694710 | 81 |
| expr_163 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100002c6, 8), (unique, 0x100002ce, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x694710 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x694710 | 83 |
| expr_167 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x694710 | 84 |
| expr_169 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | store | 0x694714 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x694714 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_174 | StmtNode | load | 0x694718 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x694718 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x694718 | 89 |
| expr_179 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x694718 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000117, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x69471c | 91 |
| expr_183 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x69471c | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000127, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x694720 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x694720 | 94 |
| expr_189 | ExprNode | None (ram, 0x69473c, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | load | 0x694724 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x694724 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6ac, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x69472c | 97 |
| expr_195 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x69472c | 98 |
| expr_197 | ExprNode | None (ram, 0x69473c, 1), (unique, 0x2800, 1) | — | — |
| stmt_198 | StmtNode | call | 0x694734 | 99 |
| expr_199 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100002d6, 8), (unique, 0x100002de, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x694734 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfa, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x694734 | 101 |
| expr_203 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x694734 | 102 |
| expr_205 | ExprNode | (unique, 0x100002de, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | store | 0x694738 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x694738 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_210 | StmtNode | load | 0x69473c | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x69473c | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x69473c | 107 |
| expr_215 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x69473c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x694740 | 109 |
| expr_219 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x694740 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014f, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x694744 | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x694744 | 112 |
| expr_225 | ExprNode | None (ram, 0x694760, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | load | 0x694748 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x694748 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6ac, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x694750 | 115 |
| expr_231 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x694750 | 116 |
| expr_233 | ExprNode | None (ram, 0x694760, 1), (unique, 0x2800, 1) | — | — |
| stmt_234 | StmtNode | call | 0x694758 | 117 |
| expr_235 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100002e6, 8), (unique, 0x100002ee, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x694758 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x122, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x694758 | 119 |
| expr_239 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x694758 | 120 |
| expr_241 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | store | 0x69475c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x69475c | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x125, 4) | — | — |
| stmt_246 | StmtNode | load | 0x694760 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x694760 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x694760 | 125 |
| expr_251 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x694760 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x694764 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x694764 | 128 |
| expr_257 | ExprNode | None (ram, 0x694788, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | load | 0x694768 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x694768 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6ac, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x694770 | 131 |
| expr_263 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x694770 | 132 |
| expr_265 | ExprNode | None (ram, 0x694788, 1), (unique, 0x2800, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x694774 | 133 |
| expr_267 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x694774 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017f, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x69477c | 135 |
| expr_271 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100002f6, 8), (unique, 0x100002fe, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x69477c | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x69477c | 137 |
| expr_275 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x69477c | 138 |
| expr_277 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x694780 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | store | 0x694784 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x694784 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14e, 4) | — | — |
| stmt_284 | StmtNode | load | 0x694788 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x694788 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_288 | StmtNode | assignment | 0x694788 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x694788 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x694790 | 146 |
| expr_293 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x694790 | 147 |
| expr_295 | ExprNode | None (ram, 0x69469c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_296 | StmtNode | load | 0x694794 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x694798 | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x694798 | 150 |
| expr_301 | ExprNode | None (ram, 0x6947c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x69479c | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x6947a0 | 152 |
| expr_305 | ExprNode | None (ram, 0x694804, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | load | 0x6947a4 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6947a8 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x6947a8 | 155 |
| expr_311 | ExprNode | None (ram, 0x69480c, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6947ac | 156 |
| expr_313 | ExprNode | (register, 0x40a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_314 | StmtNode | load | 0x6947c0 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6947c4 | 158 |
| expr_317 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6947c8 | 159 |
| expr_319 | ExprNode | (unique, 0x100000c0, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x6947cc | 160 |
| expr_321 | ExprNode | None (ram, 0x6947b8, 1), (unique, 0x100000c0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6947cc | 161 |
| expr_323 | ExprNode | (unique, 0x100000c1, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6947cc | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | load | 0x6947d0 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6947d4 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x100000c1, 4), (const, 0xffffffff, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x6947d8 | 165 |
| expr_331 | ExprNode | None (ram, 0x694814, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6947dc | 166 |
| expr_333 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x6947dc | 167 |
| expr_335 | ExprNode | None (ram, 0x694814, 1), (unique, 0x31400, 1) | — | — |
| stmt_336 | StmtNode | load | 0x6947e0 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6947e4 | 169 |
| expr_339 | ExprNode | (register, 0x40a8, 4) (const, 0x2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6947e8 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6947e8 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_344 | StmtNode | assignment | 0x6947e8 | 172 |
| expr_345 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_346 | StmtNode | branch | 0x6947ec | 173 |
| expr_347 | ExprNode | None (ram, 0x6948d8, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x6947f0 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x6947f4 | 175 |
| expr_351 | ExprNode | None (ram, 0x694830, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6947f8 | 176 |
| expr_353 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x6947f8 | 177 |
| expr_355 | ExprNode | None (ram, 0x694830, 1), (unique, 0x31400, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6947fc | 178 |
| expr_357 | ExprNode | (register, 0x40a8, 4) (const, 0x4, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x694800 | 179 |
| expr_359 | ExprNode | None (ram, 0x694840, 1) | — | — |
| stmt_360 | StmtNode | load | 0x69480c | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x694810 | 181 |
| expr_363 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x694814 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x694814 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_368 | StmtNode | assignment | 0x694814 | 184 |
| expr_369 | ExprNode | (register, 0x40a8, 4) (unique, 0x100000c1, 4), (unique, 0x100000c1, 4), (regi... | — | — |
| stmt_370 | StmtNode | branch | 0x694818 | 185 |
| expr_371 | ExprNode | None (ram, 0x6948d0, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | load | 0x69481c | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x694820 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x694824 | 188 |
| expr_377 | ExprNode | None (ram, 0x6947e8, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x694828 | 189 |
| expr_379 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x694828 | 190 |
| expr_381 | ExprNode | None (ram, 0x6947e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x69482c | 191 |
| expr_383 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x694830 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x694830 | 193 |
| expr_387 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_388 | StmtNode | branch | 0x694834 | 194 |
| expr_389 | ExprNode | None (ram, 0x6948e0, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x694838 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x69483c | 196 |
| expr_393 | ExprNode | None (ram, 0x6946a0, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x694840 | 197 |
| expr_395 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x694840 | 198 |
| expr_397 | ExprNode | (unique, 0x100001b7, 8) (register, 0x40a8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x694840 | 199 |
| expr_399 | ExprNode | (unique, 0x100001bf, 8) (register, 0x40a8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x694844 | 200 |
| expr_401 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x694844 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cf, 8), (unique, 0x100001b7, 8), (const... | — | — |
| stmt_404 | StmtNode | store | 0x69484c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x69484c | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x69484c | 204 |
| expr_409 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x69484c | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e7, 8), (unique, 0x100001bf, 8), (const,... | — | — |
| stmt_412 | StmtNode | call | 0x694850 | 206 |
| expr_413 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000306, 8), (unique, 0x1000030e, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x694850 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c7, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x694850 | 208 |
| expr_417 | ExprNode | (unique, 0x10000306, 8) (register, 0x4008, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x694850 | 209 |
| expr_419 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x69485c | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x694860 | 211 |
| expr_423 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x694860 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ff, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | load | 0x694864 | 213 |
| expr_427 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x694864 | 214 |
| expr_429 | ExprNode | (unique, 0x10000316, 8) (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | load | 0x69486c | 215 |
| expr_431 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000031e, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x69486c | 216 |
| expr_433 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x23700, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x694878 | 217 |
| expr_435 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x493e0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x69487c | 218 |
| expr_437 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x80000000000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x694880 | 219 |
| expr_439 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x4000000000, 8) | — | — |
| stmt_440 | StmtNode | store | 0x694884 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x694884 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ee, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694668 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x694668 | if ((unique, 0x31600, 1)) goto (ram, 0x69469c, 1) |  | (ram, 0x69469c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x694670 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x694670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 4 | 0x694674 | if ((register, 0x4000, 1)) goto (ram, 0x69469c, 1) |  | (ram, 0x69469c, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x694678 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x694678 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 7 | 0x694680 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x14, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 8 | 0x694680 | if ((unique, 0x1d00, 1)) goto (ram, 0x6946bc, 1) |  | (ram, 0x6946bc, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x69468c | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 10 | 0x69468c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 11 | 0x69468c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 12 | 0x694694 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xc0040, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xc0040, 4) | inferred |
| 13 | 0x694698 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 14 | 0x694698 | if ((unique, 0x31500, 1)) goto (ram, 0x6946bc, 1) |  | (ram, 0x6946bc, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x69469c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 16 | 0x6946a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 17 | 0x6946b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x6946b8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 19 | 0x6946b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 20 | 0x6946b8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x6946b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 22 | 0x6946b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x6946b8 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 24 | 0x6946b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 25 | 0x6946b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x6946b8 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 27 | 0x6946b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 28 | 0x6946b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x6946b8 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 30 | 0x6946b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 31 | 0x6946b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x6946b8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 33 | 0x6946b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 34 | 0x6946b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x6946b8 | (register, 0x4000, 4) = copy((register, 0x40a8, 4)) | (register, 0x4000, 4) | (register, 0x40a8, 4) | inferred |
| 36 | 0x6946b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 37 | 0x6946b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 38 | 0x6946b8 | (register, 0x4000, 4) = copy((register, 0x40a8, 4)) | (register, 0x4000, 4) | (register, 0x40a8, 4) | inferred |
| 39 | 0x6946b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 40 | 0x6946b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x6946b8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 42 | 0x6946b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 43 | 0x6946b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x6946b8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 45 | 0x6946b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 46 | 0x6946b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x6946c0 | (unique, 0x2800, 1) = int_sless((const, 0x17, 4), (unique, 0x100002b2, 4)) | (unique, 0x2800, 1) | (const, 0x17, 4), (unique, 0x100002b2, 4) | inferred |
| 48 | 0x6946c0 | if ((unique, 0x2800, 1)) goto (ram, 0x69469c, 1) |  | (ram, 0x69469c, 1), (unique, 0x2800, 1) | inferred |
| 49 | 0x6946c0 | (unique, 0x100002b2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002b2, 4) | (unique, 0x48f00, 4) | inferred |
| 50 | 0x6946c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x6946c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 52 | 0x6946c8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 53 | 0x6946cc | if ((register, 0x108, 1)) goto (ram, 0x69469c, 1) |  | (ram, 0x69469c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x6946d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x6946d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 56 | 0x6946d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 57 | 0x6946d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6946d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6946f4, 1) |  | (ram, 0x6946f4, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x6946dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x6946dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 61 | 0x6946e4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 62 | 0x6946e4 | if ((unique, 0x2800, 1)) goto (ram, 0x6946f4, 1) |  | (ram, 0x6946f4, 1), (unique, 0x2800, 1) | inferred |
| 63 | 0x6946ec | (ram, 0x32e120, 8)((unique, 0x100002b6, 8), (unique, 0x100002be, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100002b6, 8), (unique, 0x100002be, 8) | inferred |
| 64 | 0x6946ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 65 | 0x6946ec | (unique, 0x100002b6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x6946ec | (unique, 0x100002be, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002be, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x6946f0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 68 | 0x6946f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 69 | 0x6946f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x6946f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 71 | 0x6946f4 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 72 | 0x6946f4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6946f8 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 74 | 0x6946f8 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ff, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ff, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6946fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6946fc | if ((unique, 0x31600, 1)) goto (ram, 0x694718, 1) |  | (ram, 0x694718, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x694700 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x694700 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 79 | 0x694708 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 80 | 0x694708 | if ((unique, 0x2800, 1)) goto (ram, 0x694718, 1) |  | (ram, 0x694718, 1), (unique, 0x2800, 1) | inferred |
| 81 | 0x694710 | (ram, 0x32e120, 8)((unique, 0x100002c6, 8), (unique, 0x100002ce, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100002c6, 8), (unique, 0x100002ce, 8) | inferred |
| 82 | 0x694710 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 83 | 0x694710 | (unique, 0x100002c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x694710 | (unique, 0x100002ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ce, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x694714 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 86 | 0x694714 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 87 | 0x694718 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x694718 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 89 | 0x694718 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 90 | 0x694718 | (unique, 0xc200, 8) = ptradd((unique, 0x10000117, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000117, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 91 | 0x69471c | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 92 | 0x69471c | (unique, 0x23700, 8) = ptradd((unique, 0x10000127, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000127, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 93 | 0x694720 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x694720 | if ((unique, 0x31600, 1)) goto (ram, 0x69473c, 1) |  | (ram, 0x69473c, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x694724 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x694724 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 97 | 0x69472c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 98 | 0x69472c | if ((unique, 0x2800, 1)) goto (ram, 0x69473c, 1) |  | (ram, 0x69473c, 1), (unique, 0x2800, 1) | inferred |
| 99 | 0x694734 | (ram, 0x32e120, 8)((unique, 0x100002d6, 8), (unique, 0x100002de, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100002d6, 8), (unique, 0x100002de, 8) | inferred |
| 100 | 0x694734 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 101 | 0x694734 | (unique, 0x100002d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x694734 | (unique, 0x100002de, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002de, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x694738 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 104 | 0x694738 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 105 | 0x69473c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x69473c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 107 | 0x69473c | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 108 | 0x69473c | (unique, 0xc200, 8) = ptradd((unique, 0x1000013f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 109 | 0x694740 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 110 | 0x694740 | (unique, 0x23700, 8) = ptradd((unique, 0x1000014f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 111 | 0x694744 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x694744 | if ((unique, 0x31600, 1)) goto (ram, 0x694760, 1) |  | (ram, 0x694760, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x694748 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x694748 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 115 | 0x694750 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 116 | 0x694750 | if ((unique, 0x2800, 1)) goto (ram, 0x694760, 1) |  | (ram, 0x694760, 1), (unique, 0x2800, 1) | inferred |
| 117 | 0x694758 | (ram, 0x32e120, 8)((unique, 0x100002e6, 8), (unique, 0x100002ee, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100002e6, 8), (unique, 0x100002ee, 8) | inferred |
| 118 | 0x694758 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x122, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x122, 4) | inferred |
| 119 | 0x694758 | (unique, 0x100002e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x694758 | (unique, 0x100002ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ee, 8) | (unique, 0x23700, 8) | inferred |
| 121 | 0x69475c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 122 | 0x69475c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 123 | 0x694760 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x694760 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 125 | 0x694760 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 126 | 0x694760 | (unique, 0xc200, 8) = ptradd((unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 127 | 0x694764 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x694764 | if ((unique, 0x31600, 1)) goto (ram, 0x694788, 1) |  | (ram, 0x694788, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x694768 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x694768 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6ac, 8) | inferred |
| 131 | 0x694770 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 132 | 0x694770 | if ((unique, 0x2800, 1)) goto (ram, 0x694788, 1) |  | (ram, 0x694788, 1), (unique, 0x2800, 1) | inferred |
| 133 | 0x694774 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 134 | 0x694774 | (unique, 0x23700, 8) = ptradd((unique, 0x1000017f, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017f, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 135 | 0x69477c | (ram, 0x32e120, 8)((unique, 0x100002f6, 8), (unique, 0x100002fe, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100002f6, 8), (unique, 0x100002fe, 8) | inferred |
| 136 | 0x69477c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14a, 4) | inferred |
| 137 | 0x69477c | (unique, 0x100002f6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x69477c | (unique, 0x100002fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fe, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x694780 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x694784 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 141 | 0x694784 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14e, 4) | inferred |
| 142 | 0x694788 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x694788 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x694788 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 145 | 0x694788 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 146 | 0x694790 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 147 | 0x694790 | if ((unique, 0x2b00, 1)) goto (ram, 0x69469c, 1) |  | (ram, 0x69469c, 1), (unique, 0x2b00, 1) | inferred |
| 148 | 0x694794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 149 | 0x694798 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 150 | 0x694798 | if ((unique, 0x31600, 1)) goto (ram, 0x6947c0, 1) |  | (ram, 0x6947c0, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x69479c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 152 | 0x6947a0 | if ((register, 0x108, 1)) goto (ram, 0x694804, 1) |  | (ram, 0x694804, 1), (register, 0x108, 1) | inferred |
| 153 | 0x6947a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 154 | 0x6947a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6947a8 | if ((unique, 0x31600, 1)) goto (ram, 0x69480c, 1) |  | (ram, 0x69480c, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x6947ac | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 157 | 0x6947c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 158 | 0x6947c4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x6947c8 | (unique, 0x100000c0, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (unique, 0x100000c0, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 160 | 0x6947cc | if ((unique, 0x100000c0, 1)) goto (ram, 0x6947b8, 1) |  | (ram, 0x6947b8, 1), (unique, 0x100000c0, 1) | inferred |
| 161 | 0x6947cc | (unique, 0x100000c1, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (unique, 0x100000c1, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 162 | 0x6947cc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 163 | 0x6947d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 164 | 0x6947d4 | (register, 0x108, 1) = int_notequal((unique, 0x100000c1, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x100000c1, 4), (const, 0xffffffff, 4) | inferred |
| 165 | 0x6947d8 | if ((register, 0x108, 1)) goto (ram, 0x694814, 1) |  | (ram, 0x694814, 1), (register, 0x108, 1) | inferred |
| 166 | 0x6947dc | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6947dc | if ((unique, 0x31400, 1)) goto (ram, 0x694814, 1) |  | (ram, 0x694814, 1), (unique, 0x31400, 1) | inferred |
| 168 | 0x6947e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 169 | 0x6947e4 | (register, 0x40a8, 4) = copy((const, 0x2, 4)) | (register, 0x40a8, 4) | (const, 0x2, 4) | inferred |
| 170 | 0x6947e8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 171 | 0x6947e8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 172 | 0x6947e8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 173 | 0x6947ec | if ((register, 0x108, 1)) goto (ram, 0x6948d8, 1) |  | (ram, 0x6948d8, 1), (register, 0x108, 1) | inferred |
| 174 | 0x6947f0 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | inferred |
| 175 | 0x6947f4 | if ((register, 0x108, 1)) goto (ram, 0x694830, 1) |  | (ram, 0x694830, 1), (register, 0x108, 1) | inferred |
| 176 | 0x6947f8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6947f8 | if ((unique, 0x31400, 1)) goto (ram, 0x694830, 1) |  | (ram, 0x694830, 1), (unique, 0x31400, 1) | inferred |
| 178 | 0x6947fc | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 179 | 0x694800 | branch((ram, 0x694840, 1)) |  | (ram, 0x694840, 1) | inferred |
| 180 | 0x69480c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 181 | 0x694810 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 182 | 0x694814 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 183 | 0x694814 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 184 | 0x694814 | (register, 0x40a8, 4) = phi((unique, 0x100000c1, 4), (unique, 0x100000c1, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x100000c1, 4), (unique, 0x100000c1, 4), (register, 0x40a8... | inferred |
| 185 | 0x694818 | if ((register, 0x108, 1)) goto (ram, 0x6948d0, 1) |  | (ram, 0x6948d0, 1), (register, 0x108, 1) | inferred |
| 186 | 0x69481c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 187 | 0x694820 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | inferred |
| 188 | 0x694824 | if ((register, 0x108, 1)) goto (ram, 0x6947e8, 1) |  | (ram, 0x6947e8, 1), (register, 0x108, 1) | inferred |
| 189 | 0x694828 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 190 | 0x694828 | if ((unique, 0x31400, 1)) goto (ram, 0x6947e8, 1) |  | (ram, 0x6947e8, 1), (unique, 0x31400, 1) | inferred |
| 191 | 0x69482c | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 192 | 0x694830 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 193 | 0x694830 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 194 | 0x694834 | if ((register, 0x108, 1)) goto (ram, 0x6948e0, 1) |  | (ram, 0x6948e0, 1), (register, 0x108, 1) | inferred |
| 195 | 0x694838 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | inferred |
| 196 | 0x69483c | if ((register, 0x108, 1)) goto (ram, 0x6946a0, 1) |  | (ram, 0x6946a0, 1), (register, 0x108, 1) | inferred |
| 197 | 0x694840 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 198 | 0x694840 | (unique, 0x100001b7, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0x100001b7, 8) | (register, 0x40a8, 4) | inferred |
| 199 | 0x694840 | (unique, 0x100001bf, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0x100001bf, 8) | (register, 0x40a8, 4) | inferred |
| 200 | 0x694844 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 201 | 0x694844 | (unique, 0x23700, 8) = ptradd((unique, 0x100001cf, 8), (unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001cf, 8), (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 202 | 0x69484c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 203 | 0x69484c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c5, 4) | inferred |
| 204 | 0x69484c | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 205 | 0x69484c | (unique, 0xc200, 8) = ptradd((unique, 0x100001e7, 8), (unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e7, 8), (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 206 | 0x694850 | (ram, 0x325aa0, 8)((unique, 0x10000306, 8), (unique, 0x1000030e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000306, 8), (unique, 0x1000030e, 8) | inferred |
| 207 | 0x694850 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c7, 4) | inferred |
| 208 | 0x694850 | (unique, 0x10000306, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000306, 8) | (register, 0x4008, 8) | inferred |
| 209 | 0x694850 | (unique, 0x1000030e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030e, 8) | (unique, 0x23700, 8) | inferred |
| 210 | 0x69485c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 211 | 0x694860 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001ff, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 212 | 0x694860 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ff, 8), (const, 0x8, 8) | inferred |
| 213 | 0x694864 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 214 | 0x694864 | (unique, 0x10000316, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000316, 8) | (unique, 0x23700, 8) | inferred |
| 215 | 0x69486c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 216 | 0x69486c | (unique, 0x1000031e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000031e, 8) | (unique, 0x23700, 8) | inferred |
| 217 | 0x694878 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x493e0, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x493e0, 4) | exact |
| 218 | 0x69487c | (register, 0x4058, 8) = int_or((register, 0x4058, 8), (const, 0x80000000000, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x80000000000, 8) | inferred |
| 219 | 0x694880 | (register, 0x4060, 8) = int_or((register, 0x4060, 8), (const, 0x4000000000, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x4000000000, 8) | inferred |
| 220 | 0x694884 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 221 | 0x694884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ee, 4) | inferred |
| 222 | 0x694884 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b8, 8) | inferred |
| 223 | 0x694888 | *((unique, 0x10000326, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000326, 8), (register, 0x4060, 8) | exact |
| 224 | 0x694888 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f0, 4) | inferred |
| 225 | 0x694888 | (unique, 0x10000326, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000326, 8) | (unique, 0x23700, 8) | inferred |
| 226 | 0x69488c | *((unique, 0x1000032e, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000032e, 8), (register, 0x4058, 8) | exact |
| 227 | 0x69488c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f2, 4) | inferred |
| 228 | 0x69488c | (unique, 0x1000032e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000032e, 8) | (unique, 0x23700, 8) | inferred |
| 229 | 0x694890 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x694890 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 231 | 0x69489c | *((unique, 0xc000, 8)) = (const, 0x3e99999a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e99999a, 4) | exact |
| 232 | 0x69489c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fa, 4) | inferred |
| 233 | 0x69489c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x978, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x978, 8) | inferred |
| 234 | 0x6948a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6948a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6948bc, 1) |  | (ram, 0x6948bc, 1), (unique, 0x31600, 1) | inferred |
| 236 | 0x6948a8 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 237 | 0x6948a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x202, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x202, 4) | inferred |
| 238 | 0x6948a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x618, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x618, 8) | inferred |
| 239 | 0x6948ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x6948ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 241 | 0x6948b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x6948b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 243 | 0x6948b4 | (register, 0x4048, 8) = int_or((unique, 0x10000336, 8), (const, 0x4000000000, 8)) | (register, 0x4048, 8) | (unique, 0x10000336, 8), (const, 0x4000000000, 8) | inferred |
| 244 | 0x6948b4 | (unique, 0x10000336, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000336, 8) | (register, 0x4048, 8) | inferred |
| 245 | 0x6948b8 | *((unique, 0xc200, 8)) = (unique, 0x1000033e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000033e, 8) | exact |
| 246 | 0x6948b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x209, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x209, 4) | inferred |
| 247 | 0x6948b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 248 | 0x6948b8 | (unique, 0x1000033e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000033e, 8) | (register, 0x4048, 8) | inferred |
| 249 | 0x6948bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x6948bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 251 | 0x6948bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x990, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x990, 8) | inferred |
| 252 | 0x6948c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x6948c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6946a0, 1) |  | (ram, 0x6946a0, 1), (unique, 0x31600, 1) | inferred |
| 254 | 0x6948c8 | (ram, 0x694648, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x694648, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 255 | 0x6948c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x210, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x210, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x694648\n0x694668"]
    BB1["Block 1\n0x69466c\n0x694674"]
    BB2["Block 2\n0x694678\n0x694680"]
    BB3["Block 3\n0x694684\n0x694698"]
    BB4["Block 4\n0x6946bc\n0x6946c0"]
    BB5["Block 5\n0x6946c4\n0x6946cc"]
    BB6["Block 6\n0x69469c\n0x6946b8"]
    BB7["Block 7\n0x6946d0\n0x6946d8"]
    BB8["Block 8\n0x6946dc\n0x6946e4"]
    BB9["Block 9\n0x6946e8\n0x6946f0"]
    BB10["Block 10\n0x6946f4\n0x6946fc"]
    BB11["Block 11\n0x694700\n0x694708"]
    BB12["Block 12\n0x69470c\n0x694714"]
    BB13["Block 13\n0x694718\n0x694720"]
    BB14["Block 14\n0x694724\n0x69472c"]
    BB15["Block 15\n0x694730\n0x694738"]
    BB16["Block 16\n0x69473c\n0x694744"]
    BB17["Block 17\n0x694748\n0x694750"]
    BB18["Block 18\n0x694754\n0x69475c"]
    BB19["Block 19\n0x694760\n0x694764"]
    BB20["Block 20\n0x694768\n0x694770"]
    BB21["Block 21\n0x694774\n0x694784"]
    BB22["Block 22\n0x694788\n0x694790"]
    BB23["Block 23\n0x69469c\n0x6946b8"]
    BB24["Block 24\n0x694794\n0x694798"]
    BB25["Block 25\n0x6947c0\n0x6947cc"]
    BB26["Block 26\n0x69479c\n0x6947a0"]
    BB27["Block 27\n0x6946a0\n0x694808"]
    BB28["Block 28\n0x6947a4\n0x6947a8"]
    BB29["Block 29\n0x6947ac\n0x6947b4"]
    BB30["Block 30\n0x6947cc\n0x6947cc"]
    BB31["Block 31\n0x6946a0\n0x6947bc"]
    BB32["Block 32\n0x6947d0\n0x6947d8"]
    BB33["Block 33\n0x6947dc\n0x6947dc"]
    BB34["Block 34\n0x6947e0\n0x6947e4"]
    BB35["Block 35\n0x69480c\n0x694810"]
    BB36["Block 36\n0x694814\n0x694818"]
    BB37["Block 37\n0x6946a0\n0x6948d4"]
    BB38["Block 38\n0x69481c\n0x694824"]
    BB39["Block 39\n0x694828\n0x694828"]
    BB40["Block 40\n0x6947e8\n0x6947ec"]
    BB41["Block 41\n0x6946a0\n0x6948dc"]
    BB42["Block 42\n0x6947f0\n0x6947f4"]
    BB43["Block 43\n0x6947f8\n0x6947f8"]
    BB44["Block 44\n0x6947fc\n0x694800"]
    BB45["Block 45\n0x69482c\n0x69482c"]
    BB46["Block 46\n0x694830\n0x694834"]
    BB47["Block 47\n0x6946a0\n0x6948e4"]
    BB48["Block 48\n0x694838\n0x69483c"]
    BB49["Block 49\n0x6946a0\n0x6946b8"]
    BB50["Block 50\n0x694840\n0x6948a0"]
    BB51["Block 51\n0x6948a4\n0x6948b8"]
    BB52["Block 52\n0x6948bc\n0x6948c0"]
    BB53["Block 53\n0x6946a0\n0x6946b8"]
    BB54["Block 54\n0x6946a0\n0x6948cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB23
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB23
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB23
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB23
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB54
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB54
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"fallthrough"| BB40
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB54
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB54
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB50
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB54
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB54
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694648 | 0x694668 | 0 | 2 |
| 1 | 0x69466c | 0x694674 | 1 | 2 |
| 2 | 0x694678 | 0x694680 | 1 | 2 |
| 3 | 0x694684 | 0x694698 | 1 | 2 |
| 4 | 0x6946bc | 0x6946c0 | 2 | 2 |
| 5 | 0x6946c4 | 0x6946cc | 1 | 2 |
| 6 | 0x69469c | 0x6946b8 | 5 | 0 |
| 7 | 0x6946d0 | 0x6946d8 | 1 | 2 |
| 8 | 0x6946dc | 0x6946e4 | 1 | 2 |
| 9 | 0x6946e8 | 0x6946f0 | 1 | 1 |
| 10 | 0x6946f4 | 0x6946fc | 3 | 2 |
| 11 | 0x694700 | 0x694708 | 1 | 2 |
| 12 | 0x69470c | 0x694714 | 1 | 1 |
| 13 | 0x694718 | 0x694720 | 3 | 2 |
| 14 | 0x694724 | 0x69472c | 1 | 2 |
| 15 | 0x694730 | 0x694738 | 1 | 1 |
| 16 | 0x69473c | 0x694744 | 3 | 2 |
| 17 | 0x694748 | 0x694750 | 1 | 2 |
| 18 | 0x694754 | 0x69475c | 1 | 1 |
| 19 | 0x694760 | 0x694764 | 3 | 2 |
| 20 | 0x694768 | 0x694770 | 1 | 2 |
| 21 | 0x694774 | 0x694784 | 1 | 1 |
| 22 | 0x694788 | 0x694790 | 3 | 2 |
| 23 | 0x69469c | 0x6946b8 | 1 | 0 |
| 24 | 0x694794 | 0x694798 | 1 | 2 |
| 25 | 0x6947c0 | 0x6947cc | 1 | 1 |
| 26 | 0x69479c | 0x6947a0 | 1 | 2 |
| 27 | 0x6946a0 | 0x694808 | 1 | 0 |
| 28 | 0x6947a4 | 0x6947a8 | 1 | 2 |
| 29 | 0x6947ac | 0x6947b4 | 1 | 1 |
| 30 | 0x6947cc | 0x6947cc | 2 | 2 |
| 31 | 0x6946a0 | 0x6947bc | 1 | 0 |
| 32 | 0x6947d0 | 0x6947d8 | 1 | 2 |
| 33 | 0x6947dc | 0x6947dc | 1 | 2 |
| 34 | 0x6947e0 | 0x6947e4 | 1 | 1 |
| 35 | 0x69480c | 0x694810 | 1 | 1 |
| 36 | 0x694814 | 0x694818 | 3 | 2 |
| 37 | 0x6946a0 | 0x6948d4 | 1 | 0 |
| 38 | 0x69481c | 0x694824 | 1 | 2 |
| 39 | 0x694828 | 0x694828 | 1 | 2 |
| 40 | 0x6947e8 | 0x6947ec | 3 | 2 |
| 41 | 0x6946a0 | 0x6948dc | 1 | 0 |
| 42 | 0x6947f0 | 0x6947f4 | 1 | 2 |
| 43 | 0x6947f8 | 0x6947f8 | 1 | 2 |
| 44 | 0x6947fc | 0x694800 | 1 | 1 |
| 45 | 0x69482c | 0x69482c | 1 | 1 |
| 46 | 0x694830 | 0x694834 | 3 | 2 |
| 47 | 0x6946a0 | 0x6948e4 | 1 | 0 |
| 48 | 0x694838 | 0x69483c | 1 | 2 |
| 49 | 0x6946a0 | 0x6946b8 | 1 | 0 |
| 50 | 0x694840 | 0x6948a0 | 2 | 2 |
| 51 | 0x6948a4 | 0x6948b8 | 1 | 1 |
| 52 | 0x6948bc | 0x6948c0 | 2 | 2 |
| 53 | 0x6946a0 | 0x6946b8 | 1 | 0 |
| 54 | 0x6946a0 | 0x6948cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x694648\n0x69466b"]
    BB1["Block 1\n0x69466c\n0x694677"]
    BB2["Block 2\n0x694678\n0x694683"]
    BB3["Block 3\n0x694684\n0x69469b"]
    BB4["Block 4\n0x69469c\n0x69469f"]
    BB5["Block 5\n0x6946a0\n0x6946bb"]
    BB6["Block 6\n0x6946bc\n0x6946c3"]
    BB7["Block 7\n0x6946c4\n0x6946cf"]
    BB8["Block 8\n0x6946d0\n0x6946db"]
    BB9["Block 9\n0x6946dc\n0x6946e7"]
    BB10["Block 10\n0x6946e8\n0x6946f3"]
    BB11["Block 11\n0x6946f4\n0x6946ff"]
    BB12["Block 12\n0x694700\n0x69470b"]
    BB13["Block 13\n0x69470c\n0x694717"]
    BB14["Block 14\n0x694718\n0x694723"]
    BB15["Block 15\n0x694724\n0x69472f"]
    BB16["Block 16\n0x694730\n0x69473b"]
    BB17["Block 17\n0x69473c\n0x694747"]
    BB18["Block 18\n0x694748\n0x694753"]
    BB19["Block 19\n0x694754\n0x69475f"]
    BB20["Block 20\n0x694760\n0x694767"]
    BB21["Block 21\n0x694768\n0x694773"]
    BB22["Block 22\n0x694774\n0x694787"]
    BB23["Block 23\n0x694788\n0x694793"]
    BB24["Block 24\n0x694794\n0x69479b"]
    BB25["Block 25\n0x69479c\n0x6947a3"]
    BB26["Block 26\n0x6947a4\n0x6947ab"]
    BB27["Block 27\n0x6947ac\n0x6947b7"]
    BB28["Block 28\n0x6947b8\n0x6947bf"]
    BB29["Block 29\n0x6947c0\n0x6947cf"]
    BB30["Block 30\n0x6947d0\n0x6947db"]
    BB31["Block 31\n0x6947dc\n0x6947df"]
    BB32["Block 32\n0x6947e0\n0x6947e7"]
    BB33["Block 33\n0x6947e8\n0x6947ef"]
    BB34["Block 34\n0x6947f0\n0x6947f7"]
    BB35["Block 35\n0x6947f8\n0x6947fb"]
    BB36["Block 36\n0x6947fc\n0x694803"]
    BB37["Block 37\n0x694804\n0x69480b"]
    BB38["Block 38\n0x69480c\n0x694813"]
    BB39["Block 39\n0x694814\n0x69481b"]
    BB40["Block 40\n0x69481c\n0x694827"]
    BB41["Block 41\n0x694828\n0x69482b"]
    BB42["Block 42\n0x69482c\n0x69482f"]
    BB43["Block 43\n0x694830\n0x694837"]
    BB44["Block 44\n0x694838\n0x69483f"]
    BB45["Block 45\n0x694840\n0x6948a3"]
    BB46["Block 46\n0x6948a4\n0x6948bb"]
    BB47["Block 47\n0x6948bc\n0x6948c3"]
    BB48["Block 48\n0x6948c4\n0x6948cf"]
    BB49["Block 49\n0x6948d0\n0x6948d7"]
    BB50["Block 50\n0x6948d8\n0x6948df"]
    BB51["Block 51\n0x6948e0\n0x6948e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB4
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB38
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB5
    BB29 -->|"CONDITIONAL JUMP"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB50
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB43
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB45
    BB37 -->|"UNCONDITIONAL JUMP"| BB5
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB49
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB33
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB33
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB51
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB5
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB5
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL CALL"| BB0
    BB48 -->|"UNCONDITIONAL JUMP"| BB5
    BB49 -->|"UNCONDITIONAL JUMP"| BB5
    BB50 -->|"UNCONDITIONAL JUMP"| BB5
    BB51 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694648 | 0x69466b | 9 |
| 1 | 0x69466c | 0x694677 | 3 |
| 2 | 0x694678 | 0x694683 | 3 |
| 3 | 0x694684 | 0x69469b | 6 |
| 4 | 0x69469c | 0x69469f | 1 |
| 5 | 0x6946a0 | 0x6946bb | 7 |
| 6 | 0x6946bc | 0x6946c3 | 2 |
| 7 | 0x6946c4 | 0x6946cf | 3 |
| 8 | 0x6946d0 | 0x6946db | 3 |
| 9 | 0x6946dc | 0x6946e7 | 3 |
| 10 | 0x6946e8 | 0x6946f3 | 3 |
| 11 | 0x6946f4 | 0x6946ff | 3 |
| 12 | 0x694700 | 0x69470b | 3 |
| 13 | 0x69470c | 0x694717 | 3 |
| 14 | 0x694718 | 0x694723 | 3 |
| 15 | 0x694724 | 0x69472f | 3 |
| 16 | 0x694730 | 0x69473b | 3 |
| 17 | 0x69473c | 0x694747 | 3 |
| 18 | 0x694748 | 0x694753 | 3 |
| 19 | 0x694754 | 0x69475f | 3 |
| 20 | 0x694760 | 0x694767 | 2 |
| 21 | 0x694768 | 0x694773 | 3 |
| 22 | 0x694774 | 0x694787 | 5 |
| 23 | 0x694788 | 0x694793 | 3 |
| 24 | 0x694794 | 0x69479b | 2 |
| 25 | 0x69479c | 0x6947a3 | 2 |
| 26 | 0x6947a4 | 0x6947ab | 2 |
| 27 | 0x6947ac | 0x6947b7 | 3 |
| 28 | 0x6947b8 | 0x6947bf | 2 |
| 29 | 0x6947c0 | 0x6947cf | 4 |
| 30 | 0x6947d0 | 0x6947db | 3 |
| 31 | 0x6947dc | 0x6947df | 1 |
| 32 | 0x6947e0 | 0x6947e7 | 2 |
| 33 | 0x6947e8 | 0x6947ef | 2 |
| 34 | 0x6947f0 | 0x6947f7 | 2 |
| 35 | 0x6947f8 | 0x6947fb | 1 |
| 36 | 0x6947fc | 0x694803 | 2 |
| 37 | 0x694804 | 0x69480b | 2 |
| 38 | 0x69480c | 0x694813 | 2 |
| 39 | 0x694814 | 0x69481b | 2 |
| 40 | 0x69481c | 0x694827 | 3 |
| 41 | 0x694828 | 0x69482b | 1 |
| 42 | 0x69482c | 0x69482f | 1 |
| 43 | 0x694830 | 0x694837 | 2 |
| 44 | 0x694838 | 0x69483f | 2 |
| 45 | 0x694840 | 0x6948a3 | 25 |
| 46 | 0x6948a4 | 0x6948bb | 6 |
| 47 | 0x6948bc | 0x6948c3 | 2 |
| 48 | 0x6948c4 | 0x6948cf | 3 |
| 49 | 0x6948d0 | 0x6948d7 | 2 |
| 50 | 0x6948d8 | 0x6948df | 2 |
| 51 | 0x6948e0 | 0x6948e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 0 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 28 |
| 28 | 29 |
| 24 | 30 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 28 | 35 |
| 24 | 36 |
| 36 | 38 |
| 38 | 39 |
| 24 | 40 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 39 | 45 |
| 24 | 46 |
| 46 | 48 |
| 24 | 50 |
| 50 | 51 |
| 50 | 52 |
| 24 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCopPed * |
| parameter | pCriminal | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000326, 8) |
| global_write | addr: (unique, 0x1000032e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x694648, 8) |

## Call Graph

```mermaid
flowchart LR
    AddCriminalToKill["AddCriminalToKill"]
    AddCriminalToKill_caller["AddCriminalToKill"]
    AddCriminalToKill_caller --> AddCriminalToKill
    AddCriminalToKill_caller["AddCriminalToKill"]
    AddCriminalToKill_caller --> AddCriminalToKill
    IsPlayer_callee["IsPlayer"]
    AddCriminalToKill -->|"call"| IsPlayer_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddCriminalToKill -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddCriminalToKill -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddCriminalToKill -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddCriminalToKill -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddCriminalToKill -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    AddCriminalToKill -->|"call"| RegisterReference_callee
    AddCriminalToKill_callee["AddCriminalToKill"]
    AddCriminalToKill -->|"call"| AddCriminalToKill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddCriminalToKill` | `CCopPed` | `0x319000` |
| `AddCriminalToKill` | `CCopPed` | `0x694648` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x694670` | No | Yes | IsPlayer |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6946ec` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x694710` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x694734` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x694758` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x69477c` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x694850` | No | Yes | RegisterReference |
| `AddCriminalToKill` | `CCopPed` | `0x694648` | `0x6948c8` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d8b0` | — | — | DATA | No | Yes |
| `0x31900c` | CCopPed::AddCriminalToKill | CCopPed | COMPUTED_CALL | Yes | Yes |
| `0x87c9f8` | — | — | INDIRECTION | No | Yes |
| `0x8e1cc8` | — | — | DATA | No | Yes |
| `0x6948c8` | CCopPed::AddCriminalToKill | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCopPed::AddCriminalToKill | CCopPed | WRITE | Yes | Yes |

## Class Context: `CCopPed`

```mermaid
classDiagram
    class CCopPed {
        CPed super_CPed
        bool m_bRoadBlockCop
        bool m_bRemoveIfNonVisible
        undefined ?
        undefined ?
        AddCriminalToKill()
        CCopPed()
        SetPartner()
        CCopPed()
        virtual ~CCopPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931c80`
