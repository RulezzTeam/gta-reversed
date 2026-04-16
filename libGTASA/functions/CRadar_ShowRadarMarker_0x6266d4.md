# Function: `ShowRadarMarker`

> **Qualified Name:** `CRadar::ShowRadarMarker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6266d4` |
| **Signature** | `void ShowRadarMarker(CVector vecTargetPos, UInt32 nColour, float fScale)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x6266d4` .. `0x6267f3` |

## Function Metadata

**Comment:**

Radar.cpp:2815
DWARF DIE: b2a6e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6266d4
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void ShowRadarMarker(CVector vecTargetPos, UInt32 nColour, float fScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScriptDebugLine3D @ 0x326de0 | CTheScripts
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Radar.cpp:2815
   DWARF DIE: b2a6e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::ShowRadarMarker(CVector vecTargetPos,UInt32 nColour,float fScale)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: CVector TempVec1@[???]
                       Unresolved local var: CVector TempVec2@[???] */
  fVar3 = vecTargetPos.super_RwV3d.z;
  fVar2 = vecTargetPos.super_RwV3d.y;
  fVar1 = vecTargetPos.super_RwV3d.x;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  fVar5 = fScale * 0.5;
  fVar6 = fScale * 1.4;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  CTheScripts::ScriptDebugLine3D
            (fVar1 + TheCamera.m_cameraMatrix.xz * fVar6,fVar2 + TheCamera.m_cameraMatrix.yz * fVar6
             ,fVar3 + TheCamera.m_cameraMatrix.zz * fVar6,
             fVar1 + TheCamera.m_cameraMatrix.xz * fVar5,fVar2 + TheCamera.m_cameraMatrix.yz * fVar5
             ,fVar3 + TheCamera.m_cameraMatrix.zz * fVar5,nColour,nColour);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar4 = fScale * -0.5;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  CTheScripts::ScriptDebugLine3D
            (fVar1 - TheCamera.m_cameraMatrix.xz * fVar6,fVar2 - TheCamera.m_cameraMatrix.yz * fVar6
             ,fVar3 - TheCamera.m_cameraMatrix.zz * fVar6,
             fVar1 + TheCamera.m_cameraMatrix.xz * fVar4,fVar2 + TheCamera.m_cameraMatrix.yz * fVar4
             ,fVar3 + TheCamera.m_cameraMatrix.zz * fVar4,nColour,nColour);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  CTheScripts::ScriptDebugLine3D
            (fVar1 + TheCamera.m_cameraMatrix.xx * fVar6,fVar2 + TheCamera.m_cameraMatrix.yx * fVar6
             ,fVar3 + TheCamera.m_cameraMatrix.zx * fVar6,
             fVar1 + TheCamera.m_cameraMatrix.xx * fVar5,fVar2 + TheCamera.m_cameraMatrix.yx * fVar5
             ,fVar3 + TheCamera.m_cameraMatrix.zx * fVar5,nColour,nColour);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  CTheScripts::ScriptDebugLine3D
            (fVar1 - TheCamera.m_cameraMatrix.xx * fVar6,fVar2 - TheCamera.m_cameraMatrix.yx * fVar6
             ,fVar3 - TheCamera.m_cameraMatrix.zx * fVar6,
             fVar1 + TheCamera.m_cameraMatrix.xx * fVar4,fVar2 + TheCamera.m_cameraMatrix.yx * fVar4
             ,fVar3 + TheCamera.m_cameraMatrix.zx * fVar4,nColour,nColour);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6266d4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6266d4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6266d4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x626720` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4 | `0x626724` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 5 | `0x626728` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb260, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 6 | `0x626728` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 7 | `0x62672c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb264, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 8 | `0x62672c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 9 | `0x626730` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb260, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 10 | `0x626730` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 11 | `0x626734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb264, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 12 | `0x626734` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 13 | `0x626738` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb268, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 14 | `0x626738` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 15 | `0x62673c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb268, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 16 | `0x62673c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 17 | `0x626744` | **CALL** | `` | `(ram, 0x326de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 18 | `0x626744` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x626744` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x626744` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x626744` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x626744` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x626744` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x626758` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 25 | `0x62675c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcbb260, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 26 | `0x62675c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 27 | `0x626760` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcbb264, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 28 | `0x626760` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 29 | `0x626764` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcbb268, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 30 | `0x626764` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 31 | `0x626768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb260, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 32 | `0x626768` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x62676c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb264, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 34 | `0x62676c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x626770` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb268, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 36 | `0x626770` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x62677c` | **CALL** | `` | `(ram, 0x326de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 38 | `0x62677c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x62677c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x62677c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x62677c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x62677c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x62677c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x626790` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb240, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 45 | `0x626790` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x626794` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb244, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 47 | `0x626794` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x626798` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb248, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 49 | `0x626798` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x62679c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb240, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 51 | `0x62679c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x6267a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb244, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 53 | `0x6267a0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x6267a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb248, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 55 | `0x6267a4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x6267ac` | **CALL** | `` | `(ram, 0x326de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 57 | `0x6267ac` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6267ac` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6267ac` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6267ac` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6267ac` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6267ac` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6267c0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcbb240, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 64 | `0x6267c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 65 | `0x6267c4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcbb244, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 66 | `0x6267c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 67 | `0x6267c8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcbb248, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 68 | `0x6267c8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 69 | `0x6267cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb240, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 70 | `0x6267cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x6267d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb244, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 72 | `0x6267d0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x6267d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb248, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 74 | `0x6267d4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x6267f0` | **CALL** | `` | `(ram, 0x326de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 76 | `0x6267f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x6267f0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6267f0` | **COPY** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 79 | `0x6267f0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6267f0` | **COPY** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 81 | `0x6267f0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6267f0` | **COPY** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 83 | `0x6267f0` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6267f0` | **COPY** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4)` | Direct copy/assignment of a value |
| 85 | `0x6267f0` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6267f0` | **COPY** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4)` | Direct copy/assignment of a value |
| 87 | `0x6267f0` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6267f0` | **COPY** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5180, 4) | ? | — | 77 | 175 | 98 |
| fVar6 | (register, 0x51a0, 4) | ? | — | 82 | 203 | 121 |
| fVar3 | (register, 0x5040, 4) | ? | — | 96 | 266 | 170 |
| fVar4 | (register, 0x5160, 4) | ? | — | 125 | 209 | 84 |
| fVar1 | (register, 0x5000, 4) | ? | — | 88 | 269 | 181 |
| fVar2 | (register, 0x5020, 4) | ? | — | 90 | 268 | 178 |
| nColour | (register, 0x4000, 4) | ? | — | 101 | 255 | 154 |
| vecTargetPos | (VARIABLE, 0x0, 12) | ? | — | 266 | 269 | 3 |
| fScale | (register, 0x5060, 4) | ? | — | 77 | 125 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nColour | typedef UInt32 dword | 1 |
| vecTargetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fScale | float | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 68

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6266d4 | — |
| stmt_0 | StmtNode | assignment | 0x6266d4 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6266d4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6266d4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x626720 | 3 |
| expr_7 | ExprNode | (register, 0x5180, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x626724 | 4 |
| expr_9 | ExprNode | (register, 0x51a0, 4) (register, 0x5060, 4), (const, 0x3fb33333, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x626728 | 5 |
| expr_11 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb260, 4), (register, 0x5180, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x626728 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62672c | 7 |
| expr_15 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb264, 4), (register, 0x5180, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62672c | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x626730 | 9 |
| expr_19 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb260, 4), (register, 0x51a0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x626730 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x626734 | 11 |
| expr_23 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb264, 4), (register, 0x51a0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x626734 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x626738 | 13 |
| expr_27 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb268, 4), (register, 0x51a0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x626738 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x62673c | 15 |
| expr_31 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb268, 4), (register, 0x5180, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x62673c | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_34 | StmtNode | call | 0x626744 | 17 |
| expr_35 | ExprNode | None (ram, 0x326de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_36 | StmtNode | assignment | 0x626744 | 18 |
| expr_37 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0x65, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x626744 | 19 |
| expr_39 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0x65, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x626744 | 20 |
| expr_41 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0x65, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x626744 | 21 |
| expr_43 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0x65, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x626744 | 22 |
| expr_45 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0x65, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x626744 | 23 |
| expr_47 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0x65, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x626758 | 24 |
| expr_49 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (const, 0xbf000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x62675c | 25 |
| expr_51 | ExprNode | (unique, 0x190f00, 4) (ram, 0xcbb260, 4), (register, 0x51a0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x62675c | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x626760 | 27 |
| expr_55 | ExprNode | (unique, 0x190f00, 4) (ram, 0xcbb264, 4), (register, 0x51a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x626760 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x626764 | 29 |
| expr_59 | ExprNode | (unique, 0x190f00, 4) (ram, 0xcbb268, 4), (register, 0x51a0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x626764 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x626768 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb260, 4), (register, 0x5160, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x626768 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x62676c | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb264, 4), (register, 0x5160, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x62676c | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x626770 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb268, 4), (register, 0x5160, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x626770 | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | call | 0x62677c | 37 |
| expr_75 | ExprNode | None (ram, 0x326de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_76 | StmtNode | assignment | 0x62677c | 38 |
| expr_77 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0x91, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x62677c | 39 |
| expr_79 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0x91, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x62677c | 40 |
| expr_81 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0x91, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x62677c | 41 |
| expr_83 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0x91, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x62677c | 42 |
| expr_85 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0x91, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x62677c | 43 |
| expr_87 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0x91, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x626790 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb240, 4), (register, 0x51a0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x626790 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x626794 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb244, 4), (register, 0x51a0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x626794 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x626798 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb248, 4), (register, 0x51a0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x626798 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x62679c | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb240, 4), (register, 0x5180, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x62679c | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6267a0 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb244, 4), (register, 0x5180, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6267a0 | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6267a4 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb248, 4), (register, 0x5180, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6267a4 | 55 |
| expr_111 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | call | 0x6267ac | 56 |
| expr_113 | ExprNode | None (ram, 0x326de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_114 | StmtNode | assignment | 0x6267ac | 57 |
| expr_115 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0xb3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6267ac | 58 |
| expr_117 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0xb3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6267ac | 59 |
| expr_119 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0xb3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6267ac | 60 |
| expr_121 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0xb3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6267ac | 61 |
| expr_123 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0xb3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6267ac | 62 |
| expr_125 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0xb3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6267c0 | 63 |
| expr_127 | ExprNode | (unique, 0x190f00, 4) (ram, 0xcbb240, 4), (register, 0x51a0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6267c0 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6267c4 | 65 |
| expr_131 | ExprNode | (unique, 0x190f00, 4) (ram, 0xcbb244, 4), (register, 0x51a0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6267c4 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6267c8 | 67 |
| expr_135 | ExprNode | (unique, 0x190f00, 4) (ram, 0xcbb248, 4), (register, 0x51a0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6267c8 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6267cc | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb240, 4), (register, 0x5160, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6267cc | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6267d0 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb244, 4), (register, 0x5160, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6267d0 | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6267d4 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb248, 4), (register, 0x5160, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6267d4 | 74 |
| expr_149 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | call | 0x6267f0 | 75 |
| expr_151 | ExprNode | None (ram, 0x326de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_152 | StmtNode | return | 0x6267f0 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6267f0 | 77 |
| expr_155 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0xff, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6267f0 | 78 |
| expr_157 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6267f0 | 79 |
| expr_159 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0xff, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6267f0 | 80 |
| expr_161 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6267f0 | 81 |
| expr_163 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0xff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6267f0 | 82 |
| expr_165 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6267f0 | 83 |
| expr_167 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0xff, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6267f0 | 84 |
| expr_169 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6267f0 | 85 |
| expr_171 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0xff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6267f0 | 86 |
| expr_173 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6267f0 | 87 |
| expr_175 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0xff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6267f0 | 88 |
| expr_177 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6266d4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6266d4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6266d4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x626720 | (register, 0x5180, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 4 | 0x626724 | (register, 0x51a0, 4) = float_mult((register, 0x5060, 4), (const, 0x3fb33333, 4)) | (register, 0x51a0, 4) | (register, 0x5060, 4), (const, 0x3fb33333, 4) | inferred |
| 5 | 0x626728 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb260, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb260, 4), (register, 0x5180, 4) | inferred |
| 6 | 0x626728 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 7 | 0x62672c | (unique, 0x176400, 4) = float_mult((ram, 0xcbb264, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb264, 4), (register, 0x5180, 4) | inferred |
| 8 | 0x62672c | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 9 | 0x626730 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb260, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb260, 4), (register, 0x51a0, 4) | inferred |
| 10 | 0x626730 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 11 | 0x626734 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb264, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb264, 4), (register, 0x51a0, 4) | inferred |
| 12 | 0x626734 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 13 | 0x626738 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb268, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb268, 4), (register, 0x51a0, 4) | inferred |
| 14 | 0x626738 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 15 | 0x62673c | (unique, 0x176400, 4) = float_mult((ram, 0xcbb268, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb268, 4), (register, 0x5180, 4) | inferred |
| 16 | 0x62673c | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 17 | 0x626744 | (ram, 0x326de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4000, 4), (register, 0x4000, 4)) |  | (ram, 0x326de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 18 | 0x626744 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x65, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x65, 4) | inferred |
| 19 | 0x626744 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x65, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x65, 4) | inferred |
| 20 | 0x626744 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x65, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x65, 4) | inferred |
| 21 | 0x626744 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x65, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x65, 4) | inferred |
| 22 | 0x626744 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x65, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x65, 4) | inferred |
| 23 | 0x626744 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x65, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x65, 4) | inferred |
| 24 | 0x626758 | (register, 0x5160, 4) = float_mult((register, 0x5060, 4), (const, 0xbf000000, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (const, 0xbf000000, 4) | inferred |
| 25 | 0x62675c | (unique, 0x190f00, 4) = float_mult((ram, 0xcbb260, 4), (register, 0x51a0, 4)) | (unique, 0x190f00, 4) | (ram, 0xcbb260, 4), (register, 0x51a0, 4) | inferred |
| 26 | 0x62675c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 27 | 0x626760 | (unique, 0x190f00, 4) = float_mult((ram, 0xcbb264, 4), (register, 0x51a0, 4)) | (unique, 0x190f00, 4) | (ram, 0xcbb264, 4), (register, 0x51a0, 4) | inferred |
| 28 | 0x626760 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 29 | 0x626764 | (unique, 0x190f00, 4) = float_mult((ram, 0xcbb268, 4), (register, 0x51a0, 4)) | (unique, 0x190f00, 4) | (ram, 0xcbb268, 4), (register, 0x51a0, 4) | inferred |
| 30 | 0x626764 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 31 | 0x626768 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb260, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb260, 4), (register, 0x5160, 4) | inferred |
| 32 | 0x626768 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x62676c | (unique, 0x176400, 4) = float_mult((ram, 0xcbb264, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb264, 4), (register, 0x5160, 4) | inferred |
| 34 | 0x62676c | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x626770 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb268, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb268, 4), (register, 0x5160, 4) | inferred |
| 36 | 0x626770 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x62677c | (ram, 0x326de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4000, 4), (register, 0x4000, 4)) |  | (ram, 0x326de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 38 | 0x62677c | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x91, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x91, 4) | inferred |
| 39 | 0x62677c | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x91, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x91, 4) | inferred |
| 40 | 0x62677c | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x91, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x91, 4) | inferred |
| 41 | 0x62677c | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x91, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x91, 4) | inferred |
| 42 | 0x62677c | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x91, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x91, 4) | inferred |
| 43 | 0x62677c | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x91, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x91, 4) | inferred |
| 44 | 0x626790 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb240, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb240, 4), (register, 0x51a0, 4) | inferred |
| 45 | 0x626790 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x626794 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb244, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb244, 4), (register, 0x51a0, 4) | inferred |
| 47 | 0x626794 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x626798 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb248, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb248, 4), (register, 0x51a0, 4) | inferred |
| 49 | 0x626798 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x62679c | (unique, 0x176400, 4) = float_mult((ram, 0xcbb240, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb240, 4), (register, 0x5180, 4) | inferred |
| 51 | 0x62679c | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x6267a0 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb244, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb244, 4), (register, 0x5180, 4) | inferred |
| 53 | 0x6267a0 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x6267a4 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb248, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb248, 4), (register, 0x5180, 4) | inferred |
| 55 | 0x6267a4 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x6267ac | (ram, 0x326de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4000, 4), (register, 0x4000, 4)) |  | (ram, 0x326de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 57 | 0x6267ac | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0xb3, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0xb3, 4) | inferred |
| 58 | 0x6267ac | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0xb3, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0xb3, 4) | inferred |
| 59 | 0x6267ac | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0xb3, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0xb3, 4) | inferred |
| 60 | 0x6267ac | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0xb3, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0xb3, 4) | inferred |
| 61 | 0x6267ac | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0xb3, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0xb3, 4) | inferred |
| 62 | 0x6267ac | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0xb3, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0xb3, 4) | inferred |
| 63 | 0x6267c0 | (unique, 0x190f00, 4) = float_mult((ram, 0xcbb240, 4), (register, 0x51a0, 4)) | (unique, 0x190f00, 4) | (ram, 0xcbb240, 4), (register, 0x51a0, 4) | inferred |
| 64 | 0x6267c0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 65 | 0x6267c4 | (unique, 0x190f00, 4) = float_mult((ram, 0xcbb244, 4), (register, 0x51a0, 4)) | (unique, 0x190f00, 4) | (ram, 0xcbb244, 4), (register, 0x51a0, 4) | inferred |
| 66 | 0x6267c4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 67 | 0x6267c8 | (unique, 0x190f00, 4) = float_mult((ram, 0xcbb248, 4), (register, 0x51a0, 4)) | (unique, 0x190f00, 4) | (ram, 0xcbb248, 4), (register, 0x51a0, 4) | inferred |
| 68 | 0x6267c8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 69 | 0x6267cc | (unique, 0x176400, 4) = float_mult((ram, 0xcbb240, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb240, 4), (register, 0x5160, 4) | inferred |
| 70 | 0x6267cc | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x6267d0 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb244, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb244, 4), (register, 0x5160, 4) | inferred |
| 72 | 0x6267d0 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x6267d4 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb248, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb248, 4), (register, 0x5160, 4) | inferred |
| 74 | 0x6267d4 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x6267f0 | (ram, 0x326de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4000, 4), (register, 0x4000, 4)) |  | (ram, 0x326de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 76 | 0x6267f0 | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x6267f0 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0xff, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0xff, 4) | inferred |
| 78 | 0x6267f0 | (ram, 0xcbb240, 4) = copy((ram, 0xcbb240, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4) | inferred |
| 79 | 0x6267f0 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0xff, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0xff, 4) | inferred |
| 80 | 0x6267f0 | (ram, 0xcbb244, 4) = copy((ram, 0xcbb244, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4) | inferred |
| 81 | 0x6267f0 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0xff, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0xff, 4) | inferred |
| 82 | 0x6267f0 | (ram, 0xcbb248, 4) = copy((ram, 0xcbb248, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4) | inferred |
| 83 | 0x6267f0 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0xff, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0xff, 4) | inferred |
| 84 | 0x6267f0 | (ram, 0xcbb260, 4) = copy((ram, 0xcbb260, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4) | inferred |
| 85 | 0x6267f0 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0xff, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0xff, 4) | inferred |
| 86 | 0x6267f0 | (ram, 0xcbb264, 4) = copy((ram, 0xcbb264, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4) | inferred |
| 87 | 0x6267f0 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0xff, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0xff, 4) | inferred |
| 88 | 0x6267f0 | (ram, 0xcbb268, 4) = copy((ram, 0xcbb268, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6266d4\n0x6267f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6266d4 | 0x6267f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6266d4\n0x6267f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6266d4 | 0x6267f3 | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nColour | typedef UInt32 dword |
| parameter | vecTargetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fScale | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326de0, 8) |
| call_arg | callee: (ram, 0x326de0, 8) |
| call_arg | callee: (ram, 0x326de0, 8) |
| call_arg | callee: (ram, 0x326de0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShowRadarMarker["ShowRadarMarker"]
    DrawCoordBlip_caller["DrawCoordBlip"]
    DrawCoordBlip_caller --> ShowRadarMarker
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> ShowRadarMarker
    ScriptDebugLine3D_callee["ScriptDebugLine3D"]
    ShowRadarMarker -->|"call"| ScriptDebugLine3D_callee
    ScriptDebugLine3D_callee["ScriptDebugLine3D"]
    ShowRadarMarker -->|"call"| ScriptDebugLine3D_callee
    ScriptDebugLine3D_callee["ScriptDebugLine3D"]
    ShowRadarMarker -->|"call"| ScriptDebugLine3D_callee
    ScriptDebugLine3D_callee["ScriptDebugLine3D"]
    ShowRadarMarker -->|"call"| ScriptDebugLine3D_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawCoordBlip` | `CRadar` | `0x624e04` |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScriptDebugLine3D` | `CTheScripts` | `0x326de0` | `0x626744` | No | Yes | ScriptDebugLine3D |
| `ScriptDebugLine3D` | `CTheScripts` | `0x326de0` | `0x62677c` | No | Yes | ScriptDebugLine3D |
| `ScriptDebugLine3D` | `CTheScripts` | `0x326de0` | `0x6267ac` | No | Yes | ScriptDebugLine3D |
| `ScriptDebugLine3D` | `CTheScripts` | `0x326de0` | `0x6267f0` | No | Yes | ScriptDebugLine3D |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a428` | — | — | INDIRECTION | No | Yes |
| `0x8d7850` | — | — | DATA | No | Yes |
| `0x624ed4` | CRadar::DrawCoordBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6259ac` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CRadar::ShowRadarMarker | CRadar | WRITE | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

