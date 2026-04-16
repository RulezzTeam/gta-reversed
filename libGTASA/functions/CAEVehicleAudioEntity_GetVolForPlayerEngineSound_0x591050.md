# Function: `GetVolForPlayerEngineSound`

> **Qualified Name:** `CAEVehicleAudioEntity::GetVolForPlayerEngineSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591050` |
| **Signature** | `float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this, cVehicleParams * vp, Int16 SoundType)` |
| **Return Type** | `float` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x591050` .. `0x59115b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:4700
DWARF DIE: 919e4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this, cVehicleParams * vp, Int16 SoundType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x591050
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this, cVehicleParams * vp, Int16 SoundType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CEntity * | CEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:4700
   DWARF DIE: 919e4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
   cVehicleParams * vp, Int16 SoundType) */

float __thiscall
CAEVehicleAudioEntity::GetVolForPlayerEngineSound
          (CAEVehicleAudioEntity *this,cVehicleParams *vp,Int16 SoundType)

{
  CEntity *pCVar1;
  float in_s0;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float Vol@[???] */
  switch(SoundType) {
  case 1:
    fVar2 = vp->fRealRevsRatio;
    fVar3 = -4.0;
    fVar4 = 4.0;
    break;
  case 2:
  case 5:
    if ((vp->pVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x1c9) {
      in_s0 = -33.0;
      goto switchD_00591070_default;
    }
    fVar2 = vp->fSpeedRatio;
    fVar3 = -3.0;
    fVar4 = 1.5;
    break;
  case 3:
    if (this->m_bSingleGear == '\0') {
      in_s0 = this->m_CrzCount * 0.013333334;
      goto switchD_00591070_default;
    }
    goto LAB_005910c8;
  case 4:
    if (this->m_bSingleGear == '\0') {
      fVar2 = (float)NEON_ucvtf((uint)this->m_AudioGear);
      in_s0 = fVar2 * 0.4 + -2.0;
      goto switchD_00591070_default;
    }
LAB_005910c8:
    in_s0 = -2.0;
  default:
    goto switchD_00591070_default;
  }
  in_s0 = fVar3 + fVar4 * fVar2;
switchD_00591070_default:
  pCVar1 = (this->super_CAEAudioEntity).m_pGameEntity;
  if ((pCVar1[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
    in_s0 = in_s0 + -6.0;
  }
  fVar2 = (this->m_VehicleAudioSetting).EngineVolumeOffset + in_s0;
  if (pCVar1[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
    fVar2 = fVar2 + 6.0;
  }
  if (((this->m_bNitroOnLastFrame != '\0') && (fVar3 = this->m_CurrentNitroRatio, fVar3 <= 1.0)) &&
     (0.0 <= fVar3)) {
    fVar2 = fVar2 + fVar3 * 3.0;
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591070` | **BRANCHIND** | `` | `(register, 0x4010, 2)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x591074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x591074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x591078` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x591078` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x591078` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x591078` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x59107c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 8 | `0x591080` | **CBRANCH** | `` | `(ram, 0x5910d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x591088` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2040000, 4)` | Direct copy/assignment of a value |
| 10 | `0x59108c` | **BRANCH** | `` | `(ram, 0x5910e0, 1)` | Unconditional jump to target address |
| 11 | `0x591094` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x591094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x591098` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0800000, 4)` | Direct copy/assignment of a value |
| 14 | `0x59109c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 15 | `0x5910a0` | **BRANCH** | `` | `(ram, 0x5910dc, 1)` | Unconditional jump to target address |
| 16 | `0x5910a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x5910a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5910a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x5910a8` | **CBRANCH** | `` | `(ram, 0x5910c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5910b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x5910b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5910b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c5a740e, 4)` | Floating-point multiplication |
| 23 | `0x5910bc` | **BRANCH** | `` | `(ram, 0x5910e0, 1)` | Unconditional jump to target address |
| 24 | `0x5910c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x5910c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5910c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x5910c4` | **CBRANCH** | `` | `(ram, 0x591140, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5910c8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 29 | `0x5910cc` | **BRANCH** | `` | `(ram, 0x5910e0, 1)` | Unconditional jump to target address |
| 30 | `0x5910d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x5910d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5910d4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 33 | `0x5910d8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 34 | `0x5910dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x5910dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x5910dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5910dc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5910dc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5910e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x5910e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5910e0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5910e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000076, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5910e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x5910e4` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5910e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000086, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5910ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 47 | `0x5910f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x5910f0` | **PTRADD** | `(unique, 0x10000096, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5910f0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5910f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5910f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x5910f4` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5910f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5910f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x5910f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x591100` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x591100` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 58 | `0x591104` | **CBRANCH** | `` | `(ram, 0x591108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x591104` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 60 | `0x591104` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 61 | `0x591108` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 62 | `0x591108` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000010e, 4), (unique, 0x10000112, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x59110c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 64 | `0x591110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x591114` | **CBRANCH** | `` | `(ram, 0x591118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x591114` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 67 | `0x591114` | **COPY** | `(unique, 0x1000010a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 68 | `0x591118` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x591118` | **CBRANCH** | `` | `(ram, 0x59113c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x591118` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000106, 4), (unique, 0x1000010a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x59111c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x59111c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x591128` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 74 | `0x591128` | **CBRANCH** | `` | `(ram, 0x59113c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x59112c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 76 | `0x591130` | **CBRANCH** | `` | `(ram, 0x59113c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 77 | `0x591138` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 78 | `0x591138` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x59113c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 80 | `0x59113c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x591140` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x591140` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x591140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x591150` | **CALLOTHER** | `(unique, 0x10000116, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 85 | `0x591150` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| 86 | `0x591154` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 87 | `0x591154` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 88 | `0x591158` | **BRANCH** | `` | `(ram, 0x5910e0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vp | (register, 0x4008, 8) | ? | — | 473 | 480 | 7 |
| fVar4 | (register, 0x5040, 4) | ? | — | 218 | 427 | 209 |
| fVar4 | (register, 0x5040, 4) | ? | — | 213 | 427 | 214 |
| fVar4 | (register, 0x5040, 4) | ? | — | 288 | 427 | 139 |
| SoundType | (register, 0x4010, 2) | ? | — | 40 | 40 | 0 |
| fVar3 | (register, 0x5020, 4) | ? | — | 219 | 412 | 193 |
| fVar3 | (register, 0x5020, 4) | ? | — | 208 | 412 | 204 |
| fVar3 | (register, 0x5020, 4) | ? | — | 283 | 412 | 129 |
| fVar3 | (register, 0x5020, 4) | ? | — | 127 | 458 | 331 |
| fVar2 | (unique, 0x10000106, 4) | ? | — | 390 | 499 | 109 |
| fVar2 | (unique, 0x1000010a, 4) | ? | — | 390 | 500 | 110 |
| fVar2 | (register, 0x5000, 4) | ? | — | 250 | 503 | 253 |
| fVar2 | (register, 0x5000, 4) | ? | — | 218 | 391 | 173 |
| fVar2 | (register, 0x5000, 4) | ? | — | 203 | 391 | 188 |
| fVar2 | (register, 0x5000, 4) | ? | — | 278 | 391 | 113 |
| fVar2 | (register, 0x5000, 4) | ? | — | 176 | 389 | 213 |
| fVar2 | (register, 0x5000, 4) | ? | — | 174 | 390 | 216 |
| fVar2 | (register, 0x5000, 4) | ? | — | 174 | 389 | 215 |
| fVar2 | (register, 0x5000, 4) | ? | — | 92 | 499 | 407 |
| in_s0 | (unique, 0x1000010e, 4) | ? | — | 393 | 501 | 108 |
| in_s0 | (unique, 0x10000112, 4) | ? | — | 393 | 502 | 109 |
| in_s0 | (register, 0x5000, 4) | ? | — | 92 | 393 | 301 |
| in_s0 | (register, 0x5000, 4) | ? | — | 55 | 501 | 446 |
| in_s0 | (register, 0x5000, 4) | ? | — | 196 | 392 | 196 |
| in_s0 | (register, 0x5000, 4) | ? | — | 219 | 392 | 173 |
| in_s0 | (register, 0x5000, 4) | ? | — | 225 | 392 | 167 |
| in_s0 | (register, 0x5000, 4) | ? | — | 251 | 392 | 141 |
| in_s0 | (register, 0x5000, 4) | ? | — | 271 | 392 | 121 |
| in_s0 | (register, 0x5000, 4) | ? | — | 392 | 392 | 0 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 43 | 488 | 445 |
| this | (register, 0x4000, 8) | ? | — | 477 | 492 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vp | cVehicleParams * | 1 |
| SoundType | typedef Int16 sword | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| in_s0 | float | (register, 0x5000, 4) |
| in_s0 | float | (register, 0x5000, 4) |
| in_s0 | float | (register, 0x5000, 4) |
| in_s0 | float | (register, 0x5000, 4) |
| in_s0 | float | (register, 0x5000, 4) |
| in_s0 | float | (register, 0x5000, 4) |
| in_s0 | float | (register, 0x5000, 4) |
| in_s0 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5040, 4) | 0x5910dc | FLOAT_MULT@0x5910dc |
| fVar3 | (register, 0x5020, 4) | 0x5910dc | FLOAT_ADD@0x5910dc |
| fVar2 | (register, 0x5000, 4) | 0x5910dc | FLOAT_MULT@0x5910dc |
| fVar2 | (register, 0x5000, 4) | 0x59113c | RETURN@0x59113c |
| fVar2 | (register, 0x5000, 4) | 0x591118 | FLOAT_ADD@0x591138, MULTIEQUAL@0x59113c, MULTIEQUAL@0x59113c, MULTIEQUAL@0x59113c |
| in_s0 | (register, 0x5000, 4) | 0x591108 | FLOAT_ADD@0x591108 |
| in_s0 | (register, 0x5000, 4) | 0x5910e0 | FLOAT_ADD@0x5910ec, COPY@0x591104 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 75

## Decompiler AST

Nodes: 199 | Edges: 198

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x591050 | — |
| block_1 | BlockNode | B1 | 0x5910c0 | — |
| block_2 | BlockNode | B2 | 0x591140 | — |
| block_3 | BlockNode | B3 | 0x5910a4 | — |
| block_4 | BlockNode | B4 | 0x5910ac | — |
| block_5 | BlockNode | B5 | 0x5910c8 | — |
| block_6 | BlockNode | B6 | 0x591074 | — |
| block_7 | BlockNode | B7 | 0x591084 | — |
| block_8 | BlockNode | B8 | 0x5910d0 | — |
| block_9 | BlockNode | B9 | 0x591094 | — |
| block_10 | BlockNode | B10 | 0x5910dc | — |
| block_11 | BlockNode | B11 | 0x5910e0 | — |
| block_12 | BlockNode | B12 | 0x591104 | — |
| block_13 | BlockNode | B13 | 0x591108 | — |
| block_14 | BlockNode | B14 | 0x591114 | — |
| block_15 | BlockNode | B15 | 0x591118 | — |
| block_16 | BlockNode | B16 | 0x59111c | — |
| block_17 | BlockNode | B17 | 0x59112c | — |
| block_18 | BlockNode | B18 | 0x591134 | — |
| block_19 | BlockNode | B19 | 0x59113c | — |
| stmt_0 | StmtNode | branch | 0x591070 | 0 |
| expr_1 | ExprNode | None (register, 0x4010, 2) | — | — |
| stmt_2 | StmtNode | load | 0x591074 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x591074 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x591078 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x591078 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x591078 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x591078 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d6, 8), (const, 0x32, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59107c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1c9, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x591080 | 8 |
| expr_17 | ExprNode | None (ram, 0x5910d0, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x591088 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0xc2040000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x59108c | 10 |
| expr_21 | ExprNode | None (ram, 0x5910e0, 1) | — | — |
| stmt_22 | StmtNode | load | 0x591094 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x591094 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x591098 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0xc0800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x59109c | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x40800000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5910a0 | 15 |
| expr_31 | ExprNode | None (ram, 0x5910dc, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5910a4 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5910a4 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5910a8 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5910a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x5910c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | load | 0x5910b0 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5910b0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5910b8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c5a740e, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5910bc | 23 |
| expr_47 | ExprNode | None (ram, 0x5910e0, 1) | — | — |
| stmt_48 | StmtNode | load | 0x5910c0 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5910c0 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5910c4 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x5910c4 | 27 |
| expr_55 | ExprNode | None (ram, 0x591140, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5910c8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0xc0000000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5910cc | 29 |
| expr_59 | ExprNode | None (ram, 0x5910e0, 1) | — | — |
| stmt_60 | StmtNode | load | 0x5910d0 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5910d0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5910d4 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0xc0400000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5910d8 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5910dc | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5910dc | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5910dc | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5910dc | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5910dc | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | load | 0x5910e0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5910e0 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_82 | StmtNode | assignment | 0x5910e0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5910e0 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000076, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5910e4 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5910e4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5910e4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000086, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5910ec | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_94 | StmtNode | load | 0x5910f0 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5910f0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000096, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5910f0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5910f0 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009e, 8), (const, 0x3, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5910f4 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5910f4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x60... | — | — |
| stmt_106 | StmtNode | assignment | 0x5910f4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x40, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5910f8 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5910f8 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x308, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x591100 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x591100 | 57 |
| expr_115 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x591104 | 58 |
| expr_117 | ExprNode | None (ram, 0x591108, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x591104 | 59 |
| expr_119 | ExprNode | (unique, 0x1000010e, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x591104 | 60 |
| expr_121 | ExprNode | (unique, 0x10000112, 4) (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x591108 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x591108 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (unique, 0x1000010e, 4), (unique, 0x10000112, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x59110c | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x591110 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x591114 | 65 |
| expr_131 | ExprNode | None (ram, 0x591118, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x591114 | 66 |
| expr_133 | ExprNode | (unique, 0x10000106, 4) (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x591114 | 67 |
| expr_135 | ExprNode | (unique, 0x1000010a, 4) (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x591118 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x591118 | 69 |
| expr_139 | ExprNode | None (ram, 0x59113c, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x591118 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (unique, 0x10000106, 4), (unique, 0x1000010a, 4) | — | — |
| stmt_142 | StmtNode | load | 0x59111c | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x59111c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x591128 | 73 |
| expr_147 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x591128 | 74 |
| expr_149 | ExprNode | None (ram, 0x59113c, 1), (unique, 0x2800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x59112c | 75 |
| expr_151 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x591130 | 76 |
| expr_153 | ExprNode | None (ram, 0x59113c, 1), (register, 0x100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x591138 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x40400000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x591138 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | return | 0x59113c | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x59113c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_162 | StmtNode | load | 0x591140 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x591140 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x591140 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbe, 8) | — | — |
| stmt_168 | StmtNode | call | 0x591150 | 84 |
| expr_169 | ExprNode | (unique, 0x10000116, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x591150 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (unique, 0x10000116, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x591154 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x591154 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc0000000, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x591158 | 88 |
| expr_177 | ExprNode | None (ram, 0x5910e0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x591070 | goto *((register, 0x4010, 2)) |  | (register, 0x4010, 2) | inferred |
| 1 | 0x591074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x591074 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 3 | 0x591078 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x591078 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x591078 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x591078 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d6, 8), (const, 0x32, 8) | inferred |
| 7 | 0x59107c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1c9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c9, 2) | inferred |
| 8 | 0x591080 | if ((register, 0x108, 1)) goto (ram, 0x5910d0, 1) |  | (ram, 0x5910d0, 1), (register, 0x108, 1) | inferred |
| 9 | 0x591088 | (register, 0x5000, 4) = copy((const, 0xc2040000, 4)) | (register, 0x5000, 4) | (const, 0xc2040000, 4) | inferred |
| 10 | 0x59108c | branch((ram, 0x5910e0, 1)) |  | (ram, 0x5910e0, 1) | inferred |
| 11 | 0x591094 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x591094 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 13 | 0x591098 | (register, 0x5020, 4) = copy((const, 0xc0800000, 4)) | (register, 0x5020, 4) | (const, 0xc0800000, 4) | inferred |
| 14 | 0x59109c | (register, 0x5040, 4) = copy((const, 0x40800000, 4)) | (register, 0x5040, 4) | (const, 0x40800000, 4) | inferred |
| 15 | 0x5910a0 | branch((ram, 0x5910dc, 1)) |  | (ram, 0x5910dc, 1) | inferred |
| 16 | 0x5910a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x5910a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 18 | 0x5910a8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x5910a8 | if ((unique, 0x31300, 1)) goto (ram, 0x5910c8, 1) |  | (ram, 0x5910c8, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x5910b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x5910b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 22 | 0x5910b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c5a740e, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c5a740e, 4) | inferred |
| 23 | 0x5910bc | branch((ram, 0x5910e0, 1)) |  | (ram, 0x5910e0, 1) | inferred |
| 24 | 0x5910c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x5910c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 26 | 0x5910c4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x5910c4 | if ((unique, 0x31500, 1)) goto (ram, 0x591140, 1) |  | (ram, 0x591140, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x5910c8 | (register, 0x5000, 4) = copy((const, 0xc0000000, 4)) | (register, 0x5000, 4) | (const, 0xc0000000, 4) | inferred |
| 29 | 0x5910cc | branch((ram, 0x5910e0, 1)) |  | (ram, 0x5910e0, 1) | inferred |
| 30 | 0x5910d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x5910d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 32 | 0x5910d4 | (register, 0x5020, 4) = copy((const, 0xc0400000, 4)) | (register, 0x5020, 4) | (const, 0xc0400000, 4) | inferred |
| 33 | 0x5910d8 | (register, 0x5040, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5040, 4) | (const, 0x3fc00000, 4) | inferred |
| 34 | 0x5910dc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x5910dc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x5910dc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x5910dc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x5910dc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x5910e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x5910e0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 41 | 0x5910e0 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5910e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000076, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5910e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x5910e4 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 45 | 0x5910e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000086, 8), (const, 0x20, 8) | inferred |
| 46 | 0x5910ec | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xc0c00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc0c00000, 4) | inferred |
| 47 | 0x5910f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x5910f0 | (unique, 0x10000096, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000096, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 49 | 0x5910f0 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x28, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x28, 8) | inferred |
| 50 | 0x5910f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009e, 8), (const, 0x3, 8) | inferred |
| 51 | 0x5910f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x5910f4 | (unique, 0x100000ae, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)) | (unique, 0x100000ae, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8) | inferred |
| 53 | 0x5910f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x40, 8) | inferred |
| 54 | 0x5910f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x5910f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 56 | 0x591100 | (register, 0x108, 1) = int_notequal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 57 | 0x591100 | (unique, 0x1000002c, 1) = int_and((unique, 0x4a100, 1), (const, 0x40, 1)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 58 | 0x591104 | if ((register, 0x108, 1)) goto (ram, 0x591108, 1) |  | (ram, 0x591108, 1), (register, 0x108, 1) | inferred |
| 59 | 0x591104 | (unique, 0x1000010e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000010e, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x591104 | (unique, 0x10000112, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000112, 4) | (register, 0x5020, 4) | inferred |
| 61 | 0x591108 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x591108 | (register, 0x5000, 4) = phi((unique, 0x1000010e, 4), (unique, 0x10000112, 4)) | (register, 0x5000, 4) | (unique, 0x1000010e, 4), (unique, 0x10000112, 4) | inferred |
| 63 | 0x59110c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x40c00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 64 | 0x591110 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x591114 | if ((register, 0x108, 1)) goto (ram, 0x591118, 1) |  | (ram, 0x591118, 1), (register, 0x108, 1) | inferred |
| 66 | 0x591114 | (unique, 0x10000106, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000106, 4) | (register, 0x5000, 4) | inferred |
| 67 | 0x591114 | (unique, 0x1000010a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000010a, 4) | (register, 0x5020, 4) | inferred |
| 68 | 0x591118 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 69 | 0x591118 | if ((unique, 0x31500, 1)) goto (ram, 0x59113c, 1) |  | (ram, 0x59113c, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x591118 | (register, 0x5000, 4) = phi((unique, 0x10000106, 4), (unique, 0x1000010a, 4)) | (register, 0x5000, 4) | (unique, 0x10000106, 4), (unique, 0x1000010a, 4) | inferred |
| 71 | 0x59111c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x59111c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 73 | 0x591128 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 74 | 0x591128 | if ((unique, 0x2800, 1)) goto (ram, 0x59113c, 1) |  | (ram, 0x59113c, 1), (unique, 0x2800, 1) | inferred |
| 75 | 0x59112c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x591130 | if ((register, 0x100, 1)) goto (ram, 0x59113c, 1) |  | (ram, 0x59113c, 1), (register, 0x100, 1) | inferred |
| 77 | 0x591138 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40400000, 4) | inferred |
| 78 | 0x591138 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x59113c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 80 | 0x59113c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 81 | 0x591140 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x591140 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 83 | 0x591140 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbe, 8) | inferred |
| 84 | 0x591150 | (unique, 0x10000116, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000116, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x591150 | (register, 0x5000, 4) = cast((unique, 0x10000116, 4)) | (register, 0x5000, 4) | (unique, 0x10000116, 4) | inferred |
| 86 | 0x591154 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 87 | 0x591154 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0000000, 4) | inferred |
| 88 | 0x591158 | branch((ram, 0x5910e0, 1)) |  | (ram, 0x5910e0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x591050\n0x591070"]
    BB1["Block 1\n0x5910c0\n0x5910c4"]
    BB2["Block 2\n0x591140\n0x591158"]
    BB3["Block 3\n0x5910a4\n0x5910a8"]
    BB4["Block 4\n0x5910ac\n0x5910bc"]
    BB5["Block 5\n0x5910c8\n0x5910cc"]
    BB6["Block 6\n0x591074\n0x591080"]
    BB7["Block 7\n0x591084\n0x59108c"]
    BB8["Block 8\n0x5910d0\n0x5910d8"]
    BB9["Block 9\n0x591094\n0x5910a0"]
    BB10["Block 10\n0x5910dc\n0x5910dc"]
    BB11["Block 11\n0x5910e0\n0x591104"]
    BB12["Block 12\n0x591104\n0x591104"]
    BB13["Block 13\n0x591108\n0x591114"]
    BB14["Block 14\n0x591114\n0x591114"]
    BB15["Block 15\n0x591118\n0x591118"]
    BB16["Block 16\n0x59111c\n0x591128"]
    BB17["Block 17\n0x59112c\n0x591130"]
    BB18["Block 18\n0x591134\n0x591138"]
    BB19["Block 19\n0x59113c\n0x59113c"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB11
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591050 | 0x591070 | 0 | 5 |
| 1 | 0x5910c0 | 0x5910c4 | 1 | 2 |
| 2 | 0x591140 | 0x591158 | 1 | 1 |
| 3 | 0x5910a4 | 0x5910a8 | 1 | 2 |
| 4 | 0x5910ac | 0x5910bc | 1 | 1 |
| 5 | 0x5910c8 | 0x5910cc | 2 | 1 |
| 6 | 0x591074 | 0x591080 | 1 | 2 |
| 7 | 0x591084 | 0x59108c | 1 | 1 |
| 8 | 0x5910d0 | 0x5910d8 | 1 | 1 |
| 9 | 0x591094 | 0x5910a0 | 1 | 1 |
| 10 | 0x5910dc | 0x5910dc | 2 | 1 |
| 11 | 0x5910e0 | 0x591104 | 6 | 2 |
| 12 | 0x591104 | 0x591104 | 1 | 1 |
| 13 | 0x591108 | 0x591114 | 2 | 2 |
| 14 | 0x591114 | 0x591114 | 1 | 1 |
| 15 | 0x591118 | 0x591118 | 2 | 2 |
| 16 | 0x59111c | 0x591128 | 1 | 2 |
| 17 | 0x59112c | 0x591130 | 1 | 2 |
| 18 | 0x591134 | 0x591138 | 1 | 1 |
| 19 | 0x59113c | 0x59113c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x591050\n0x59105f"]
    BB1["Block 1\n0x591060\n0x59106f"]
    BB2["Block 2\n0x591070\n0x591073"]
    BB3["Block 3\n0x591074\n0x591083"]
    BB4["Block 4\n0x591084\n0x59108f"]
    BB5["Block 5\n0x591090\n0x591093"]
    BB6["Block 6\n0x591094\n0x5910a3"]
    BB7["Block 7\n0x5910a4\n0x5910ab"]
    BB8["Block 8\n0x5910ac\n0x5910bf"]
    BB9["Block 9\n0x5910c0\n0x5910c7"]
    BB10["Block 10\n0x5910c8\n0x5910cf"]
    BB11["Block 11\n0x5910d0\n0x5910db"]
    BB12["Block 12\n0x5910dc\n0x5910df"]
    BB13["Block 13\n0x5910e0\n0x59111b"]
    BB14["Block 14\n0x59111c\n0x59112b"]
    BB15["Block 15\n0x59112c\n0x591133"]
    BB16["Block 16\n0x591134\n0x59113b"]
    BB17["Block 17\n0x59113c\n0x59113f"]
    BB18["Block 18\n0x591140\n0x59115b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x591050 | 0x59105f | 4 |
| 1 | 0x591060 | 0x59106f | 4 |
| 2 | 0x591070 | 0x591073 | 1 |
| 3 | 0x591074 | 0x591083 | 4 |
| 4 | 0x591084 | 0x59108f | 3 |
| 5 | 0x591090 | 0x591093 | 1 |
| 6 | 0x591094 | 0x5910a3 | 4 |
| 7 | 0x5910a4 | 0x5910ab | 2 |
| 8 | 0x5910ac | 0x5910bf | 5 |
| 9 | 0x5910c0 | 0x5910c7 | 2 |
| 10 | 0x5910c8 | 0x5910cf | 2 |
| 11 | 0x5910d0 | 0x5910db | 3 |
| 12 | 0x5910dc | 0x5910df | 1 |
| 13 | 0x5910e0 | 0x59111b | 15 |
| 14 | 0x59111c | 0x59112b | 4 |
| 15 | 0x59112c | 0x591133 | 2 |
| 16 | 0x591134 | 0x59113b | 2 |
| 17 | 0x59113c | 0x59113f | 1 |
| 18 | 0x591140 | 0x59115b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 9, 6, 3, 1, 11 | out_edges=5 |
| indirect_branch | 0 | 0x591070 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vp | cVehicleParams * |
| parameter | SoundType | typedef Int16 sword |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (const, 0x10a, 4) |

## Call Graph

```mermaid
flowchart LR
    GetVolForPlayerEngineSound["GetVolForPlayerEngineSound"]
    None_callee[""]
    GetVolForPlayerEngineSound -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x591150` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877208` | — | — | INDIRECTION | No | Yes |
| `0x8ca520` | — | — | DATA | No | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
