# Function: `ProcessShake`

> **Qualified Name:** `CCamera::ProcessShake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bfdfc` |
| **Signature** | `void ProcessShake(CCamera * this, float time)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 172 |
| **Body Range** | `0x5bfdfc` .. `0x5c00ab` |

## Function Metadata

**Comment:**

Camera.cpp:16975
DWARF DIE: 9657f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessShake(CCamera * this, float time)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bfdfc
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ProcessShake(CCamera * this, float time)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process @ 0x5b283c | CHandShaker
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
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
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: RwReal * | RwReal
 * TYPE: CCamera * | CCamera
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16975
   DWARF DIE: 9657f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessShake(CCamera * this, float time) */

void __thiscall CCamera::ProcessShake(CCamera *this,float time)

{
  CVector *v;
  CVector *v2;
  RwReal *pRVar1;
  byte bVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  CVector CVar6;
  CVector local_60;
  
                    /* Unresolved local var: bool gInitShakeCams@[???]
                       Unresolved local var: float roll@[???]
                       Unresolved local var: CVector temp@[???]
                       Unresolved local var: CVector TempRight@[???]
                       Unresolved local var: CCam * pCam@[???]
                       Unresolved local var: CHandShaker * pS@[???] */
  bVar2 = this->ActiveCam;
  if ((ProcessShake(float)::gInitShakeCams & 1) == 0) {
    ProcessShake(float)::gInitShakeCams = 1;
    gHandShaker[1].scaleReactionMin = 0.3;
    gHandShaker[1].scaleReactionMax = 1.0;
    gHandShaker[1].twitchFreq = 0xf;
    gHandShaker[1].twitchVel = 0.001;
    gHandShaker[2].lim.super_RwV3d.x = 0.02;
    gHandShaker[2].lim.super_RwV3d.y = 0.02;
    gHandShaker[2].lim.super_RwV3d.z = 0.04;
    gHandShaker[2].motion.super_RwV3d.x = 0.0002;
    gHandShaker[1].motion.super_RwV3d.y = 0.0002;
    gHandShaker[1].motion.super_RwV3d.z = 0.0001;
    gHandShaker[1].slow.super_RwV3d.x = 1.3;
    gHandShaker[1].slow.super_RwV3d.y = 1.3;
    gHandShaker[1].slow.super_RwV3d.z = 1.4;
    gHandShaker[1].lim.super_RwV3d.z = 0.01;
    gHandShaker[1].motion.super_RwV3d.x = 0.0002;
    gHandShaker[1].lim.super_RwV3d.x = 0.02;
    gHandShaker[1].lim.super_RwV3d.y = 0.02;
    gHandShaker[2].motion.super_RwV3d.y = 0.0002;
    gHandShaker[2].motion.super_RwV3d.z = 0.0001;
    gHandShaker[2].slow.super_RwV3d.x = 1.3;
    gHandShaker[2].slow.super_RwV3d.y = 1.3;
    gHandShaker[2].slow.super_RwV3d.z = 1.4;
    gHandShaker[2].scaleReactionMin = 0.3;
    gHandShaker[2].scaleReactionMax = 1.0;
    gHandShaker[2].twitchFreq = 0x14;
    gHandShaker[2].twitchVel = 0.001;
    gHandShaker[3].lim.super_RwV3d.z = 0.01;
    gHandShaker[3].motion.super_RwV3d.x = 0.0002;
    gHandShaker[3].lim.super_RwV3d.x = 0.02;
    gHandShaker[3].lim.super_RwV3d.y = 0.02;
    gHandShaker[3].motion.super_RwV3d.y = 0.0002;
    gHandShaker[3].motion.super_RwV3d.z = 0.0001;
    gHandShaker[3].slow.super_RwV3d.x = 1.3;
    gHandShaker[3].slow.super_RwV3d.y = 1.3;
    gHandShaker[3].slow.super_RwV3d.z = 1.4;
    gHandShaker[3].twitchFreq = 10;
    gHandShaker[3].twitchVel = 0.0005;
    gHandShaker[3].scaleReactionMin = 0.3;
    gHandShaker[3].scaleReactionMax = 1.0;
    gHandShaker[4].lim.super_RwV3d.z = 0.01;
    gHandShaker[4].motion.super_RwV3d.x = 0.0002;
    gHandShaker[4].lim.super_RwV3d.x = 0.02;
    gHandShaker[4].lim.super_RwV3d.y = 0.02;
    gHandShaker[4].motion.super_RwV3d.y = 0.0002;
    gHandShaker[4].motion.super_RwV3d.z = 0.0001;
    gHandShaker[4].slow.super_RwV3d.x = 1.3;
    gHandShaker[4].slow.super_RwV3d.y = 1.3;
    gHandShaker[4].slow.super_RwV3d.z = 1.4;
    gHandShaker[4].twitchFreq = 0x14;
    gHandShaker[4].twitchVel = 0.002;
    gHandShaker[4].scaleReactionMin = 0.3;
    gHandShaker[4].scaleReactionMax = 1.0;
    gHandShaker[5].lim.super_RwV3d.z = 0.01;
    gHandShaker[5].motion.super_RwV3d.x = 0.0002;
    gHandShaker[5].lim.super_RwV3d.x = 0.02;
    gHandShaker[5].lim.super_RwV3d.y = 0.02;
    gHandShaker[5].motion.super_RwV3d.y = 0.0002;
    gHandShaker[5].motion.super_RwV3d.z = 0.0001;
    gHandShaker[5].slow.super_RwV3d.x = 1.3;
    gHandShaker[5].slow.super_RwV3d.y = 1.3;
    gHandShaker[5].slow.super_RwV3d.z = 1.4;
    gHandShaker[5].scaleReactionMin = 0.3;
    gHandShaker[5].scaleReactionMax = 1.0;
    gHandShaker[5].twitchFreq = 2;
    gHandShaker[5].twitchVel = 0.003;
  }
  iVar3 = this->m_CurShakeCam;
  CHandShaker::Process(gHandShaker + iVar3,this->m_DegreeHandShake);
  v = &this->Cams[bVar2].Front;
  fVar5 = gHandShaker[iVar3].ang.super_RwV3d.z * this->m_DegreeHandShake;
  CVar6 = Multiply3x3(v,&gHandShaker[iVar3].resultMat);
  this->Cams[bVar2].Front.super_RwV3d.x = CVar6.super_RwV3d.x;
  this->Cams[bVar2].Front.super_RwV3d.y = CVar6.super_RwV3d.y;
  this->Cams[bVar2].Front.super_RwV3d.z = CVar6.super_RwV3d.z;
  CVector::Normalise(v);
                    /* Begin: inline float Sin(float f) */
  fVar4 = sinf(fVar5);
                    /* Begin: inline float Cos(float f) */
  fVar5 = cosf(fVar5);
  v2 = &this->Cams[bVar2].Up;
  this->Cams[bVar2].Up.super_RwV3d.x = fVar4;
  this->Cams[bVar2].Up.super_RwV3d.y = 0.0;
  this->Cams[bVar2].Up.super_RwV3d.z = fVar5;
  CVar6 = CrossProduct(v,v2);
  local_60.super_RwV3d.z = CVar6.super_RwV3d.z;
  local_60.super_RwV3d.y = CVar6.super_RwV3d.y;
  local_60.super_RwV3d.x = CVar6.super_RwV3d.x;
  CVector::Normalise(&local_60);
  CVar6 = CrossProduct(&local_60,v);
  fVar4 = this->Cams[bVar2].Front.super_RwV3d.x;
  this->Cams[bVar2].Up.super_RwV3d.x = CVar6.super_RwV3d.x;
  this->Cams[bVar2].Up.super_RwV3d.y = CVar6.super_RwV3d.y;
  this->Cams[bVar2].Up.super_RwV3d.z = CVar6.super_RwV3d.z;
  if ((fVar4 == 0.0) && (pRVar1 = &this->Cams[bVar2].Front.super_RwV3d.y, *pRVar1 == 0.0)) {
    (v->super_RwV3d).x = 0.0001;
    *pRVar1 = 0.0001;
  }
  CVar6 = CrossProduct(v,v2);
  local_60.super_RwV3d.z = CVar6.super_RwV3d.z;
  local_60.super_RwV3d.y = CVar6.super_RwV3d.y;
  local_60.super_RwV3d.x = CVar6.super_RwV3d.x;
  CVector::Normalise(&local_60);
  CVar6 = CrossProduct(&local_60,v);
  (v2->super_RwV3d).x = CVar6.super_RwV3d.x;
  this->Cams[bVar2].Up.super_RwV3d.y = CVar6.super_RwV3d.y;
  this->Cams[bVar2].Up.super_RwV3d.z = CVar6.super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bfdfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5bfdfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bfdfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bfdfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bfe24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5bfe24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x5bfe24` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x5bfe28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x5bfe28` | **CBRANCH** | `` | `(ram, 0x5bff78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5bfe28` | **INT_AND** | `(unique, 0x100000c9, 1)` | `(ram, 0xcbba50, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x5bfe3c` | **COPY** | `(ram, 0xcbba50, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x5bfe5c` | **PIECE** | `(ram, 0xcba628, 8)` | `(ram, 0xcba62c, 4), (ram, 0xcba628, 4)` | Concatenate two values into a larger one |
| 26 | `0x5bfe5c` | **COPY** | `(ram, 0xcba628, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 27 | `0x5bfe5c` | **COPY** | `(ram, 0xcba62c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 28 | `0x5bfe5c` | **PIECE** | `(ram, 0xcba630, 8)` | `(ram, 0xcba634, 4), (ram, 0xcba630, 4)` | Concatenate two values into a larger one |
| 29 | `0x5bfe5c` | **COPY** | `(ram, 0xcba630, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 30 | `0x5bfe5c` | **COPY** | `(ram, 0xcba634, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 31 | `0x5bfe68` | **COPY** | `(ram, 0xcba644, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 32 | `0x5bfe8c` | **PIECE** | `(ram, 0xcba648, 8)` | `(ram, 0xcba64c, 4), (ram, 0xcba648, 4)` | Concatenate two values into a larger one |
| 33 | `0x5bfe8c` | **COPY** | `(ram, 0xcba648, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 34 | `0x5bfe8c` | **COPY** | `(ram, 0xcba64c, 4)` | `(const, 0x3d23d70a, 4)` | Direct copy/assignment of a value |
| 35 | `0x5bfeb0` | **COPY** | `(ram, 0xcba650, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| 36 | `0x5bfeb8` | **PIECE** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b8, 4), (ram, 0xcba5b4, 4)` | Concatenate two values into a larger one |
| 37 | `0x5bfeb8` | **COPY** | `(ram, 0xcba5b4, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| 38 | `0x5bfeb8` | **COPY** | `(ram, 0xcba5b8, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| 39 | `0x5bfebc` | **COPY** | `(ram, 0xcba5c8, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 40 | `0x5bfec0` | **PIECE** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5d0, 4), (ram, 0xcba5cc, 4)` | Concatenate two values into a larger one |
| 41 | `0x5bfec0` | **COPY** | `(ram, 0xcba5cc, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 42 | `0x5bfec0` | **COPY** | `(ram, 0xcba5d0, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| 43 | `0x5bfec4` | **PIECE** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5b0, 4), (ram, 0xcba5ac, 4)` | Concatenate two values into a larger one |
| 44 | `0x5bfec4` | **COPY** | `(ram, 0xcba5ac, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 45 | `0x5bfec4` | **COPY** | `(ram, 0xcba5b0, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| 46 | `0x5bfec4` | **PIECE** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a8, 4), (ram, 0xcba5a4, 4)` | Concatenate two values into a larger one |
| 47 | `0x5bfec4` | **COPY** | `(ram, 0xcba5a4, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 48 | `0x5bfec4` | **COPY** | `(ram, 0xcba5a8, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 49 | `0x5bfec8` | **PIECE** | `(ram, 0xcba654, 8)` | `(ram, 0xcba658, 4), (ram, 0xcba654, 4)` | Concatenate two values into a larger one |
| 50 | `0x5bfec8` | **COPY** | `(ram, 0xcba654, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| 51 | `0x5bfec8` | **COPY** | `(ram, 0xcba658, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| 52 | `0x5bfed0` | **COPY** | `(ram, 0xcba668, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 53 | `0x5bfed4` | **PIECE** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba670, 4), (ram, 0xcba66c, 4)` | Concatenate two values into a larger one |
| 54 | `0x5bfed4` | **COPY** | `(ram, 0xcba66c, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 55 | `0x5bfed4` | **COPY** | `(ram, 0xcba670, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| 56 | `0x5bfee4` | **PIECE** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6cc, 4), (ram, 0xcba6c8, 4)` | Concatenate two values into a larger one |
| 57 | `0x5bfee4` | **COPY** | `(ram, 0xcba6c8, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 58 | `0x5bfee4` | **COPY** | `(ram, 0xcba6cc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 59 | `0x5bfee4` | **PIECE** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d4, 4), (ram, 0xcba6d0, 4)` | Concatenate two values into a larger one |
| 60 | `0x5bfee4` | **COPY** | `(ram, 0xcba6d0, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 61 | `0x5bfee4` | **COPY** | `(ram, 0xcba6d4, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 62 | `0x5bfeec` | **PIECE** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6f0, 4), (ram, 0xcba6ec, 4)` | Concatenate two values into a larger one |
| 63 | `0x5bfeec` | **COPY** | `(ram, 0xcba6ec, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 64 | `0x5bfeec` | **COPY** | `(ram, 0xcba6f0, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| 65 | `0x5bfeec` | **PIECE** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e8, 4), (ram, 0xcba6e4, 4)` | Concatenate two values into a larger one |
| 66 | `0x5bfeec` | **COPY** | `(ram, 0xcba6e4, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 67 | `0x5bfeec` | **COPY** | `(ram, 0xcba6e8, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 68 | `0x5bfef4` | **PIECE** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f8, 4), (ram, 0xcba6f4, 4)` | Concatenate two values into a larger one |
| 69 | `0x5bfef4` | **COPY** | `(ram, 0xcba6f4, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| 70 | `0x5bfef4` | **COPY** | `(ram, 0xcba6f8, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| 71 | `0x5bfefc` | **COPY** | `(ram, 0xcba708, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 72 | `0x5bff00` | **PIECE** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba710, 4), (ram, 0xcba70c, 4)` | Concatenate two values into a larger one |
| 73 | `0x5bff00` | **COPY** | `(ram, 0xcba70c, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 74 | `0x5bff00` | **COPY** | `(ram, 0xcba710, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| 75 | `0x5bff10` | **PIECE** | `(ram, 0xcba770, 8)` | `(ram, 0xcba774, 4), (ram, 0xcba770, 4)` | Concatenate two values into a larger one |
| 76 | `0x5bff10` | **COPY** | `(ram, 0xcba770, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 77 | `0x5bff10` | **COPY** | `(ram, 0xcba774, 4)` | `(const, 0x3a03126f, 4)` | Direct copy/assignment of a value |
| 78 | `0x5bff18` | **PIECE** | `(ram, 0xcba768, 8)` | `(ram, 0xcba76c, 4), (ram, 0xcba768, 4)` | Concatenate two values into a larger one |
| 79 | `0x5bff18` | **COPY** | `(ram, 0xcba768, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 80 | `0x5bff18` | **COPY** | `(ram, 0xcba76c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 81 | `0x5bff1c` | **PIECE** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba790, 4), (ram, 0xcba78c, 4)` | Concatenate two values into a larger one |
| 82 | `0x5bff1c` | **COPY** | `(ram, 0xcba78c, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 83 | `0x5bff1c` | **COPY** | `(ram, 0xcba790, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| 84 | `0x5bff1c` | **PIECE** | `(ram, 0xcba784, 8)` | `(ram, 0xcba788, 4), (ram, 0xcba784, 4)` | Concatenate two values into a larger one |
| 85 | `0x5bff1c` | **COPY** | `(ram, 0xcba784, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 86 | `0x5bff1c` | **COPY** | `(ram, 0xcba788, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 87 | `0x5bff24` | **PIECE** | `(ram, 0xcba794, 8)` | `(ram, 0xcba798, 4), (ram, 0xcba794, 4)` | Concatenate two values into a larger one |
| 88 | `0x5bff24` | **COPY** | `(ram, 0xcba794, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| 89 | `0x5bff24` | **COPY** | `(ram, 0xcba798, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| 90 | `0x5bff2c` | **COPY** | `(ram, 0xcba7a8, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 91 | `0x5bff30` | **PIECE** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7b0, 4), (ram, 0xcba7ac, 4)` | Concatenate two values into a larger one |
| 92 | `0x5bff30` | **COPY** | `(ram, 0xcba7ac, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 93 | `0x5bff30` | **COPY** | `(ram, 0xcba7b0, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| 94 | `0x5bff40` | **PIECE** | `(ram, 0xcba810, 8)` | `(ram, 0xcba814, 4), (ram, 0xcba810, 4)` | Concatenate two values into a larger one |
| 95 | `0x5bff40` | **COPY** | `(ram, 0xcba810, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 96 | `0x5bff40` | **COPY** | `(ram, 0xcba814, 4)` | `(const, 0x3b03126f, 4)` | Direct copy/assignment of a value |
| 97 | `0x5bff48` | **PIECE** | `(ram, 0xcba808, 8)` | `(ram, 0xcba80c, 4), (ram, 0xcba808, 4)` | Concatenate two values into a larger one |
| 98 | `0x5bff48` | **COPY** | `(ram, 0xcba808, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 99 | `0x5bff48` | **COPY** | `(ram, 0xcba80c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 100 | `0x5bff4c` | **PIECE** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba830, 4), (ram, 0xcba82c, 4)` | Concatenate two values into a larger one |
| 101 | `0x5bff4c` | **COPY** | `(ram, 0xcba82c, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 102 | `0x5bff4c` | **COPY** | `(ram, 0xcba830, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| 103 | `0x5bff4c` | **PIECE** | `(ram, 0xcba824, 8)` | `(ram, 0xcba828, 4), (ram, 0xcba824, 4)` | Concatenate two values into a larger one |
| 104 | `0x5bff4c` | **COPY** | `(ram, 0xcba824, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 105 | `0x5bff4c` | **COPY** | `(ram, 0xcba828, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 106 | `0x5bff54` | **PIECE** | `(ram, 0xcba834, 8)` | `(ram, 0xcba838, 4), (ram, 0xcba834, 4)` | Concatenate two values into a larger one |
| 107 | `0x5bff54` | **COPY** | `(ram, 0xcba834, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| 108 | `0x5bff54` | **COPY** | `(ram, 0xcba838, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| 109 | `0x5bff68` | **COPY** | `(ram, 0xcba848, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 110 | `0x5bff6c` | **PIECE** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba850, 4), (ram, 0xcba84c, 4)` | Concatenate two values into a larger one |
| 111 | `0x5bff6c` | **COPY** | `(ram, 0xcba84c, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 112 | `0x5bff6c` | **COPY** | `(ram, 0xcba850, 4)` | `(const, 0x3fb33333, 4)` | Direct copy/assignment of a value |
| 113 | `0x5bff70` | **PIECE** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8ac, 4), (ram, 0xcba8a8, 4)` | Concatenate two values into a larger one |
| 114 | `0x5bff70` | **COPY** | `(ram, 0xcba8a8, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 115 | `0x5bff70` | **COPY** | `(ram, 0xcba8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 116 | `0x5bff74` | **PIECE** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b4, 4), (ram, 0xcba8b0, 4)` | Concatenate two values into a larger one |
| 117 | `0x5bff74` | **COPY** | `(ram, 0xcba8b0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 118 | `0x5bff74` | **COPY** | `(ram, 0xcba8b4, 4)` | `(const, 0x3b449ba6, 4)` | Direct copy/assignment of a value |
| 119 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (ram, 0xcbba50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (ram, 0xcba5a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (ram, 0xcba5ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (ram, 0xcba5b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (ram, 0xcba5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (ram, 0xcba5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (ram, 0xcba628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (ram, 0xcba630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (ram, 0xcba644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (ram, 0xcba648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (ram, 0xcba650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (ram, 0xcba654, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (ram, 0xcba668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (ram, 0xcba66c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (ram, 0xcba6c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (ram, 0xcba6d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (ram, 0xcba6e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (ram, 0xcba6ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (ram, 0xcba6f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (ram, 0xcba708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (ram, 0xcba70c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (ram, 0xcba768, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (ram, 0xcba770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (ram, 0xcba784, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (ram, 0xcba78c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (ram, 0xcba794, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (ram, 0xcba7a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (ram, 0xcba7ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (ram, 0xcba808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (ram, 0xcba810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (ram, 0xcba824, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (ram, 0xcba82c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (ram, 0xcba834, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (ram, 0xcba848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (ram, 0xcba84c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (ram, 0xcba8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5bff78` | **MULTIEQUAL** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (ram, 0xcba8b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5bff7c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x5bff7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcd4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5bff7c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 159 | `0x5bff7c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 160 | `0x5bff7c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 161 | `0x5bff80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x5bff80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5bff8c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0xcba4f8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5bff8c` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000d3, 8), (register, 0x4040, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x5bff94` | **CALL** | `` | `(ram, 0x5b283c, 8), (register, 0x40a0, 8), (register, 0x5000, 4)` | Direct function call |
| 166 | `0x5bff94` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5bff94` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5bff98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x5bff98` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xcba4f8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5bff98` | **PTRADD** | `(unique, 0x100003bb, 8)` | `(unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x5bff98` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5bff98` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5bff98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5bff9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x5bff9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5bffa8` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5bffa8` | **PTRADD** | `(unique, 0x100003f3, 8)` | `(unique, 0x10000243, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x5bffa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003f3, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5bffac` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xcba4f8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5bffac` | **PTRADD** | `(unique, 0x100003d3, 8)` | `(unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x5bffac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d3, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5bffb4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 218 | `0x5bffb8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 219 | `0x5bffb8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x5bffb8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x5bffb8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5bffb8` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5bffc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 260 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5bffc0` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5bffc0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5bffc0` | **PTRADD** | `(unique, 0x10000403, 8)` | `(unique, 0x10000263, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x5bffc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000403, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5bffc0` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5bffc0` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5bffc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 303 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5bffc4` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5bffc4` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5bffc4` | **PTRADD** | `(unique, 0x10000413, 8)` | `(unique, 0x1000027b, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x5bffc4` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5bffc4` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5bffc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000054b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5bffc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 346 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5bffc8` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5bffc8` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5bffc8` | **PTRADD** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000293, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x5bffc8` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5bffc8` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5bffc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5bffcc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 389 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5bffcc` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5bffd4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 427 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5bffd4` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5bffe0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 465 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5bffe0` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5bffe4` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x5bffe4` | **PTRADD** | `(unique, 0x10000443, 8)` | `(unique, 0x100002ab, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x5bffe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000443, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x5bfff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 506 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5bfff0` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5bfff0` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5bfff0` | **PTRADD** | `(unique, 0x10000453, 8)` | `(unique, 0x100002c3, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x5bfff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000453, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5bfff0` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x5bfff0` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x5bfff4` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x5bfff4` | **PTRADD** | `(unique, 0x10000463, 8)` | `(unique, 0x100002db, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x5bfff4` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x5bfff4` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x5bfff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000573, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x5bfff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 554 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5bfff8` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5bfff8` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5bfff8` | **PTRADD** | `(unique, 0x1000047b, 8)` | `(unique, 0x100002f3, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x5bfff8` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x1000047b, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x5bfff8` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x5bfff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000583, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x5bfffc` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5bfffc` | **PTRADD** | `(unique, 0x10000493, 8)` | `(unique, 0x1000030b, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x5bfffc` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000493, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x5bfffc` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5bfffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000593, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5c0000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 602 | `0x5c0000` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5c0000` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5c0000` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x5c0000` | **PTRADD** | `(unique, 0x100004ab, 8)` | `(unique, 0x10000323, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x5c0000` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004ab, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x5c0000` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x5c0000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x5c0004` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 645 | `0x5c0004` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 646 | `0x5c0004` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 647 | `0x5c0004` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 648 | `0x5c0004` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5c0004` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5c0014` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 686 | `0x5c0014` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5c0014` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5c0014` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5c0014` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5c0014` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5c0020` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 727 | `0x5c0020` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 728 | `0x5c0020` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 729 | `0x5c0020` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 730 | `0x5c0020` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5c0020` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5c0020` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5c0020` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5c0020` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5c0024` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000633, 8)` | Load value from memory address |
| 771 | `0x5c0024` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x5c0024` | **PTRADD** | `(unique, 0x100004c3, 8)` | `(unique, 0x1000033b, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 773 | `0x5c0024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c3, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x5c0024` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x5c0024` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x5c0028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 777 | `0x5c0028` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5c0028` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5c0028` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x5c0028` | **PTRADD** | `(unique, 0x100004d3, 8)` | `(unique, 0x10000353, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x5c0028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d3, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x5c0028` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x5c0028` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x100005bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x5c002c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 820 | `0x5c002c` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5c002c` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5c002c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x5c002c` | **PTRADD** | `(unique, 0x100004e3, 8)` | `(unique, 0x1000036b, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x5c002c` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004e3, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x5c002c` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x5c002c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x5c0030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 863 | `0x5c0030` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5c0030` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5c0030` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x5c0030` | **PTRADD** | `(unique, 0x100004fb, 8)` | `(unique, 0x10000383, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 902 | `0x5c0030` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x5c0030` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x10000503, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x5c0030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x5c0034` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 906 | `0x5c0038` | **CBRANCH** | `` | `(ram, 0x5c005c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 907 | `0x5c003c` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x5c003c` | **PTRADD** | `(unique, 0x10000513, 8)` | `(unique, 0x1000039b, 8), (register, 0x40a8, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 909 | `0x5c003c` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000513, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x5c003c` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x5c003c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x5c0040` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 913 | `0x5c0044` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 914 | `0x5c0048` | **CBRANCH** | `` | `(ram, 0x5c005c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 915 | `0x5c0054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 916 | `0x5c0054` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5c0054` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5c0054` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x5c0054` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x5c0058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 956 | `0x5c0058` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5c0058` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (ram, 0xcbba50, 1), (ram, 0xcbba50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (ram, 0xcba5a4, 8), (ram, 0xcba5a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (ram, 0xcba5ac, 8), (ram, 0xcba5ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (ram, 0xcba5b4, 8), (ram, 0xcba5b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (ram, 0xcba5c8, 4), (ram, 0xcba5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (ram, 0xcba5cc, 8), (ram, 0xcba5cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (ram, 0xcba628, 8), (ram, 0xcba628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (ram, 0xcba630, 8), (ram, 0xcba630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (ram, 0xcba644, 4), (ram, 0xcba644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (ram, 0xcba648, 8), (ram, 0xcba648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (ram, 0xcba650, 4), (ram, 0xcba650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (ram, 0xcba654, 8), (ram, 0xcba654, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (ram, 0xcba668, 4), (ram, 0xcba668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (ram, 0xcba66c, 8), (ram, 0xcba66c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (ram, 0xcba6c8, 8), (ram, 0xcba6c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (ram, 0xcba6d0, 8), (ram, 0xcba6d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (ram, 0xcba6e4, 8), (ram, 0xcba6e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (ram, 0xcba6ec, 8), (ram, 0xcba6ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (ram, 0xcba6f4, 8), (ram, 0xcba6f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (ram, 0xcba708, 4), (ram, 0xcba708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (ram, 0xcba70c, 8), (ram, 0xcba70c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (ram, 0xcba768, 8), (ram, 0xcba768, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (ram, 0xcba770, 8), (ram, 0xcba770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (ram, 0xcba784, 8), (ram, 0xcba784, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (ram, 0xcba78c, 8), (ram, 0xcba78c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (ram, 0xcba794, 8), (ram, 0xcba794, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (ram, 0xcba7a8, 4), (ram, 0xcba7a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (ram, 0xcba7ac, 8), (ram, 0xcba7ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (ram, 0xcba808, 8), (ram, 0xcba808, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (ram, 0xcba810, 8), (ram, 0xcba810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (ram, 0xcba824, 8), (ram, 0xcba824, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (ram, 0xcba82c, 8), (ram, 0xcba82c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (ram, 0xcba834, 8), (ram, 0xcba834, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (ram, 0xcba848, 4), (ram, 0xcba848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (ram, 0xcba84c, 8), (ram, 0xcba84c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (ram, 0xcba8a8, 8), (ram, 0xcba8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x5c005c` | **MULTIEQUAL** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (ram, 0xcba8b0, 8), (ram, 0xcba8b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x5c0064` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1031 | `0x5c0064` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1032 | `0x5c0064` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1033 | `0x5c0064` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1034 | `0x5c0064` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5c0064` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5c0064` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5c0064` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5c0064` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5c0074` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 1075 | `0x5c0074` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5c0074` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5c0074` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5c0074` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5c0074` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5c0080` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 1116 | `0x5c0080` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1117 | `0x5c0080` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1118 | `0x5c0080` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1119 | `0x5c0080` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5c0080` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5c0080` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5c0080` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5c0080` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5c0084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000533, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1160 | `0x5c0084` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5c0084` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5c0084` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x5c0084` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x5c0088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1200 | `0x5c0088` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5c0088` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5c008c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1238 | `0x5c008c` | **INDIRECT** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5c008c` | **INDIRECT** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5c00a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1276 | `0x5c00a8` | **COPY** | `(ram, 0xcbba50, 1)` | `(ram, 0xcbba50, 1)` | Direct copy/assignment of a value |
| 1277 | `0x5c00a8` | **COPY** | `(ram, 0xcba5a4, 8)` | `(ram, 0xcba5a4, 8)` | Direct copy/assignment of a value |
| 1278 | `0x5c00a8` | **COPY** | `(ram, 0xcba5ac, 8)` | `(ram, 0xcba5ac, 8)` | Direct copy/assignment of a value |
| 1279 | `0x5c00a8` | **COPY** | `(ram, 0xcba5b4, 8)` | `(ram, 0xcba5b4, 8)` | Direct copy/assignment of a value |
| 1280 | `0x5c00a8` | **COPY** | `(ram, 0xcba5c8, 4)` | `(ram, 0xcba5c8, 4)` | Direct copy/assignment of a value |
| 1281 | `0x5c00a8` | **COPY** | `(ram, 0xcba5cc, 8)` | `(ram, 0xcba5cc, 8)` | Direct copy/assignment of a value |
| 1282 | `0x5c00a8` | **COPY** | `(ram, 0xcba628, 8)` | `(ram, 0xcba628, 8)` | Direct copy/assignment of a value |
| 1283 | `0x5c00a8` | **COPY** | `(ram, 0xcba630, 8)` | `(ram, 0xcba630, 8)` | Direct copy/assignment of a value |
| 1284 | `0x5c00a8` | **COPY** | `(ram, 0xcba644, 4)` | `(ram, 0xcba644, 4)` | Direct copy/assignment of a value |
| 1285 | `0x5c00a8` | **COPY** | `(ram, 0xcba648, 8)` | `(ram, 0xcba648, 8)` | Direct copy/assignment of a value |
| 1286 | `0x5c00a8` | **COPY** | `(ram, 0xcba650, 4)` | `(ram, 0xcba650, 4)` | Direct copy/assignment of a value |
| 1287 | `0x5c00a8` | **COPY** | `(ram, 0xcba654, 8)` | `(ram, 0xcba654, 8)` | Direct copy/assignment of a value |
| 1288 | `0x5c00a8` | **COPY** | `(ram, 0xcba668, 4)` | `(ram, 0xcba668, 4)` | Direct copy/assignment of a value |
| 1289 | `0x5c00a8` | **COPY** | `(ram, 0xcba66c, 8)` | `(ram, 0xcba66c, 8)` | Direct copy/assignment of a value |
| 1290 | `0x5c00a8` | **COPY** | `(ram, 0xcba6c8, 8)` | `(ram, 0xcba6c8, 8)` | Direct copy/assignment of a value |
| 1291 | `0x5c00a8` | **COPY** | `(ram, 0xcba6d0, 8)` | `(ram, 0xcba6d0, 8)` | Direct copy/assignment of a value |
| 1292 | `0x5c00a8` | **COPY** | `(ram, 0xcba6e4, 8)` | `(ram, 0xcba6e4, 8)` | Direct copy/assignment of a value |
| 1293 | `0x5c00a8` | **COPY** | `(ram, 0xcba6ec, 8)` | `(ram, 0xcba6ec, 8)` | Direct copy/assignment of a value |
| 1294 | `0x5c00a8` | **COPY** | `(ram, 0xcba6f4, 8)` | `(ram, 0xcba6f4, 8)` | Direct copy/assignment of a value |
| 1295 | `0x5c00a8` | **COPY** | `(ram, 0xcba708, 4)` | `(ram, 0xcba708, 4)` | Direct copy/assignment of a value |
| 1296 | `0x5c00a8` | **COPY** | `(ram, 0xcba70c, 8)` | `(ram, 0xcba70c, 8)` | Direct copy/assignment of a value |
| 1297 | `0x5c00a8` | **COPY** | `(ram, 0xcba768, 8)` | `(ram, 0xcba768, 8)` | Direct copy/assignment of a value |
| 1298 | `0x5c00a8` | **COPY** | `(ram, 0xcba770, 8)` | `(ram, 0xcba770, 8)` | Direct copy/assignment of a value |
| 1299 | `0x5c00a8` | **COPY** | `(ram, 0xcba784, 8)` | `(ram, 0xcba784, 8)` | Direct copy/assignment of a value |
| 1300 | `0x5c00a8` | **COPY** | `(ram, 0xcba78c, 8)` | `(ram, 0xcba78c, 8)` | Direct copy/assignment of a value |
| 1301 | `0x5c00a8` | **COPY** | `(ram, 0xcba794, 8)` | `(ram, 0xcba794, 8)` | Direct copy/assignment of a value |
| 1302 | `0x5c00a8` | **COPY** | `(ram, 0xcba7a8, 4)` | `(ram, 0xcba7a8, 4)` | Direct copy/assignment of a value |
| 1303 | `0x5c00a8` | **COPY** | `(ram, 0xcba7ac, 8)` | `(ram, 0xcba7ac, 8)` | Direct copy/assignment of a value |
| 1304 | `0x5c00a8` | **COPY** | `(ram, 0xcba808, 8)` | `(ram, 0xcba808, 8)` | Direct copy/assignment of a value |
| 1305 | `0x5c00a8` | **COPY** | `(ram, 0xcba810, 8)` | `(ram, 0xcba810, 8)` | Direct copy/assignment of a value |
| 1306 | `0x5c00a8` | **COPY** | `(ram, 0xcba824, 8)` | `(ram, 0xcba824, 8)` | Direct copy/assignment of a value |
| 1307 | `0x5c00a8` | **COPY** | `(ram, 0xcba82c, 8)` | `(ram, 0xcba82c, 8)` | Direct copy/assignment of a value |
| 1308 | `0x5c00a8` | **COPY** | `(ram, 0xcba834, 8)` | `(ram, 0xcba834, 8)` | Direct copy/assignment of a value |
| 1309 | `0x5c00a8` | **COPY** | `(ram, 0xcba848, 4)` | `(ram, 0xcba848, 4)` | Direct copy/assignment of a value |
| 1310 | `0x5c00a8` | **COPY** | `(ram, 0xcba84c, 8)` | `(ram, 0xcba84c, 8)` | Direct copy/assignment of a value |
| 1311 | `0x5c00a8` | **COPY** | `(ram, 0xcba8a8, 8)` | `(ram, 0xcba8a8, 8)` | Direct copy/assignment of a value |
| 1312 | `0x5c00a8` | **COPY** | `(ram, 0xcba8b0, 8)` | `(ram, 0xcba8b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 321 | 539 | 218 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 375 | 543 | 168 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 388 | 547 | 159 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 455 | 551 | 96 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 468 | 555 | 87 |
| fVar5 | (register, 0x5000, 4) | ? | — | 343 | 373 | 30 |
| fVar5 | (register, 0x5100, 4) | ? | — | 315 | 343 | 28 |
| fVar4 | (register, 0x5000, 4) | ? | — | 335 | 354 | 19 |
| fVar4 | (register, 0x5060, 4) | ? | — | 390 | 1141 | 751 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 269 | 2652 | 2383 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 38 | 2430 | 2392 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 424 | 2562 | 2138 |
| this | (register, 0x4000, 8) | ? | — | 2380 | 2475 | 95 |
| v2 | (unique, 0x23700, 8) | ? | — | 375 | 2497 | 2122 |
| time | (register, 0x5000, 4) | ? | — | — | — | — |
| v | (unique, 0x23700, 8) | ? | — | 321 | 2487 | 2166 |
| local_60 | (register, 0x5000, 4) | ? | — | 551 | 1231 | 680 |
| local_60 | (register, 0x5000, 4) | ? | — | 543 | 1228 | 685 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1228 | 1229 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1229 | 1230 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1230 | 1230 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1231 | 1232 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1232 | 1232 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| time | float | 1 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 95

## Decompiler AST

Nodes: 2633 | Edges: 2632

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bfdfc | — |
| block_1 | BlockNode | B1 | 0x5bfe2c | — |
| block_2 | BlockNode | B2 | 0x5bff78 | — |
| block_3 | BlockNode | B3 | 0x5c003c | — |
| block_4 | BlockNode | B4 | 0x5c004c | — |
| block_5 | BlockNode | B5 | 0x5c005c | — |
| stmt_0 | StmtNode | assignment | 0x5bfdfc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bfdfc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bfdfc | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bfdfc | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5bfe24 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bfe24 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bfe24 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bfe24 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bfe24 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bfe24 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bfe24 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bfe24 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bfe24 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bfe24 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bfe24 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bfe24 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bfe24 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bfe24 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bfe24 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bfe24 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bfe24 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bfe28 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c9, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x5bfe28 | 22 |
| expr_45 | ExprNode | None (ram, 0x5bff78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bfe28 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c9, 1) (ram, 0xcbba50, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bfe3c | 24 |
| expr_49 | ExprNode | (ram, 0xcbba50, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bfe5c | 25 |
| expr_51 | ExprNode | (ram, 0xcba628, 8) (ram, 0xcba62c, 4), (ram, 0xcba628, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bfe5c | 26 |
| expr_53 | ExprNode | (ram, 0xcba628, 4) (const, 0x3e99999a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bfe5c | 27 |
| expr_55 | ExprNode | (ram, 0xcba62c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bfe5c | 28 |
| expr_57 | ExprNode | (ram, 0xcba630, 8) (ram, 0xcba634, 4), (ram, 0xcba630, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bfe5c | 29 |
| expr_59 | ExprNode | (ram, 0xcba630, 4) (const, 0xf, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bfe5c | 30 |
| expr_61 | ExprNode | (ram, 0xcba634, 4) (const, 0x3a83126f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bfe68 | 31 |
| expr_63 | ExprNode | (ram, 0xcba644, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bfe8c | 32 |
| expr_65 | ExprNode | (ram, 0xcba648, 8) (ram, 0xcba64c, 4), (ram, 0xcba648, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bfe8c | 33 |
| expr_67 | ExprNode | (ram, 0xcba648, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bfe8c | 34 |
| expr_69 | ExprNode | (ram, 0xcba64c, 4) (const, 0x3d23d70a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bfeb0 | 35 |
| expr_71 | ExprNode | (ram, 0xcba650, 4) (const, 0x3951b717, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bfeb8 | 36 |
| expr_73 | ExprNode | (ram, 0xcba5b4, 8) (ram, 0xcba5b8, 4), (ram, 0xcba5b4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bfeb8 | 37 |
| expr_75 | ExprNode | (ram, 0xcba5b4, 4) (const, 0x3951b717, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bfeb8 | 38 |
| expr_77 | ExprNode | (ram, 0xcba5b8, 4) (const, 0x38d1b717, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bfebc | 39 |
| expr_79 | ExprNode | (ram, 0xcba5c8, 4) (const, 0x3fa66666, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bfec0 | 40 |
| expr_81 | ExprNode | (ram, 0xcba5cc, 8) (ram, 0xcba5d0, 4), (ram, 0xcba5cc, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5bfec0 | 41 |
| expr_83 | ExprNode | (ram, 0xcba5cc, 4) (const, 0x3fa66666, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bfec0 | 42 |
| expr_85 | ExprNode | (ram, 0xcba5d0, 4) (const, 0x3fb33333, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bfec4 | 43 |
| expr_87 | ExprNode | (ram, 0xcba5ac, 8) (ram, 0xcba5b0, 4), (ram, 0xcba5ac, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bfec4 | 44 |
| expr_89 | ExprNode | (ram, 0xcba5ac, 4) (const, 0x3c23d70a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bfec4 | 45 |
| expr_91 | ExprNode | (ram, 0xcba5b0, 4) (const, 0x3951b717, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bfec4 | 46 |
| expr_93 | ExprNode | (ram, 0xcba5a4, 8) (ram, 0xcba5a8, 4), (ram, 0xcba5a4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bfec4 | 47 |
| expr_95 | ExprNode | (ram, 0xcba5a4, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bfec4 | 48 |
| expr_97 | ExprNode | (ram, 0xcba5a8, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5bfec8 | 49 |
| expr_99 | ExprNode | (ram, 0xcba654, 8) (ram, 0xcba658, 4), (ram, 0xcba654, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bfec8 | 50 |
| expr_101 | ExprNode | (ram, 0xcba654, 4) (const, 0x3951b717, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bfec8 | 51 |
| expr_103 | ExprNode | (ram, 0xcba658, 4) (const, 0x38d1b717, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bfed0 | 52 |
| expr_105 | ExprNode | (ram, 0xcba668, 4) (const, 0x3fa66666, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bfed4 | 53 |
| expr_107 | ExprNode | (ram, 0xcba66c, 8) (ram, 0xcba670, 4), (ram, 0xcba66c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bfed4 | 54 |
| expr_109 | ExprNode | (ram, 0xcba66c, 4) (const, 0x3fa66666, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5bfed4 | 55 |
| expr_111 | ExprNode | (ram, 0xcba670, 4) (const, 0x3fb33333, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bfee4 | 56 |
| expr_113 | ExprNode | (ram, 0xcba6c8, 8) (ram, 0xcba6cc, 4), (ram, 0xcba6c8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bfee4 | 57 |
| expr_115 | ExprNode | (ram, 0xcba6c8, 4) (const, 0x3e99999a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bfee4 | 58 |
| expr_117 | ExprNode | (ram, 0xcba6cc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5bfee4 | 59 |
| expr_119 | ExprNode | (ram, 0xcba6d0, 8) (ram, 0xcba6d4, 4), (ram, 0xcba6d0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bfee4 | 60 |
| expr_121 | ExprNode | (ram, 0xcba6d0, 4) (const, 0x14, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bfee4 | 61 |
| expr_123 | ExprNode | (ram, 0xcba6d4, 4) (const, 0x3a83126f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bfeec | 62 |
| expr_125 | ExprNode | (ram, 0xcba6ec, 8) (ram, 0xcba6f0, 4), (ram, 0xcba6ec, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bfeec | 63 |
| expr_127 | ExprNode | (ram, 0xcba6ec, 4) (const, 0x3c23d70a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bfeec | 64 |
| expr_129 | ExprNode | (ram, 0xcba6f0, 4) (const, 0x3951b717, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bfeec | 65 |
| expr_131 | ExprNode | (ram, 0xcba6e4, 8) (ram, 0xcba6e8, 4), (ram, 0xcba6e4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bfeec | 66 |
| expr_133 | ExprNode | (ram, 0xcba6e4, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5bfeec | 67 |
| expr_135 | ExprNode | (ram, 0xcba6e8, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5bfef4 | 68 |
| expr_137 | ExprNode | (ram, 0xcba6f4, 8) (ram, 0xcba6f8, 4), (ram, 0xcba6f4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5bfef4 | 69 |
| expr_139 | ExprNode | (ram, 0xcba6f4, 4) (const, 0x3951b717, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bfef4 | 70 |
| expr_141 | ExprNode | (ram, 0xcba6f8, 4) (const, 0x38d1b717, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5bfefc | 71 |
| expr_143 | ExprNode | (ram, 0xcba708, 4) (const, 0x3fa66666, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bff00 | 72 |
| expr_145 | ExprNode | (ram, 0xcba70c, 8) (ram, 0xcba710, 4), (ram, 0xcba70c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5bff00 | 73 |
| expr_147 | ExprNode | (ram, 0xcba70c, 4) (const, 0x3fa66666, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bff00 | 74 |
| expr_149 | ExprNode | (ram, 0xcba710, 4) (const, 0x3fb33333, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bff10 | 75 |
| expr_151 | ExprNode | (ram, 0xcba770, 8) (ram, 0xcba774, 4), (ram, 0xcba770, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5bff10 | 76 |
| expr_153 | ExprNode | (ram, 0xcba770, 4) (const, 0xa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bff10 | 77 |
| expr_155 | ExprNode | (ram, 0xcba774, 4) (const, 0x3a03126f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bff18 | 78 |
| expr_157 | ExprNode | (ram, 0xcba768, 8) (ram, 0xcba76c, 4), (ram, 0xcba768, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5bff18 | 79 |
| expr_159 | ExprNode | (ram, 0xcba768, 4) (const, 0x3e99999a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5bff18 | 80 |
| expr_161 | ExprNode | (ram, 0xcba76c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5bff1c | 81 |
| expr_163 | ExprNode | (ram, 0xcba78c, 8) (ram, 0xcba790, 4), (ram, 0xcba78c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5bff1c | 82 |
| expr_165 | ExprNode | (ram, 0xcba78c, 4) (const, 0x3c23d70a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5bff1c | 83 |
| expr_167 | ExprNode | (ram, 0xcba790, 4) (const, 0x3951b717, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5bff1c | 84 |
| expr_169 | ExprNode | (ram, 0xcba784, 8) (ram, 0xcba788, 4), (ram, 0xcba784, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bff1c | 85 |
| expr_171 | ExprNode | (ram, 0xcba784, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5bff1c | 86 |
| expr_173 | ExprNode | (ram, 0xcba788, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5bff24 | 87 |
| expr_175 | ExprNode | (ram, 0xcba794, 8) (ram, 0xcba798, 4), (ram, 0xcba794, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5bff24 | 88 |
| expr_177 | ExprNode | (ram, 0xcba794, 4) (const, 0x3951b717, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5bff24 | 89 |
| expr_179 | ExprNode | (ram, 0xcba798, 4) (const, 0x38d1b717, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5bff2c | 90 |
| expr_181 | ExprNode | (ram, 0xcba7a8, 4) (const, 0x3fa66666, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5bff30 | 91 |
| expr_183 | ExprNode | (ram, 0xcba7ac, 8) (ram, 0xcba7b0, 4), (ram, 0xcba7ac, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5bff30 | 92 |
| expr_185 | ExprNode | (ram, 0xcba7ac, 4) (const, 0x3fa66666, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5bff30 | 93 |
| expr_187 | ExprNode | (ram, 0xcba7b0, 4) (const, 0x3fb33333, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5bff40 | 94 |
| expr_189 | ExprNode | (ram, 0xcba810, 8) (ram, 0xcba814, 4), (ram, 0xcba810, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5bff40 | 95 |
| expr_191 | ExprNode | (ram, 0xcba810, 4) (const, 0x14, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5bff40 | 96 |
| expr_193 | ExprNode | (ram, 0xcba814, 4) (const, 0x3b03126f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5bff48 | 97 |
| expr_195 | ExprNode | (ram, 0xcba808, 8) (ram, 0xcba80c, 4), (ram, 0xcba808, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5bff48 | 98 |
| expr_197 | ExprNode | (ram, 0xcba808, 4) (const, 0x3e99999a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5bff48 | 99 |
| expr_199 | ExprNode | (ram, 0xcba80c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5bff4c | 100 |
| expr_201 | ExprNode | (ram, 0xcba82c, 8) (ram, 0xcba830, 4), (ram, 0xcba82c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5bff4c | 101 |
| expr_203 | ExprNode | (ram, 0xcba82c, 4) (const, 0x3c23d70a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5bff4c | 102 |
| expr_205 | ExprNode | (ram, 0xcba830, 4) (const, 0x3951b717, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5bff4c | 103 |
| expr_207 | ExprNode | (ram, 0xcba824, 8) (ram, 0xcba828, 4), (ram, 0xcba824, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5bff4c | 104 |
| expr_209 | ExprNode | (ram, 0xcba824, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5bff4c | 105 |
| expr_211 | ExprNode | (ram, 0xcba828, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5bff54 | 106 |
| expr_213 | ExprNode | (ram, 0xcba834, 8) (ram, 0xcba838, 4), (ram, 0xcba834, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5bff54 | 107 |
| expr_215 | ExprNode | (ram, 0xcba834, 4) (const, 0x3951b717, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5bff54 | 108 |
| expr_217 | ExprNode | (ram, 0xcba838, 4) (const, 0x38d1b717, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5bff68 | 109 |
| expr_219 | ExprNode | (ram, 0xcba848, 4) (const, 0x3fa66666, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5bff6c | 110 |
| expr_221 | ExprNode | (ram, 0xcba84c, 8) (ram, 0xcba850, 4), (ram, 0xcba84c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5bff6c | 111 |
| expr_223 | ExprNode | (ram, 0xcba84c, 4) (const, 0x3fa66666, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5bff6c | 112 |
| expr_225 | ExprNode | (ram, 0xcba850, 4) (const, 0x3fb33333, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5bff70 | 113 |
| expr_227 | ExprNode | (ram, 0xcba8a8, 8) (ram, 0xcba8ac, 4), (ram, 0xcba8a8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5bff70 | 114 |
| expr_229 | ExprNode | (ram, 0xcba8a8, 4) (const, 0x3e99999a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5bff70 | 115 |
| expr_231 | ExprNode | (ram, 0xcba8ac, 4) (const, 0x3f800000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5bff74 | 116 |
| expr_233 | ExprNode | (ram, 0xcba8b0, 8) (ram, 0xcba8b4, 4), (ram, 0xcba8b0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5bff74 | 117 |
| expr_235 | ExprNode | (ram, 0xcba8b0, 4) (const, 0x2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5bff74 | 118 |
| expr_237 | ExprNode | (ram, 0xcba8b4, 4) (const, 0x3b449ba6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5bff78 | 119 |
| expr_239 | ExprNode | (ram, 0xcbba50, 1) (ram, 0xcbba50, 1), (ram, 0xcbba50, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5bff78 | 120 |
| expr_241 | ExprNode | (ram, 0xcba5a4, 8) (ram, 0xcba5a4, 8), (ram, 0xcba5a4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5bff78 | 121 |
| expr_243 | ExprNode | (ram, 0xcba5ac, 8) (ram, 0xcba5ac, 8), (ram, 0xcba5ac, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5bff78 | 122 |
| expr_245 | ExprNode | (ram, 0xcba5b4, 8) (ram, 0xcba5b4, 8), (ram, 0xcba5b4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5bff78 | 123 |
| expr_247 | ExprNode | (ram, 0xcba5c8, 4) (ram, 0xcba5c8, 4), (ram, 0xcba5c8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5bff78 | 124 |
| expr_249 | ExprNode | (ram, 0xcba5cc, 8) (ram, 0xcba5cc, 8), (ram, 0xcba5cc, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5bff78 | 125 |
| expr_251 | ExprNode | (ram, 0xcba628, 8) (ram, 0xcba628, 8), (ram, 0xcba628, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5bff78 | 126 |
| expr_253 | ExprNode | (ram, 0xcba630, 8) (ram, 0xcba630, 8), (ram, 0xcba630, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5bff78 | 127 |
| expr_255 | ExprNode | (ram, 0xcba644, 4) (ram, 0xcba644, 4), (ram, 0xcba644, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5bff78 | 128 |
| expr_257 | ExprNode | (ram, 0xcba648, 8) (ram, 0xcba648, 8), (ram, 0xcba648, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5bff78 | 129 |
| expr_259 | ExprNode | (ram, 0xcba650, 4) (ram, 0xcba650, 4), (ram, 0xcba650, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5bff78 | 130 |
| expr_261 | ExprNode | (ram, 0xcba654, 8) (ram, 0xcba654, 8), (ram, 0xcba654, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5bff78 | 131 |
| expr_263 | ExprNode | (ram, 0xcba668, 4) (ram, 0xcba668, 4), (ram, 0xcba668, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5bff78 | 132 |
| expr_265 | ExprNode | (ram, 0xcba66c, 8) (ram, 0xcba66c, 8), (ram, 0xcba66c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5bff78 | 133 |
| expr_267 | ExprNode | (ram, 0xcba6c8, 8) (ram, 0xcba6c8, 8), (ram, 0xcba6c8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5bff78 | 134 |
| expr_269 | ExprNode | (ram, 0xcba6d0, 8) (ram, 0xcba6d0, 8), (ram, 0xcba6d0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5bff78 | 135 |
| expr_271 | ExprNode | (ram, 0xcba6e4, 8) (ram, 0xcba6e4, 8), (ram, 0xcba6e4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5bff78 | 136 |
| expr_273 | ExprNode | (ram, 0xcba6ec, 8) (ram, 0xcba6ec, 8), (ram, 0xcba6ec, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5bff78 | 137 |
| expr_275 | ExprNode | (ram, 0xcba6f4, 8) (ram, 0xcba6f4, 8), (ram, 0xcba6f4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5bff78 | 138 |
| expr_277 | ExprNode | (ram, 0xcba708, 4) (ram, 0xcba708, 4), (ram, 0xcba708, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5bff78 | 139 |
| expr_279 | ExprNode | (ram, 0xcba70c, 8) (ram, 0xcba70c, 8), (ram, 0xcba70c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5bff78 | 140 |
| expr_281 | ExprNode | (ram, 0xcba768, 8) (ram, 0xcba768, 8), (ram, 0xcba768, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5bff78 | 141 |
| expr_283 | ExprNode | (ram, 0xcba770, 8) (ram, 0xcba770, 8), (ram, 0xcba770, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5bff78 | 142 |
| expr_285 | ExprNode | (ram, 0xcba784, 8) (ram, 0xcba784, 8), (ram, 0xcba784, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5bff78 | 143 |
| expr_287 | ExprNode | (ram, 0xcba78c, 8) (ram, 0xcba78c, 8), (ram, 0xcba78c, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5bff78 | 144 |
| expr_289 | ExprNode | (ram, 0xcba794, 8) (ram, 0xcba794, 8), (ram, 0xcba794, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5bff78 | 145 |
| expr_291 | ExprNode | (ram, 0xcba7a8, 4) (ram, 0xcba7a8, 4), (ram, 0xcba7a8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5bff78 | 146 |
| expr_293 | ExprNode | (ram, 0xcba7ac, 8) (ram, 0xcba7ac, 8), (ram, 0xcba7ac, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5bff78 | 147 |
| expr_295 | ExprNode | (ram, 0xcba808, 8) (ram, 0xcba808, 8), (ram, 0xcba808, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5bff78 | 148 |
| expr_297 | ExprNode | (ram, 0xcba810, 8) (ram, 0xcba810, 8), (ram, 0xcba810, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5bff78 | 149 |
| expr_299 | ExprNode | (ram, 0xcba824, 8) (ram, 0xcba824, 8), (ram, 0xcba824, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5bff78 | 150 |
| expr_301 | ExprNode | (ram, 0xcba82c, 8) (ram, 0xcba82c, 8), (ram, 0xcba82c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5bff78 | 151 |
| expr_303 | ExprNode | (ram, 0xcba834, 8) (ram, 0xcba834, 8), (ram, 0xcba834, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5bff78 | 152 |
| expr_305 | ExprNode | (ram, 0xcba848, 4) (ram, 0xcba848, 4), (ram, 0xcba848, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5bff78 | 153 |
| expr_307 | ExprNode | (ram, 0xcba84c, 8) (ram, 0xcba84c, 8), (ram, 0xcba84c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5bff78 | 154 |
| expr_309 | ExprNode | (ram, 0xcba8a8, 8) (ram, 0xcba8a8, 8), (ram, 0xcba8a8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5bff78 | 155 |
| expr_311 | ExprNode | (ram, 0xcba8b0, 8) (ram, 0xcba8b0, 8), (ram, 0xcba8b0, 8) | — | — |
| stmt_312 | StmtNode | load | 0x5bff7c | 156 |
| expr_313 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5bff7c | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcd4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5bff7c | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5bff7c | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5bff7c | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_322 | StmtNode | load | 0x5bff80 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5bff80 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5bff8c | 163 |
| expr_327 | ExprNode | (unique, 0x100000d3, 8) (const, 0x0, 8), (const, 0xcba4f8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5bff8c | 164 |
| expr_329 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d3, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_330 | StmtNode | call | 0x5bff94 | 165 |
| expr_331 | ExprNode | None (ram, 0x5b283c, 8), (register, 0x40a0, 8), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5bff94 | 166 |
| expr_333 | ExprNode | (ram, 0xcbba50, 1) (ram, 0xcbba50, 1), (const, 0x11c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5bff94 | 167 |
| expr_335 | ExprNode | (ram, 0xcba5a4, 8) (ram, 0xcba5a4, 8), (const, 0x11c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5bff94 | 168 |
| expr_337 | ExprNode | (ram, 0xcba5ac, 8) (ram, 0xcba5ac, 8), (const, 0x11c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5bff94 | 169 |
| expr_339 | ExprNode | (ram, 0xcba5b4, 8) (ram, 0xcba5b4, 8), (const, 0x11c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5bff94 | 170 |
| expr_341 | ExprNode | (ram, 0xcba5c8, 4) (ram, 0xcba5c8, 4), (const, 0x11c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5bff94 | 171 |
| expr_343 | ExprNode | (ram, 0xcba5cc, 8) (ram, 0xcba5cc, 8), (const, 0x11c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5bff94 | 172 |
| expr_345 | ExprNode | (ram, 0xcba628, 8) (ram, 0xcba628, 8), (const, 0x11c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5bff94 | 173 |
| expr_347 | ExprNode | (ram, 0xcba630, 8) (ram, 0xcba630, 8), (const, 0x11c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5bff94 | 174 |
| expr_349 | ExprNode | (ram, 0xcba644, 4) (ram, 0xcba644, 4), (const, 0x11c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5bff94 | 175 |
| expr_351 | ExprNode | (ram, 0xcba648, 8) (ram, 0xcba648, 8), (const, 0x11c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5bff94 | 176 |
| expr_353 | ExprNode | (ram, 0xcba650, 4) (ram, 0xcba650, 4), (const, 0x11c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5bff94 | 177 |
| expr_355 | ExprNode | (ram, 0xcba654, 8) (ram, 0xcba654, 8), (const, 0x11c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5bff94 | 178 |
| expr_357 | ExprNode | (ram, 0xcba668, 4) (ram, 0xcba668, 4), (const, 0x11c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5bff94 | 179 |
| expr_359 | ExprNode | (ram, 0xcba66c, 8) (ram, 0xcba66c, 8), (const, 0x11c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5bff94 | 180 |
| expr_361 | ExprNode | (ram, 0xcba6c8, 8) (ram, 0xcba6c8, 8), (const, 0x11c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5bff94 | 181 |
| expr_363 | ExprNode | (ram, 0xcba6d0, 8) (ram, 0xcba6d0, 8), (const, 0x11c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5bff94 | 182 |
| expr_365 | ExprNode | (ram, 0xcba6e4, 8) (ram, 0xcba6e4, 8), (const, 0x11c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5bff94 | 183 |
| expr_367 | ExprNode | (ram, 0xcba6ec, 8) (ram, 0xcba6ec, 8), (const, 0x11c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5bff94 | 184 |
| expr_369 | ExprNode | (ram, 0xcba6f4, 8) (ram, 0xcba6f4, 8), (const, 0x11c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5bff94 | 185 |
| expr_371 | ExprNode | (ram, 0xcba708, 4) (ram, 0xcba708, 4), (const, 0x11c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5bff94 | 186 |
| expr_373 | ExprNode | (ram, 0xcba70c, 8) (ram, 0xcba70c, 8), (const, 0x11c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5bff94 | 187 |
| expr_375 | ExprNode | (ram, 0xcba768, 8) (ram, 0xcba768, 8), (const, 0x11c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5bff94 | 188 |
| expr_377 | ExprNode | (ram, 0xcba770, 8) (ram, 0xcba770, 8), (const, 0x11c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5bff94 | 189 |
| expr_379 | ExprNode | (ram, 0xcba784, 8) (ram, 0xcba784, 8), (const, 0x11c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5bff94 | 190 |
| expr_381 | ExprNode | (ram, 0xcba78c, 8) (ram, 0xcba78c, 8), (const, 0x11c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5bff94 | 191 |
| expr_383 | ExprNode | (ram, 0xcba794, 8) (ram, 0xcba794, 8), (const, 0x11c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5bff94 | 192 |
| expr_385 | ExprNode | (ram, 0xcba7a8, 4) (ram, 0xcba7a8, 4), (const, 0x11c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5bff94 | 193 |
| expr_387 | ExprNode | (ram, 0xcba7ac, 8) (ram, 0xcba7ac, 8), (const, 0x11c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5bff94 | 194 |
| expr_389 | ExprNode | (ram, 0xcba808, 8) (ram, 0xcba808, 8), (const, 0x11c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5bff94 | 195 |
| expr_391 | ExprNode | (ram, 0xcba810, 8) (ram, 0xcba810, 8), (const, 0x11c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5bff94 | 196 |
| expr_393 | ExprNode | (ram, 0xcba824, 8) (ram, 0xcba824, 8), (const, 0x11c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5bff94 | 197 |
| expr_395 | ExprNode | (ram, 0xcba82c, 8) (ram, 0xcba82c, 8), (const, 0x11c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5bff94 | 198 |
| expr_397 | ExprNode | (ram, 0xcba834, 8) (ram, 0xcba834, 8), (const, 0x11c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5bff94 | 199 |
| expr_399 | ExprNode | (ram, 0xcba848, 4) (ram, 0xcba848, 4), (const, 0x11c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5bff94 | 200 |
| expr_401 | ExprNode | (ram, 0xcba84c, 8) (ram, 0xcba84c, 8), (const, 0x11c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5bff94 | 201 |
| expr_403 | ExprNode | (ram, 0xcba8a8, 8) (ram, 0xcba8a8, 8), (const, 0x11c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5bff94 | 202 |
| expr_405 | ExprNode | (ram, 0xcba8b0, 8) (ram, 0xcba8b0, 8), (const, 0x11c, 4) | — | — |
| stmt_406 | StmtNode | load | 0x5bff98 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5bff98 | 204 |
| expr_409 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0xcba4f8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5bff98 | 205 |
| expr_411 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100000db, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_412 | StmtNode | assignment | 0x5bff98 | 206 |
| expr_413 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5bff98 | 207 |
| expr_415 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003c3, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5bff98 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e3, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | load | 0x5bff9c | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5bff9c | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5bffa8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5bffa8 | 212 |
| expr_425 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x10000243, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_426 | StmtNode | assignment | 0x5bffa8 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f3, 8), (const, 0x168, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5bffac | 214 |
| expr_429 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xcba4f8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5bffac | 215 |
| expr_431 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100000eb, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_432 | StmtNode | assignment | 0x5bffac | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003d3, 8), (const, 0x40, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5bffb4 | 217 |
| expr_435 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | call | 0x5bffb8 | 218 |
| expr_437 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31f960, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_438 | StmtNode | assignment | 0x5bffb8 | 219 |
| expr_439 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5bffb8 | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5bffb8 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5bffb8 | 222 |
| expr_445 | ExprNode | (ram, 0xcbba50, 1) (ram, 0xcbba50, 1), (const, 0x141, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5bffb8 | 223 |
| expr_447 | ExprNode | (ram, 0xcba5a4, 8) (ram, 0xcba5a4, 8), (const, 0x141, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5bffb8 | 224 |
| expr_449 | ExprNode | (ram, 0xcba5ac, 8) (ram, 0xcba5ac, 8), (const, 0x141, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5bffb8 | 225 |
| expr_451 | ExprNode | (ram, 0xcba5b4, 8) (ram, 0xcba5b4, 8), (const, 0x141, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5bffb8 | 226 |
| expr_453 | ExprNode | (ram, 0xcba5c8, 4) (ram, 0xcba5c8, 4), (const, 0x141, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5bffb8 | 227 |
| expr_455 | ExprNode | (ram, 0xcba5cc, 8) (ram, 0xcba5cc, 8), (const, 0x141, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5bffb8 | 228 |
| expr_457 | ExprNode | (ram, 0xcba628, 8) (ram, 0xcba628, 8), (const, 0x141, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5bffb8 | 229 |
| expr_459 | ExprNode | (ram, 0xcba630, 8) (ram, 0xcba630, 8), (const, 0x141, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5bffb8 | 230 |
| expr_461 | ExprNode | (ram, 0xcba644, 4) (ram, 0xcba644, 4), (const, 0x141, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5bffb8 | 231 |
| expr_463 | ExprNode | (ram, 0xcba648, 8) (ram, 0xcba648, 8), (const, 0x141, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5bffb8 | 232 |
| expr_465 | ExprNode | (ram, 0xcba650, 4) (ram, 0xcba650, 4), (const, 0x141, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5bffb8 | 233 |
| expr_467 | ExprNode | (ram, 0xcba654, 8) (ram, 0xcba654, 8), (const, 0x141, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5bffb8 | 234 |
| expr_469 | ExprNode | (ram, 0xcba668, 4) (ram, 0xcba668, 4), (const, 0x141, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5bffb8 | 235 |
| expr_471 | ExprNode | (ram, 0xcba66c, 8) (ram, 0xcba66c, 8), (const, 0x141, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5bffb8 | 236 |
| expr_473 | ExprNode | (ram, 0xcba6c8, 8) (ram, 0xcba6c8, 8), (const, 0x141, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5bffb8 | 237 |
| expr_475 | ExprNode | (ram, 0xcba6d0, 8) (ram, 0xcba6d0, 8), (const, 0x141, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5bffb8 | 238 |
| expr_477 | ExprNode | (ram, 0xcba6e4, 8) (ram, 0xcba6e4, 8), (const, 0x141, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5bffb8 | 239 |
| expr_479 | ExprNode | (ram, 0xcba6ec, 8) (ram, 0xcba6ec, 8), (const, 0x141, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5bffb8 | 240 |
| expr_481 | ExprNode | (ram, 0xcba6f4, 8) (ram, 0xcba6f4, 8), (const, 0x141, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5bffb8 | 241 |
| expr_483 | ExprNode | (ram, 0xcba708, 4) (ram, 0xcba708, 4), (const, 0x141, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5bffb8 | 242 |
| expr_485 | ExprNode | (ram, 0xcba70c, 8) (ram, 0xcba70c, 8), (const, 0x141, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x5bffb8 | 243 |
| expr_487 | ExprNode | (ram, 0xcba768, 8) (ram, 0xcba768, 8), (const, 0x141, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x5bffb8 | 244 |
| expr_489 | ExprNode | (ram, 0xcba770, 8) (ram, 0xcba770, 8), (const, 0x141, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x5bffb8 | 245 |
| expr_491 | ExprNode | (ram, 0xcba784, 8) (ram, 0xcba784, 8), (const, 0x141, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x5bffb8 | 246 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bfdfc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x5bfdfc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x5bfdfc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x5bfdfc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 4 | 0x5bfe24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5bfe24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 6 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x5bfe24 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x5bfe28 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c9, 1), (const, 0x0, 1) | inferred |
| 22 | 0x5bfe28 | if ((unique, 0x30c00, 1)) goto (ram, 0x5bff78, 1) |  | (ram, 0x5bff78, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x5bfe28 | (unique, 0x100000c9, 1) = int_and((ram, 0xcbba50, 1), (const, 0x1, 1)) | (unique, 0x100000c9, 1) | (ram, 0xcbba50, 1), (const, 0x1, 1) | inferred |
| 24 | 0x5bfe3c | (ram, 0xcbba50, 1) = copy((const, 0x1, 1)) | (ram, 0xcbba50, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x5bfe5c | (ram, 0xcba628, 8) = piece((ram, 0xcba62c, 4), (ram, 0xcba628, 4)) | (ram, 0xcba628, 8) | (ram, 0xcba62c, 4), (ram, 0xcba628, 4) | inferred |
| 26 | 0x5bfe5c | (ram, 0xcba628, 4) = copy((const, 0x3e99999a, 4)) | (ram, 0xcba628, 4) | (const, 0x3e99999a, 4) | inferred |
| 27 | 0x5bfe5c | (ram, 0xcba62c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcba62c, 4) | (const, 0x3f800000, 4) | inferred |
| 28 | 0x5bfe5c | (ram, 0xcba630, 8) = piece((ram, 0xcba634, 4), (ram, 0xcba630, 4)) | (ram, 0xcba630, 8) | (ram, 0xcba634, 4), (ram, 0xcba630, 4) | inferred |
| 29 | 0x5bfe5c | (ram, 0xcba630, 4) = copy((const, 0xf, 4)) | (ram, 0xcba630, 4) | (const, 0xf, 4) | inferred |
| 30 | 0x5bfe5c | (ram, 0xcba634, 4) = copy((const, 0x3a83126f, 4)) | (ram, 0xcba634, 4) | (const, 0x3a83126f, 4) | inferred |
| 31 | 0x5bfe68 | (ram, 0xcba644, 4) = copy((const, 0x3ca3d70a, 4)) | (ram, 0xcba644, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 32 | 0x5bfe8c | (ram, 0xcba648, 8) = piece((ram, 0xcba64c, 4), (ram, 0xcba648, 4)) | (ram, 0xcba648, 8) | (ram, 0xcba64c, 4), (ram, 0xcba648, 4) | inferred |
| 33 | 0x5bfe8c | (ram, 0xcba648, 4) = copy((const, 0x3ca3d70a, 4)) | (ram, 0xcba648, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 34 | 0x5bfe8c | (ram, 0xcba64c, 4) = copy((const, 0x3d23d70a, 4)) | (ram, 0xcba64c, 4) | (const, 0x3d23d70a, 4) | inferred |
| 35 | 0x5bfeb0 | (ram, 0xcba650, 4) = copy((const, 0x3951b717, 4)) | (ram, 0xcba650, 4) | (const, 0x3951b717, 4) | inferred |
| 36 | 0x5bfeb8 | (ram, 0xcba5b4, 8) = piece((ram, 0xcba5b8, 4), (ram, 0xcba5b4, 4)) | (ram, 0xcba5b4, 8) | (ram, 0xcba5b8, 4), (ram, 0xcba5b4, 4) | inferred |
| 37 | 0x5bfeb8 | (ram, 0xcba5b4, 4) = copy((const, 0x3951b717, 4)) | (ram, 0xcba5b4, 4) | (const, 0x3951b717, 4) | inferred |
| 38 | 0x5bfeb8 | (ram, 0xcba5b8, 4) = copy((const, 0x38d1b717, 4)) | (ram, 0xcba5b8, 4) | (const, 0x38d1b717, 4) | inferred |
| 39 | 0x5bfebc | (ram, 0xcba5c8, 4) = copy((const, 0x3fa66666, 4)) | (ram, 0xcba5c8, 4) | (const, 0x3fa66666, 4) | inferred |
| 40 | 0x5bfec0 | (ram, 0xcba5cc, 8) = piece((ram, 0xcba5d0, 4), (ram, 0xcba5cc, 4)) | (ram, 0xcba5cc, 8) | (ram, 0xcba5d0, 4), (ram, 0xcba5cc, 4) | inferred |
| 41 | 0x5bfec0 | (ram, 0xcba5cc, 4) = copy((const, 0x3fa66666, 4)) | (ram, 0xcba5cc, 4) | (const, 0x3fa66666, 4) | inferred |
| 42 | 0x5bfec0 | (ram, 0xcba5d0, 4) = copy((const, 0x3fb33333, 4)) | (ram, 0xcba5d0, 4) | (const, 0x3fb33333, 4) | inferred |
| 43 | 0x5bfec4 | (ram, 0xcba5ac, 8) = piece((ram, 0xcba5b0, 4), (ram, 0xcba5ac, 4)) | (ram, 0xcba5ac, 8) | (ram, 0xcba5b0, 4), (ram, 0xcba5ac, 4) | inferred |
| 44 | 0x5bfec4 | (ram, 0xcba5ac, 4) = copy((const, 0x3c23d70a, 4)) | (ram, 0xcba5ac, 4) | (const, 0x3c23d70a, 4) | inferred |
| 45 | 0x5bfec4 | (ram, 0xcba5b0, 4) = copy((const, 0x3951b717, 4)) | (ram, 0xcba5b0, 4) | (const, 0x3951b717, 4) | inferred |
| 46 | 0x5bfec4 | (ram, 0xcba5a4, 8) = piece((ram, 0xcba5a8, 4), (ram, 0xcba5a4, 4)) | (ram, 0xcba5a4, 8) | (ram, 0xcba5a8, 4), (ram, 0xcba5a4, 4) | inferred |
| 47 | 0x5bfec4 | (ram, 0xcba5a4, 4) = copy((const, 0x3ca3d70a, 4)) | (ram, 0xcba5a4, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 48 | 0x5bfec4 | (ram, 0xcba5a8, 4) = copy((const, 0x3ca3d70a, 4)) | (ram, 0xcba5a8, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 49 | 0x5bfec8 | (ram, 0xcba654, 8) = piece((ram, 0xcba658, 4), (ram, 0xcba654, 4)) | (ram, 0xcba654, 8) | (ram, 0xcba658, 4), (ram, 0xcba654, 4) | inferred |
| 50 | 0x5bfec8 | (ram, 0xcba654, 4) = copy((const, 0x3951b717, 4)) | (ram, 0xcba654, 4) | (const, 0x3951b717, 4) | inferred |
| 51 | 0x5bfec8 | (ram, 0xcba658, 4) = copy((const, 0x38d1b717, 4)) | (ram, 0xcba658, 4) | (const, 0x38d1b717, 4) | inferred |
| 52 | 0x5bfed0 | (ram, 0xcba668, 4) = copy((const, 0x3fa66666, 4)) | (ram, 0xcba668, 4) | (const, 0x3fa66666, 4) | inferred |
| 53 | 0x5bfed4 | (ram, 0xcba66c, 8) = piece((ram, 0xcba670, 4), (ram, 0xcba66c, 4)) | (ram, 0xcba66c, 8) | (ram, 0xcba670, 4), (ram, 0xcba66c, 4) | inferred |
| 54 | 0x5bfed4 | (ram, 0xcba66c, 4) = copy((const, 0x3fa66666, 4)) | (ram, 0xcba66c, 4) | (const, 0x3fa66666, 4) | inferred |
| 55 | 0x5bfed4 | (ram, 0xcba670, 4) = copy((const, 0x3fb33333, 4)) | (ram, 0xcba670, 4) | (const, 0x3fb33333, 4) | inferred |
| 56 | 0x5bfee4 | (ram, 0xcba6c8, 8) = piece((ram, 0xcba6cc, 4), (ram, 0xcba6c8, 4)) | (ram, 0xcba6c8, 8) | (ram, 0xcba6cc, 4), (ram, 0xcba6c8, 4) | inferred |
| 57 | 0x5bfee4 | (ram, 0xcba6c8, 4) = copy((const, 0x3e99999a, 4)) | (ram, 0xcba6c8, 4) | (const, 0x3e99999a, 4) | inferred |
| 58 | 0x5bfee4 | (ram, 0xcba6cc, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcba6cc, 4) | (const, 0x3f800000, 4) | inferred |
| 59 | 0x5bfee4 | (ram, 0xcba6d0, 8) = piece((ram, 0xcba6d4, 4), (ram, 0xcba6d0, 4)) | (ram, 0xcba6d0, 8) | (ram, 0xcba6d4, 4), (ram, 0xcba6d0, 4) | inferred |
| 60 | 0x5bfee4 | (ram, 0xcba6d0, 4) = copy((const, 0x14, 4)) | (ram, 0xcba6d0, 4) | (const, 0x14, 4) | inferred |
| 61 | 0x5bfee4 | (ram, 0xcba6d4, 4) = copy((const, 0x3a83126f, 4)) | (ram, 0xcba6d4, 4) | (const, 0x3a83126f, 4) | inferred |
| 62 | 0x5bfeec | (ram, 0xcba6ec, 8) = piece((ram, 0xcba6f0, 4), (ram, 0xcba6ec, 4)) | (ram, 0xcba6ec, 8) | (ram, 0xcba6f0, 4), (ram, 0xcba6ec, 4) | inferred |
| 63 | 0x5bfeec | (ram, 0xcba6ec, 4) = copy((const, 0x3c23d70a, 4)) | (ram, 0xcba6ec, 4) | (const, 0x3c23d70a, 4) | inferred |
| 64 | 0x5bfeec | (ram, 0xcba6f0, 4) = copy((const, 0x3951b717, 4)) | (ram, 0xcba6f0, 4) | (const, 0x3951b717, 4) | inferred |
| 65 | 0x5bfeec | (ram, 0xcba6e4, 8) = piece((ram, 0xcba6e8, 4), (ram, 0xcba6e4, 4)) | (ram, 0xcba6e4, 8) | (ram, 0xcba6e8, 4), (ram, 0xcba6e4, 4) | inferred |
| 66 | 0x5bfeec | (ram, 0xcba6e4, 4) = copy((const, 0x3ca3d70a, 4)) | (ram, 0xcba6e4, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 67 | 0x5bfeec | (ram, 0xcba6e8, 4) = copy((const, 0x3ca3d70a, 4)) | (ram, 0xcba6e8, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 68 | 0x5bfef4 | (ram, 0xcba6f4, 8) = piece((ram, 0xcba6f8, 4), (ram, 0xcba6f4, 4)) | (ram, 0xcba6f4, 8) | (ram, 0xcba6f8, 4), (ram, 0xcba6f4, 4) | inferred |
| 69 | 0x5bfef4 | (ram, 0xcba6f4, 4) = copy((const, 0x3951b717, 4)) | (ram, 0xcba6f4, 4) | (const, 0x3951b717, 4) | inferred |
| 70 | 0x5bfef4 | (ram, 0xcba6f8, 4) = copy((const, 0x38d1b717, 4)) | (ram, 0xcba6f8, 4) | (const, 0x38d1b717, 4) | inferred |
| 71 | 0x5bfefc | (ram, 0xcba708, 4) = copy((const, 0x3fa66666, 4)) | (ram, 0xcba708, 4) | (const, 0x3fa66666, 4) | inferred |
| 72 | 0x5bff00 | (ram, 0xcba70c, 8) = piece((ram, 0xcba710, 4), (ram, 0xcba70c, 4)) | (ram, 0xcba70c, 8) | (ram, 0xcba710, 4), (ram, 0xcba70c, 4) | inferred |
| 73 | 0x5bff00 | (ram, 0xcba70c, 4) = copy((const, 0x3fa66666, 4)) | (ram, 0xcba70c, 4) | (const, 0x3fa66666, 4) | inferred |
| 74 | 0x5bff00 | (ram, 0xcba710, 4) = copy((const, 0x3fb33333, 4)) | (ram, 0xcba710, 4) | (const, 0x3fb33333, 4) | inferred |
| 75 | 0x5bff10 | (ram, 0xcba770, 8) = piece((ram, 0xcba774, 4), (ram, 0xcba770, 4)) | (ram, 0xcba770, 8) | (ram, 0xcba774, 4), (ram, 0xcba770, 4) | inferred |
| 76 | 0x5bff10 | (ram, 0xcba770, 4) = copy((const, 0xa, 4)) | (ram, 0xcba770, 4) | (const, 0xa, 4) | inferred |
| 77 | 0x5bff10 | (ram, 0xcba774, 4) = copy((const, 0x3a03126f, 4)) | (ram, 0xcba774, 4) | (const, 0x3a03126f, 4) | inferred |
| 78 | 0x5bff18 | (ram, 0xcba768, 8) = piece((ram, 0xcba76c, 4), (ram, 0xcba768, 4)) | (ram, 0xcba768, 8) | (ram, 0xcba76c, 4), (ram, 0xcba768, 4) | inferred |
| 79 | 0x5bff18 | (ram, 0xcba768, 4) = copy((const, 0x3e99999a, 4)) | (ram, 0xcba768, 4) | (const, 0x3e99999a, 4) | inferred |
| 80 | 0x5bff18 | (ram, 0xcba76c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcba76c, 4) | (const, 0x3f800000, 4) | inferred |
| 81 | 0x5bff1c | (ram, 0xcba78c, 8) = piece((ram, 0xcba790, 4), (ram, 0xcba78c, 4)) | (ram, 0xcba78c, 8) | (ram, 0xcba790, 4), (ram, 0xcba78c, 4) | inferred |
| 82 | 0x5bff1c | (ram, 0xcba78c, 4) = copy((const, 0x3c23d70a, 4)) | (ram, 0xcba78c, 4) | (const, 0x3c23d70a, 4) | inferred |
| 83 | 0x5bff1c | (ram, 0xcba790, 4) = copy((const, 0x3951b717, 4)) | (ram, 0xcba790, 4) | (const, 0x3951b717, 4) | inferred |
| 84 | 0x5bff1c | (ram, 0xcba784, 8) = piece((ram, 0xcba788, 4), (ram, 0xcba784, 4)) | (ram, 0xcba784, 8) | (ram, 0xcba788, 4), (ram, 0xcba784, 4) | inferred |
| 85 | 0x5bff1c | (ram, 0xcba784, 4) = copy((const, 0x3ca3d70a, 4)) | (ram, 0xcba784, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 86 | 0x5bff1c | (ram, 0xcba788, 4) = copy((const, 0x3ca3d70a, 4)) | (ram, 0xcba788, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 87 | 0x5bff24 | (ram, 0xcba794, 8) = piece((ram, 0xcba798, 4), (ram, 0xcba794, 4)) | (ram, 0xcba794, 8) | (ram, 0xcba798, 4), (ram, 0xcba794, 4) | inferred |
| 88 | 0x5bff24 | (ram, 0xcba794, 4) = copy((const, 0x3951b717, 4)) | (ram, 0xcba794, 4) | (const, 0x3951b717, 4) | inferred |
| 89 | 0x5bff24 | (ram, 0xcba798, 4) = copy((const, 0x38d1b717, 4)) | (ram, 0xcba798, 4) | (const, 0x38d1b717, 4) | inferred |
| 90 | 0x5bff2c | (ram, 0xcba7a8, 4) = copy((const, 0x3fa66666, 4)) | (ram, 0xcba7a8, 4) | (const, 0x3fa66666, 4) | inferred |
| 91 | 0x5bff30 | (ram, 0xcba7ac, 8) = piece((ram, 0xcba7b0, 4), (ram, 0xcba7ac, 4)) | (ram, 0xcba7ac, 8) | (ram, 0xcba7b0, 4), (ram, 0xcba7ac, 4) | inferred |
| 92 | 0x5bff30 | (ram, 0xcba7ac, 4) = copy((const, 0x3fa66666, 4)) | (ram, 0xcba7ac, 4) | (const, 0x3fa66666, 4) | inferred |
| 93 | 0x5bff30 | (ram, 0xcba7b0, 4) = copy((const, 0x3fb33333, 4)) | (ram, 0xcba7b0, 4) | (const, 0x3fb33333, 4) | inferred |
| 94 | 0x5bff40 | (ram, 0xcba810, 8) = piece((ram, 0xcba814, 4), (ram, 0xcba810, 4)) | (ram, 0xcba810, 8) | (ram, 0xcba814, 4), (ram, 0xcba810, 4) | inferred |
| 95 | 0x5bff40 | (ram, 0xcba810, 4) = copy((const, 0x14, 4)) | (ram, 0xcba810, 4) | (const, 0x14, 4) | inferred |
| 96 | 0x5bff40 | (ram, 0xcba814, 4) = copy((const, 0x3b03126f, 4)) | (ram, 0xcba814, 4) | (const, 0x3b03126f, 4) | inferred |
| 97 | 0x5bff48 | (ram, 0xcba808, 8) = piece((ram, 0xcba80c, 4), (ram, 0xcba808, 4)) | (ram, 0xcba808, 8) | (ram, 0xcba80c, 4), (ram, 0xcba808, 4) | inferred |
| 98 | 0x5bff48 | (ram, 0xcba808, 4) = copy((const, 0x3e99999a, 4)) | (ram, 0xcba808, 4) | (const, 0x3e99999a, 4) | inferred |
| 99 | 0x5bff48 | (ram, 0xcba80c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcba80c, 4) | (const, 0x3f800000, 4) | inferred |
| 100 | 0x5bff4c | (ram, 0xcba82c, 8) = piece((ram, 0xcba830, 4), (ram, 0xcba82c, 4)) | (ram, 0xcba82c, 8) | (ram, 0xcba830, 4), (ram, 0xcba82c, 4) | inferred |
| 101 | 0x5bff4c | (ram, 0xcba82c, 4) = copy((const, 0x3c23d70a, 4)) | (ram, 0xcba82c, 4) | (const, 0x3c23d70a, 4) | inferred |
| 102 | 0x5bff4c | (ram, 0xcba830, 4) = copy((const, 0x3951b717, 4)) | (ram, 0xcba830, 4) | (const, 0x3951b717, 4) | inferred |
| 103 | 0x5bff4c | (ram, 0xcba824, 8) = piece((ram, 0xcba828, 4), (ram, 0xcba824, 4)) | (ram, 0xcba824, 8) | (ram, 0xcba828, 4), (ram, 0xcba824, 4) | inferred |
| 104 | 0x5bff4c | (ram, 0xcba824, 4) = copy((const, 0x3ca3d70a, 4)) | (ram, 0xcba824, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 105 | 0x5bff4c | (ram, 0xcba828, 4) = copy((const, 0x3ca3d70a, 4)) | (ram, 0xcba828, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 106 | 0x5bff54 | (ram, 0xcba834, 8) = piece((ram, 0xcba838, 4), (ram, 0xcba834, 4)) | (ram, 0xcba834, 8) | (ram, 0xcba838, 4), (ram, 0xcba834, 4) | inferred |
| 107 | 0x5bff54 | (ram, 0xcba834, 4) = copy((const, 0x3951b717, 4)) | (ram, 0xcba834, 4) | (const, 0x3951b717, 4) | inferred |
| 108 | 0x5bff54 | (ram, 0xcba838, 4) = copy((const, 0x38d1b717, 4)) | (ram, 0xcba838, 4) | (const, 0x38d1b717, 4) | inferred |
| 109 | 0x5bff68 | (ram, 0xcba848, 4) = copy((const, 0x3fa66666, 4)) | (ram, 0xcba848, 4) | (const, 0x3fa66666, 4) | inferred |
| 110 | 0x5bff6c | (ram, 0xcba84c, 8) = piece((ram, 0xcba850, 4), (ram, 0xcba84c, 4)) | (ram, 0xcba84c, 8) | (ram, 0xcba850, 4), (ram, 0xcba84c, 4) | inferred |
| 111 | 0x5bff6c | (ram, 0xcba84c, 4) = copy((const, 0x3fa66666, 4)) | (ram, 0xcba84c, 4) | (const, 0x3fa66666, 4) | inferred |
| 112 | 0x5bff6c | (ram, 0xcba850, 4) = copy((const, 0x3fb33333, 4)) | (ram, 0xcba850, 4) | (const, 0x3fb33333, 4) | inferred |
| 113 | 0x5bff70 | (ram, 0xcba8a8, 8) = piece((ram, 0xcba8ac, 4), (ram, 0xcba8a8, 4)) | (ram, 0xcba8a8, 8) | (ram, 0xcba8ac, 4), (ram, 0xcba8a8, 4) | inferred |
| 114 | 0x5bff70 | (ram, 0xcba8a8, 4) = copy((const, 0x3e99999a, 4)) | (ram, 0xcba8a8, 4) | (const, 0x3e99999a, 4) | inferred |
| 115 | 0x5bff70 | (ram, 0xcba8ac, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcba8ac, 4) | (const, 0x3f800000, 4) | inferred |
| 116 | 0x5bff74 | (ram, 0xcba8b0, 8) = piece((ram, 0xcba8b4, 4), (ram, 0xcba8b0, 4)) | (ram, 0xcba8b0, 8) | (ram, 0xcba8b4, 4), (ram, 0xcba8b0, 4) | inferred |
| 117 | 0x5bff74 | (ram, 0xcba8b0, 4) = copy((const, 0x2, 4)) | (ram, 0xcba8b0, 4) | (const, 0x2, 4) | inferred |
| 118 | 0x5bff74 | (ram, 0xcba8b4, 4) = copy((const, 0x3b449ba6, 4)) | (ram, 0xcba8b4, 4) | (const, 0x3b449ba6, 4) | inferred |
| 119 | 0x5bff78 | (ram, 0xcbba50, 1) = phi((ram, 0xcbba50, 1), (ram, 0xcbba50, 1)) | (ram, 0xcbba50, 1) | (ram, 0xcbba50, 1), (ram, 0xcbba50, 1) | inferred |
| 120 | 0x5bff78 | (ram, 0xcba5a4, 8) = phi((ram, 0xcba5a4, 8), (ram, 0xcba5a4, 8)) | (ram, 0xcba5a4, 8) | (ram, 0xcba5a4, 8), (ram, 0xcba5a4, 8) | inferred |
| 121 | 0x5bff78 | (ram, 0xcba5ac, 8) = phi((ram, 0xcba5ac, 8), (ram, 0xcba5ac, 8)) | (ram, 0xcba5ac, 8) | (ram, 0xcba5ac, 8), (ram, 0xcba5ac, 8) | inferred |
| 122 | 0x5bff78 | (ram, 0xcba5b4, 8) = phi((ram, 0xcba5b4, 8), (ram, 0xcba5b4, 8)) | (ram, 0xcba5b4, 8) | (ram, 0xcba5b4, 8), (ram, 0xcba5b4, 8) | inferred |
| 123 | 0x5bff78 | (ram, 0xcba5c8, 4) = phi((ram, 0xcba5c8, 4), (ram, 0xcba5c8, 4)) | (ram, 0xcba5c8, 4) | (ram, 0xcba5c8, 4), (ram, 0xcba5c8, 4) | inferred |
| 124 | 0x5bff78 | (ram, 0xcba5cc, 8) = phi((ram, 0xcba5cc, 8), (ram, 0xcba5cc, 8)) | (ram, 0xcba5cc, 8) | (ram, 0xcba5cc, 8), (ram, 0xcba5cc, 8) | inferred |
| 125 | 0x5bff78 | (ram, 0xcba628, 8) = phi((ram, 0xcba628, 8), (ram, 0xcba628, 8)) | (ram, 0xcba628, 8) | (ram, 0xcba628, 8), (ram, 0xcba628, 8) | inferred |
| 126 | 0x5bff78 | (ram, 0xcba630, 8) = phi((ram, 0xcba630, 8), (ram, 0xcba630, 8)) | (ram, 0xcba630, 8) | (ram, 0xcba630, 8), (ram, 0xcba630, 8) | inferred |
| 127 | 0x5bff78 | (ram, 0xcba644, 4) = phi((ram, 0xcba644, 4), (ram, 0xcba644, 4)) | (ram, 0xcba644, 4) | (ram, 0xcba644, 4), (ram, 0xcba644, 4) | inferred |
| 128 | 0x5bff78 | (ram, 0xcba648, 8) = phi((ram, 0xcba648, 8), (ram, 0xcba648, 8)) | (ram, 0xcba648, 8) | (ram, 0xcba648, 8), (ram, 0xcba648, 8) | inferred |
| 129 | 0x5bff78 | (ram, 0xcba650, 4) = phi((ram, 0xcba650, 4), (ram, 0xcba650, 4)) | (ram, 0xcba650, 4) | (ram, 0xcba650, 4), (ram, 0xcba650, 4) | inferred |
| 130 | 0x5bff78 | (ram, 0xcba654, 8) = phi((ram, 0xcba654, 8), (ram, 0xcba654, 8)) | (ram, 0xcba654, 8) | (ram, 0xcba654, 8), (ram, 0xcba654, 8) | inferred |
| 131 | 0x5bff78 | (ram, 0xcba668, 4) = phi((ram, 0xcba668, 4), (ram, 0xcba668, 4)) | (ram, 0xcba668, 4) | (ram, 0xcba668, 4), (ram, 0xcba668, 4) | inferred |
| 132 | 0x5bff78 | (ram, 0xcba66c, 8) = phi((ram, 0xcba66c, 8), (ram, 0xcba66c, 8)) | (ram, 0xcba66c, 8) | (ram, 0xcba66c, 8), (ram, 0xcba66c, 8) | inferred |
| 133 | 0x5bff78 | (ram, 0xcba6c8, 8) = phi((ram, 0xcba6c8, 8), (ram, 0xcba6c8, 8)) | (ram, 0xcba6c8, 8) | (ram, 0xcba6c8, 8), (ram, 0xcba6c8, 8) | inferred |
| 134 | 0x5bff78 | (ram, 0xcba6d0, 8) = phi((ram, 0xcba6d0, 8), (ram, 0xcba6d0, 8)) | (ram, 0xcba6d0, 8) | (ram, 0xcba6d0, 8), (ram, 0xcba6d0, 8) | inferred |
| 135 | 0x5bff78 | (ram, 0xcba6e4, 8) = phi((ram, 0xcba6e4, 8), (ram, 0xcba6e4, 8)) | (ram, 0xcba6e4, 8) | (ram, 0xcba6e4, 8), (ram, 0xcba6e4, 8) | inferred |
| 136 | 0x5bff78 | (ram, 0xcba6ec, 8) = phi((ram, 0xcba6ec, 8), (ram, 0xcba6ec, 8)) | (ram, 0xcba6ec, 8) | (ram, 0xcba6ec, 8), (ram, 0xcba6ec, 8) | inferred |
| 137 | 0x5bff78 | (ram, 0xcba6f4, 8) = phi((ram, 0xcba6f4, 8), (ram, 0xcba6f4, 8)) | (ram, 0xcba6f4, 8) | (ram, 0xcba6f4, 8), (ram, 0xcba6f4, 8) | inferred |
| 138 | 0x5bff78 | (ram, 0xcba708, 4) = phi((ram, 0xcba708, 4), (ram, 0xcba708, 4)) | (ram, 0xcba708, 4) | (ram, 0xcba708, 4), (ram, 0xcba708, 4) | inferred |
| 139 | 0x5bff78 | (ram, 0xcba70c, 8) = phi((ram, 0xcba70c, 8), (ram, 0xcba70c, 8)) | (ram, 0xcba70c, 8) | (ram, 0xcba70c, 8), (ram, 0xcba70c, 8) | inferred |
| 140 | 0x5bff78 | (ram, 0xcba768, 8) = phi((ram, 0xcba768, 8), (ram, 0xcba768, 8)) | (ram, 0xcba768, 8) | (ram, 0xcba768, 8), (ram, 0xcba768, 8) | inferred |
| 141 | 0x5bff78 | (ram, 0xcba770, 8) = phi((ram, 0xcba770, 8), (ram, 0xcba770, 8)) | (ram, 0xcba770, 8) | (ram, 0xcba770, 8), (ram, 0xcba770, 8) | inferred |
| 142 | 0x5bff78 | (ram, 0xcba784, 8) = phi((ram, 0xcba784, 8), (ram, 0xcba784, 8)) | (ram, 0xcba784, 8) | (ram, 0xcba784, 8), (ram, 0xcba784, 8) | inferred |
| 143 | 0x5bff78 | (ram, 0xcba78c, 8) = phi((ram, 0xcba78c, 8), (ram, 0xcba78c, 8)) | (ram, 0xcba78c, 8) | (ram, 0xcba78c, 8), (ram, 0xcba78c, 8) | inferred |
| 144 | 0x5bff78 | (ram, 0xcba794, 8) = phi((ram, 0xcba794, 8), (ram, 0xcba794, 8)) | (ram, 0xcba794, 8) | (ram, 0xcba794, 8), (ram, 0xcba794, 8) | inferred |
| 145 | 0x5bff78 | (ram, 0xcba7a8, 4) = phi((ram, 0xcba7a8, 4), (ram, 0xcba7a8, 4)) | (ram, 0xcba7a8, 4) | (ram, 0xcba7a8, 4), (ram, 0xcba7a8, 4) | inferred |
| 146 | 0x5bff78 | (ram, 0xcba7ac, 8) = phi((ram, 0xcba7ac, 8), (ram, 0xcba7ac, 8)) | (ram, 0xcba7ac, 8) | (ram, 0xcba7ac, 8), (ram, 0xcba7ac, 8) | inferred |
| 147 | 0x5bff78 | (ram, 0xcba808, 8) = phi((ram, 0xcba808, 8), (ram, 0xcba808, 8)) | (ram, 0xcba808, 8) | (ram, 0xcba808, 8), (ram, 0xcba808, 8) | inferred |
| 148 | 0x5bff78 | (ram, 0xcba810, 8) = phi((ram, 0xcba810, 8), (ram, 0xcba810, 8)) | (ram, 0xcba810, 8) | (ram, 0xcba810, 8), (ram, 0xcba810, 8) | inferred |
| 149 | 0x5bff78 | (ram, 0xcba824, 8) = phi((ram, 0xcba824, 8), (ram, 0xcba824, 8)) | (ram, 0xcba824, 8) | (ram, 0xcba824, 8), (ram, 0xcba824, 8) | inferred |
| 150 | 0x5bff78 | (ram, 0xcba82c, 8) = phi((ram, 0xcba82c, 8), (ram, 0xcba82c, 8)) | (ram, 0xcba82c, 8) | (ram, 0xcba82c, 8), (ram, 0xcba82c, 8) | inferred |
| 151 | 0x5bff78 | (ram, 0xcba834, 8) = phi((ram, 0xcba834, 8), (ram, 0xcba834, 8)) | (ram, 0xcba834, 8) | (ram, 0xcba834, 8), (ram, 0xcba834, 8) | inferred |
| 152 | 0x5bff78 | (ram, 0xcba848, 4) = phi((ram, 0xcba848, 4), (ram, 0xcba848, 4)) | (ram, 0xcba848, 4) | (ram, 0xcba848, 4), (ram, 0xcba848, 4) | inferred |
| 153 | 0x5bff78 | (ram, 0xcba84c, 8) = phi((ram, 0xcba84c, 8), (ram, 0xcba84c, 8)) | (ram, 0xcba84c, 8) | (ram, 0xcba84c, 8), (ram, 0xcba84c, 8) | inferred |
| 154 | 0x5bff78 | (ram, 0xcba8a8, 8) = phi((ram, 0xcba8a8, 8), (ram, 0xcba8a8, 8)) | (ram, 0xcba8a8, 8) | (ram, 0xcba8a8, 8), (ram, 0xcba8a8, 8) | inferred |
| 155 | 0x5bff78 | (ram, 0xcba8b0, 8) = phi((ram, 0xcba8b0, 8), (ram, 0xcba8b0, 8)) | (ram, 0xcba8b0, 8) | (ram, 0xcba8b0, 8), (ram, 0xcba8b0, 8) | inferred |
| 156 | 0x5bff7c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x5bff7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcd4, 8) | inferred |
| 158 | 0x5bff7c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 159 | 0x5bff7c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 160 | 0x5bff7c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 161 | 0x5bff80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x5bff80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc4, 8) | inferred |
| 163 | 0x5bff8c | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0xcba4f8, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0xcba4f8, 8) | inferred |
| 164 | 0x5bff8c | (register, 0x40a0, 8) = ptradd((unique, 0x100000d3, 8), (register, 0x4040, 8), (const, 0xa0, 8)) | (register, 0x40a0, 8) | (unique, 0x100000d3, 8), (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 165 | 0x5bff94 | (ram, 0x5b283c, 8)((register, 0x40a0, 8), (register, 0x5000, 4)) |  | (ram, 0x5b283c, 8), (register, 0x40a0, 8), (register, 0x5000, 4) | inferred |
| 166 | 0x5bff94 | (ram, 0xcbba50, 1) = indirect((ram, 0xcbba50, 1), (const, 0x11c, 4)) | (ram, 0xcbba50, 1) | (ram, 0xcbba50, 1), (const, 0x11c, 4) | inferred |
| 167 | 0x5bff94 | (ram, 0xcba5a4, 8) = indirect((ram, 0xcba5a4, 8), (const, 0x11c, 4)) | (ram, 0xcba5a4, 8) | (ram, 0xcba5a4, 8), (const, 0x11c, 4) | inferred |
| 168 | 0x5bff94 | (ram, 0xcba5ac, 8) = indirect((ram, 0xcba5ac, 8), (const, 0x11c, 4)) | (ram, 0xcba5ac, 8) | (ram, 0xcba5ac, 8), (const, 0x11c, 4) | inferred |
| 169 | 0x5bff94 | (ram, 0xcba5b4, 8) = indirect((ram, 0xcba5b4, 8), (const, 0x11c, 4)) | (ram, 0xcba5b4, 8) | (ram, 0xcba5b4, 8), (const, 0x11c, 4) | inferred |
| 170 | 0x5bff94 | (ram, 0xcba5c8, 4) = indirect((ram, 0xcba5c8, 4), (const, 0x11c, 4)) | (ram, 0xcba5c8, 4) | (ram, 0xcba5c8, 4), (const, 0x11c, 4) | inferred |
| 171 | 0x5bff94 | (ram, 0xcba5cc, 8) = indirect((ram, 0xcba5cc, 8), (const, 0x11c, 4)) | (ram, 0xcba5cc, 8) | (ram, 0xcba5cc, 8), (const, 0x11c, 4) | inferred |
| 172 | 0x5bff94 | (ram, 0xcba628, 8) = indirect((ram, 0xcba628, 8), (const, 0x11c, 4)) | (ram, 0xcba628, 8) | (ram, 0xcba628, 8), (const, 0x11c, 4) | inferred |
| 173 | 0x5bff94 | (ram, 0xcba630, 8) = indirect((ram, 0xcba630, 8), (const, 0x11c, 4)) | (ram, 0xcba630, 8) | (ram, 0xcba630, 8), (const, 0x11c, 4) | inferred |
| 174 | 0x5bff94 | (ram, 0xcba644, 4) = indirect((ram, 0xcba644, 4), (const, 0x11c, 4)) | (ram, 0xcba644, 4) | (ram, 0xcba644, 4), (const, 0x11c, 4) | inferred |
| 175 | 0x5bff94 | (ram, 0xcba648, 8) = indirect((ram, 0xcba648, 8), (const, 0x11c, 4)) | (ram, 0xcba648, 8) | (ram, 0xcba648, 8), (const, 0x11c, 4) | inferred |
| 176 | 0x5bff94 | (ram, 0xcba650, 4) = indirect((ram, 0xcba650, 4), (const, 0x11c, 4)) | (ram, 0xcba650, 4) | (ram, 0xcba650, 4), (const, 0x11c, 4) | inferred |
| 177 | 0x5bff94 | (ram, 0xcba654, 8) = indirect((ram, 0xcba654, 8), (const, 0x11c, 4)) | (ram, 0xcba654, 8) | (ram, 0xcba654, 8), (const, 0x11c, 4) | inferred |
| 178 | 0x5bff94 | (ram, 0xcba668, 4) = indirect((ram, 0xcba668, 4), (const, 0x11c, 4)) | (ram, 0xcba668, 4) | (ram, 0xcba668, 4), (const, 0x11c, 4) | inferred |
| 179 | 0x5bff94 | (ram, 0xcba66c, 8) = indirect((ram, 0xcba66c, 8), (const, 0x11c, 4)) | (ram, 0xcba66c, 8) | (ram, 0xcba66c, 8), (const, 0x11c, 4) | inferred |
| 180 | 0x5bff94 | (ram, 0xcba6c8, 8) = indirect((ram, 0xcba6c8, 8), (const, 0x11c, 4)) | (ram, 0xcba6c8, 8) | (ram, 0xcba6c8, 8), (const, 0x11c, 4) | inferred |
| 181 | 0x5bff94 | (ram, 0xcba6d0, 8) = indirect((ram, 0xcba6d0, 8), (const, 0x11c, 4)) | (ram, 0xcba6d0, 8) | (ram, 0xcba6d0, 8), (const, 0x11c, 4) | inferred |
| 182 | 0x5bff94 | (ram, 0xcba6e4, 8) = indirect((ram, 0xcba6e4, 8), (const, 0x11c, 4)) | (ram, 0xcba6e4, 8) | (ram, 0xcba6e4, 8), (const, 0x11c, 4) | inferred |
| 183 | 0x5bff94 | (ram, 0xcba6ec, 8) = indirect((ram, 0xcba6ec, 8), (const, 0x11c, 4)) | (ram, 0xcba6ec, 8) | (ram, 0xcba6ec, 8), (const, 0x11c, 4) | inferred |
| 184 | 0x5bff94 | (ram, 0xcba6f4, 8) = indirect((ram, 0xcba6f4, 8), (const, 0x11c, 4)) | (ram, 0xcba6f4, 8) | (ram, 0xcba6f4, 8), (const, 0x11c, 4) | inferred |
| 185 | 0x5bff94 | (ram, 0xcba708, 4) = indirect((ram, 0xcba708, 4), (const, 0x11c, 4)) | (ram, 0xcba708, 4) | (ram, 0xcba708, 4), (const, 0x11c, 4) | inferred |
| 186 | 0x5bff94 | (ram, 0xcba70c, 8) = indirect((ram, 0xcba70c, 8), (const, 0x11c, 4)) | (ram, 0xcba70c, 8) | (ram, 0xcba70c, 8), (const, 0x11c, 4) | inferred |
| 187 | 0x5bff94 | (ram, 0xcba768, 8) = indirect((ram, 0xcba768, 8), (const, 0x11c, 4)) | (ram, 0xcba768, 8) | (ram, 0xcba768, 8), (const, 0x11c, 4) | inferred |
| 188 | 0x5bff94 | (ram, 0xcba770, 8) = indirect((ram, 0xcba770, 8), (const, 0x11c, 4)) | (ram, 0xcba770, 8) | (ram, 0xcba770, 8), (const, 0x11c, 4) | inferred |
| 189 | 0x5bff94 | (ram, 0xcba784, 8) = indirect((ram, 0xcba784, 8), (const, 0x11c, 4)) | (ram, 0xcba784, 8) | (ram, 0xcba784, 8), (const, 0x11c, 4) | inferred |
| 190 | 0x5bff94 | (ram, 0xcba78c, 8) = indirect((ram, 0xcba78c, 8), (const, 0x11c, 4)) | (ram, 0xcba78c, 8) | (ram, 0xcba78c, 8), (const, 0x11c, 4) | inferred |
| 191 | 0x5bff94 | (ram, 0xcba794, 8) = indirect((ram, 0xcba794, 8), (const, 0x11c, 4)) | (ram, 0xcba794, 8) | (ram, 0xcba794, 8), (const, 0x11c, 4) | inferred |
| 192 | 0x5bff94 | (ram, 0xcba7a8, 4) = indirect((ram, 0xcba7a8, 4), (const, 0x11c, 4)) | (ram, 0xcba7a8, 4) | (ram, 0xcba7a8, 4), (const, 0x11c, 4) | inferred |
| 193 | 0x5bff94 | (ram, 0xcba7ac, 8) = indirect((ram, 0xcba7ac, 8), (const, 0x11c, 4)) | (ram, 0xcba7ac, 8) | (ram, 0xcba7ac, 8), (const, 0x11c, 4) | inferred |
| 194 | 0x5bff94 | (ram, 0xcba808, 8) = indirect((ram, 0xcba808, 8), (const, 0x11c, 4)) | (ram, 0xcba808, 8) | (ram, 0xcba808, 8), (const, 0x11c, 4) | inferred |
| 195 | 0x5bff94 | (ram, 0xcba810, 8) = indirect((ram, 0xcba810, 8), (const, 0x11c, 4)) | (ram, 0xcba810, 8) | (ram, 0xcba810, 8), (const, 0x11c, 4) | inferred |
| 196 | 0x5bff94 | (ram, 0xcba824, 8) = indirect((ram, 0xcba824, 8), (const, 0x11c, 4)) | (ram, 0xcba824, 8) | (ram, 0xcba824, 8), (const, 0x11c, 4) | inferred |
| 197 | 0x5bff94 | (ram, 0xcba82c, 8) = indirect((ram, 0xcba82c, 8), (const, 0x11c, 4)) | (ram, 0xcba82c, 8) | (ram, 0xcba82c, 8), (const, 0x11c, 4) | inferred |
| 198 | 0x5bff94 | (ram, 0xcba834, 8) = indirect((ram, 0xcba834, 8), (const, 0x11c, 4)) | (ram, 0xcba834, 8) | (ram, 0xcba834, 8), (const, 0x11c, 4) | inferred |
| 199 | 0x5bff94 | (ram, 0xcba848, 4) = indirect((ram, 0xcba848, 4), (const, 0x11c, 4)) | (ram, 0xcba848, 4) | (ram, 0xcba848, 4), (const, 0x11c, 4) | inferred |
| 200 | 0x5bff94 | (ram, 0xcba84c, 8) = indirect((ram, 0xcba84c, 8), (const, 0x11c, 4)) | (ram, 0xcba84c, 8) | (ram, 0xcba84c, 8), (const, 0x11c, 4) | inferred |
| 201 | 0x5bff94 | (ram, 0xcba8a8, 8) = indirect((ram, 0xcba8a8, 8), (const, 0x11c, 4)) | (ram, 0xcba8a8, 8) | (ram, 0xcba8a8, 8), (const, 0x11c, 4) | inferred |
| 202 | 0x5bff94 | (ram, 0xcba8b0, 8) = indirect((ram, 0xcba8b0, 8), (const, 0x11c, 4)) | (ram, 0xcba8b0, 8) | (ram, 0xcba8b0, 8), (const, 0x11c, 4) | inferred |
| 203 | 0x5bff98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x5bff98 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0xcba4f8, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0xcba4f8, 8) | inferred |
| 205 | 0x5bff98 | (unique, 0x100003bb, 8) = ptradd((unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 206 | 0x5bff98 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 207 | 0x5bff98 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 208 | 0x5bff98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e3, 8), (const, 0x8, 8) | inferred |
| 209 | 0x5bff9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x5bff9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc4, 8) | inferred |
| 211 | 0x5bffa8 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 212 | 0x5bffa8 | (unique, 0x100003f3, 8) = ptradd((unique, 0x10000243, 8), (register, 0x40a8, 8), (const, 0x228, 8)) | (unique, 0x100003f3, 8) | (unique, 0x10000243, 8), (register, 0x40a8, 8), (const, 0x228, 8) | inferred |
| 213 | 0x5bffa8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f3, 8), (const, 0x168, 8) | inferred |
| 214 | 0x5bffac | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xcba4f8, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xcba4f8, 8) | inferred |
| 215 | 0x5bffac | (unique, 0x100003d3, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 216 | 0x5bffac | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d3, 8), (const, 0x40, 8) | inferred |
| 217 | 0x5bffb4 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 218 | 0x5bffb8 | (VARIABLE, 0x0, 12) = (ram, 0x31f960, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31f960, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 219 | 0x5bffb8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 220 | 0x5bffb8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 221 | 0x5bffb8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 222 | 0x5bffb8 | (ram, 0xcbba50, 1) = indirect((ram, 0xcbba50, 1), (const, 0x141, 4)) | (ram, 0xcbba50, 1) | (ram, 0xcbba50, 1), (const, 0x141, 4) | inferred |
| 223 | 0x5bffb8 | (ram, 0xcba5a4, 8) = indirect((ram, 0xcba5a4, 8), (const, 0x141, 4)) | (ram, 0xcba5a4, 8) | (ram, 0xcba5a4, 8), (const, 0x141, 4) | inferred |
| 224 | 0x5bffb8 | (ram, 0xcba5ac, 8) = indirect((ram, 0xcba5ac, 8), (const, 0x141, 4)) | (ram, 0xcba5ac, 8) | (ram, 0xcba5ac, 8), (const, 0x141, 4) | inferred |
| 225 | 0x5bffb8 | (ram, 0xcba5b4, 8) = indirect((ram, 0xcba5b4, 8), (const, 0x141, 4)) | (ram, 0xcba5b4, 8) | (ram, 0xcba5b4, 8), (const, 0x141, 4) | inferred |
| 226 | 0x5bffb8 | (ram, 0xcba5c8, 4) = indirect((ram, 0xcba5c8, 4), (const, 0x141, 4)) | (ram, 0xcba5c8, 4) | (ram, 0xcba5c8, 4), (const, 0x141, 4) | inferred |
| 227 | 0x5bffb8 | (ram, 0xcba5cc, 8) = indirect((ram, 0xcba5cc, 8), (const, 0x141, 4)) | (ram, 0xcba5cc, 8) | (ram, 0xcba5cc, 8), (const, 0x141, 4) | inferred |
| 228 | 0x5bffb8 | (ram, 0xcba628, 8) = indirect((ram, 0xcba628, 8), (const, 0x141, 4)) | (ram, 0xcba628, 8) | (ram, 0xcba628, 8), (const, 0x141, 4) | inferred |
| 229 | 0x5bffb8 | (ram, 0xcba630, 8) = indirect((ram, 0xcba630, 8), (const, 0x141, 4)) | (ram, 0xcba630, 8) | (ram, 0xcba630, 8), (const, 0x141, 4) | inferred |
| 230 | 0x5bffb8 | (ram, 0xcba644, 4) = indirect((ram, 0xcba644, 4), (const, 0x141, 4)) | (ram, 0xcba644, 4) | (ram, 0xcba644, 4), (const, 0x141, 4) | inferred |
| 231 | 0x5bffb8 | (ram, 0xcba648, 8) = indirect((ram, 0xcba648, 8), (const, 0x141, 4)) | (ram, 0xcba648, 8) | (ram, 0xcba648, 8), (const, 0x141, 4) | inferred |
| 232 | 0x5bffb8 | (ram, 0xcba650, 4) = indirect((ram, 0xcba650, 4), (const, 0x141, 4)) | (ram, 0xcba650, 4) | (ram, 0xcba650, 4), (const, 0x141, 4) | inferred |
| 233 | 0x5bffb8 | (ram, 0xcba654, 8) = indirect((ram, 0xcba654, 8), (const, 0x141, 4)) | (ram, 0xcba654, 8) | (ram, 0xcba654, 8), (const, 0x141, 4) | inferred |
| 234 | 0x5bffb8 | (ram, 0xcba668, 4) = indirect((ram, 0xcba668, 4), (const, 0x141, 4)) | (ram, 0xcba668, 4) | (ram, 0xcba668, 4), (const, 0x141, 4) | inferred |
| 235 | 0x5bffb8 | (ram, 0xcba66c, 8) = indirect((ram, 0xcba66c, 8), (const, 0x141, 4)) | (ram, 0xcba66c, 8) | (ram, 0xcba66c, 8), (const, 0x141, 4) | inferred |
| 236 | 0x5bffb8 | (ram, 0xcba6c8, 8) = indirect((ram, 0xcba6c8, 8), (const, 0x141, 4)) | (ram, 0xcba6c8, 8) | (ram, 0xcba6c8, 8), (const, 0x141, 4) | inferred |
| 237 | 0x5bffb8 | (ram, 0xcba6d0, 8) = indirect((ram, 0xcba6d0, 8), (const, 0x141, 4)) | (ram, 0xcba6d0, 8) | (ram, 0xcba6d0, 8), (const, 0x141, 4) | inferred |
| 238 | 0x5bffb8 | (ram, 0xcba6e4, 8) = indirect((ram, 0xcba6e4, 8), (const, 0x141, 4)) | (ram, 0xcba6e4, 8) | (ram, 0xcba6e4, 8), (const, 0x141, 4) | inferred |
| 239 | 0x5bffb8 | (ram, 0xcba6ec, 8) = indirect((ram, 0xcba6ec, 8), (const, 0x141, 4)) | (ram, 0xcba6ec, 8) | (ram, 0xcba6ec, 8), (const, 0x141, 4) | inferred |
| 240 | 0x5bffb8 | (ram, 0xcba6f4, 8) = indirect((ram, 0xcba6f4, 8), (const, 0x141, 4)) | (ram, 0xcba6f4, 8) | (ram, 0xcba6f4, 8), (const, 0x141, 4) | inferred |
| 241 | 0x5bffb8 | (ram, 0xcba708, 4) = indirect((ram, 0xcba708, 4), (const, 0x141, 4)) | (ram, 0xcba708, 4) | (ram, 0xcba708, 4), (const, 0x141, 4) | inferred |
| 242 | 0x5bffb8 | (ram, 0xcba70c, 8) = indirect((ram, 0xcba70c, 8), (const, 0x141, 4)) | (ram, 0xcba70c, 8) | (ram, 0xcba70c, 8), (const, 0x141, 4) | inferred |
| 243 | 0x5bffb8 | (ram, 0xcba768, 8) = indirect((ram, 0xcba768, 8), (const, 0x141, 4)) | (ram, 0xcba768, 8) | (ram, 0xcba768, 8), (const, 0x141, 4) | inferred |
| 244 | 0x5bffb8 | (ram, 0xcba770, 8) = indirect((ram, 0xcba770, 8), (const, 0x141, 4)) | (ram, 0xcba770, 8) | (ram, 0xcba770, 8), (const, 0x141, 4) | inferred |
| 245 | 0x5bffb8 | (ram, 0xcba784, 8) = indirect((ram, 0xcba784, 8), (const, 0x141, 4)) | (ram, 0xcba784, 8) | (ram, 0xcba784, 8), (const, 0x141, 4) | inferred |
| 246 | 0x5bffb8 | (ram, 0xcba78c, 8) = indirect((ram, 0xcba78c, 8), (const, 0x141, 4)) | (ram, 0xcba78c, 8) | (ram, 0xcba78c, 8), (const, 0x141, 4) | inferred |
| 247 | 0x5bffb8 | (ram, 0xcba794, 8) = indirect((ram, 0xcba794, 8), (const, 0x141, 4)) | (ram, 0xcba794, 8) | (ram, 0xcba794, 8), (const, 0x141, 4) | inferred |
| 248 | 0x5bffb8 | (ram, 0xcba7a8, 4) = indirect((ram, 0xcba7a8, 4), (const, 0x141, 4)) | (ram, 0xcba7a8, 4) | (ram, 0xcba7a8, 4), (const, 0x141, 4) | inferred |
| 249 | 0x5bffb8 | (ram, 0xcba7ac, 8) = indirect((ram, 0xcba7ac, 8), (const, 0x141, 4)) | (ram, 0xcba7ac, 8) | (ram, 0xcba7ac, 8), (const, 0x141, 4) | inferred |
| 250 | 0x5bffb8 | (ram, 0xcba808, 8) = indirect((ram, 0xcba808, 8), (const, 0x141, 4)) | (ram, 0xcba808, 8) | (ram, 0xcba808, 8), (const, 0x141, 4) | inferred |
| 251 | 0x5bffb8 | (ram, 0xcba810, 8) = indirect((ram, 0xcba810, 8), (const, 0x141, 4)) | (ram, 0xcba810, 8) | (ram, 0xcba810, 8), (const, 0x141, 4) | inferred |
| 252 | 0x5bffb8 | (ram, 0xcba824, 8) = indirect((ram, 0xcba824, 8), (const, 0x141, 4)) | (ram, 0xcba824, 8) | (ram, 0xcba824, 8), (const, 0x141, 4) | inferred |
| 253 | 0x5bffb8 | (ram, 0xcba82c, 8) = indirect((ram, 0xcba82c, 8), (const, 0x141, 4)) | (ram, 0xcba82c, 8) | (ram, 0xcba82c, 8), (const, 0x141, 4) | inferred |
| 254 | 0x5bffb8 | (ram, 0xcba834, 8) = indirect((ram, 0xcba834, 8), (const, 0x141, 4)) | (ram, 0xcba834, 8) | (ram, 0xcba834, 8), (const, 0x141, 4) | inferred |
| 255 | 0x5bffb8 | (ram, 0xcba848, 4) = indirect((ram, 0xcba848, 4), (const, 0x141, 4)) | (ram, 0xcba848, 4) | (ram, 0xcba848, 4), (const, 0x141, 4) | inferred |
| 256 | 0x5bffb8 | (ram, 0xcba84c, 8) = indirect((ram, 0xcba84c, 8), (const, 0x141, 4)) | (ram, 0xcba84c, 8) | (ram, 0xcba84c, 8), (const, 0x141, 4) | inferred |
| 257 | 0x5bffb8 | (ram, 0xcba8a8, 8) = indirect((ram, 0xcba8a8, 8), (const, 0x141, 4)) | (ram, 0xcba8a8, 8) | (ram, 0xcba8a8, 8), (const, 0x141, 4) | inferred |
| 258 | 0x5bffb8 | (ram, 0xcba8b0, 8) = indirect((ram, 0xcba8b0, 8), (const, 0x141, 4)) | (ram, 0xcba8b0, 8) | (ram, 0xcba8b0, 8), (const, 0x141, 4) | inferred |
| 259 | 0x5bffc0 | *((unique, 0x100005f3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f3, 8), (register, 0x5000, 4) | exact |
| 260 | 0x5bffc0 | (ram, 0xcbba50, 1) = indirect((ram, 0xcbba50, 1), (const, 0x144, 4)) | (ram, 0xcbba50, 1) | (ram, 0xcbba50, 1), (const, 0x144, 4) | inferred |
| 261 | 0x5bffc0 | (ram, 0xcba5a4, 8) = indirect((ram, 0xcba5a4, 8), (const, 0x144, 4)) | (ram, 0xcba5a4, 8) | (ram, 0xcba5a4, 8), (const, 0x144, 4) | inferred |
| 262 | 0x5bffc0 | (ram, 0xcba5ac, 8) = indirect((ram, 0xcba5ac, 8), (const, 0x144, 4)) | (ram, 0xcba5ac, 8) | (ram, 0xcba5ac, 8), (const, 0x144, 4) | inferred |
| 263 | 0x5bffc0 | (ram, 0xcba5b4, 8) = indirect((ram, 0xcba5b4, 8), (const, 0x144, 4)) | (ram, 0xcba5b4, 8) | (ram, 0xcba5b4, 8), (const, 0x144, 4) | inferred |
| 264 | 0x5bffc0 | (ram, 0xcba5c8, 4) = indirect((ram, 0xcba5c8, 4), (const, 0x144, 4)) | (ram, 0xcba5c8, 4) | (ram, 0xcba5c8, 4), (const, 0x144, 4) | inferred |
| 265 | 0x5bffc0 | (ram, 0xcba5cc, 8) = indirect((ram, 0xcba5cc, 8), (const, 0x144, 4)) | (ram, 0xcba5cc, 8) | (ram, 0xcba5cc, 8), (const, 0x144, 4) | inferred |
| 266 | 0x5bffc0 | (ram, 0xcba628, 8) = indirect((ram, 0xcba628, 8), (const, 0x144, 4)) | (ram, 0xcba628, 8) | (ram, 0xcba628, 8), (const, 0x144, 4) | inferred |
| 267 | 0x5bffc0 | (ram, 0xcba630, 8) = indirect((ram, 0xcba630, 8), (const, 0x144, 4)) | (ram, 0xcba630, 8) | (ram, 0xcba630, 8), (const, 0x144, 4) | inferred |
| 268 | 0x5bffc0 | (ram, 0xcba644, 4) = indirect((ram, 0xcba644, 4), (const, 0x144, 4)) | (ram, 0xcba644, 4) | (ram, 0xcba644, 4), (const, 0x144, 4) | inferred |
| 269 | 0x5bffc0 | (ram, 0xcba648, 8) = indirect((ram, 0xcba648, 8), (const, 0x144, 4)) | (ram, 0xcba648, 8) | (ram, 0xcba648, 8), (const, 0x144, 4) | inferred |
| 270 | 0x5bffc0 | (ram, 0xcba650, 4) = indirect((ram, 0xcba650, 4), (const, 0x144, 4)) | (ram, 0xcba650, 4) | (ram, 0xcba650, 4), (const, 0x144, 4) | inferred |
| 271 | 0x5bffc0 | (ram, 0xcba654, 8) = indirect((ram, 0xcba654, 8), (const, 0x144, 4)) | (ram, 0xcba654, 8) | (ram, 0xcba654, 8), (const, 0x144, 4) | inferred |
| 272 | 0x5bffc0 | (ram, 0xcba668, 4) = indirect((ram, 0xcba668, 4), (const, 0x144, 4)) | (ram, 0xcba668, 4) | (ram, 0xcba668, 4), (const, 0x144, 4) | inferred |
| 273 | 0x5bffc0 | (ram, 0xcba66c, 8) = indirect((ram, 0xcba66c, 8), (const, 0x144, 4)) | (ram, 0xcba66c, 8) | (ram, 0xcba66c, 8), (const, 0x144, 4) | inferred |
| 274 | 0x5bffc0 | (ram, 0xcba6c8, 8) = indirect((ram, 0xcba6c8, 8), (const, 0x144, 4)) | (ram, 0xcba6c8, 8) | (ram, 0xcba6c8, 8), (const, 0x144, 4) | inferred |
| 275 | 0x5bffc0 | (ram, 0xcba6d0, 8) = indirect((ram, 0xcba6d0, 8), (const, 0x144, 4)) | (ram, 0xcba6d0, 8) | (ram, 0xcba6d0, 8), (const, 0x144, 4) | inferred |
| 276 | 0x5bffc0 | (ram, 0xcba6e4, 8) = indirect((ram, 0xcba6e4, 8), (const, 0x144, 4)) | (ram, 0xcba6e4, 8) | (ram, 0xcba6e4, 8), (const, 0x144, 4) | inferred |
| 277 | 0x5bffc0 | (ram, 0xcba6ec, 8) = indirect((ram, 0xcba6ec, 8), (const, 0x144, 4)) | (ram, 0xcba6ec, 8) | (ram, 0xcba6ec, 8), (const, 0x144, 4) | inferred |
| 278 | 0x5bffc0 | (ram, 0xcba6f4, 8) = indirect((ram, 0xcba6f4, 8), (const, 0x144, 4)) | (ram, 0xcba6f4, 8) | (ram, 0xcba6f4, 8), (const, 0x144, 4) | inferred |
| 279 | 0x5bffc0 | (ram, 0xcba708, 4) = indirect((ram, 0xcba708, 4), (const, 0x144, 4)) | (ram, 0xcba708, 4) | (ram, 0xcba708, 4), (const, 0x144, 4) | inferred |
| 280 | 0x5bffc0 | (ram, 0xcba70c, 8) = indirect((ram, 0xcba70c, 8), (const, 0x144, 4)) | (ram, 0xcba70c, 8) | (ram, 0xcba70c, 8), (const, 0x144, 4) | inferred |
| 281 | 0x5bffc0 | (ram, 0xcba768, 8) = indirect((ram, 0xcba768, 8), (const, 0x144, 4)) | (ram, 0xcba768, 8) | (ram, 0xcba768, 8), (const, 0x144, 4) | inferred |
| 282 | 0x5bffc0 | (ram, 0xcba770, 8) = indirect((ram, 0xcba770, 8), (const, 0x144, 4)) | (ram, 0xcba770, 8) | (ram, 0xcba770, 8), (const, 0x144, 4) | inferred |
| 283 | 0x5bffc0 | (ram, 0xcba784, 8) = indirect((ram, 0xcba784, 8), (const, 0x144, 4)) | (ram, 0xcba784, 8) | (ram, 0xcba784, 8), (const, 0x144, 4) | inferred |
| 284 | 0x5bffc0 | (ram, 0xcba78c, 8) = indirect((ram, 0xcba78c, 8), (const, 0x144, 4)) | (ram, 0xcba78c, 8) | (ram, 0xcba78c, 8), (const, 0x144, 4) | inferred |
| 285 | 0x5bffc0 | (ram, 0xcba794, 8) = indirect((ram, 0xcba794, 8), (const, 0x144, 4)) | (ram, 0xcba794, 8) | (ram, 0xcba794, 8), (const, 0x144, 4) | inferred |
| 286 | 0x5bffc0 | (ram, 0xcba7a8, 4) = indirect((ram, 0xcba7a8, 4), (const, 0x144, 4)) | (ram, 0xcba7a8, 4) | (ram, 0xcba7a8, 4), (const, 0x144, 4) | inferred |
| 287 | 0x5bffc0 | (ram, 0xcba7ac, 8) = indirect((ram, 0xcba7ac, 8), (const, 0x144, 4)) | (ram, 0xcba7ac, 8) | (ram, 0xcba7ac, 8), (const, 0x144, 4) | inferred |
| 288 | 0x5bffc0 | (ram, 0xcba808, 8) = indirect((ram, 0xcba808, 8), (const, 0x144, 4)) | (ram, 0xcba808, 8) | (ram, 0xcba808, 8), (const, 0x144, 4) | inferred |
| 289 | 0x5bffc0 | (ram, 0xcba810, 8) = indirect((ram, 0xcba810, 8), (const, 0x144, 4)) | (ram, 0xcba810, 8) | (ram, 0xcba810, 8), (const, 0x144, 4) | inferred |
| 290 | 0x5bffc0 | (ram, 0xcba824, 8) = indirect((ram, 0xcba824, 8), (const, 0x144, 4)) | (ram, 0xcba824, 8) | (ram, 0xcba824, 8), (const, 0x144, 4) | inferred |
| 291 | 0x5bffc0 | (ram, 0xcba82c, 8) = indirect((ram, 0xcba82c, 8), (const, 0x144, 4)) | (ram, 0xcba82c, 8) | (ram, 0xcba82c, 8), (const, 0x144, 4) | inferred |
| 292 | 0x5bffc0 | (ram, 0xcba834, 8) = indirect((ram, 0xcba834, 8), (const, 0x144, 4)) | (ram, 0xcba834, 8) | (ram, 0xcba834, 8), (const, 0x144, 4) | inferred |
| 293 | 0x5bffc0 | (ram, 0xcba848, 4) = indirect((ram, 0xcba848, 4), (const, 0x144, 4)) | (ram, 0xcba848, 4) | (ram, 0xcba848, 4), (const, 0x144, 4) | inferred |
| 294 | 0x5bffc0 | (ram, 0xcba84c, 8) = indirect((ram, 0xcba84c, 8), (const, 0x144, 4)) | (ram, 0xcba84c, 8) | (ram, 0xcba84c, 8), (const, 0x144, 4) | inferred |
| 295 | 0x5bffc0 | (ram, 0xcba8a8, 8) = indirect((ram, 0xcba8a8, 8), (const, 0x144, 4)) | (ram, 0xcba8a8, 8) | (ram, 0xcba8a8, 8), (const, 0x144, 4) | inferred |
| 296 | 0x5bffc0 | (ram, 0xcba8b0, 8) = indirect((ram, 0xcba8b0, 8), (const, 0x144, 4)) | (ram, 0xcba8b0, 8) | (ram, 0xcba8b0, 8), (const, 0x144, 4) | inferred |
| 297 | 0x5bffc0 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 298 | 0x5bffc0 | (unique, 0x10000403, 8) = ptradd((unique, 0x10000263, 8), (register, 0x40a8, 8), (const, 0x228, 8)) | (unique, 0x10000403, 8) | (unique, 0x10000263, 8), (register, 0x40a8, 8), (const, 0x228, 8) | inferred |
| 299 | 0x5bffc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x10000403, 8), (const, 0x168, 8) | inferred |
| 300 | 0x5bffc0 | (unique, 0x10000543, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x5bffc0 | (unique, 0x100005f3, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x0, 8)) | (unique, 0x100005f3, 8) | (unique, 0x10000543, 8), (const, 0x0, 8) | inferred |
| 302 | 0x5bffc4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 303 | 0x5bffc4 | (ram, 0xcbba50, 1) = indirect((ram, 0xcbba50, 1), (const, 0x146, 4)) | (ram, 0xcbba50, 1) | (ram, 0xcbba50, 1), (const, 0x146, 4) | inferred |
| 304 | 0x5bffc4 | (ram, 0xcba5a4, 8) = indirect((ram, 0xcba5a4, 8), (const, 0x146, 4)) | (ram, 0xcba5a4, 8) | (ram, 0xcba5a4, 8), (const, 0x146, 4) | inferred |
| 305 | 0x5bffc4 | (ram, 0xcba5ac, 8) = indirect((ram, 0xcba5ac, 8), (const, 0x146, 4)) | (ram, 0xcba5ac, 8) | (ram, 0xcba5ac, 8), (const, 0x146, 4) | inferred |
| 306 | 0x5bffc4 | (ram, 0xcba5b4, 8) = indirect((ram, 0xcba5b4, 8), (const, 0x146, 4)) | (ram, 0xcba5b4, 8) | (ram, 0xcba5b4, 8), (const, 0x146, 4) | inferred |
| 307 | 0x5bffc4 | (ram, 0xcba5c8, 4) = indirect((ram, 0xcba5c8, 4), (const, 0x146, 4)) | (ram, 0xcba5c8, 4) | (ram, 0xcba5c8, 4), (const, 0x146, 4) | inferred |
| 308 | 0x5bffc4 | (ram, 0xcba5cc, 8) = indirect((ram, 0xcba5cc, 8), (const, 0x146, 4)) | (ram, 0xcba5cc, 8) | (ram, 0xcba5cc, 8), (const, 0x146, 4) | inferred |
| 309 | 0x5bffc4 | (ram, 0xcba628, 8) = indirect((ram, 0xcba628, 8), (const, 0x146, 4)) | (ram, 0xcba628, 8) | (ram, 0xcba628, 8), (const, 0x146, 4) | inferred |
| 310 | 0x5bffc4 | (ram, 0xcba630, 8) = indirect((ram, 0xcba630, 8), (const, 0x146, 4)) | (ram, 0xcba630, 8) | (ram, 0xcba630, 8), (const, 0x146, 4) | inferred |
| 311 | 0x5bffc4 | (ram, 0xcba644, 4) = indirect((ram, 0xcba644, 4), (const, 0x146, 4)) | (ram, 0xcba644, 4) | (ram, 0xcba644, 4), (const, 0x146, 4) | inferred |
| 312 | 0x5bffc4 | (ram, 0xcba648, 8) = indirect((ram, 0xcba648, 8), (const, 0x146, 4)) | (ram, 0xcba648, 8) | (ram, 0xcba648, 8), (const, 0x146, 4) | inferred |
| 313 | 0x5bffc4 | (ram, 0xcba650, 4) = indirect((ram, 0xcba650, 4), (const, 0x146, 4)) | (ram, 0xcba650, 4) | (ram, 0xcba650, 4), (const, 0x146, 4) | inferred |
| 314 | 0x5bffc4 | (ram, 0xcba654, 8) = indirect((ram, 0xcba654, 8), (const, 0x146, 4)) | (ram, 0xcba654, 8) | (ram, 0xcba654, 8), (const, 0x146, 4) | inferred |
| 315 | 0x5bffc4 | (ram, 0xcba668, 4) = indirect((ram, 0xcba668, 4), (const, 0x146, 4)) | (ram, 0xcba668, 4) | (ram, 0xcba668, 4), (const, 0x146, 4) | inferred |
| 316 | 0x5bffc4 | (ram, 0xcba66c, 8) = indirect((ram, 0xcba66c, 8), (const, 0x146, 4)) | (ram, 0xcba66c, 8) | (ram, 0xcba66c, 8), (const, 0x146, 4) | inferred |
| 317 | 0x5bffc4 | (ram, 0xcba6c8, 8) = indirect((ram, 0xcba6c8, 8), (const, 0x146, 4)) | (ram, 0xcba6c8, 8) | (ram, 0xcba6c8, 8), (const, 0x146, 4) | inferred |
| 318 | 0x5bffc4 | (ram, 0xcba6d0, 8) = indirect((ram, 0xcba6d0, 8), (const, 0x146, 4)) | (ram, 0xcba6d0, 8) | (ram, 0xcba6d0, 8), (const, 0x146, 4) | inferred |
| 319 | 0x5bffc4 | (ram, 0xcba6e4, 8) = indirect((ram, 0xcba6e4, 8), (const, 0x146, 4)) | (ram, 0xcba6e4, 8) | (ram, 0xcba6e4, 8), (const, 0x146, 4) | inferred |
| 320 | 0x5bffc4 | (ram, 0xcba6ec, 8) = indirect((ram, 0xcba6ec, 8), (const, 0x146, 4)) | (ram, 0xcba6ec, 8) | (ram, 0xcba6ec, 8), (const, 0x146, 4) | inferred |
| 321 | 0x5bffc4 | (ram, 0xcba6f4, 8) = indirect((ram, 0xcba6f4, 8), (const, 0x146, 4)) | (ram, 0xcba6f4, 8) | (ram, 0xcba6f4, 8), (const, 0x146, 4) | inferred |
| 322 | 0x5bffc4 | (ram, 0xcba708, 4) = indirect((ram, 0xcba708, 4), (const, 0x146, 4)) | (ram, 0xcba708, 4) | (ram, 0xcba708, 4), (const, 0x146, 4) | inferred |
| 323 | 0x5bffc4 | (ram, 0xcba70c, 8) = indirect((ram, 0xcba70c, 8), (const, 0x146, 4)) | (ram, 0xcba70c, 8) | (ram, 0xcba70c, 8), (const, 0x146, 4) | inferred |
| 324 | 0x5bffc4 | (ram, 0xcba768, 8) = indirect((ram, 0xcba768, 8), (const, 0x146, 4)) | (ram, 0xcba768, 8) | (ram, 0xcba768, 8), (const, 0x146, 4) | inferred |
| 325 | 0x5bffc4 | (ram, 0xcba770, 8) = indirect((ram, 0xcba770, 8), (const, 0x146, 4)) | (ram, 0xcba770, 8) | (ram, 0xcba770, 8), (const, 0x146, 4) | inferred |
| 326 | 0x5bffc4 | (ram, 0xcba784, 8) = indirect((ram, 0xcba784, 8), (const, 0x146, 4)) | (ram, 0xcba784, 8) | (ram, 0xcba784, 8), (const, 0x146, 4) | inferred |
| 327 | 0x5bffc4 | (ram, 0xcba78c, 8) = indirect((ram, 0xcba78c, 8), (const, 0x146, 4)) | (ram, 0xcba78c, 8) | (ram, 0xcba78c, 8), (const, 0x146, 4) | inferred |
| 328 | 0x5bffc4 | (ram, 0xcba794, 8) = indirect((ram, 0xcba794, 8), (const, 0x146, 4)) | (ram, 0xcba794, 8) | (ram, 0xcba794, 8), (const, 0x146, 4) | inferred |
| 329 | 0x5bffc4 | (ram, 0xcba7a8, 4) = indirect((ram, 0xcba7a8, 4), (const, 0x146, 4)) | (ram, 0xcba7a8, 4) | (ram, 0xcba7a8, 4), (const, 0x146, 4) | inferred |
| 330 | 0x5bffc4 | (ram, 0xcba7ac, 8) = indirect((ram, 0xcba7ac, 8), (const, 0x146, 4)) | (ram, 0xcba7ac, 8) | (ram, 0xcba7ac, 8), (const, 0x146, 4) | inferred |
| 331 | 0x5bffc4 | (ram, 0xcba808, 8) = indirect((ram, 0xcba808, 8), (const, 0x146, 4)) | (ram, 0xcba808, 8) | (ram, 0xcba808, 8), (const, 0x146, 4) | inferred |
| 332 | 0x5bffc4 | (ram, 0xcba810, 8) = indirect((ram, 0xcba810, 8), (const, 0x146, 4)) | (ram, 0xcba810, 8) | (ram, 0xcba810, 8), (const, 0x146, 4) | inferred |
| 333 | 0x5bffc4 | (ram, 0xcba824, 8) = indirect((ram, 0xcba824, 8), (const, 0x146, 4)) | (ram, 0xcba824, 8) | (ram, 0xcba824, 8), (const, 0x146, 4) | inferred |
| 334 | 0x5bffc4 | (ram, 0xcba82c, 8) = indirect((ram, 0xcba82c, 8), (const, 0x146, 4)) | (ram, 0xcba82c, 8) | (ram, 0xcba82c, 8), (const, 0x146, 4) | inferred |
| 335 | 0x5bffc4 | (ram, 0xcba834, 8) = indirect((ram, 0xcba834, 8), (const, 0x146, 4)) | (ram, 0xcba834, 8) | (ram, 0xcba834, 8), (const, 0x146, 4) | inferred |
| 336 | 0x5bffc4 | (ram, 0xcba848, 4) = indirect((ram, 0xcba848, 4), (const, 0x146, 4)) | (ram, 0xcba848, 4) | (ram, 0xcba848, 4), (const, 0x146, 4) | inferred |
| 337 | 0x5bffc4 | (ram, 0xcba84c, 8) = indirect((ram, 0xcba84c, 8), (const, 0x146, 4)) | (ram, 0xcba84c, 8) | (ram, 0xcba84c, 8), (const, 0x146, 4) | inferred |
| 338 | 0x5bffc4 | (ram, 0xcba8a8, 8) = indirect((ram, 0xcba8a8, 8), (const, 0x146, 4)) | (ram, 0xcba8a8, 8) | (ram, 0xcba8a8, 8), (const, 0x146, 4) | inferred |
| 339 | 0x5bffc4 | (ram, 0xcba8b0, 8) = indirect((ram, 0xcba8b0, 8), (const, 0x146, 4)) | (ram, 0xcba8b0, 8) | (ram, 0xcba8b0, 8), (const, 0x146, 4) | inferred |
| 340 | 0x5bffc4 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 341 | 0x5bffc4 | (unique, 0x10000413, 8) = ptradd((unique, 0x1000027b, 8), (register, 0x40a8, 8), (const, 0x228, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000027b, 8), (register, 0x40a8, 8), (const, 0x228, 8) | inferred |
| 342 | 0x5bffc4 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x168, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (const, 0x168, 8) | inferred |
| 343 | 0x5bffc4 | (unique, 0x1000054b, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 344 | 0x5bffc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000054b, 8), (const, 0x4, 8) | inferred |
| 345 | 0x5bffc8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 346 | 0x5bffc8 | (ram, 0xcbba50, 1) = indirect((ram, 0xcbba50, 1), (const, 0x148, 4)) | (ram, 0xcbba50, 1) | (ram, 0xcbba50, 1), (const, 0x148, 4) | inferred |
| 347 | 0x5bffc8 | (ram, 0xcba5a4, 8) = indirect((ram, 0xcba5a4, 8), (const, 0x148, 4)) | (ram, 0xcba5a4, 8) | (ram, 0xcba5a4, 8), (const, 0x148, 4) | inferred |
| 348 | 0x5bffc8 | (ram, 0xcba5ac, 8) = indirect((ram, 0xcba5ac, 8), (const, 0x148, 4)) | (ram, 0xcba5ac, 8) | (ram, 0xcba5ac, 8), (const, 0x148, 4) | inferred |
| 349 | 0x5bffc8 | (ram, 0xcba5b4, 8) = indirect((ram, 0xcba5b4, 8), (const, 0x148, 4)) | (ram, 0xcba5b4, 8) | (ram, 0xcba5b4, 8), (const, 0x148, 4) | inferred |
| 350 | 0x5bffc8 | (ram, 0xcba5c8, 4) = indirect((ram, 0xcba5c8, 4), (const, 0x148, 4)) | (ram, 0xcba5c8, 4) | (ram, 0xcba5c8, 4), (const, 0x148, 4) | inferred |
| 351 | 0x5bffc8 | (ram, 0xcba5cc, 8) = indirect((ram, 0xcba5cc, 8), (const, 0x148, 4)) | (ram, 0xcba5cc, 8) | (ram, 0xcba5cc, 8), (const, 0x148, 4) | inferred |
| 352 | 0x5bffc8 | (ram, 0xcba628, 8) = indirect((ram, 0xcba628, 8), (const, 0x148, 4)) | (ram, 0xcba628, 8) | (ram, 0xcba628, 8), (const, 0x148, 4) | inferred |
| 353 | 0x5bffc8 | (ram, 0xcba630, 8) = indirect((ram, 0xcba630, 8), (const, 0x148, 4)) | (ram, 0xcba630, 8) | (ram, 0xcba630, 8), (const, 0x148, 4) | inferred |
| 354 | 0x5bffc8 | (ram, 0xcba644, 4) = indirect((ram, 0xcba644, 4), (const, 0x148, 4)) | (ram, 0xcba644, 4) | (ram, 0xcba644, 4), (const, 0x148, 4) | inferred |
| 355 | 0x5bffc8 | (ram, 0xcba648, 8) = indirect((ram, 0xcba648, 8), (const, 0x148, 4)) | (ram, 0xcba648, 8) | (ram, 0xcba648, 8), (const, 0x148, 4) | inferred |
| 356 | 0x5bffc8 | (ram, 0xcba650, 4) = indirect((ram, 0xcba650, 4), (const, 0x148, 4)) | (ram, 0xcba650, 4) | (ram, 0xcba650, 4), (const, 0x148, 4) | inferred |
| 357 | 0x5bffc8 | (ram, 0xcba654, 8) = indirect((ram, 0xcba654, 8), (const, 0x148, 4)) | (ram, 0xcba654, 8) | (ram, 0xcba654, 8), (const, 0x148, 4) | inferred |
| 358 | 0x5bffc8 | (ram, 0xcba668, 4) = indirect((ram, 0xcba668, 4), (const, 0x148, 4)) | (ram, 0xcba668, 4) | (ram, 0xcba668, 4), (const, 0x148, 4) | inferred |
| 359 | 0x5bffc8 | (ram, 0xcba66c, 8) = indirect((ram, 0xcba66c, 8), (const, 0x148, 4)) | (ram, 0xcba66c, 8) | (ram, 0xcba66c, 8), (const, 0x148, 4) | inferred |
| 360 | 0x5bffc8 | (ram, 0xcba6c8, 8) = indirect((ram, 0xcba6c8, 8), (const, 0x148, 4)) | (ram, 0xcba6c8, 8) | (ram, 0xcba6c8, 8), (const, 0x148, 4) | inferred |
| 361 | 0x5bffc8 | (ram, 0xcba6d0, 8) = indirect((ram, 0xcba6d0, 8), (const, 0x148, 4)) | (ram, 0xcba6d0, 8) | (ram, 0xcba6d0, 8), (const, 0x148, 4) | inferred |
| 362 | 0x5bffc8 | (ram, 0xcba6e4, 8) = indirect((ram, 0xcba6e4, 8), (const, 0x148, 4)) | (ram, 0xcba6e4, 8) | (ram, 0xcba6e4, 8), (const, 0x148, 4) | inferred |
| 363 | 0x5bffc8 | (ram, 0xcba6ec, 8) = indirect((ram, 0xcba6ec, 8), (const, 0x148, 4)) | (ram, 0xcba6ec, 8) | (ram, 0xcba6ec, 8), (const, 0x148, 4) | inferred |
| 364 | 0x5bffc8 | (ram, 0xcba6f4, 8) = indirect((ram, 0xcba6f4, 8), (const, 0x148, 4)) | (ram, 0xcba6f4, 8) | (ram, 0xcba6f4, 8), (const, 0x148, 4) | inferred |
| 365 | 0x5bffc8 | (ram, 0xcba708, 4) = indirect((ram, 0xcba708, 4), (const, 0x148, 4)) | (ram, 0xcba708, 4) | (ram, 0xcba708, 4), (const, 0x148, 4) | inferred |
| 366 | 0x5bffc8 | (ram, 0xcba70c, 8) = indirect((ram, 0xcba70c, 8), (const, 0x148, 4)) | (ram, 0xcba70c, 8) | (ram, 0xcba70c, 8), (const, 0x148, 4) | inferred |
| 367 | 0x5bffc8 | (ram, 0xcba768, 8) = indirect((ram, 0xcba768, 8), (const, 0x148, 4)) | (ram, 0xcba768, 8) | (ram, 0xcba768, 8), (const, 0x148, 4) | inferred |
| 368 | 0x5bffc8 | (ram, 0xcba770, 8) = indirect((ram, 0xcba770, 8), (const, 0x148, 4)) | (ram, 0xcba770, 8) | (ram, 0xcba770, 8), (const, 0x148, 4) | inferred |
| 369 | 0x5bffc8 | (ram, 0xcba784, 8) = indirect((ram, 0xcba784, 8), (const, 0x148, 4)) | (ram, 0xcba784, 8) | (ram, 0xcba784, 8), (const, 0x148, 4) | inferred |
| 370 | 0x5bffc8 | (ram, 0xcba78c, 8) = indirect((ram, 0xcba78c, 8), (const, 0x148, 4)) | (ram, 0xcba78c, 8) | (ram, 0xcba78c, 8), (const, 0x148, 4) | inferred |
| 371 | 0x5bffc8 | (ram, 0xcba794, 8) = indirect((ram, 0xcba794, 8), (const, 0x148, 4)) | (ram, 0xcba794, 8) | (ram, 0xcba794, 8), (const, 0x148, 4) | inferred |
| 372 | 0x5bffc8 | (ram, 0xcba7a8, 4) = indirect((ram, 0xcba7a8, 4), (const, 0x148, 4)) | (ram, 0xcba7a8, 4) | (ram, 0xcba7a8, 4), (const, 0x148, 4) | inferred |
| 373 | 0x5bffc8 | (ram, 0xcba7ac, 8) = indirect((ram, 0xcba7ac, 8), (const, 0x148, 4)) | (ram, 0xcba7ac, 8) | (ram, 0xcba7ac, 8), (const, 0x148, 4) | inferred |
| 374 | 0x5bffc8 | (ram, 0xcba808, 8) = indirect((ram, 0xcba808, 8), (const, 0x148, 4)) | (ram, 0xcba808, 8) | (ram, 0xcba808, 8), (const, 0x148, 4) | inferred |
| 375 | 0x5bffc8 | (ram, 0xcba810, 8) = indirect((ram, 0xcba810, 8), (const, 0x148, 4)) | (ram, 0xcba810, 8) | (ram, 0xcba810, 8), (const, 0x148, 4) | inferred |
| 376 | 0x5bffc8 | (ram, 0xcba824, 8) = indirect((ram, 0xcba824, 8), (const, 0x148, 4)) | (ram, 0xcba824, 8) | (ram, 0xcba824, 8), (const, 0x148, 4) | inferred |
| 377 | 0x5bffc8 | (ram, 0xcba82c, 8) = indirect((ram, 0xcba82c, 8), (const, 0x148, 4)) | (ram, 0xcba82c, 8) | (ram, 0xcba82c, 8), (const, 0x148, 4) | inferred |
| 378 | 0x5bffc8 | (ram, 0xcba834, 8) = indirect((ram, 0xcba834, 8), (const, 0x148, 4)) | (ram, 0xcba834, 8) | (ram, 0xcba834, 8), (const, 0x148, 4) | inferred |
| 379 | 0x5bffc8 | (ram, 0xcba848, 4) = indirect((ram, 0xcba848, 4), (const, 0x148, 4)) | (ram, 0xcba848, 4) | (ram, 0xcba848, 4), (const, 0x148, 4) | inferred |
| 380 | 0x5bffc8 | (ram, 0xcba84c, 8) = indirect((ram, 0xcba84c, 8), (const, 0x148, 4)) | (ram, 0xcba84c, 8) | (ram, 0xcba84c, 8), (const, 0x148, 4) | inferred |
| 381 | 0x5bffc8 | (ram, 0xcba8a8, 8) = indirect((ram, 0xcba8a8, 8), (const, 0x148, 4)) | (ram, 0xcba8a8, 8) | (ram, 0xcba8a8, 8), (const, 0x148, 4) | inferred |
| 382 | 0x5bffc8 | (ram, 0xcba8b0, 8) = indirect((ram, 0xcba8b0, 8), (const, 0x148, 4)) | (ram, 0xcba8b0, 8) | (ram, 0xcba8b0, 8), (const, 0x148, 4) | inferred |
| 383 | 0x5bffc8 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 384 | 0x5bffc8 | (unique, 0x1000042b, 8) = ptradd((unique, 0x10000293, 8), (register, 0x40a8, 8), (const, 0x228, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000293, 8), (register, 0x40a8, 8), (const, 0x228, 8) | inferred |
| 385 | 0x5bffc8 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x168, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x168, 8) | inferred |
| 386 | 0x5bffc8 | (unique, 0x1000055b, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 387 | 0x5bffc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055b, 8), (const, 0x8, 8) | inferred |
| 388 | 0x5bffcc | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 389 | 0x5bffcc | (ram, 0xcbba50, 1) = indirect((ram, 0xcbba50, 1), (const, 0x14a, 4)) | (ram, 0xcbba50, 1) | (ram, 0xcbba50, 1), (const, 0x14a, 4) | inferred |
| 390 | 0x5bffcc | (ram, 0xcba5a4, 8) = indirect((ram, 0xcba5a4, 8), (const, 0x14a, 4)) | (ram, 0xcba5a4, 8) | (ram, 0xcba5a4, 8), (const, 0x14a, 4) | inferred |
| 391 | 0x5bffcc | (ram, 0xcba5ac, 8) = indirect((ram, 0xcba5ac, 8), (const, 0x14a, 4)) | (ram, 0xcba5ac, 8) | (ram, 0xcba5ac, 8), (const, 0x14a, 4) | inferred |
| 392 | 0x5bffcc | (ram, 0xcba5b4, 8) = indirect((ram, 0xcba5b4, 8), (const, 0x14a, 4)) | (ram, 0xcba5b4, 8) | (ram, 0xcba5b4, 8), (const, 0x14a, 4) | inferred |
| 393 | 0x5bffcc | (ram, 0xcba5c8, 4) = indirect((ram, 0xcba5c8, 4), (const, 0x14a, 4)) | (ram, 0xcba5c8, 4) | (ram, 0xcba5c8, 4), (const, 0x14a, 4) | inferred |
| 394 | 0x5bffcc | (ram, 0xcba5cc, 8) = indirect((ram, 0xcba5cc, 8), (const, 0x14a, 4)) | (ram, 0xcba5cc, 8) | (ram, 0xcba5cc, 8), (const, 0x14a, 4) | inferred |
| 395 | 0x5bffcc | (ram, 0xcba628, 8) = indirect((ram, 0xcba628, 8), (const, 0x14a, 4)) | (ram, 0xcba628, 8) | (ram, 0xcba628, 8), (const, 0x14a, 4) | inferred |
| 396 | 0x5bffcc | (ram, 0xcba630, 8) = indirect((ram, 0xcba630, 8), (const, 0x14a, 4)) | (ram, 0xcba630, 8) | (ram, 0xcba630, 8), (const, 0x14a, 4) | inferred |
| 397 | 0x5bffcc | (ram, 0xcba644, 4) = indirect((ram, 0xcba644, 4), (const, 0x14a, 4)) | (ram, 0xcba644, 4) | (ram, 0xcba644, 4), (const, 0x14a, 4) | inferred |
| 398 | 0x5bffcc | (ram, 0xcba648, 8) = indirect((ram, 0xcba648, 8), (const, 0x14a, 4)) | (ram, 0xcba648, 8) | (ram, 0xcba648, 8), (const, 0x14a, 4) | inferred |
| 399 | 0x5bffcc | (ram, 0xcba650, 4) = indirect((ram, 0xcba650, 4), (const, 0x14a, 4)) | (ram, 0xcba650, 4) | (ram, 0xcba650, 4), (const, 0x14a, 4) | inferred |
| 400 | 0x5bffcc | (ram, 0xcba654, 8) = indirect((ram, 0xcba654, 8), (const, 0x14a, 4)) | (ram, 0xcba654, 8) | (ram, 0xcba654, 8), (const, 0x14a, 4) | inferred |
| 401 | 0x5bffcc | (ram, 0xcba668, 4) = indirect((ram, 0xcba668, 4), (const, 0x14a, 4)) | (ram, 0xcba668, 4) | (ram, 0xcba668, 4), (const, 0x14a, 4) | inferred |
| 402 | 0x5bffcc | (ram, 0xcba66c, 8) = indirect((ram, 0xcba66c, 8), (const, 0x14a, 4)) | (ram, 0xcba66c, 8) | (ram, 0xcba66c, 8), (const, 0x14a, 4) | inferred |
| 403 | 0x5bffcc | (ram, 0xcba6c8, 8) = indirect((ram, 0xcba6c8, 8), (const, 0x14a, 4)) | (ram, 0xcba6c8, 8) | (ram, 0xcba6c8, 8), (const, 0x14a, 4) | inferred |
| 404 | 0x5bffcc | (ram, 0xcba6d0, 8) = indirect((ram, 0xcba6d0, 8), (const, 0x14a, 4)) | (ram, 0xcba6d0, 8) | (ram, 0xcba6d0, 8), (const, 0x14a, 4) | inferred |
| 405 | 0x5bffcc | (ram, 0xcba6e4, 8) = indirect((ram, 0xcba6e4, 8), (const, 0x14a, 4)) | (ram, 0xcba6e4, 8) | (ram, 0xcba6e4, 8), (const, 0x14a, 4) | inferred |
| 406 | 0x5bffcc | (ram, 0xcba6ec, 8) = indirect((ram, 0xcba6ec, 8), (const, 0x14a, 4)) | (ram, 0xcba6ec, 8) | (ram, 0xcba6ec, 8), (const, 0x14a, 4) | inferred |
| 407 | 0x5bffcc | (ram, 0xcba6f4, 8) = indirect((ram, 0xcba6f4, 8), (const, 0x14a, 4)) | (ram, 0xcba6f4, 8) | (ram, 0xcba6f4, 8), (const, 0x14a, 4) | inferred |
| 408 | 0x5bffcc | (ram, 0xcba708, 4) = indirect((ram, 0xcba708, 4), (const, 0x14a, 4)) | (ram, 0xcba708, 4) | (ram, 0xcba708, 4), (const, 0x14a, 4) | inferred |
| 409 | 0x5bffcc | (ram, 0xcba70c, 8) = indirect((ram, 0xcba70c, 8), (const, 0x14a, 4)) | (ram, 0xcba70c, 8) | (ram, 0xcba70c, 8), (const, 0x14a, 4) | inferred |
| 410 | 0x5bffcc | (ram, 0xcba768, 8) = indirect((ram, 0xcba768, 8), (const, 0x14a, 4)) | (ram, 0xcba768, 8) | (ram, 0xcba768, 8), (const, 0x14a, 4) | inferred |
| 411 | 0x5bffcc | (ram, 0xcba770, 8) = indirect((ram, 0xcba770, 8), (const, 0x14a, 4)) | (ram, 0xcba770, 8) | (ram, 0xcba770, 8), (const, 0x14a, 4) | inferred |
| 412 | 0x5bffcc | (ram, 0xcba784, 8) = indirect((ram, 0xcba784, 8), (const, 0x14a, 4)) | (ram, 0xcba784, 8) | (ram, 0xcba784, 8), (const, 0x14a, 4) | inferred |
| 413 | 0x5bffcc | (ram, 0xcba78c, 8) = indirect((ram, 0xcba78c, 8), (const, 0x14a, 4)) | (ram, 0xcba78c, 8) | (ram, 0xcba78c, 8), (const, 0x14a, 4) | inferred |
| 414 | 0x5bffcc | (ram, 0xcba794, 8) = indirect((ram, 0xcba794, 8), (const, 0x14a, 4)) | (ram, 0xcba794, 8) | (ram, 0xcba794, 8), (const, 0x14a, 4) | inferred |
| 415 | 0x5bffcc | (ram, 0xcba7a8, 4) = indirect((ram, 0xcba7a8, 4), (const, 0x14a, 4)) | (ram, 0xcba7a8, 4) | (ram, 0xcba7a8, 4), (const, 0x14a, 4) | inferred |
| 416 | 0x5bffcc | (ram, 0xcba7ac, 8) = indirect((ram, 0xcba7ac, 8), (const, 0x14a, 4)) | (ram, 0xcba7ac, 8) | (ram, 0xcba7ac, 8), (const, 0x14a, 4) | inferred |
| 417 | 0x5bffcc | (ram, 0xcba808, 8) = indirect((ram, 0xcba808, 8), (const, 0x14a, 4)) | (ram, 0xcba808, 8) | (ram, 0xcba808, 8), (const, 0x14a, 4) | inferred |
| 418 | 0x5bffcc | (ram, 0xcba810, 8) = indirect((ram, 0xcba810, 8), (const, 0x14a, 4)) | (ram, 0xcba810, 8) | (ram, 0xcba810, 8), (const, 0x14a, 4) | inferred |
| 419 | 0x5bffcc | (ram, 0xcba824, 8) = indirect((ram, 0xcba824, 8), (const, 0x14a, 4)) | (ram, 0xcba824, 8) | (ram, 0xcba824, 8), (const, 0x14a, 4) | inferred |
| 420 | 0x5bffcc | (ram, 0xcba82c, 8) = indirect((ram, 0xcba82c, 8), (const, 0x14a, 4)) | (ram, 0xcba82c, 8) | (ram, 0xcba82c, 8), (const, 0x14a, 4) | inferred |
| 421 | 0x5bffcc | (ram, 0xcba834, 8) = indirect((ram, 0xcba834, 8), (const, 0x14a, 4)) | (ram, 0xcba834, 8) | (ram, 0xcba834, 8), (const, 0x14a, 4) | inferred |
| 422 | 0x5bffcc | (ram, 0xcba848, 4) = indirect((ram, 0xcba848, 4), (const, 0x14a, 4)) | (ram, 0xcba848, 4) | (ram, 0xcba848, 4), (const, 0x14a, 4) | inferred |
| 423 | 0x5bffcc | (ram, 0xcba84c, 8) = indirect((ram, 0xcba84c, 8), (const, 0x14a, 4)) | (ram, 0xcba84c, 8) | (ram, 0xcba84c, 8), (const, 0x14a, 4) | inferred |
| 424 | 0x5bffcc | (ram, 0xcba8a8, 8) = indirect((ram, 0xcba8a8, 8), (const, 0x14a, 4)) | (ram, 0xcba8a8, 8) | (ram, 0xcba8a8, 8), (const, 0x14a, 4) | inferred |
| 425 | 0x5bffcc | (ram, 0xcba8b0, 8) = indirect((ram, 0xcba8b0, 8), (const, 0x14a, 4)) | (ram, 0xcba8b0, 8) | (ram, 0xcba8b0, 8), (const, 0x14a, 4) | inferred |
| 426 | 0x5bffd4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 427 | 0x5bffd4 | (ram, 0xcbba50, 1) = indirect((ram, 0xcbba50, 1), (const, 0x14f, 4)) | (ram, 0xcbba50, 1) | (ram, 0xcbba50, 1), (const, 0x14f, 4) | inferred |
| 428 | 0x5bffd4 | (ram, 0xcba5a4, 8) = indirect((ram, 0xcba5a4, 8), (const, 0x14f, 4)) | (ram, 0xcba5a4, 8) | (ram, 0xcba5a4, 8), (const, 0x14f, 4) | inferred |
| 429 | 0x5bffd4 | (ram, 0xcba5ac, 8) = indirect((ram, 0xcba5ac, 8), (const, 0x14f, 4)) | (ram, 0xcba5ac, 8) | (ram, 0xcba5ac, 8), (const, 0x14f, 4) | inferred |
| 430 | 0x5bffd4 | (ram, 0xcba5b4, 8) = indirect((ram, 0xcba5b4, 8), (const, 0x14f, 4)) | (ram, 0xcba5b4, 8) | (ram, 0xcba5b4, 8), (const, 0x14f, 4) | inferred |
| 431 | 0x5bffd4 | (ram, 0xcba5c8, 4) = indirect((ram, 0xcba5c8, 4), (const, 0x14f, 4)) | (ram, 0xcba5c8, 4) | (ram, 0xcba5c8, 4), (const, 0x14f, 4) | inferred |
| 432 | 0x5bffd4 | (ram, 0xcba5cc, 8) = indirect((ram, 0xcba5cc, 8), (const, 0x14f, 4)) | (ram, 0xcba5cc, 8) | (ram, 0xcba5cc, 8), (const, 0x14f, 4) | inferred |
| 433 | 0x5bffd4 | (ram, 0xcba628, 8) = indirect((ram, 0xcba628, 8), (const, 0x14f, 4)) | (ram, 0xcba628, 8) | (ram, 0xcba628, 8), (const, 0x14f, 4) | inferred |
| 434 | 0x5bffd4 | (ram, 0xcba630, 8) = indirect((ram, 0xcba630, 8), (const, 0x14f, 4)) | (ram, 0xcba630, 8) | (ram, 0xcba630, 8), (const, 0x14f, 4) | inferred |
| 435 | 0x5bffd4 | (ram, 0xcba644, 4) = indirect((ram, 0xcba644, 4), (const, 0x14f, 4)) | (ram, 0xcba644, 4) | (ram, 0xcba644, 4), (const, 0x14f, 4) | inferred |
| 436 | 0x5bffd4 | (ram, 0xcba648, 8) = indirect((ram, 0xcba648, 8), (const, 0x14f, 4)) | (ram, 0xcba648, 8) | (ram, 0xcba648, 8), (const, 0x14f, 4) | inferred |
| 437 | 0x5bffd4 | (ram, 0xcba650, 4) = indirect((ram, 0xcba650, 4), (const, 0x14f, 4)) | (ram, 0xcba650, 4) | (ram, 0xcba650, 4), (const, 0x14f, 4) | inferred |
| 438 | 0x5bffd4 | (ram, 0xcba654, 8) = indirect((ram, 0xcba654, 8), (const, 0x14f, 4)) | (ram, 0xcba654, 8) | (ram, 0xcba654, 8), (const, 0x14f, 4) | inferred |
| 439 | 0x5bffd4 | (ram, 0xcba668, 4) = indirect((ram, 0xcba668, 4), (const, 0x14f, 4)) | (ram, 0xcba668, 4) | (ram, 0xcba668, 4), (const, 0x14f, 4) | inferred |
| 440 | 0x5bffd4 | (ram, 0xcba66c, 8) = indirect((ram, 0xcba66c, 8), (const, 0x14f, 4)) | (ram, 0xcba66c, 8) | (ram, 0xcba66c, 8), (const, 0x14f, 4) | inferred |
| 441 | 0x5bffd4 | (ram, 0xcba6c8, 8) = indirect((ram, 0xcba6c8, 8), (const, 0x14f, 4)) | (ram, 0xcba6c8, 8) | (ram, 0xcba6c8, 8), (const, 0x14f, 4) | inferred |
| 442 | 0x5bffd4 | (ram, 0xcba6d0, 8) = indirect((ram, 0xcba6d0, 8), (const, 0x14f, 4)) | (ram, 0xcba6d0, 8) | (ram, 0xcba6d0, 8), (const, 0x14f, 4) | inferred |
| 443 | 0x5bffd4 | (ram, 0xcba6e4, 8) = indirect((ram, 0xcba6e4, 8), (const, 0x14f, 4)) | (ram, 0xcba6e4, 8) | (ram, 0xcba6e4, 8), (const, 0x14f, 4) | inferred |
| 444 | 0x5bffd4 | (ram, 0xcba6ec, 8) = indirect((ram, 0xcba6ec, 8), (const, 0x14f, 4)) | (ram, 0xcba6ec, 8) | (ram, 0xcba6ec, 8), (const, 0x14f, 4) | inferred |
| 445 | 0x5bffd4 | (ram, 0xcba6f4, 8) = indirect((ram, 0xcba6f4, 8), (const, 0x14f, 4)) | (ram, 0xcba6f4, 8) | (ram, 0xcba6f4, 8), (const, 0x14f, 4) | inferred |
| 446 | 0x5bffd4 | (ram, 0xcba708, 4) = indirect((ram, 0xcba708, 4), (const, 0x14f, 4)) | (ram, 0xcba708, 4) | (ram, 0xcba708, 4), (const, 0x14f, 4) | inferred |
| 447 | 0x5bffd4 | (ram, 0xcba70c, 8) = indirect((ram, 0xcba70c, 8), (const, 0x14f, 4)) | (ram, 0xcba70c, 8) | (ram, 0xcba70c, 8), (const, 0x14f, 4) | inferred |
| 448 | 0x5bffd4 | (ram, 0xcba768, 8) = indirect((ram, 0xcba768, 8), (const, 0x14f, 4)) | (ram, 0xcba768, 8) | (ram, 0xcba768, 8), (const, 0x14f, 4) | inferred |
| 449 | 0x5bffd4 | (ram, 0xcba770, 8) = indirect((ram, 0xcba770, 8), (const, 0x14f, 4)) | (ram, 0xcba770, 8) | (ram, 0xcba770, 8), (const, 0x14f, 4) | inferred |
| 450 | 0x5bffd4 | (ram, 0xcba784, 8) = indirect((ram, 0xcba784, 8), (const, 0x14f, 4)) | (ram, 0xcba784, 8) | (ram, 0xcba784, 8), (const, 0x14f, 4) | inferred |
| 451 | 0x5bffd4 | (ram, 0xcba78c, 8) = indirect((ram, 0xcba78c, 8), (const, 0x14f, 4)) | (ram, 0xcba78c, 8) | (ram, 0xcba78c, 8), (const, 0x14f, 4) | inferred |
| 452 | 0x5bffd4 | (ram, 0xcba794, 8) = indirect((ram, 0xcba794, 8), (const, 0x14f, 4)) | (ram, 0xcba794, 8) | (ram, 0xcba794, 8), (const, 0x14f, 4) | inferred |
| 453 | 0x5bffd4 | (ram, 0xcba7a8, 4) = indirect((ram, 0xcba7a8, 4), (const, 0x14f, 4)) | (ram, 0xcba7a8, 4) | (ram, 0xcba7a8, 4), (const, 0x14f, 4) | inferred |
| 454 | 0x5bffd4 | (ram, 0xcba7ac, 8) = indirect((ram, 0xcba7ac, 8), (const, 0x14f, 4)) | (ram, 0xcba7ac, 8) | (ram, 0xcba7ac, 8), (const, 0x14f, 4) | inferred |
| 455 | 0x5bffd4 | (ram, 0xcba808, 8) = indirect((ram, 0xcba808, 8), (const, 0x14f, 4)) | (ram, 0xcba808, 8) | (ram, 0xcba808, 8), (const, 0x14f, 4) | inferred |
| 456 | 0x5bffd4 | (ram, 0xcba810, 8) = indirect((ram, 0xcba810, 8), (const, 0x14f, 4)) | (ram, 0xcba810, 8) | (ram, 0xcba810, 8), (const, 0x14f, 4) | inferred |
| 457 | 0x5bffd4 | (ram, 0xcba824, 8) = indirect((ram, 0xcba824, 8), (const, 0x14f, 4)) | (ram, 0xcba824, 8) | (ram, 0xcba824, 8), (const, 0x14f, 4) | inferred |
| 458 | 0x5bffd4 | (ram, 0xcba82c, 8) = indirect((ram, 0xcba82c, 8), (const, 0x14f, 4)) | (ram, 0xcba82c, 8) | (ram, 0xcba82c, 8), (const, 0x14f, 4) | inferred |
| 459 | 0x5bffd4 | (ram, 0xcba834, 8) = indirect((ram, 0xcba834, 8), (const, 0x14f, 4)) | (ram, 0xcba834, 8) | (ram, 0xcba834, 8), (const, 0x14f, 4) | inferred |
| 460 | 0x5bffd4 | (ram, 0xcba848, 4) = indirect((ram, 0xcba848, 4), (const, 0x14f, 4)) | (ram, 0xcba848, 4) | (ram, 0xcba848, 4), (const, 0x14f, 4) | inferred |
| 461 | 0x5bffd4 | (ram, 0xcba84c, 8) = indirect((ram, 0xcba84c, 8), (const, 0x14f, 4)) | (ram, 0xcba84c, 8) | (ram, 0xcba84c, 8), (const, 0x14f, 4) | inferred |
| 462 | 0x5bffd4 | (ram, 0xcba8a8, 8) = indirect((ram, 0xcba8a8, 8), (const, 0x14f, 4)) | (ram, 0xcba8a8, 8) | (ram, 0xcba8a8, 8), (const, 0x14f, 4) | inferred |
| 463 | 0x5bffd4 | (ram, 0xcba8b0, 8) = indirect((ram, 0xcba8b0, 8), (const, 0x14f, 4)) | (ram, 0xcba8b0, 8) | (ram, 0xcba8b0, 8), (const, 0x14f, 4) | inferred |
| 464 | 0x5bffe0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 465 | 0x5bffe0 | (ram, 0xcbba50, 1) = indirect((ram, 0xcbba50, 1), (const, 0x157, 4)) | (ram, 0xcbba50, 1) | (ram, 0xcbba50, 1), (const, 0x157, 4) | inferred |
| 466 | 0x5bffe0 | (ram, 0xcba5a4, 8) = indirect((ram, 0xcba5a4, 8), (const, 0x157, 4)) | (ram, 0xcba5a4, 8) | (ram, 0xcba5a4, 8), (const, 0x157, 4) | inferred |
| 467 | 0x5bffe0 | (ram, 0xcba5ac, 8) = indirect((ram, 0xcba5ac, 8), (const, 0x157, 4)) | (ram, 0xcba5ac, 8) | (ram, 0xcba5ac, 8), (const, 0x157, 4) | inferred |
| 468 | 0x5bffe0 | (ram, 0xcba5b4, 8) = indirect((ram, 0xcba5b4, 8), (const, 0x157, 4)) | (ram, 0xcba5b4, 8) | (ram, 0xcba5b4, 8), (const, 0x157, 4) | inferred |
| 469 | 0x5bffe0 | (ram, 0xcba5c8, 4) = indirect((ram, 0xcba5c8, 4), (const, 0x157, 4)) | (ram, 0xcba5c8, 4) | (ram, 0xcba5c8, 4), (const, 0x157, 4) | inferred |
| 470 | 0x5bffe0 | (ram, 0xcba5cc, 8) = indirect((ram, 0xcba5cc, 8), (const, 0x157, 4)) | (ram, 0xcba5cc, 8) | (ram, 0xcba5cc, 8), (const, 0x157, 4) | inferred |
| 471 | 0x5bffe0 | (ram, 0xcba628, 8) = indirect((ram, 0xcba628, 8), (const, 0x157, 4)) | (ram, 0xcba628, 8) | (ram, 0xcba628, 8), (const, 0x157, 4) | inferred |
| 472 | 0x5bffe0 | (ram, 0xcba630, 8) = indirect((ram, 0xcba630, 8), (const, 0x157, 4)) | (ram, 0xcba630, 8) | (ram, 0xcba630, 8), (const, 0x157, 4) | inferred |
| 473 | 0x5bffe0 | (ram, 0xcba644, 4) = indirect((ram, 0xcba644, 4), (const, 0x157, 4)) | (ram, 0xcba644, 4) | (ram, 0xcba644, 4), (const, 0x157, 4) | inferred |
| 474 | 0x5bffe0 | (ram, 0xcba648, 8) = indirect((ram, 0xcba648, 8), (const, 0x157, 4)) | (ram, 0xcba648, 8) | (ram, 0xcba648, 8), (const, 0x157, 4) | inferred |
| 475 | 0x5bffe0 | (ram, 0xcba650, 4) = indirect((ram, 0xcba650, 4), (const, 0x157, 4)) | (ram, 0xcba650, 4) | (ram, 0xcba650, 4), (const, 0x157, 4) | inferred |
| 476 | 0x5bffe0 | (ram, 0xcba654, 8) = indirect((ram, 0xcba654, 8), (const, 0x157, 4)) | (ram, 0xcba654, 8) | (ram, 0xcba654, 8), (const, 0x157, 4) | inferred |
| 477 | 0x5bffe0 | (ram, 0xcba668, 4) = indirect((ram, 0xcba668, 4), (const, 0x157, 4)) | (ram, 0xcba668, 4) | (ram, 0xcba668, 4), (const, 0x157, 4) | inferred |
| 478 | 0x5bffe0 | (ram, 0xcba66c, 8) = indirect((ram, 0xcba66c, 8), (const, 0x157, 4)) | (ram, 0xcba66c, 8) | (ram, 0xcba66c, 8), (const, 0x157, 4) | inferred |
| 479 | 0x5bffe0 | (ram, 0xcba6c8, 8) = indirect((ram, 0xcba6c8, 8), (const, 0x157, 4)) | (ram, 0xcba6c8, 8) | (ram, 0xcba6c8, 8), (const, 0x157, 4) | inferred |
| 480 | 0x5bffe0 | (ram, 0xcba6d0, 8) = indirect((ram, 0xcba6d0, 8), (const, 0x157, 4)) | (ram, 0xcba6d0, 8) | (ram, 0xcba6d0, 8), (const, 0x157, 4) | inferred |
| 481 | 0x5bffe0 | (ram, 0xcba6e4, 8) = indirect((ram, 0xcba6e4, 8), (const, 0x157, 4)) | (ram, 0xcba6e4, 8) | (ram, 0xcba6e4, 8), (const, 0x157, 4) | inferred |
| 482 | 0x5bffe0 | (ram, 0xcba6ec, 8) = indirect((ram, 0xcba6ec, 8), (const, 0x157, 4)) | (ram, 0xcba6ec, 8) | (ram, 0xcba6ec, 8), (const, 0x157, 4) | inferred |
| 483 | 0x5bffe0 | (ram, 0xcba6f4, 8) = indirect((ram, 0xcba6f4, 8), (const, 0x157, 4)) | (ram, 0xcba6f4, 8) | (ram, 0xcba6f4, 8), (const, 0x157, 4) | inferred |
| 484 | 0x5bffe0 | (ram, 0xcba708, 4) = indirect((ram, 0xcba708, 4), (const, 0x157, 4)) | (ram, 0xcba708, 4) | (ram, 0xcba708, 4), (const, 0x157, 4) | inferred |
| 485 | 0x5bffe0 | (ram, 0xcba70c, 8) = indirect((ram, 0xcba70c, 8), (const, 0x157, 4)) | (ram, 0xcba70c, 8) | (ram, 0xcba70c, 8), (const, 0x157, 4) | inferred |
| 486 | 0x5bffe0 | (ram, 0xcba768, 8) = indirect((ram, 0xcba768, 8), (const, 0x157, 4)) | (ram, 0xcba768, 8) | (ram, 0xcba768, 8), (const, 0x157, 4) | inferred |
| 487 | 0x5bffe0 | (ram, 0xcba770, 8) = indirect((ram, 0xcba770, 8), (const, 0x157, 4)) | (ram, 0xcba770, 8) | (ram, 0xcba770, 8), (const, 0x157, 4) | inferred |
| 488 | 0x5bffe0 | (ram, 0xcba784, 8) = indirect((ram, 0xcba784, 8), (const, 0x157, 4)) | (ram, 0xcba784, 8) | (ram, 0xcba784, 8), (const, 0x157, 4) | inferred |
| 489 | 0x5bffe0 | (ram, 0xcba78c, 8) = indirect((ram, 0xcba78c, 8), (const, 0x157, 4)) | (ram, 0xcba78c, 8) | (ram, 0xcba78c, 8), (const, 0x157, 4) | inferred |
| 490 | 0x5bffe0 | (ram, 0xcba794, 8) = indirect((ram, 0xcba794, 8), (const, 0x157, 4)) | (ram, 0xcba794, 8) | (ram, 0xcba794, 8), (const, 0x157, 4) | inferred |
| 491 | 0x5bffe0 | (ram, 0xcba7a8, 4) = indirect((ram, 0xcba7a8, 4), (const, 0x157, 4)) | (ram, 0xcba7a8, 4) | (ram, 0xcba7a8, 4), (const, 0x157, 4) | inferred |
| 492 | 0x5bffe0 | (ram, 0xcba7ac, 8) = indirect((ram, 0xcba7ac, 8), (const, 0x157, 4)) | (ram, 0xcba7ac, 8) | (ram, 0xcba7ac, 8), (const, 0x157, 4) | inferred |
| 493 | 0x5bffe0 | (ram, 0xcba808, 8) = indirect((ram, 0xcba808, 8), (const, 0x157, 4)) | (ram, 0xcba808, 8) | (ram, 0xcba808, 8), (const, 0x157, 4) | inferred |
| 494 | 0x5bffe0 | (ram, 0xcba810, 8) = indirect((ram, 0xcba810, 8), (const, 0x157, 4)) | (ram, 0xcba810, 8) | (ram, 0xcba810, 8), (const, 0x157, 4) | inferred |
| 495 | 0x5bffe0 | (ram, 0xcba824, 8) = indirect((ram, 0xcba824, 8), (const, 0x157, 4)) | (ram, 0xcba824, 8) | (ram, 0xcba824, 8), (const, 0x157, 4) | inferred |
| 496 | 0x5bffe0 | (ram, 0xcba82c, 8) = indirect((ram, 0xcba82c, 8), (const, 0x157, 4)) | (ram, 0xcba82c, 8) | (ram, 0xcba82c, 8), (const, 0x157, 4) | inferred |
| 497 | 0x5bffe0 | (ram, 0xcba834, 8) = indirect((ram, 0xcba834, 8), (const, 0x157, 4)) | (ram, 0xcba834, 8) | (ram, 0xcba834, 8), (const, 0x157, 4) | inferred |
| 498 | 0x5bffe0 | (ram, 0xcba848, 4) = indirect((ram, 0xcba848, 4), (const, 0x157, 4)) | (ram, 0xcba848, 4) | (ram, 0xcba848, 4), (const, 0x157, 4) | inferred |
| 499 | 0x5bffe0 | (ram, 0xcba84c, 8) = indirect((ram, 0xcba84c, 8), (const, 0x157, 4)) | (ram, 0xcba84c, 8) | (ram, 0xcba84c, 8), (const, 0x157, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5bfdfc\n0x5bfe28"]
    BB1["Block 1\n0x5bfe2c\n0x5bff74"]
    BB2["Block 2\n0x5bff78\n0x5c0038"]
    BB3["Block 3\n0x5c003c\n0x5c0048"]
    BB4["Block 4\n0x5c004c\n0x5c0058"]
    BB5["Block 5\n0x5c005c\n0x5c00a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bfdfc | 0x5bfe28 | 0 | 2 |
| 1 | 0x5bfe2c | 0x5bff74 | 1 | 1 |
| 2 | 0x5bff78 | 0x5c0038 | 2 | 2 |
| 3 | 0x5c003c | 0x5c0048 | 1 | 2 |
| 4 | 0x5c004c | 0x5c0058 | 1 | 1 |
| 5 | 0x5c005c | 0x5c00a8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5bfdfc\n0x5bfe2b"]
    BB1["Block 1\n0x5bfe2c\n0x5bff77"]
    BB2["Block 2\n0x5bff78\n0x5c003b"]
    BB3["Block 3\n0x5c003c\n0x5c004b"]
    BB4["Block 4\n0x5c004c\n0x5c005b"]
    BB5["Block 5\n0x5c005c\n0x5c00ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bfdfc | 0x5bfe2b | 12 |
| 1 | 0x5bfe2c | 0x5bff77 | 83 |
| 2 | 0x5bff78 | 0x5c003b | 49 |
| 3 | 0x5c003c | 0x5c004b | 4 |
| 4 | 0x5c004c | 0x5c005b | 4 |
| 5 | 0x5c005c | 0x5c00ab | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | time | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b283c, 8) |
| call_arg | callee: (ram, 0x31f960, 8) |
| global_write | addr: (unique, 0x100005f3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x1000060b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x1000063b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000052b, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x10000533, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessShake["ProcessShake"]
    Process_caller["Process"]
    Process_caller --> ProcessShake
    ProcessShake_caller["ProcessShake"]
    ProcessShake_caller --> ProcessShake
    Process_callee["Process"]
    ProcessShake -->|"call"| Process_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessShake -->|"call"| Multiply3x3_callee
    Normalise_callee["Normalise"]
    ProcessShake -->|"call"| Normalise_callee
    sinf_callee["sinf"]
    ProcessShake -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ProcessShake -->|"call"| cosf_callee
    CrossProduct_callee["CrossProduct"]
    ProcessShake -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessShake -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessShake -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    ProcessShake -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessShake -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessShake -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCamera` | `0x5bab78` |
| `ProcessShake` | `CCamera` | `0x5bc874` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process` | `CHandShaker` | `0x5b283c` | `0x5bff94` | No | No |  |
| `Multiply3x3` | `—` | `0x31f960` | `0x5bffb8` | No | Yes | Multiply3x3 |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bffcc` | No | Yes | Normalise |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5bffd4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5bffe0` | No | Yes | cosf |
| `CrossProduct` | `—` | `0x31aad0` | `0x5c0004` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5c0014` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5c0020` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x5c0064` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5c0074` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5c0080` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877ee8` | — | — | INDIRECTION | No | Yes |
| `0x8cdc40` | — | — | DATA | No | Yes |
| `0x5baf80` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc894` | CCamera::ProcessShake | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
