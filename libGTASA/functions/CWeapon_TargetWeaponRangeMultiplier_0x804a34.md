# Function: `TargetWeaponRangeMultiplier`

> **Qualified Name:** `CWeapon::TargetWeaponRangeMultiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x804a34` |
| **Signature** | `float TargetWeaponRangeMultiplier(CEntity * pTarget, CEntity * pOwner)` |
| **Return Type** | `float` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x804a34` .. `0x804b17` |

## Function Metadata

**Comment:**

Weapon.cpp:4405
DWARF DIE: 1329a35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x804a34
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: float TargetWeaponRangeMultiplier(CEntity * pTarget, CEntity * pOwner)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:4405
   DWARF DIE: 1329a35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CWeapon::TargetWeaponRangeMultiplier(CEntity *pTarget,CEntity *pOwner)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
  if (pTarget == (CEntity *)0x0) {
    return 1.0;
  }
  if (pOwner == (CEntity *)0x0) {
    return 1.0;
  }
  bVar1 = (byte)pTarget->m_info & 7;
  if (bVar1 == 3) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed * pPed@[???] */
    if ((*(long *)&pTarget[0x12].m_nScanCode != 0) &&
       (*(int *)(*(long *)&pTarget[0x12].m_nScanCode + 0x734) != 9)) {
      return 3.0;
    }
    lVar4 = *(long *)&pTarget[3].RandomSeed;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((lVar4 == 0) || ((*(byte *)(lVar4 + 0x5a) & 7) != 2)) goto LAB_00804aac;
                    /* Begin: lexical_block_2_2
                       Unresolved local var: CVehicle * pVeh@[???]
                       Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    fVar6 = *(float *)(lVar4 + 0x734);
  }
  else {
    if (bVar1 != 2) goto LAB_00804aac;
                    /* Begin: lexical_block_1
                       Unresolved local var: CVehicle * pVeh@[???]
                       Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    fVar6 = pTarget[0x13].super_CPlaceable.m_transform.m_heading;
  }
  if (fVar6 != 1.26117e-44) {
    return 3.0;
  }
LAB_00804aac:
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  fVar6 = 1.0;
  if ((((byte)pOwner->m_info & 7) == 3) && (bVar3 = CPed::IsPlayer((CPed *)pOwner), bVar3)) {
    sVar2 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
    fVar5 = 3.0;
    if (sVar2 != 0x2d) {
      fVar5 = 1.0;
    }
    fVar6 = 2.0;
    if (sVar2 != 0x31) {
      fVar6 = fVar5;
    }
  }
  return fVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x804a40` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1 | `0x804a44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x804a44` | **CBRANCH** | `` | `(ram, 0x804b08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x804a48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x804a48` | **CBRANCH** | `` | `(ram, 0x804b08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x804a4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x804a4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x804a50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000f1, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x804a50` | **CAST** | `(unique, 0x100000f1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x804a54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 10 | `0x804a58` | **CBRANCH** | `` | `(ram, 0x804a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x804a5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 12 | `0x804a60` | **CBRANCH** | `` | `(ram, 0x804aac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x804a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x804a64` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x804a64` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x804a64` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000057, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x804a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x804a74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 19 | `0x804a74` | **PTRADD** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x804a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x804a74` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 22 | `0x804a78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x804a78` | **CBRANCH** | `` | `(ram, 0x804a88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x804a7c` | **INT_ADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Integer addition |
| 25 | `0x804a7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x804a7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 27 | `0x804a80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 28 | `0x804a84` | **CBRANCH** | `` | `(ram, 0x804b04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x804a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 30 | `0x804a88` | **PTRADD** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x804a88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x804a88` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 33 | `0x804a8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x804a8c` | **CBRANCH** | `` | `(ram, 0x804aac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x804a90` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Integer addition |
| 36 | `0x804a90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x804a90` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 38 | `0x804a94` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 39 | `0x804a98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 40 | `0x804a9c` | **CBRANCH** | `` | `(ram, 0x804aac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x804aa0` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Integer addition |
| 42 | `0x804aa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x804aa0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 44 | `0x804aa4` | **INT_NOTEQUAL** | `(unique, 0x100000af, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 45 | `0x804aa8` | **CBRANCH** | `` | `(ram, 0x804b04, 1), (unique, 0x100000af, 1)` | Conditional branch based on boolean condition |
| 46 | `0x804aa8` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x804aac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x804aac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x804ab0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000011a, 1), (const, 0x7, 1)` | Bitwise AND |
| 50 | `0x804ab0` | **CAST** | `(unique, 0x1000011a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 51 | `0x804ab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 52 | `0x804ab8` | **CBRANCH** | `` | `(ram, 0x804b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x804ab8` | **COPY** | `(unique, 0x100000e1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 54 | `0x804ac0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x1000011b, 8)` | Direct function call |
| 55 | `0x804ac0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x804ac0` | **CAST** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 57 | `0x804ac4` | **CBRANCH** | `` | `(ram, 0x804b08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x804adc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x804ae8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x804ae8` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x804ae8` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000037, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x804ae8` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x1000009f, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x804ae8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c0, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x804aec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2d, 2)` | Integer inequality comparison (!=) |
| 65 | `0x804af0` | **CBRANCH** | `` | `(ram, 0x804af4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x804af0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 67 | `0x804af0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 68 | `0x804af4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x31, 2)` | Integer inequality comparison (!=) |
| 69 | `0x804af4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x804afc` | **CBRANCH** | `` | `(ram, 0x804b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x804afc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 72 | `0x804afc` | **COPY** | `(unique, 0x100000e9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 73 | `0x804afc` | **COPY** | `(unique, 0x100000ed, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 74 | `0x804b08` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000e1, 4), (unique, 0x100000e9...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x804b08` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x804b14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 77 | `0x804b14` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 78 | `0x804b14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 79 | `0x804b14` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 80 | `0x804b14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 81 | `0x804b14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 82 | `0x804b14` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 83 | `0x804b14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 84 | `0x804b14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 85 | `0x804b14` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 86 | `0x804b14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 87 | `0x804b14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 88 | `0x804b14` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 89 | `0x804b14` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 90 | `0x804b14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (unique, 0x48f00, 4) | ? | — | 234 | 511 | 277 |
| fVar6 | (unique, 0x48f00, 4) | ? | — | 227 | 511 | 284 |
| fVar6 | (unique, 0x48f00, 4) | ? | — | 53 | 511 | 458 |
| fVar6 | (unique, 0x100000e1, 4) | ? | — | 446 | 544 | 98 |
| fVar6 | (unique, 0x100000e9, 4) | ? | — | 446 | 546 | 100 |
| fVar6 | (unique, 0x100000ed, 4) | ? | — | 446 | 547 | 101 |
| fVar6 | (register, 0x5100, 4) | ? | — | 383 | 446 | 63 |
| lVar4 | (register, 0x4040, 8) | ? | — | 206 | 226 | 20 |
| fVar5 | (register, 0x5000, 4) | ? | — | 469 | 547 | 78 |
| fVar5 | (register, 0x5000, 4) | ? | — | 392 | 469 | 77 |
| fVar5 | (register, 0x5000, 4) | ? | — | 469 | 470 | 1 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 134 | 163 | 29 |
| bVar3 | (register, 0x4000, 1) | ? | — | 108 | 113 | 5 |
| pTarget | (register, 0x4000, 8) | ? | — | 20 | 503 | 483 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 34 | 480 | 446 |
| pOwner | (register, 0x4008, 8) | ? | — | 22 | 555 | 533 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTarget | CEntity * | 1 |
| pOwner | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (unique, 0x48f00, 4) | 0x804aa8 | INT_NOTEQUAL@0x804aa4 |
| fVar6 | (register, 0x5100, 4) | 0x804b08 | COPY@0x804b14 |
| fVar5 | (register, 0x5000, 4) | 0x804af4 | COPY@0x804afc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x804a34 | — |
| block_1 | BlockNode | B1 | 0x804b08 | — |
| block_2 | BlockNode | B2 | 0x804a48 | — |
| block_3 | BlockNode | B3 | 0x804b08 | — |
| block_4 | BlockNode | B4 | 0x804a4c | — |
| block_5 | BlockNode | B5 | 0x804a74 | — |
| block_6 | BlockNode | B6 | 0x804a7c | — |
| block_7 | BlockNode | B7 | 0x804b04 | — |
| block_8 | BlockNode | B8 | 0x804a88 | — |
| block_9 | BlockNode | B9 | 0x804a90 | — |
| block_10 | BlockNode | B10 | 0x804aa0 | — |
| block_11 | BlockNode | B11 | 0x804a5c | — |
| block_12 | BlockNode | B12 | 0x804a64 | — |
| block_13 | BlockNode | B13 | 0x804aa8 | — |
| block_14 | BlockNode | B14 | 0x804b04 | — |
| block_15 | BlockNode | B15 | 0x804aac | — |
| block_16 | BlockNode | B16 | 0x804abc | — |
| block_17 | BlockNode | B17 | 0x804ac8 | — |
| block_18 | BlockNode | B18 | 0x804af0 | — |
| block_19 | BlockNode | B19 | 0x804af4 | — |
| block_20 | BlockNode | B20 | 0x804afc | — |
| block_21 | BlockNode | B21 | 0x804b08 | — |
| stmt_0 | StmtNode | assignment | 0x804a40 | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x804a44 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x804a44 | 2 |
| expr_5 | ExprNode | None (ram, 0x804b08, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x804a48 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x804a48 | 4 |
| expr_9 | ExprNode | None (ram, 0x804b08, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x804a4c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x804a4c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x804a50 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000f1, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x804a50 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x804a54 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x804a58 | 10 |
| expr_21 | ExprNode | None (ram, 0x804a74, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x804a5c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x804a60 | 12 |
| expr_25 | ExprNode | None (ram, 0x804aac, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x804a64 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x804a64 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_30 | StmtNode | assignment | 0x804a64 | 15 |
| expr_31 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x804a64 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000057, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x804a64 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | load | 0x804a74 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x804a74 | 19 |
| expr_39 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x12, 8), (const, 0x60... | — | — |
| stmt_40 | StmtNode | assignment | 0x804a74 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8), (const, 0x48, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x804a74 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f2, 8) (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x804a78 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x804a78 | 23 |
| expr_47 | ExprNode | None (ram, 0x804a88, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x804a7c | 24 |
| expr_49 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_50 | StmtNode | load | 0x804a7c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x804a7c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x804a80 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x804a84 | 28 |
| expr_57 | ExprNode | None (ram, 0x804b04, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x804a88 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x804a88 | 30 |
| expr_61 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x60, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x804a88 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x804a88 | 32 |
| expr_65 | ExprNode | (unique, 0x10000102, 8) (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x804a8c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x804a8c | 34 |
| expr_69 | ExprNode | None (ram, 0x804aac, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x804a90 | 35 |
| expr_71 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_72 | StmtNode | load | 0x804a90 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x804a90 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x804a94 | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x804a98 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x804a9c | 40 |
| expr_81 | ExprNode | None (ram, 0x804aac, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x804aa0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000112, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_84 | StmtNode | load | 0x804aa0 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x804aa0 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x804aa4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000af, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x804aa8 | 45 |
| expr_91 | ExprNode | None (ram, 0x804b04, 1), (unique, 0x100000af, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x804aa8 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | load | 0x804aac | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x804aac | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x804ab0 | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000011a, 1), (const, 0x7, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x804ab0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000011a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x804ab4 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x804ab8 | 52 |
| expr_105 | ExprNode | None (ram, 0x804b08, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x804ab8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e1, 4) (register, 0x5100, 4) | — | — |
| stmt_108 | StmtNode | call | 0x804ac0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x804ac0 | 55 |
| expr_111 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x804ac0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x804ac4 | 57 |
| expr_115 | ExprNode | None (ram, 0x804b08, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x804adc | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_118 | StmtNode | load | 0x804ae8 | 59 |
| expr_119 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x804ae8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x804ae8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000037, 8), (const, 0x178, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x804ae8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x1000009f, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x804ae8 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c0, 8), (const, 0xe, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x804aec | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2d, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x804af0 | 65 |
| expr_131 | ExprNode | None (ram, 0x804af4, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x804af0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x40400000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x804af0 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x804af4 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x31, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x804af4 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x804afc | 70 |
| expr_141 | ExprNode | None (ram, 0x804b00, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x804afc | 71 |
| expr_143 | ExprNode | (register, 0x5100, 4) (const, 0x40000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x804afc | 72 |
| expr_145 | ExprNode | (unique, 0x100000e9, 4) (register, 0x5100, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x804afc | 73 |
| expr_147 | ExprNode | (unique, 0x100000ed, 4) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x804b08 | 74 |
| expr_149 | ExprNode | (register, 0x5100, 4) (unique, 0x100000e1, 4), (unique, 0x100000e1, 4), (uniq... | — | — |
| stmt_150 | StmtNode | assignment | 0x804b08 | 75 |
| expr_151 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_152 | StmtNode | return | 0x804b14 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x804b14 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x804b14 | 78 |
| expr_157 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x804b14 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x40400000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x804b14 | 80 |
| expr_161 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_162 | StmtNode | return | 0x804b14 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x804b14 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x804b14 | 83 |
| expr_167 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_168 | StmtNode | return | 0x804b14 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x804b14 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x804b14 | 86 |
| expr_173 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_174 | StmtNode | return | 0x804b14 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x804b14 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x40400000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x804b14 | 89 |
| expr_179 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_180 | StmtNode | return | 0x804b14 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x804a40 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 1 | 0x804a44 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x804a44 | if ((unique, 0x31600, 1)) goto (ram, 0x804b08, 1) |  | (ram, 0x804b08, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x804a48 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x804a48 | if ((unique, 0x31600, 1)) goto (ram, 0x804b08, 1) |  | (ram, 0x804b08, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x804a4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x804a4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 7 | 0x804a50 | (unique, 0x24300, 1) = int_and((unique, 0x100000f1, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000f1, 1), (const, 0x7, 1) | inferred |
| 8 | 0x804a50 | (unique, 0x100000f1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000f1, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x804a54 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 10 | 0x804a58 | if ((register, 0x108, 1)) goto (ram, 0x804a74, 1) |  | (ram, 0x804a74, 1), (register, 0x108, 1) | inferred |
| 11 | 0x804a5c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 12 | 0x804a60 | if ((register, 0x108, 1)) goto (ram, 0x804aac, 1) |  | (ram, 0x804aac, 1), (register, 0x108, 1) | inferred |
| 13 | 0x804a64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x804a64 | (unique, 0x1000004f, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 15 | 0x804a64 | (unique, 0x10000057, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x804a64 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x8, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000057, 8), (const, 0x8, 8) | inferred |
| 17 | 0x804a64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0xc, 8) | inferred |
| 18 | 0x804a74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 19 | 0x804a74 | (unique, 0x10000067, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 20 | 0x804a74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8), (const, 0x48, 8) | inferred |
| 21 | 0x804a74 | (unique, 0x100000f2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000f2, 8) | (unique, 0xc200, 8) | inferred |
| 22 | 0x804a78 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x804a78 | if ((unique, 0x31600, 1)) goto (ram, 0x804a88, 1) |  | (ram, 0x804a88, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x804a7c | (unique, 0x100000fa, 8) = (register, 0x4040, 8) + (const, 0x734, 8) | (unique, 0x100000fa, 8) | (register, 0x4040, 8), (const, 0x734, 8) | exact |
| 25 | 0x804a7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x804a7c | (unique, 0xc000, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8) | inferred |
| 27 | 0x804a80 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 28 | 0x804a84 | if ((register, 0x108, 1)) goto (ram, 0x804b04, 1) |  | (ram, 0x804b04, 1), (register, 0x108, 1) | inferred |
| 29 | 0x804a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 30 | 0x804a88 | (unique, 0x10000077, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 31 | 0x804a88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8), (const, 0x30, 8) | inferred |
| 32 | 0x804a88 | (unique, 0x10000102, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000102, 8) | (unique, 0xc200, 8) | inferred |
| 33 | 0x804a8c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x804a8c | if ((unique, 0x31600, 1)) goto (ram, 0x804aac, 1) |  | (ram, 0x804aac, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x804a90 | (unique, 0x1000010a, 8) = (register, 0x4040, 8) + (const, 0x5a, 8) | (unique, 0x1000010a, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | exact |
| 36 | 0x804a90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x804a90 | (unique, 0xbc00, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010a, 8) | inferred |
| 38 | 0x804a94 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 39 | 0x804a98 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 40 | 0x804a9c | if ((register, 0x108, 1)) goto (ram, 0x804aac, 1) |  | (ram, 0x804aac, 1), (register, 0x108, 1) | inferred |
| 41 | 0x804aa0 | (unique, 0x10000112, 8) = (register, 0x4040, 8) + (const, 0x734, 8) | (unique, 0x10000112, 8) | (register, 0x4040, 8), (const, 0x734, 8) | exact |
| 42 | 0x804aa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x804aa0 | (unique, 0xc000, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8) | inferred |
| 44 | 0x804aa4 | (unique, 0x100000af, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (unique, 0x100000af, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 45 | 0x804aa8 | if ((unique, 0x100000af, 1)) goto (ram, 0x804b04, 1) |  | (ram, 0x804b04, 1), (unique, 0x100000af, 1) | inferred |
| 46 | 0x804aa8 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 47 | 0x804aac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x804aac | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 49 | 0x804ab0 | (unique, 0x24300, 1) = int_and((unique, 0x1000011a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000011a, 1), (const, 0x7, 1) | inferred |
| 50 | 0x804ab0 | (unique, 0x1000011a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000011a, 1) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x804ab4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 52 | 0x804ab8 | if ((register, 0x108, 1)) goto (ram, 0x804b08, 1) |  | (ram, 0x804b08, 1), (register, 0x108, 1) | inferred |
| 53 | 0x804ab8 | (unique, 0x100000e1, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000e1, 4) | (register, 0x5100, 4) | inferred |
| 54 | 0x804ac0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x1000011b, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x1000011b, 8) | inferred |
| 55 | 0x804ac0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6c, 4) | inferred |
| 56 | 0x804ac0 | (unique, 0x1000011b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8) | inferred |
| 57 | 0x804ac4 | if ((register, 0x4000, 1)) goto (ram, 0x804b08, 1) |  | (ram, 0x804b08, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x804adc | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 59 | 0x804ae8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x804ae8 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 61 | 0x804ae8 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x178, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000037, 8), (const, 0x178, 8) | inferred |
| 62 | 0x804ae8 | (unique, 0x100000c0, 8) = ptradd((unique, 0x1000009f, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100000c0, 8) | (unique, 0x1000009f, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 63 | 0x804ae8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c0, 8), (const, 0xe, 8) | inferred |
| 64 | 0x804aec | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x2d, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2d, 2) | inferred |
| 65 | 0x804af0 | if ((register, 0x108, 1)) goto (ram, 0x804af4, 1) |  | (ram, 0x804af4, 1), (register, 0x108, 1) | inferred |
| 66 | 0x804af0 | (register, 0x5000, 4) = copy((const, 0x40400000, 4)) | (register, 0x5000, 4) | (const, 0x40400000, 4) | inferred |
| 67 | 0x804af0 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 68 | 0x804af4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x31, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x31, 2) | inferred |
| 69 | 0x804af4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x804afc | if ((register, 0x108, 1)) goto (ram, 0x804b00, 1) |  | (ram, 0x804b00, 1), (register, 0x108, 1) | inferred |
| 71 | 0x804afc | (register, 0x5100, 4) = copy((const, 0x40000000, 4)) | (register, 0x5100, 4) | (const, 0x40000000, 4) | inferred |
| 72 | 0x804afc | (unique, 0x100000e9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000e9, 4) | (register, 0x5100, 4) | inferred |
| 73 | 0x804afc | (unique, 0x100000ed, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000ed, 4) | (register, 0x5000, 4) | inferred |
| 74 | 0x804b08 | (register, 0x5100, 4) = phi((unique, 0x100000e1, 4), (unique, 0x100000e1, 4), (unique, 0x100000e9, 4), (unique, 0x100000ed, 4)) | (register, 0x5100, 4) | (unique, 0x100000e1, 4), (unique, 0x100000e1, 4), (unique, 0x100000... | inferred |
| 75 | 0x804b08 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 76 | 0x804b14 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 77 | 0x804b14 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 78 | 0x804b14 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 79 | 0x804b14 | (register, 0x5000, 4) = copy((const, 0x40400000, 4)) | (register, 0x5000, 4) | (const, 0x40400000, 4) | inferred |
| 80 | 0x804b14 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 81 | 0x804b14 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 82 | 0x804b14 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 83 | 0x804b14 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 84 | 0x804b14 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 85 | 0x804b14 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 86 | 0x804b14 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 87 | 0x804b14 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 88 | 0x804b14 | (register, 0x5000, 4) = copy((const, 0x40400000, 4)) | (register, 0x5000, 4) | (const, 0x40400000, 4) | inferred |
| 89 | 0x804b14 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 90 | 0x804b14 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x804a34\n0x804a44"]
    BB1["Block 1\n0x804b08\n0x804b14"]
    BB2["Block 2\n0x804a48\n0x804a48"]
    BB3["Block 3\n0x804b08\n0x804b14"]
    BB4["Block 4\n0x804a4c\n0x804a58"]
    BB5["Block 5\n0x804a74\n0x804a78"]
    BB6["Block 6\n0x804a7c\n0x804a84"]
    BB7["Block 7\n0x804b04\n0x804b14"]
    BB8["Block 8\n0x804a88\n0x804a8c"]
    BB9["Block 9\n0x804a90\n0x804a9c"]
    BB10["Block 10\n0x804aa0\n0x804aa8"]
    BB11["Block 11\n0x804a5c\n0x804a60"]
    BB12["Block 12\n0x804a64\n0x804a6c"]
    BB13["Block 13\n0x804aa8\n0x804aa8"]
    BB14["Block 14\n0x804b04\n0x804b14"]
    BB15["Block 15\n0x804aac\n0x804ab8"]
    BB16["Block 16\n0x804abc\n0x804ac4"]
    BB17["Block 17\n0x804ac8\n0x804af0"]
    BB18["Block 18\n0x804af0\n0x804af0"]
    BB19["Block 19\n0x804af4\n0x804afc"]
    BB20["Block 20\n0x804afc\n0x804afc"]
    BB21["Block 21\n0x804b08\n0x804b14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB21
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x804a34 | 0x804a44 | 0 | 2 |
| 1 | 0x804b08 | 0x804b14 | 1 | 0 |
| 2 | 0x804a48 | 0x804a48 | 1 | 2 |
| 3 | 0x804b08 | 0x804b14 | 1 | 0 |
| 4 | 0x804a4c | 0x804a58 | 1 | 2 |
| 5 | 0x804a74 | 0x804a78 | 1 | 2 |
| 6 | 0x804a7c | 0x804a84 | 1 | 2 |
| 7 | 0x804b04 | 0x804b14 | 1 | 0 |
| 8 | 0x804a88 | 0x804a8c | 2 | 2 |
| 9 | 0x804a90 | 0x804a9c | 1 | 2 |
| 10 | 0x804aa0 | 0x804aa8 | 1 | 1 |
| 11 | 0x804a5c | 0x804a60 | 1 | 2 |
| 12 | 0x804a64 | 0x804a6c | 1 | 1 |
| 13 | 0x804aa8 | 0x804aa8 | 2 | 2 |
| 14 | 0x804b04 | 0x804b14 | 1 | 0 |
| 15 | 0x804aac | 0x804ab8 | 4 | 2 |
| 16 | 0x804abc | 0x804ac4 | 1 | 2 |
| 17 | 0x804ac8 | 0x804af0 | 1 | 2 |
| 18 | 0x804af0 | 0x804af0 | 1 | 1 |
| 19 | 0x804af4 | 0x804afc | 2 | 2 |
| 20 | 0x804afc | 0x804afc | 1 | 1 |
| 21 | 0x804b08 | 0x804b14 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x804a34\n0x804a47"]
    BB1["Block 1\n0x804a48\n0x804a4b"]
    BB2["Block 2\n0x804a4c\n0x804a5b"]
    BB3["Block 3\n0x804a5c\n0x804a63"]
    BB4["Block 4\n0x804a64\n0x804a6f"]
    BB5["Block 5\n0x804a70\n0x804a73"]
    BB6["Block 6\n0x804a74\n0x804a7b"]
    BB7["Block 7\n0x804a7c\n0x804a87"]
    BB8["Block 8\n0x804a88\n0x804a8f"]
    BB9["Block 9\n0x804a90\n0x804a9f"]
    BB10["Block 10\n0x804aa0\n0x804aab"]
    BB11["Block 11\n0x804aac\n0x804abb"]
    BB12["Block 12\n0x804abc\n0x804ac7"]
    BB13["Block 13\n0x804ac8\n0x804b03"]
    BB14["Block 14\n0x804b04\n0x804b07"]
    BB15["Block 15\n0x804b08\n0x804b17"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x804a34 | 0x804a47 | 5 |
| 1 | 0x804a48 | 0x804a4b | 1 |
| 2 | 0x804a4c | 0x804a5b | 4 |
| 3 | 0x804a5c | 0x804a63 | 2 |
| 4 | 0x804a64 | 0x804a6f | 3 |
| 5 | 0x804a70 | 0x804a73 | 1 |
| 6 | 0x804a74 | 0x804a7b | 2 |
| 7 | 0x804a7c | 0x804a87 | 3 |
| 8 | 0x804a88 | 0x804a8f | 2 |
| 9 | 0x804a90 | 0x804a9f | 4 |
| 10 | 0x804aa0 | 0x804aab | 3 |
| 11 | 0x804aac | 0x804abb | 4 |
| 12 | 0x804abc | 0x804ac7 | 3 |
| 13 | 0x804ac8 | 0x804b03 | 15 |
| 14 | 0x804b04 | 0x804b07 | 1 |
| 15 | 0x804b08 | 0x804b17 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 4 | 11 |
| 11 | 12 |
| 4 | 13 |
| 4 | 14 |
| 4 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTarget | CEntity * |
| parameter | pOwner | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    TargetWeaponRangeMultiplier["TargetWeaponRangeMultiplier"]
    TargetWeaponRangeMultiplier_caller["TargetWeaponRangeMultiplier"]
    TargetWeaponRangeMultiplier_caller --> TargetWeaponRangeMultiplier
    IsPlayer_callee["IsPlayer"]
    TargetWeaponRangeMultiplier -->|"call"| IsPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TargetWeaponRangeMultiplier` | `CWeapon` | `0x31b430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x804ac0` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eac8` | — | — | DATA | No | Yes |
| `0x31b43c` | CWeapon::TargetWeaponRangeMultiplier | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887b20` | — | — | INDIRECTION | No | Yes |
| `0x9101c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWeapon::TargetWeaponRangeMultiplier | CWeapon | WRITE | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

