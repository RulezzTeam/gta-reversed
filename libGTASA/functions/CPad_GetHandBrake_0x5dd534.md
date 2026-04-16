# Function: `GetHandBrake`

> **Qualified Name:** `CPad::GetHandBrake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd534` |
| **Signature** | `int16 GetHandBrake(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x5dd534` .. `0x5dd73f` |

## Function Metadata

**Comment:**

Pad.cpp:2772
DWARF DIE: a131ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 GetHandBrake(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd534
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetHandBrake(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CPad * | CPad
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2772
   DWARF DIE: a131ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 GetHandBrake(CPad * this) */

int16 __thiscall CPad::GetHandBrake(CPad *this)

{
  bool bVar1;
  CVehicle *pCVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  CVector CVar6;
  
  if (this->DisablePlayerControls == 0) {
    pCVar2 = FindPlayerVehicle(-1,false);
    if (pCVar2 == (CVehicle *)0x0) {
      return 0;
    }
    if (this->bRhythm == '\0') {
      pCVar2 = FindPlayerVehicle(-1,false);
      if (((byte)(pCVar2->m_nVehicleFlags).field_0x3 >> 6 & 1) != 0) {
        CTouchInterface::IsTouched(WIDGET_HANDBRAKE,(CVector2D *)0x0,1);
        this->bApplyGas = '\0';
        this->bApplyBrake = '\0';
        bUsingOverride = 0;
        return 0;
      }
      pCVar2 = FindPlayerVehicle(-1,false);
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
      if (pCVar2->m_vehicleType == 4) {
        return 0;
      }
      pCVar2 = FindPlayerVehicle(-1,false);
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
      if (pCVar2->m_vehicleType == 3) {
        return 0;
      }
      bVar1 = CTouchInterface::IsTouched(WIDGET_HANDBRAKE,(CVector2D *)0x0,1);
      if (bVar1) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float fVehicleSpeed@[???]
                       Unresolved local var: bool bIsFrontWheelDrive@[???] */
        pCVar2 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector GetSpeed(CPhysical * this, float xo, float yo, float
                       zo) */
        CVar6 = CPhysical::GetSpeed(&pCVar2->super_CPhysical,(CVector)ZEXT812(0));
        pCVar2 = FindPlayerVehicle(-1,false);
        pCVar3 = (pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar4 = (CVar6.super_RwV3d.y * pCVar3->yy + pCVar3->xy * CVar6.super_RwV3d.x +
                pCVar3->zy * CVar6.super_RwV3d.z) / 0.00555556;
        fVar5 = 0.0;
        if (0.42 <= ABS(fVar4)) {
          fVar5 = fVar4;
        }
        pCVar2 = FindPlayerVehicle(-1,false);
        if (((byte)pCVar2->hFlagsLocal >> 6 & 1) == 0) {
          bVar1 = true;
        }
        else {
          pCVar2 = FindPlayerVehicle(-1,false);
                    /* Begin: inline bool IsFrontWheelDrive(cHandlingDataMgr * this, uint8 vehicle)
                        */
          bVar1 = mod_HandlingManager.m_aHandlingData[(byte)(char)pCVar2->pHandling->nVehicleID].
                  Transmission.m_nDriveType == 'R';
        }
        pCVar2 = FindPlayerVehicle(-1,false);
        if (fVar5 != 0.0) {
          return 0xff;
        }
        if (!bVar1) {
          return 0xff;
        }
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
        if (pCVar2->m_vehicleType == 10) {
          return 0xff;
        }
        this->bApplyGas = '\x01';
        this->bApplyBrake = '\x01';
        bUsingOverride = 1;
        return 0;
      }
      if (bUsingOverride == '\x01') {
        this->bApplyGas = '\0';
        this->bApplyBrake = '\0';
        bUsingOverride = 0;
        return 0;
      }
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd54c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd54c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd550` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5dd550` | **CBRANCH** | `` | `(ram, 0x5dd56c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd554` | **MULTIEQUAL** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1), (ram, 0xcc2cd9, 1), (ram, 0xcc2cd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5dd558` | **COPY** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1)` | Direct copy/assignment of a value |
| 6 | `0x5dd568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 7 | `0x5dd568` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 8 | `0x5dd568` | **COPY** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1)` | Direct copy/assignment of a value |
| 9 | `0x5dd568` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 10 | `0x5dd568` | **COPY** | `(ram, 0xcc2cd9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x5dd568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 12 | `0x5dd568` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 13 | `0x5dd568` | **COPY** | `(ram, 0xcc2cd9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x5dd568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 15 | `0x5dd568` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 16 | `0x5dd568` | **COPY** | `(ram, 0xcc2cd9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x5dd568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 18 | `0x5dd568` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 19 | `0x5dd568` | **COPY** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1)` | Direct copy/assignment of a value |
| 20 | `0x5dd568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 21 | `0x5dd568` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 22 | `0x5dd568` | **COPY** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1)` | Direct copy/assignment of a value |
| 23 | `0x5dd568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 24 | `0x5dd568` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 25 | `0x5dd568` | **COPY** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1)` | Direct copy/assignment of a value |
| 26 | `0x5dd568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 27 | `0x5dd568` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 28 | `0x5dd568` | **COPY** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1)` | Direct copy/assignment of a value |
| 29 | `0x5dd568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 30 | `0x5dd568` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 31 | `0x5dd568` | **COPY** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1)` | Direct copy/assignment of a value |
| 32 | `0x5dd568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 33 | `0x5dd568` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 34 | `0x5dd568` | **COPY** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1)` | Direct copy/assignment of a value |
| 35 | `0x5dd568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 36 | `0x5dd574` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 37 | `0x5dd574` | **INDIRECT** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5dd578` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x5dd578` | **CBRANCH** | `` | `(ram, 0x5dd558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5dd57c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x5dd57c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5dd580` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x5dd580` | **CBRANCH** | `` | `(ram, 0x5dd554, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5dd58c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 45 | `0x5dd58c` | **INDIRECT** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5dd590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x5dd590` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5dd590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000112, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5dd594` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x5dd594` | **CBRANCH** | `` | `(ram, 0x5dd674, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5dd594` | **INT_RIGHT** | `(unique, 0x100000d3, 1)` | `(unique, 0x10000245, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x5dd594` | **INT_AND** | `(unique, 0x100000d4, 1)` | `(unique, 0x100000d3, 1), (const, 0x1, 1)` | Bitwise AND |
| 53 | `0x5dd594` | **CAST** | `(unique, 0x10000245, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 54 | `0x5dd5a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 55 | `0x5dd5a0` | **INDIRECT** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5dd5a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x5dd5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5dd5ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 59 | `0x5dd5b0` | **CBRANCH** | `` | `(ram, 0x5dd558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5dd5bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 61 | `0x5dd5bc` | **INDIRECT** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5dd5c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x5dd5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5dd5c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 65 | `0x5dd5cc` | **CBRANCH** | `` | `(ram, 0x5dd558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5dd5dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x4, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 67 | `0x5dd5dc` | **INDIRECT** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5dd5e0` | **CBRANCH** | `` | `(ram, 0x5dd69c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5dd5ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 70 | `0x5dd5ec` | **INDIRECT** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5dd5fc` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x5dd600` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10000246, 8), (unique, 0x1000024e, 12)` | Direct function call |
| 73 | `0x5dd600` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x5dd600` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x5dd600` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x5dd600` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 77 | `0x5dd600` | **INDIRECT** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5dd600` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x5dd600` | **CAST** | `(unique, 0x1000024e, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 80 | `0x5dd618` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 81 | `0x5dd618` | **INDIRECT** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5dd61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x5dd61c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5dd61c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5dd61c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5dd61c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5dd628` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 88 | `0x5dd628` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x5dd628` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5dd628` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5dd62c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x5dd62c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5dd634` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 94 | `0x5dd638` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 95 | `0x5dd638` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x5dd644` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 97 | `0x5dd644` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x5dd64c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3bb60b6a, 4)` | Floating-point division |
| 99 | `0x5dd650` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 100 | `0x5dd658` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ed70a3d, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 101 | `0x5dd65c` | **CBRANCH** | `` | `(ram, 0x5dd660, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5dd65c` | **COPY** | `(unique, 0x1000023d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 103 | `0x5dd65c` | **COPY** | `(unique, 0x10000241, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 104 | `0x5dd660` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 105 | `0x5dd660` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000023d, 4), (unique, 0x10000241, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5dd660` | **INDIRECT** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5dd664` | **LOAD** | `(unique, 0x10000205, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x5dd664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5dd664` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000205, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x5dd668` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 111 | `0x5dd668` | **CBRANCH** | `` | `(ram, 0x5dd6c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5dd668` | **INT_RIGHT** | `(unique, 0x100000d5, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 113 | `0x5dd668` | **INT_AND** | `(unique, 0x100000d6, 1)` | `(unique, 0x100000d5, 1), (const, 0x1, 1)` | Bitwise AND |
| 114 | `0x5dd66c` | **COPY** | `(unique, 0x100000ce, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 115 | `0x5dd670` | **BRANCH** | `` | `(ram, 0x5dd6f4, 1)` | Unconditional jump to target address |
| 116 | `0x5dd680` | **CALL** | `` | `(ram, 0x32c260, 8), (const, 0x4, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 117 | `0x5dd680` | **INDIRECT** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5dd690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 1)` | Store value to memory address |
| 119 | `0x5dd690` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x11b, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5dd690` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5dd690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x5dd6a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2cd9, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 123 | `0x5dd6a8` | **CBRANCH** | `` | `(ram, 0x5dd554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5dd6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x5dd6b4` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x11b, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5dd6b4` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5dd6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x5dd6c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 129 | `0x5dd6c8` | **INDIRECT** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5dd6cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x5dd6cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5dd6d8` | **LOAD** | `(unique, 0x10000229, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 133 | `0x5dd6d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000025a, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x5dd6d8` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5dd6d8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000229, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x5dd6d8` | **CAST** | `(unique, 0x1000025a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 137 | `0x5dd6e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x5dd6e8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5dd6e8` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x100000f2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5dd6e8` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001a2, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x5dd6e8` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5dd6e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d2, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5dd6ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x52, 1)` | Integer equality comparison (==) |
| 144 | `0x5dd6f4` | **MULTIEQUAL** | `(unique, 0x100000cc, 1)` | `(unique, 0x100000ce, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5dd6f4` | **MULTIEQUAL** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1), (ram, 0xcc2cd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5dd6fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 147 | `0x5dd6fc` | **INDIRECT** | `(ram, 0xcc2cd9, 1)` | `(ram, 0xcc2cd9, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5dd704` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 149 | `0x5dd70c` | **CBRANCH** | `` | `(ram, 0x5dd558, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5dd710` | **CBRANCH** | `` | `(ram, 0x5dd558, 1), (unique, 0x10000203, 1)` | Conditional branch based on boolean condition |
| 151 | `0x5dd710` | **BOOL_NEGATE** | `(unique, 0x10000203, 1)` | `(unique, 0x100000cc, 1)` | Boolean NOT (logical negation) |
| 152 | `0x5dd714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x5dd714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5dd718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 155 | `0x5dd71c` | **CBRANCH** | `` | `(ram, 0x5dd558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x5dd734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x1, 1)` | Store value to memory address |
| 157 | `0x5dd734` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x11b, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5dd734` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5dd734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x1, 1)` | Store value to memory address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x100000cc, 1) | ? | — | 1339 | 1596 | 257 |
| bVar1 | (unique, 0x100000ce, 1) | ? | — | 1339 | 1341 | 2 |
| bVar1 | (register, 0x108, 1) | ? | — | 373 | 1339 | 966 |
| bVar1 | (register, 0x4000, 1) | ? | — | 141 | 146 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 74 | 75 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 86 | 1520 | 1434 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 99 | 1522 | 1423 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 120 | 1523 | 1403 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 151 | 1612 | 1461 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 191 | 1524 | 1333 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 277 | 1529 | 1252 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 351 | 1532 | 1181 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 292 | 1535 | 1243 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 193 | 1528 | 1335 |
| fVar4 | (register, 0x5000, 4) | ? | — | 237 | 1610 | 1373 |
| fVar5 | (unique, 0x1000023d, 4) | ? | — | 1321 | 1609 | 288 |
| fVar5 | (unique, 0x10000241, 4) | ? | — | 1321 | 1610 | 289 |
| fVar5 | (register, 0x5100, 4) | ? | — | 1321 | 1330 | 9 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 177 | 466 | 289 |
| this | (register, 0x4000, 8) | ? | — | 1518 | 1607 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x100000cc, 1) | 0x5dd6f4 | BOOL_NEGATE@0x5dd710 |
| fVar5 | (register, 0x5100, 4) | 0x5dd660 | FLOAT_NOTEQUAL@0x5dd704 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 51

## Decompiler AST

Nodes: 347 | Edges: 346

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd534 | — |
| block_1 | BlockNode | B1 | 0x5dd56c | — |
| block_2 | BlockNode | B2 | 0x5dd558 | — |
| block_3 | BlockNode | B3 | 0x5dd57c | — |
| block_4 | BlockNode | B4 | 0x5dd584 | — |
| block_5 | BlockNode | B5 | 0x5dd558 | — |
| block_6 | BlockNode | B6 | 0x5dd598 | — |
| block_7 | BlockNode | B7 | 0x5dd558 | — |
| block_8 | BlockNode | B8 | 0x5dd5b4 | — |
| block_9 | BlockNode | B9 | 0x5dd558 | — |
| block_10 | BlockNode | B10 | 0x5dd5d0 | — |
| block_11 | BlockNode | B11 | 0x5dd5e4 | — |
| block_12 | BlockNode | B12 | 0x5dd65c | — |
| block_13 | BlockNode | B13 | 0x5dd660 | — |
| block_14 | BlockNode | B14 | 0x5dd6c0 | — |
| block_15 | BlockNode | B15 | 0x5dd66c | — |
| block_16 | BlockNode | B16 | 0x5dd6f4 | — |
| block_17 | BlockNode | B17 | 0x5dd710 | — |
| block_18 | BlockNode | B18 | 0x5dd714 | — |
| block_19 | BlockNode | B19 | 0x5dd558 | — |
| block_20 | BlockNode | B20 | 0x5dd558 | — |
| block_21 | BlockNode | B21 | 0x5dd558 | — |
| block_22 | BlockNode | B22 | 0x5dd558 | — |
| block_23 | BlockNode | B23 | 0x5dd69c | — |
| block_24 | BlockNode | B24 | 0x5dd558 | — |
| block_25 | BlockNode | B25 | 0x5dd554 | — |
| stmt_0 | StmtNode | load | 0x5dd54c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd54c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd550 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd550 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd56c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5dd554 | 4 |
| expr_9 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1), (ram, 0xcc2cd9, 1), (ram, 0xcc2cd9, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd558 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1) | — | — |
| stmt_12 | StmtNode | return | 0x5dd568 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dd568 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dd568 | 8 |
| expr_17 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dd568 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dd568 | 10 |
| expr_21 | ExprNode | (ram, 0xcc2cd9, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | return | 0x5dd568 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dd568 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dd568 | 13 |
| expr_27 | ExprNode | (ram, 0xcc2cd9, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | return | 0x5dd568 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5dd568 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dd568 | 16 |
| expr_33 | ExprNode | (ram, 0xcc2cd9, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | return | 0x5dd568 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dd568 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 2) (const, 0xff, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dd568 | 19 |
| expr_39 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1) | — | — |
| stmt_40 | StmtNode | return | 0x5dd568 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dd568 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 2) (const, 0xff, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dd568 | 22 |
| expr_45 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1) | — | — |
| stmt_46 | StmtNode | return | 0x5dd568 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dd568 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 2) (const, 0xff, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dd568 | 25 |
| expr_51 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1) | — | — |
| stmt_52 | StmtNode | return | 0x5dd568 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dd568 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dd568 | 28 |
| expr_57 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1) | — | — |
| stmt_58 | StmtNode | return | 0x5dd568 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dd568 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dd568 | 31 |
| expr_63 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1) | — | — |
| stmt_64 | StmtNode | return | 0x5dd568 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dd568 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dd568 | 34 |
| expr_69 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1) | — | — |
| stmt_70 | StmtNode | return | 0x5dd568 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_72 | StmtNode | call | 0x5dd574 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_74 | StmtNode | assignment | 0x5dd574 | 37 |
| expr_75 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1), (const, 0x4a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dd578 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5dd578 | 39 |
| expr_79 | ExprNode | None (ram, 0x5dd558, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x5dd57c | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dd57c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dd580 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x5dd580 | 43 |
| expr_87 | ExprNode | None (ram, 0x5dd554, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | call | 0x5dd58c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_90 | StmtNode | assignment | 0x5dd58c | 45 |
| expr_91 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1), (const, 0x56, 4) | — | — |
| stmt_92 | StmtNode | load | 0x5dd590 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dd590 | 47 |
| expr_95 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dd590 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000112, 8), (const, 0x3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5dd594 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d4, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x5dd594 | 50 |
| expr_101 | ExprNode | None (ram, 0x5dd674, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5dd594 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x10000245, 1), (const, 0x6, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5dd594 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d4, 1) (unique, 0x100000d3, 1), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5dd594 | 53 |
| expr_107 | ExprNode | (unique, 0x10000245, 1) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | call | 0x5dd5a0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_110 | StmtNode | assignment | 0x5dd5a0 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1), (const, 0x63, 4) | — | — |
| stmt_112 | StmtNode | load | 0x5dd5a4 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5dd5a4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5dd5ac | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x5dd5b0 | 59 |
| expr_119 | ExprNode | None (ram, 0x5dd558, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | call | 0x5dd5bc | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_122 | StmtNode | assignment | 0x5dd5bc | 61 |
| expr_123 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1), (const, 0x78, 4) | — | — |
| stmt_124 | StmtNode | load | 0x5dd5c0 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5dd5c0 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5dd5c8 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x5dd5cc | 65 |
| expr_131 | ExprNode | None (ram, 0x5dd558, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | call | 0x5dd5dc | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x4, 4), (const, 0x0, 8), (... | — | — |
| stmt_134 | StmtNode | assignment | 0x5dd5dc | 67 |
| expr_135 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1), (const, 0x8d, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5dd5e0 | 68 |
| expr_137 | ExprNode | None (ram, 0x5dd69c, 1), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | call | 0x5dd5ec | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_140 | StmtNode | assignment | 0x5dd5ec | 70 |
| expr_141 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1), (const, 0x97, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dd5fc | 71 |
| expr_143 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x5dd600 | 72 |
| expr_145 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324de0, 8), (unique, 0x10000246, 8), (unique, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x5dd600 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5dd600 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dd600 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5dd600 | 76 |
| expr_153 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5dd600 | 77 |
| expr_155 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1), (const, 0xb1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5dd600 | 78 |
| expr_157 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5dd600 | 79 |
| expr_159 | ExprNode | (unique, 0x1000024e, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_160 | StmtNode | call | 0x5dd618 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_162 | StmtNode | assignment | 0x5dd618 | 81 |
| expr_163 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1), (const, 0xbf, 4) | — | — |
| stmt_164 | StmtNode | load | 0x5dd61c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5dd61c | 83 |
| expr_167 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5dd61c | 84 |
| expr_169 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5dd61c | 85 |
| expr_171 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5dd61c | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e2, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | load | 0x5dd628 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_176 | StmtNode | load | 0x5dd628 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5dd628 | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5dd628 | 90 |
| expr_181 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5dd62c | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5dd62c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5dd634 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5dd638 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5dd638 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5dd644 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5dd644 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5dd64c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3bb60b6a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5dd650 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5dd658 | 100 |
| expr_201 | ExprNode | (register, 0x100, 1) (const, 0x3ed70a3d, 4), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x5dd65c | 101 |
| expr_203 | ExprNode | None (ram, 0x5dd660, 1), (register, 0x100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5dd65c | 102 |
| expr_205 | ExprNode | (unique, 0x1000023d, 4) (register, 0x5160, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5dd65c | 103 |
| expr_207 | ExprNode | (unique, 0x10000241, 4) (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | call | 0x5dd660 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_210 | StmtNode | assignment | 0x5dd660 | 105 |
| expr_211 | ExprNode | (register, 0x5100, 4) (unique, 0x1000023d, 4), (unique, 0x10000241, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5dd660 | 106 |
| expr_213 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1), (const, 0x115, 4) | — | — |
| stmt_214 | StmtNode | load | 0x5dd664 | 107 |
| expr_215 | ExprNode | (unique, 0x10000205, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5dd664 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4b8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5dd664 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000205, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5dd668 | 110 |
| expr_221 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d6, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x5dd668 | 111 |
| expr_223 | ExprNode | None (ram, 0x5dd6c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5dd668 | 112 |
| expr_225 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5dd668 | 113 |
| expr_227 | ExprNode | (unique, 0x100000d6, 1) (unique, 0x100000d5, 1), (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5dd66c | 114 |
| expr_229 | ExprNode | (unique, 0x100000ce, 1) (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x5dd670 | 115 |
| expr_231 | ExprNode | None (ram, 0x5dd6f4, 1) | — | — |
| stmt_232 | StmtNode | call | 0x5dd680 | 116 |
| expr_233 | ExprNode | None (ram, 0x32c260, 8), (const, 0x4, 4), (const, 0x0, 8), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5dd680 | 117 |
| expr_235 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1), (const, 0x1a1, 4) | — | — |
| stmt_236 | StmtNode | store | 0x5dd690 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5dd690 | 119 |
| expr_239 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x11b, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5dd690 | 120 |
| expr_241 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_242 | StmtNode | store | 0x5dd690 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5dd6a4 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (ram, 0xcc2cd9, 1), (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x5dd6a8 | 123 |
| expr_247 | ExprNode | None (ram, 0x5dd554, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | store | 0x5dd6b4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5dd6b4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x11b, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5dd6b4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_254 | StmtNode | store | 0x5dd6b4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | call | 0x5dd6c8 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_258 | StmtNode | assignment | 0x5dd6c8 | 129 |
| expr_259 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1), (const, 0x15f, 4) | — | — |
| stmt_260 | StmtNode | load | 0x5dd6cc | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5dd6cc | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x5dd6d8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000229, 4) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5dd6d8 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (unique, 0x1000025a, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5dd6d8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5dd6d8 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000229, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5dd6d8 | 136 |
| expr_273 | ExprNode | (unique, 0x1000025a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_274 | StmtNode | load | 0x5dd6e8 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5dd6e8 | 138 |
| expr_277 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5dd6e8 | 139 |
| expr_279 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100000f2, 8), (const, 0x14, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5dd6e8 | 140 |
| expr_281 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001a2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_282 | StmtNode | assignment | 0x5dd6e8 | 141 |
| expr_283 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x2c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5dd6e8 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d2, 8), (const, 0x48, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5dd6ec | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x52, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5dd6f4 | 144 |
| expr_289 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x100000ce, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5dd6f4 | 145 |
| expr_291 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1), (ram, 0xcc2cd9, 1) | — | — |
| stmt_292 | StmtNode | call | 0x5dd6fc | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_294 | StmtNode | assignment | 0x5dd6fc | 147 |
| expr_295 | ExprNode | (ram, 0xcc2cd9, 1) (ram, 0xcc2cd9, 1), (const, 0x124, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5dd704 | 148 |
| expr_297 | ExprNode | (register, 0x101, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x5dd70c | 149 |
| expr_299 | ExprNode | None (ram, 0x5dd558, 1), (register, 0x101, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x5dd710 | 150 |
| expr_301 | ExprNode | None (ram, 0x5dd558, 1), (unique, 0x10000203, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5dd710 | 151 |
| expr_303 | ExprNode | (unique, 0x10000203, 1) (unique, 0x100000cc, 1) | — | — |
| stmt_304 | StmtNode | load | 0x5dd714 | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5dd714 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5dd718 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x5dd71c | 155 |
| expr_311 | ExprNode | None (ram, 0x5dd558, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | store | 0x5dd734 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5dd734 | 157 |
| expr_315 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x11b, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5dd734 | 158 |
| expr_317 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_318 | StmtNode | store | 0x5dd734 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd54c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd54c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd550 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd550 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd56c, 1) |  | (ram, 0x5dd56c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5dd554 | (ram, 0xcc2cd9, 1) = phi((ram, 0xcc2cd9, 1), (ram, 0xcc2cd9, 1), (ram, 0xcc2cd9, 1)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1), (ram, 0xcc2cd9, 1), (ram, 0xcc2cd9, 1) | inferred |
| 5 | 0x5dd558 | (ram, 0xcc2cd9, 1) = copy((ram, 0xcc2cd9, 1)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1) | inferred |
| 6 | 0x5dd568 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 7 | 0x5dd568 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 8 | 0x5dd568 | (ram, 0xcc2cd9, 1) = copy((ram, 0xcc2cd9, 1)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1) | inferred |
| 9 | 0x5dd568 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 10 | 0x5dd568 | (ram, 0xcc2cd9, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2cd9, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x5dd568 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 12 | 0x5dd568 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 13 | 0x5dd568 | (ram, 0xcc2cd9, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2cd9, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x5dd568 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 15 | 0x5dd568 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 16 | 0x5dd568 | (ram, 0xcc2cd9, 1) = copy((const, 0x1, 1)) | (ram, 0xcc2cd9, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x5dd568 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 18 | 0x5dd568 | (register, 0x4000, 2) = copy((const, 0xff, 2)) | (register, 0x4000, 2) | (const, 0xff, 2) | inferred |
| 19 | 0x5dd568 | (ram, 0xcc2cd9, 1) = copy((ram, 0xcc2cd9, 1)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1) | inferred |
| 20 | 0x5dd568 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 21 | 0x5dd568 | (register, 0x4000, 2) = copy((const, 0xff, 2)) | (register, 0x4000, 2) | (const, 0xff, 2) | inferred |
| 22 | 0x5dd568 | (ram, 0xcc2cd9, 1) = copy((ram, 0xcc2cd9, 1)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1) | inferred |
| 23 | 0x5dd568 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 24 | 0x5dd568 | (register, 0x4000, 2) = copy((const, 0xff, 2)) | (register, 0x4000, 2) | (const, 0xff, 2) | inferred |
| 25 | 0x5dd568 | (ram, 0xcc2cd9, 1) = copy((ram, 0xcc2cd9, 1)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1) | inferred |
| 26 | 0x5dd568 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 27 | 0x5dd568 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 28 | 0x5dd568 | (ram, 0xcc2cd9, 1) = copy((ram, 0xcc2cd9, 1)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1) | inferred |
| 29 | 0x5dd568 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 30 | 0x5dd568 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 31 | 0x5dd568 | (ram, 0xcc2cd9, 1) = copy((ram, 0xcc2cd9, 1)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1) | inferred |
| 32 | 0x5dd568 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 33 | 0x5dd568 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 34 | 0x5dd568 | (ram, 0xcc2cd9, 1) = copy((ram, 0xcc2cd9, 1)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1) | inferred |
| 35 | 0x5dd568 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 36 | 0x5dd574 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 37 | 0x5dd574 | (ram, 0xcc2cd9, 1) = indirect((ram, 0xcc2cd9, 1), (const, 0x4a, 4)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1), (const, 0x4a, 4) | inferred |
| 38 | 0x5dd578 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5dd578 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd558, 1) |  | (ram, 0x5dd558, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x5dd57c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x5dd57c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 42 | 0x5dd580 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x5dd580 | if ((unique, 0x31300, 1)) goto (ram, 0x5dd554, 1) |  | (ram, 0x5dd554, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x5dd58c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 45 | 0x5dd58c | (ram, 0xcc2cd9, 1) = indirect((ram, 0xcc2cd9, 1), (const, 0x56, 4)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1), (const, 0x56, 4) | inferred |
| 46 | 0x5dd590 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x5dd590 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 48 | 0x5dd590 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000112, 8), (const, 0x3, 8) | inferred |
| 49 | 0x5dd594 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000d4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d4, 1), (const, 0x0, 1) | inferred |
| 50 | 0x5dd594 | if ((unique, 0x30c00, 1)) goto (ram, 0x5dd674, 1) |  | (ram, 0x5dd674, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x5dd594 | (unique, 0x100000d3, 1) = int_right((unique, 0x10000245, 1), (const, 0x6, 4)) | (unique, 0x100000d3, 1) | (unique, 0x10000245, 1), (const, 0x6, 4) | inferred |
| 52 | 0x5dd594 | (unique, 0x100000d4, 1) = int_and((unique, 0x100000d3, 1), (const, 0x1, 1)) | (unique, 0x100000d4, 1) | (unique, 0x100000d3, 1), (const, 0x1, 1) | inferred |
| 53 | 0x5dd594 | (unique, 0x10000245, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000245, 1) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x5dd5a0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 55 | 0x5dd5a0 | (ram, 0xcc2cd9, 1) = indirect((ram, 0xcc2cd9, 1), (const, 0x63, 4)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1), (const, 0x63, 4) | inferred |
| 56 | 0x5dd5a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x5dd5a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 58 | 0x5dd5ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 59 | 0x5dd5b0 | if ((register, 0x108, 1)) goto (ram, 0x5dd558, 1) |  | (ram, 0x5dd558, 1), (register, 0x108, 1) | inferred |
| 60 | 0x5dd5bc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 61 | 0x5dd5bc | (ram, 0xcc2cd9, 1) = indirect((ram, 0xcc2cd9, 1), (const, 0x78, 4)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1), (const, 0x78, 4) | inferred |
| 62 | 0x5dd5c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x5dd5c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 64 | 0x5dd5c8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 65 | 0x5dd5cc | if ((register, 0x108, 1)) goto (ram, 0x5dd558, 1) |  | (ram, 0x5dd558, 1), (register, 0x108, 1) | inferred |
| 66 | 0x5dd5dc | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x4, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x4, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 67 | 0x5dd5dc | (ram, 0xcc2cd9, 1) = indirect((ram, 0xcc2cd9, 1), (const, 0x8d, 4)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1), (const, 0x8d, 4) | inferred |
| 68 | 0x5dd5e0 | if ((register, 0x4000, 1)) goto (ram, 0x5dd69c, 1) |  | (ram, 0x5dd69c, 1), (register, 0x4000, 1) | inferred |
| 69 | 0x5dd5ec | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 70 | 0x5dd5ec | (ram, 0xcc2cd9, 1) = indirect((ram, 0xcc2cd9, 1), (const, 0x97, 4)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1), (const, 0x97, 4) | inferred |
| 71 | 0x5dd5fc | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x5dd600 | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x10000246, 8), (unique, 0x1000024e, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x10000246, 8), (unique, 0x1000024e, 12) | inferred |
| 73 | 0x5dd600 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 74 | 0x5dd600 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 75 | 0x5dd600 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 76 | 0x5dd600 | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 8)) | (VARIABLE, 0x0, 12) | (const, 0x0, 8) | inferred |
| 77 | 0x5dd600 | (ram, 0xcc2cd9, 1) = indirect((ram, 0xcc2cd9, 1), (const, 0xb1, 4)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1), (const, 0xb1, 4) | inferred |
| 78 | 0x5dd600 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 79 | 0x5dd600 | (unique, 0x1000024e, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000024e, 12) | (VARIABLE, 0x0, 12) | inferred |
| 80 | 0x5dd618 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 81 | 0x5dd618 | (ram, 0xcc2cd9, 1) = indirect((ram, 0xcc2cd9, 1), (const, 0xbf, 4)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1), (const, 0xbf, 4) | inferred |
| 82 | 0x5dd61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x5dd61c | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5dd61c | (unique, 0x100001ba, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5dd61c | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5dd61c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e2, 8), (const, 0x18, 8) | inferred |
| 87 | 0x5dd628 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 88 | 0x5dd628 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x5dd628 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 90 | 0x5dd628 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 91 | 0x5dd62c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x5dd62c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 93 | 0x5dd634 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x5dd638 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x5dd638 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x5dd644 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 97 | 0x5dd644 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x5dd64c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3bb60b6a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3bb60b6a, 4) | inferred |
| 99 | 0x5dd650 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 100 | 0x5dd658 | (register, 0x100, 1) = float_lessequal((const, 0x3ed70a3d, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3ed70a3d, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x5dd65c | if ((register, 0x100, 1)) goto (ram, 0x5dd660, 1) |  | (ram, 0x5dd660, 1), (register, 0x100, 1) | inferred |
| 102 | 0x5dd65c | (unique, 0x1000023d, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000023d, 4) | (register, 0x5160, 4) | inferred |
| 103 | 0x5dd65c | (unique, 0x10000241, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000241, 4) | (register, 0x5000, 4) | inferred |
| 104 | 0x5dd660 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 105 | 0x5dd660 | (register, 0x5100, 4) = phi((unique, 0x1000023d, 4), (unique, 0x10000241, 4)) | (register, 0x5100, 4) | (unique, 0x1000023d, 4), (unique, 0x10000241, 4) | inferred |
| 106 | 0x5dd660 | (ram, 0xcc2cd9, 1) = indirect((ram, 0xcc2cd9, 1), (const, 0x115, 4)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1), (const, 0x115, 4) | inferred |
| 107 | 0x5dd664 | (unique, 0x10000205, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000205, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x5dd664 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4b8, 8) | inferred |
| 109 | 0x5dd664 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000205, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000205, 4), (const, 0x0, 4) | inferred |
| 110 | 0x5dd668 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d6, 1), (const, 0x0, 1) | inferred |
| 111 | 0x5dd668 | if ((unique, 0x30c00, 1)) goto (ram, 0x5dd6c0, 1) |  | (ram, 0x5dd6c0, 1), (unique, 0x30c00, 1) | inferred |
| 112 | 0x5dd668 | (unique, 0x100000d5, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100000d5, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 113 | 0x5dd668 | (unique, 0x100000d6, 1) = int_and((unique, 0x100000d5, 1), (const, 0x1, 1)) | (unique, 0x100000d6, 1) | (unique, 0x100000d5, 1), (const, 0x1, 1) | inferred |
| 114 | 0x5dd66c | (unique, 0x100000ce, 1) = copy((const, 0x1, 1)) | (unique, 0x100000ce, 1) | (const, 0x1, 1) | inferred |
| 115 | 0x5dd670 | branch((ram, 0x5dd6f4, 1)) |  | (ram, 0x5dd6f4, 1) | inferred |
| 116 | 0x5dd680 | (ram, 0x32c260, 8)((const, 0x4, 4), (const, 0x0, 8), (const, 0x1, 4)) |  | (ram, 0x32c260, 8), (const, 0x4, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 117 | 0x5dd680 | (ram, 0xcc2cd9, 1) = indirect((ram, 0xcc2cd9, 1), (const, 0x1a1, 4)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1), (const, 0x1a1, 4) | inferred |
| 118 | 0x5dd690 | *((unique, 0x10000209, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 1) | exact |
| 119 | 0x5dd690 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x11b, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x11b, 8) | inferred |
| 120 | 0x5dd690 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 121 | 0x5dd690 | *((unique, 0x10000211, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x0, 1) | exact |
| 122 | 0x5dd6a4 | (register, 0x108, 1) = int_equal((ram, 0xcc2cd9, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xcc2cd9, 1), (const, 0x1, 1) | inferred |
| 123 | 0x5dd6a8 | if ((register, 0x108, 1)) goto (ram, 0x5dd554, 1) |  | (ram, 0x5dd554, 1), (register, 0x108, 1) | inferred |
| 124 | 0x5dd6b4 | *((unique, 0x10000219, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 1) | exact |
| 125 | 0x5dd6b4 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x11b, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x11b, 8) | inferred |
| 126 | 0x5dd6b4 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 127 | 0x5dd6b4 | *((unique, 0x10000221, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x0, 1) | exact |
| 128 | 0x5dd6c8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 129 | 0x5dd6c8 | (ram, 0xcc2cd9, 1) = indirect((ram, 0xcc2cd9, 1), (const, 0x15f, 4)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1), (const, 0x15f, 4) | inferred |
| 130 | 0x5dd6cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x5dd6cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 132 | 0x5dd6d8 | (unique, 0x10000229, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000229, 4) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 133 | 0x5dd6d8 | (register, 0x4040, 8) = int_zext((unique, 0x1000025a, 1)) | (register, 0x4040, 8) | (unique, 0x1000025a, 1) | inferred |
| 134 | 0x5dd6d8 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5dd6d8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000229, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000229, 4), (const, 0x0, 4) | inferred |
| 136 | 0x5dd6d8 | (unique, 0x1000025a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000025a, 1) | (unique, 0x4a100, 1) | inferred |
| 137 | 0x5dd6e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x5dd6e8 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 139 | 0x5dd6e8 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x14, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100000f2, 8), (const, 0x14, 8) | inferred |
| 140 | 0x5dd6e8 | (unique, 0x100001ca, 8) = ptradd((unique, 0x100001a2, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001a2, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 141 | 0x5dd6e8 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x2c, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x2c, 8) | inferred |
| 142 | 0x5dd6e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d2, 8), (const, 0x48, 8) | inferred |
| 143 | 0x5dd6ec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x52, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x52, 1) | inferred |
| 144 | 0x5dd6f4 | (unique, 0x100000cc, 1) = phi((unique, 0x100000ce, 1), (register, 0x108, 1)) | (unique, 0x100000cc, 1) | (unique, 0x100000ce, 1), (register, 0x108, 1) | inferred |
| 145 | 0x5dd6f4 | (ram, 0xcc2cd9, 1) = phi((ram, 0xcc2cd9, 1), (ram, 0xcc2cd9, 1)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1), (ram, 0xcc2cd9, 1) | inferred |
| 146 | 0x5dd6fc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 147 | 0x5dd6fc | (ram, 0xcc2cd9, 1) = indirect((ram, 0xcc2cd9, 1), (const, 0x124, 4)) | (ram, 0xcc2cd9, 1) | (ram, 0xcc2cd9, 1), (const, 0x124, 4) | inferred |
| 148 | 0x5dd704 | (register, 0x101, 1) = float_notequal((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 149 | 0x5dd70c | if ((register, 0x101, 1)) goto (ram, 0x5dd558, 1) |  | (ram, 0x5dd558, 1), (register, 0x101, 1) | inferred |
| 150 | 0x5dd710 | if ((unique, 0x10000203, 1)) goto (ram, 0x5dd558, 1) |  | (ram, 0x5dd558, 1), (unique, 0x10000203, 1) | inferred |
| 151 | 0x5dd710 | (unique, 0x10000203, 1) = bool_negate((unique, 0x100000cc, 1)) | (unique, 0x10000203, 1) | (unique, 0x100000cc, 1) | inferred |
| 152 | 0x5dd714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x5dd714 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 154 | 0x5dd718 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 155 | 0x5dd71c | if ((register, 0x108, 1)) goto (ram, 0x5dd558, 1) |  | (ram, 0x5dd558, 1), (register, 0x108, 1) | inferred |
| 156 | 0x5dd734 | *((unique, 0x1000022d, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x1, 1) | exact |
| 157 | 0x5dd734 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x11b, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x11b, 8) | inferred |
| 158 | 0x5dd734 | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 159 | 0x5dd734 | *((unique, 0x10000235, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x1, 1) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd534\n0x5dd550"]
    BB1["Block 1\n0x5dd56c\n0x5dd578"]
    BB2["Block 2\n0x5dd558\n0x5dd568"]
    BB3["Block 3\n0x5dd57c\n0x5dd580"]
    BB4["Block 4\n0x5dd584\n0x5dd594"]
    BB5["Block 5\n0x5dd558\n0x5dd698"]
    BB6["Block 6\n0x5dd598\n0x5dd5b0"]
    BB7["Block 7\n0x5dd558\n0x5dd568"]
    BB8["Block 8\n0x5dd5b4\n0x5dd5cc"]
    BB9["Block 9\n0x5dd558\n0x5dd568"]
    BB10["Block 10\n0x5dd5d0\n0x5dd5e0"]
    BB11["Block 11\n0x5dd5e4\n0x5dd65c"]
    BB12["Block 12\n0x5dd65c\n0x5dd65c"]
    BB13["Block 13\n0x5dd660\n0x5dd668"]
    BB14["Block 14\n0x5dd6c0\n0x5dd6f0"]
    BB15["Block 15\n0x5dd66c\n0x5dd670"]
    BB16["Block 16\n0x5dd6f4\n0x5dd70c"]
    BB17["Block 17\n0x5dd710\n0x5dd710"]
    BB18["Block 18\n0x5dd714\n0x5dd71c"]
    BB19["Block 19\n0x5dd558\n0x5dd73c"]
    BB20["Block 20\n0x5dd558\n0x5dd568"]
    BB21["Block 21\n0x5dd558\n0x5dd568"]
    BB22["Block 22\n0x5dd558\n0x5dd568"]
    BB23["Block 23\n0x5dd69c\n0x5dd6a8"]
    BB24["Block 24\n0x5dd558\n0x5dd6bc"]
    BB25["Block 25\n0x5dd554\n0x5dd568"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB24
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB24
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB24
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB24
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd534 | 0x5dd550 | 0 | 2 |
| 1 | 0x5dd56c | 0x5dd578 | 1 | 2 |
| 2 | 0x5dd558 | 0x5dd568 | 1 | 0 |
| 3 | 0x5dd57c | 0x5dd580 | 1 | 2 |
| 4 | 0x5dd584 | 0x5dd594 | 1 | 2 |
| 5 | 0x5dd558 | 0x5dd698 | 1 | 0 |
| 6 | 0x5dd598 | 0x5dd5b0 | 1 | 2 |
| 7 | 0x5dd558 | 0x5dd568 | 1 | 0 |
| 8 | 0x5dd5b4 | 0x5dd5cc | 1 | 2 |
| 9 | 0x5dd558 | 0x5dd568 | 1 | 0 |
| 10 | 0x5dd5d0 | 0x5dd5e0 | 1 | 2 |
| 11 | 0x5dd5e4 | 0x5dd65c | 1 | 2 |
| 12 | 0x5dd65c | 0x5dd65c | 1 | 1 |
| 13 | 0x5dd660 | 0x5dd668 | 2 | 2 |
| 14 | 0x5dd6c0 | 0x5dd6f0 | 1 | 1 |
| 15 | 0x5dd66c | 0x5dd670 | 1 | 1 |
| 16 | 0x5dd6f4 | 0x5dd70c | 2 | 2 |
| 17 | 0x5dd710 | 0x5dd710 | 1 | 2 |
| 18 | 0x5dd714 | 0x5dd71c | 1 | 2 |
| 19 | 0x5dd558 | 0x5dd73c | 1 | 0 |
| 20 | 0x5dd558 | 0x5dd568 | 1 | 0 |
| 21 | 0x5dd558 | 0x5dd568 | 1 | 0 |
| 22 | 0x5dd558 | 0x5dd568 | 1 | 0 |
| 23 | 0x5dd69c | 0x5dd6a8 | 1 | 2 |
| 24 | 0x5dd558 | 0x5dd6bc | 1 | 0 |
| 25 | 0x5dd554 | 0x5dd568 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd534\n0x5dd553"]
    BB1["Block 1\n0x5dd554\n0x5dd557"]
    BB2["Block 2\n0x5dd558\n0x5dd56b"]
    BB3["Block 3\n0x5dd56c\n0x5dd57b"]
    BB4["Block 4\n0x5dd57c\n0x5dd583"]
    BB5["Block 5\n0x5dd584\n0x5dd597"]
    BB6["Block 6\n0x5dd598\n0x5dd5b3"]
    BB7["Block 7\n0x5dd5b4\n0x5dd5cf"]
    BB8["Block 8\n0x5dd5d0\n0x5dd5e3"]
    BB9["Block 9\n0x5dd5e4\n0x5dd66b"]
    BB10["Block 10\n0x5dd66c\n0x5dd673"]
    BB11["Block 11\n0x5dd674\n0x5dd69b"]
    BB12["Block 12\n0x5dd69c\n0x5dd6ab"]
    BB13["Block 13\n0x5dd6ac\n0x5dd6bf"]
    BB14["Block 14\n0x5dd6c0\n0x5dd6f3"]
    BB15["Block 15\n0x5dd6f4\n0x5dd70f"]
    BB16["Block 16\n0x5dd710\n0x5dd713"]
    BB17["Block 17\n0x5dd714\n0x5dd71f"]
    BB18["Block 18\n0x5dd720\n0x5dd73f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB2
    BB12 -->|"CONDITIONAL JUMP"| BB1
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd534 | 0x5dd553 | 8 |
| 1 | 0x5dd554 | 0x5dd557 | 1 |
| 2 | 0x5dd558 | 0x5dd56b | 5 |
| 3 | 0x5dd56c | 0x5dd57b | 4 |
| 4 | 0x5dd57c | 0x5dd583 | 2 |
| 5 | 0x5dd584 | 0x5dd597 | 5 |
| 6 | 0x5dd598 | 0x5dd5b3 | 7 |
| 7 | 0x5dd5b4 | 0x5dd5cf | 7 |
| 8 | 0x5dd5d0 | 0x5dd5e3 | 5 |
| 9 | 0x5dd5e4 | 0x5dd66b | 34 |
| 10 | 0x5dd66c | 0x5dd673 | 2 |
| 11 | 0x5dd674 | 0x5dd69b | 10 |
| 12 | 0x5dd69c | 0x5dd6ab | 4 |
| 13 | 0x5dd6ac | 0x5dd6bf | 5 |
| 14 | 0x5dd6c0 | 0x5dd6f3 | 13 |
| 15 | 0x5dd6f4 | 0x5dd70f | 7 |
| 16 | 0x5dd710 | 0x5dd713 | 1 |
| 17 | 0x5dd714 | 0x5dd71f | 3 |
| 18 | 0x5dd720 | 0x5dd73f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 10 | 23 |
| 1 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (unique, 0x10000219, 8) |
| global_write | addr: (unique, 0x10000221, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0x1000022d, 8) |
| global_write | addr: (unique, 0x10000235, 8) |

## Call Graph

```mermaid
flowchart LR
    GetHandBrake["GetHandBrake"]
    GetHandBrake_caller["GetHandBrake"]
    GetHandBrake_caller --> GetHandBrake
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetHandBrake -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetHandBrake -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetHandBrake -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetHandBrake -->|"call"| FindPlayerVehicle_callee
    IsTouched_callee["IsTouched"]
    GetHandBrake -->|"call"| IsTouched_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetHandBrake -->|"call"| FindPlayerVehicle_callee
    GetSpeed_callee["GetSpeed"]
    GetHandBrake -->|"call"| GetSpeed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetHandBrake -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetHandBrake -->|"call"| FindPlayerVehicle_callee
    IsTouched_callee["IsTouched"]
    GetHandBrake -->|"call"| IsTouched_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetHandBrake -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetHandBrake -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetHandBrake` | `CPad` | `0x31f6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dd574` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dd58c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dd5a0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dd5bc` | No | Yes | FindPlayerVehicle |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dd5dc` | No | Yes | IsTouched |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dd5ec` | No | Yes | FindPlayerVehicle |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x5dd600` | No | Yes | GetSpeed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dd618` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dd660` | No | Yes | FindPlayerVehicle |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dd680` | No | Yes | IsTouched |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dd6c8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dd6fc` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c28` | — | — | DATA | No | Yes |
| `0x31f6fc` | CPad::GetHandBrake | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878b60` | — | — | INDIRECTION | No | Yes |
| `0x8d0e00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPad::GetHandBrake | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

