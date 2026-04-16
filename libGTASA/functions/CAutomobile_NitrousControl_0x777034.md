# Function: `NitrousControl`

> **Qualified Name:** `CAutomobile::NitrousControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x777034` |
| **Signature** | `void NitrousControl(CAutomobile * this, int8 nGiveBoosts)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x777034` .. `0x77725f` |

## Function Metadata

**Comment:**

Automobile.cpp:10490
DWARF DIE: 10d2cec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void NitrousControl(CAutomobile * this, int8 nGiveBoosts)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x777034
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void NitrousControl(CAutomobile * this, int8 nGiveBoosts)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: RemoveUpgrade @ 0x3210f0 | CVehicle
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetNitroFired @ 0x31d640 | CPad
 * CALLEE: GetLookLeft @ 0x3289b0 | CPad
 * CALLEE: GetLookRight @ 0x324fc0 | CPad
 * CALLEE: GetLookBehindForCar @ 0x31b390 | CPad
 * CALLEE: DoNitroEffect @ 0x77efe8 | CAutomobile
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPad * | CPad
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: uint | uint
 * TYPE: char | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:10490
   DWARF DIE: 10d2cec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void NitrousControl(CAutomobile * this, int8 nGiveBoosts) */

void __thiscall CAutomobile::NitrousControl(CAutomobile *this,int8 nGiveBoosts)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int16 iVar4;
  CPad *this_00;
  FxSystem_c *this_01;
  int8 iVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: bool8 killNitroEffect@[???] */
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) &&
     (bVar3 = CPed::IsPlayer((this->super_CVehicle).pDriver), bVar3)) {
    this_00 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)(this->super_CVehicle).pDriver);
  }
  else {
    this_00 = (CPad *)0x0;
  }
  if (nGiveBoosts < '\x01') {
    if (nGiveBoosts < '\0') {
      uVar1 = (this->super_CVehicle).hFlagsLocal;
      this->m_fTyreTemp = 1.0;
      (this->super_CVehicle).m_nNitroBoosts = '\0';
      (this->super_CVehicle).hFlagsLocal = uVar1 & 0xfff7ffff;
      this_01 = this->m_pFxSysNitro1;
      goto joined_r0x00777120;
    }
    fVar6 = this->m_fTyreTemp;
    if ((fVar6 != 1.0) || (iVar5 = (this->super_CVehicle).m_nNitroBoosts, iVar5 < '\x01')) {
                    /* Begin: inline float GetTimeStep(void) */
      if (0.0 <= fVar6) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float keyTime@[???] */
                    /* Begin: inline float Max(float v1, float v2) */
        fVar7 = 1.0 - (this->super_CVehicle).m_fGasPedal;
        if (fVar7 <= 0.25) {
          fVar7 = 0.25;
        }
        fVar7 = (float)NEON_fminnm(fVar6 + fVar7 * CTimer::ms_fTimeStep * 0.001,0x3f800000);
        fVar6 = 0.5 - fVar7 * 0.5;
        this->m_fTyreTemp = fVar7;
      }
      else {
        fVar6 = fVar6 + CTimer::ms_fTimeStep * -0.001;
        this->m_fTyreTemp = fVar6;
        if ((fVar6 < -1.0) &&
           (cVar2 = (this->super_CVehicle).m_nNitroBoosts, this->m_fTyreTemp = 1e-06, cVar2 == '\0')
           ) {
          (this->super_CVehicle).hFlagsLocal = (this->super_CVehicle).hFlagsLocal & 0xfff7ffff;
          CVehicle::RemoveUpgrade(&this->super_CVehicle,0xf);
          this->m_fTyreTemp = 1.0;
        }
        fVar6 = (this->super_CVehicle).m_fGasPedal;
        if (fVar6 <= 0.0) {
          fVar6 = 0.5;
        }
        else {
                    /* Begin: lexical_block_3
                       Unresolved local var: float keyTime@[???] */
          fVar6 = ABS(fVar6) * 0.5 + 0.5;
        }
      }
      DoNitroEffect(this,fVar6);
      return;
    }
    if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) != 0x18) {
      if ((((this_00 == (CPad *)0x0) || (iVar4 = CPad::GetNitroFired(this_00), iVar4 == 0)) ||
          (bVar3 = CPad::GetLookLeft(this_00,true), bVar3)) ||
         ((bVar3 = CPad::GetLookRight(this_00,true), bVar3 ||
          (bVar3 = CPad::GetLookBehindForCar(this_00), bVar3)))) goto LAB_0077709c;
      iVar5 = (this->super_CVehicle).m_nNitroBoosts;
    }
    this->m_fTyreTemp = -1e-06;
    if (iVar5 < 'e') {
      (this->super_CVehicle).m_nNitroBoosts = iVar5 + -1;
      this_01 = this->m_pFxSysNitro1;
      goto joined_r0x00777120;
    }
  }
  else {
    uVar1 = (this->super_CVehicle).hFlagsLocal;
    this->m_fTyreTemp = 1.0;
    (this->super_CVehicle).m_nNitroBoosts = nGiveBoosts;
    (this->super_CVehicle).hFlagsLocal = uVar1 | 0x80000;
  }
LAB_0077709c:
                    /* Begin: inline void StopNitroEffect(CAutomobile * this) */
  this_01 = this->m_pFxSysNitro1;
joined_r0x00777120:
  if (this_01 != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this_01);
    this->m_pFxSysNitro1 = (FxSystem_c *)0x0;
  }
  if (this->m_pFxSysNitro2 != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_pFxSysNitro2);
    this->m_pFxSysNitro2 = (FxSystem_c *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x777048` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x777048` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x777048` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x777048` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x777048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002db, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x777054` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000030f, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 6 | `0x777054` | **CBRANCH** | `` | `(ram, 0x777074, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x777054` | **CAST** | `(unique, 0x1000030f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x777058` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x777058` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x777058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x77705c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x77705c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x777060` | **CBRANCH** | `` | `(ram, 0x777074, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x777064` | **LOAD** | `(unique, 0x10000310, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x777064` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x777064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x777064` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 18 | `0x777068` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x777068` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x777070` | **BRANCH** | `` | `(ram, 0x777078, 1)` | Unconditional jump to target address |
| 21 | `0x777074` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x777074` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x777078` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x777078` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x777080` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 26 | `0x777080` | **CBRANCH** | `` | `(ram, 0x7770cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x777084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x777084` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x777084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x77708c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 31 | `0x77708c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x77708c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x777090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 34 | `0x777090` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x777090` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x777090` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d9, 8), (const, 0x5ee, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x777094` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x80000, 4)` | Bitwise OR |
| 38 | `0x777098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 39 | `0x777098` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x777098` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x777098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x77709c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x77709c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x77709c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7770a4` | **CALL** | `` | `(ram, 0x31c9c0, 8), (unique, 0x100002ce, 8)` | Direct function call |
| 46 | `0x7770a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100002d7, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7770a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x7770a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7770a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7770ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x7770ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100002d7, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7770ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7770b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x7770b0` | **CBRANCH** | `` | `(ram, 0x7770bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7770b4` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x7770b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7770b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x7770b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7770b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7770bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7770c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x7770c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 63 | `0x7770cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 64 | `0x7770cc` | **CBRANCH** | `` | `(ram, 0x7771a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7770d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x7770d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7770d8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 68 | `0x7770dc` | **CBRANCH** | `` | `(ram, 0x777128, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7770e0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x7770e0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7770e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000121, 8), (const, 0x5ee, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7770e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 73 | `0x7770e8` | **CBRANCH** | `` | `(ram, 0x777128, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7770ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x7770ec` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7770ec` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7770ec` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7770ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002eb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7770f0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000324, 1), (const, 0xf8, 1)` | Bitwise AND |
| 80 | `0x7770f0` | **CAST** | `(unique, 0x10000324, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 81 | `0x7770f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| 82 | `0x7770f8` | **CBRANCH** | `` | `(ram, 0x777200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7770fc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7770fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x77710c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb58637bd, 4)` | Store value to memory address |
| 86 | `0x77710c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x77710c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x777110` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 1), (const, 0x65, 1)` | Signed integer less-than (<) |
| 89 | `0x777110` | **CBRANCH** | `` | `(ram, 0x77709c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 90 | `0x777114` | **INT_ADD** | `(unique, 0x74700, 1)` | `(register, 0x4040, 1), (const, 0xff, 1)` | Integer addition |
| 91 | `0x777118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 92 | `0x777118` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x777118` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x777118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000149, 8), (const, 0x5ee, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x77711c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x77711c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x777120` | **INT_NOTEQUAL** | `(unique, 0x100002d6, 1)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x777120` | **CBRANCH** | `` | `(ram, 0x7770a4, 1), (unique, 0x100002d6, 1)` | Conditional branch based on boolean condition |
| 99 | `0x777120` | **MULTIEQUAL** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x777120` | **MULTIEQUAL** | `(unique, 0x100002d7, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x777130` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 102 | `0x777138` | **CBRANCH** | `` | `(ram, 0x7771cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x777144` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xba83126f, 4)` | Floating-point multiplication |
| 104 | `0x777144` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x77714c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 106 | `0x777150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 107 | `0x777150` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x777150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x777154` | **CBRANCH** | `` | `(ram, 0x77718c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 110 | `0x777158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x777158` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x777158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000169, 8), (const, 0x5ee, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x777164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x358637bd, 4)` | Store value to memory address |
| 114 | `0x777164` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x777164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x777168` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 117 | `0x777168` | **CBRANCH** | `` | `(ram, 0x77718c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x77716c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x77716c` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x77716c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000181, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x777178` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| 122 | `0x77717c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 123 | `0x77717c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x77717c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x77717c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x777180` | **CALL** | `` | `(ram, 0x3210f0, 8), (unique, 0x1000031c, 8), (const, 0xf, 4)` | Direct function call |
| 127 | `0x777180` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x777180` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x777188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 130 | `0x777188` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x777188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x77718c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x77718c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x77718c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x77718c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a9, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x777194` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 137 | `0x777194` | **CBRANCH** | `` | `(ram, 0x777248, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x777198` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 139 | `0x7771a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 140 | `0x7771a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 141 | `0x7771a4` | **BRANCH** | `` | `(ram, 0x77724c, 1)` | Unconditional jump to target address |
| 142 | `0x7771a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x7771a8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7771a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b9, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7771b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 146 | `0x7771b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7771b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7771b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x7771b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7771b4` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7771b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d1, 8), (const, 0x5ee, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7771b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| 153 | `0x7771bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 154 | `0x7771bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7771bc` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7771bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e1, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7771c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x7771c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7771d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x7771d0` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7771d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f9, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7771dc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 163 | `0x7771e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 164 | `0x7771e4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x3e800000, 4)` | Floating-point less-than-or-equal |
| 165 | `0x7771e4` | **CBRANCH** | `` | `(ram, 0x7771e8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7771e4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 167 | `0x7771e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 168 | `0x7771e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 169 | `0x7771e8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7771ec` | **CALLOTHER** | `(unique, 0x10000318, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 171 | `0x7771ec` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| 172 | `0x7771f4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 173 | `0x7771f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 174 | `0x7771f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 175 | `0x7771f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7771f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7771fc` | **BRANCH** | `` | `(ram, 0x77724c, 1)` | Unconditional jump to target address |
| 178 | `0x777200` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 179 | `0x777200` | **CBRANCH** | `` | `(ram, 0x77709c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 180 | `0x777208` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31d640, 8), (register, 0x40a0, 8)` | Direct function call |
| 181 | `0x777208` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x777210` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 183 | `0x777210` | **CBRANCH** | `` | `(ram, 0x77709c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 184 | `0x77721c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3289b0, 8), (register, 0x40a0, 8), (const, 0x1, 1)` | Direct function call |
| 185 | `0x77721c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x777220` | **CBRANCH** | `` | `(ram, 0x77709c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 187 | `0x77722c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324fc0, 8), (register, 0x40a0, 8), (const, 0x1, 1)` | Direct function call |
| 188 | `0x77722c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x777230` | **CBRANCH** | `` | `(ram, 0x77709c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 190 | `0x777238` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b390, 8), (register, 0x40a0, 8)` | Direct function call |
| 191 | `0x777238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x77723c` | **CBRANCH** | `` | `(ram, 0x77709c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 193 | `0x777240` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x777240` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x777240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000211, 8), (const, 0x5ee, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x777244` | **BRANCH** | `` | `(ram, 0x7770fc, 1)` | Unconditional jump to target address |
| 197 | `0x777248` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 198 | `0x77724c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x77724c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x77725c` | **CALL** | `` | `(ram, 0x77efe8, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 201 | `0x77725c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 202 | `0x77725c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x77725c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | ? | — | 43 | 48 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 227 | 232 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 236 | 241 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 244 | 249 | 5 |
| iVar4 | (register, 0x4000, 2) | ? | — | 219 | 222 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 52 | 998 | 946 |
| this_00 | (register, 0x40a0, 8) | ? | — | 215 | 998 | 783 |
| this_00 | (register, 0x40a0, 8) | ? | — | 469 | 998 | 529 |
| this_01 | (unique, 0x100002ce, 8) | ? | — | 90 | 1862 | 1772 |
| this_01 | (register, 0x4000, 8) | ? | — | 211 | 1862 | 1651 |
| this_01 | (register, 0x4000, 8) | ? | — | 465 | 1862 | 1397 |
| this_01 | (register, 0x4000, 8) | ? | — | 86 | 1862 | 1776 |
| iVar5 | (unique, 0x4a100, 1) | ? | — | 251 | 1642 | 1391 |
| iVar5 | (unique, 0x4ab00, 1) | ? | — | 151 | 1642 | 1491 |
| iVar5 | (register, 0x4040, 1) | ? | — | 203 | 1642 | 1439 |
| fVar6 | (register, 0x5000, 4) | ? | — | 286 | 1618 | 1332 |
| fVar6 | (register, 0x5000, 4) | ? | — | 126 | 1614 | 1488 |
| fVar6 | (register, 0x5000, 4) | ? | — | 388 | 1022 | 634 |
| fVar6 | (register, 0x5000, 4) | ? | — | 370 | 1022 | 652 |
| fVar6 | (register, 0x5000, 4) | ? | — | 390 | 1022 | 632 |
| fVar6 | (register, 0x5000, 4) | ? | — | 444 | 1022 | 578 |
| fVar6 | (register, 0x5000, 4) | ? | — | 338 | 359 | 21 |
| fVar7 | (register, 0x5020, 4) | ? | — | 443 | 1877 | 1434 |
| fVar7 | (register, 0x5060, 4) | ? | — | 435 | 1309 | 874 |
| fVar7 | (register, 0x5060, 4) | ? | — | 413 | 1309 | 896 |
| fVar7 | (register, 0x5060, 4) | ? | — | 430 | 1309 | 879 |
| nGiveBoosts | (register, 0x4008, 1) | ? | — | 68 | 122 | 54 |
| this | (register, 0x4000, 8) | ? | — | 388 | 1878 | 1490 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 449 | 460 | 11 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 71 | 81 | 10 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 309 | 317 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nGiveBoosts | typedef int8 char | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x777078 | INT_EQUAL@0x777200, CALL@0x777208, CALL@0x77721c, CALL@0x77722c, CALL@0x777238 |
| this_01 | (unique, 0x100002ce, 8) | 0x777120 | INT_NOTEQUAL@0x777120, CALL@0x7770a4 |
| iVar5 | (register, 0x4040, 1) | 0x7770fc | INT_SLESS@0x777110, INT_ADD@0x777114 |
| fVar6 | (register, 0x5000, 4) | 0x77724c | CALL@0x77725c |
| fVar7 | (register, 0x5060, 4) | 0x7771e8 | FLOAT_MULT@0x7771e8 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 109

## Decompiler AST

Nodes: 445 | Edges: 444

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x777034 | — |
| block_1 | BlockNode | B1 | 0x777058 | — |
| block_2 | BlockNode | B2 | 0x777074 | — |
| block_3 | BlockNode | B3 | 0x777064 | — |
| block_4 | BlockNode | B4 | 0x777078 | — |
| block_5 | BlockNode | B5 | 0x7770cc | — |
| block_6 | BlockNode | B6 | 0x7770d0 | — |
| block_7 | BlockNode | B7 | 0x7770e0 | — |
| block_8 | BlockNode | B8 | 0x777128 | — |
| block_9 | BlockNode | B9 | 0x7771cc | — |
| block_10 | BlockNode | B10 | 0x7771e4 | — |
| block_11 | BlockNode | B11 | 0x7771e8 | — |
| block_12 | BlockNode | B12 | 0x77713c | — |
| block_13 | BlockNode | B13 | 0x777158 | — |
| block_14 | BlockNode | B14 | 0x77716c | — |
| block_15 | BlockNode | B15 | 0x77718c | — |
| block_16 | BlockNode | B16 | 0x777248 | — |
| block_17 | BlockNode | B17 | 0x777198 | — |
| block_18 | BlockNode | B18 | 0x77724c | — |
| block_19 | BlockNode | B19 | 0x7770ec | — |
| block_20 | BlockNode | B20 | 0x777200 | — |
| block_21 | BlockNode | B21 | 0x777204 | — |
| block_22 | BlockNode | B22 | 0x777214 | — |
| block_23 | BlockNode | B23 | 0x777224 | — |
| block_24 | BlockNode | B24 | 0x777234 | — |
| block_25 | BlockNode | B25 | 0x777240 | — |
| block_26 | BlockNode | B26 | 0x7770fc | — |
| block_27 | BlockNode | B27 | 0x777114 | — |
| block_28 | BlockNode | B28 | 0x7771a8 | — |
| block_29 | BlockNode | B29 | 0x777084 | — |
| block_30 | BlockNode | B30 | 0x77709c | — |
| block_31 | BlockNode | B31 | 0x777120 | — |
| block_32 | BlockNode | B32 | 0x7770a4 | — |
| block_33 | BlockNode | B33 | 0x7770ac | — |
| block_34 | BlockNode | B34 | 0x7770b4 | — |
| block_35 | BlockNode | B35 | 0x7770bc | — |
| stmt_0 | StmtNode | load | 0x777048 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x777048 | 1 |
| expr_3 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x777048 | 2 |
| expr_5 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x777048 | 3 |
| expr_7 | ExprNode | (unique, 0x100002db, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x777048 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002db, 8), (const, 0x5a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x777054 | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000030f, 1), (const, 0x8, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x777054 | 6 |
| expr_13 | ExprNode | None (ram, 0x777074, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x777054 | 7 |
| expr_15 | ExprNode | (unique, 0x1000030f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | load | 0x777058 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x777058 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x777058 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8), (const, 0x5a0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x77705c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77705c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x777060 | 13 |
| expr_27 | ExprNode | None (ram, 0x777074, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | load | 0x777064 | 14 |
| expr_29 | ExprNode | (unique, 0x10000310, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x777064 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x777064 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8), (const, 0x5a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x777064 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000310, 8) | — | — |
| stmt_36 | StmtNode | call | 0x777068 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x777068 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x777070 | 20 |
| expr_41 | ExprNode | None (ram, 0x777078, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x777074 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x777074 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x777078 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x777078 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x777080 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x777080 | 26 |
| expr_53 | ExprNode | None (ram, 0x7770cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | load | 0x777084 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x777084 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x777084 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0x4b8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x77708c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x77708c | 31 |
| expr_63 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x77708c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x777090 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x777090 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x777090 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x777090 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d9, 8), (const, 0x5ee, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x777094 | 37 |
| expr_75 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x80000, 4) | — | — |
| stmt_76 | StmtNode | store | 0x777098 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x777098 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x54, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x777098 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x777098 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x4b8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x77709c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77709c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_88 | StmtNode | assignment | 0x77709c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7770a4 | 45 |
| expr_91 | ExprNode | None (ram, 0x31c9c0, 8), (unique, 0x100002ce, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7770a4 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x100002d7, 4), (const, 0x5a, 4) | — | — |
| stmt_94 | StmtNode | store | 0x7770a8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7770a8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7770a8 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x7770ac | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7770ac | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x100002d7, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7770ac | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7770b0 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x7770b0 | 54 |
| expr_109 | ExprNode | None (ram, 0x7770bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | call | 0x7770b4 | 55 |
| expr_111 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7770b4 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x63, 4) | — | — |
| stmt_114 | StmtNode | store | 0x7770b8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7770b8 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x66, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7770b8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7770bc | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_122 | StmtNode | return | 0x7770c8 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7770c8 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7770cc | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x7770cc | 64 |
| expr_129 | ExprNode | None (ram, 0x7771a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | load | 0x7770d0 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7770d0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7770d8 | 67 |
| expr_135 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7770dc | 68 |
| expr_137 | ExprNode | None (ram, 0x777128, 1), (register, 0x101, 1) | — | — |
| stmt_138 | StmtNode | load | 0x7770e0 | 69 |
| expr_139 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7770e0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7770e0 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000121, 8), (const, 0x5ee, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7770e8 | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x7770e8 | 73 |
| expr_147 | ExprNode | None (ram, 0x777128, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | load | 0x7770ec | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7770ec | 75 |
| expr_151 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7770ec | 76 |
| expr_153 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7770ec | 77 |
| expr_155 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7770ec | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002eb, 8), (const, 0x5a, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7770f0 | 79 |
| expr_159 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000324, 1), (const, 0xf8, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7770f0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000324, 1) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7770f4 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x18, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x7770f8 | 82 |
| expr_165 | ExprNode | None (ram, 0x777200, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7770fc | 83 |
| expr_167 | ExprNode | (register, 0x4040, 1) (unique, 0x4ab00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7770fc | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_170 | StmtNode | store | 0x77710c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb58637bd, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x77710c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x77710c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x777110 | 88 |
| expr_177 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 1), (const, 0x65, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x777110 | 89 |
| expr_179 | ExprNode | None (ram, 0x77709c, 1), (unique, 0x2800, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x777114 | 90 |
| expr_181 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 1), (const, 0xff, 1) | — | — |
| stmt_182 | StmtNode | store | 0x777118 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x777118 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x777118 | 93 |
| expr_187 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x777118 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000149, 8), (const, 0x5ee, 8) | — | — |
| stmt_190 | StmtNode | load | 0x77711c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x77711c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x777120 | 97 |
| expr_195 | ExprNode | (unique, 0x100002d6, 1) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x777120 | 98 |
| expr_197 | ExprNode | None (ram, 0x7770a4, 1), (unique, 0x100002d6, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x777120 | 99 |
| expr_199 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_200 | StmtNode | assignment | 0x777120 | 100 |
| expr_201 | ExprNode | (unique, 0x100002d7, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc58... | — | — |
| stmt_202 | StmtNode | assignment | 0x777130 | 101 |
| expr_203 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x777138 | 102 |
| expr_205 | ExprNode | None (ram, 0x7771cc, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x777144 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0xba83126f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x777144 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x77714c | 105 |
| expr_211 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_212 | StmtNode | store | 0x777150 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x777150 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x131, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x777150 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x777154 | 109 |
| expr_219 | ExprNode | None (ram, 0x77718c, 1), (register, 0x100, 1) | — | — |
| stmt_220 | StmtNode | load | 0x777158 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x777158 | 111 |
| expr_223 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x777158 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000169, 8), (const, 0x5ee, 8) | — | — |
| stmt_226 | StmtNode | store | 0x777164 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x358637bd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x777164 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x777164 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x777168 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x777168 | 117 |
| expr_235 | ExprNode | None (ram, 0x77718c, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | load | 0x77716c | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x77716c | 119 |
| expr_239 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x77716c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000181, 8), (const, 0x4b8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x777178 | 121 |
| expr_243 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfff7ffff, 4) | — | — |
| stmt_244 | StmtNode | store | 0x77717c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x77717c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x149, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x77717c | 124 |
| expr_249 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x77717c | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8), (const, 0x4b8, 8) | — | — |
| stmt_252 | StmtNode | call | 0x777180 | 126 |
| expr_253 | ExprNode | None (ram, 0x3210f0, 8), (unique, 0x1000031c, 8), (const, 0xf, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x777180 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x14b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x777180 | 128 |
| expr_257 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | store | 0x777188 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x777188 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x150, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x777188 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x77718c | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x77718c | 133 |
| expr_267 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x77718c | 134 |
| expr_269 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x77718c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a9, 8), (const, 0x608, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x777194 | 136 |
| expr_273 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x777194 | 137 |
| expr_275 | ExprNode | None (ram, 0x777248, 1), (unique, 0x2b00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x777198 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7771a0 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7771a0 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x7771a4 | 141 |
| expr_283 | ExprNode | None (ram, 0x77724c, 1) | — | — |
| stmt_284 | StmtNode | load | 0x7771a8 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7771a8 | 143 |
| expr_287 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7771a8 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b9, 8), (const, 0x4b8, 8) | — | — |
| stmt_290 | StmtNode | store | 0x7771b0 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7771b0 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7771b0 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac0, 8) | — | — |
| stmt_296 | StmtNode | store | 0x7771b4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7771b4 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1cb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7771b4 | 150 |
| expr_301 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7771b4 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d1, 8), (const, 0x5ee, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7771b8 | 152 |
| expr_305 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfff7ffff, 4) | — | — |
| stmt_306 | StmtNode | store | 0x7771bc | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7771bc | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1cf, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7771bc | 155 |
| expr_311 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7771bc | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e1, 8), (const, 0x4b8, 8) | — | — |
| stmt_314 | StmtNode | load | 0x7771c0 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7771c0 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_318 | StmtNode | load | 0x7771d0 | 159 |
| expr_319 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7771d0 | 160 |
| expr_321 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7771d0 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f9, 8), (const, 0x608, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7771dc | 162 |
| expr_325 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7771e0 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc580, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7771e4 | 164 |
| expr_329 | ExprNode | (unique, 0x177b00, 1) (register, 0x5060, 4), (const, 0x3e800000, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x7771e4 | 165 |
| expr_331 | ExprNode | None (ram, 0x7771e8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7771e4 | 166 |
| expr_333 | ExprNode | (register, 0x5060, 4) (const, 0x3e800000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7771e8 | 167 |
| expr_335 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7771e8 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7771e8 | 169 |
| expr_339 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_340 | StmtNode | call | 0x7771ec | 170 |
| expr_341 | ExprNode | (unique, 0x10000318, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_342 | StmtNode | assignment | 0x7771ec | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (unique, 0x10000318, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7771f4 | 172 |
| expr_345 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7771f4 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_348 | StmtNode | store | 0x7771f8 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7771f8 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1be, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7771f8 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x7771fc | 177 |
| expr_355 | ExprNode | None (ram, 0x77724c, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x777200 | 178 |
| expr_357 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x777200 | 179 |
| expr_359 | ExprNode | None (ram, 0x77709c, 1), (unique, 0x31600, 1) | — | — |
| stmt_360 | StmtNode | call | 0x777208 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 2) (ram, 0x31d640, 8), (register, 0x40a0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x777208 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdb, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x777210 | 182 |
| expr_365 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_366 | StmtNode | branch | 0x777210 | 183 |
| expr_367 | ExprNode | None (ram, 0x77709c, 1), (unique, 0x31500, 1) | — | — |
| stmt_368 | StmtNode | call | 0x77721c | 184 |
| expr_369 | ExprNode | (register, 0x4000, 1) (ram, 0x3289b0, 8), (register, 0x40a0, 8), (const, 0x1, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x77721c | 185 |
| expr_371 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe3, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x777220 | 186 |
| expr_373 | ExprNode | None (ram, 0x77709c, 1), (register, 0x4000, 1) | — | — |
| stmt_374 | StmtNode | call | 0x77722c | 187 |
| expr_375 | ExprNode | (register, 0x4000, 1) (ram, 0x324fc0, 8), (register, 0x40a0, 8), (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x77722c | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xec, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x777230 | 189 |
| expr_379 | ExprNode | None (ram, 0x77709c, 1), (register, 0x4000, 1) | — | — |
| stmt_380 | StmtNode | call | 0x777238 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 1) (ram, 0x31b390, 8), (register, 0x40a0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x777238 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf4, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x77723c | 192 |
| expr_385 | ExprNode | None (ram, 0x77709c, 1), (register, 0x4000, 1) | — | — |
| stmt_386 | StmtNode | load | 0x777240 | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x777240 | 194 |
| expr_389 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x777240 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000211, 8), (const, 0x5ee, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x777244 | 196 |
| expr_393 | ExprNode | None (ram, 0x7770fc, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x777248 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x77724c | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_398 | StmtNode | assignment | 0x77724c | 199 |
| expr_399 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_400 | StmtNode | call | 0x77725c | 200 |
| expr_401 | ExprNode | None (ram, 0x77efe8, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | return | 0x77725c | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x77725c | 202 |
| expr_405 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x184, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x77725c | 203 |
| expr_407 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x777048 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x777048 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x777048 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 3 | 0x777048 | (unique, 0x100002db, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x777048 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002db, 8), (const, 0x5a, 8) | inferred |
| 5 | 0x777054 | (unique, 0x1d00, 1) = int_less((unique, 0x1000030f, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x1000030f, 1), (const, 0x8, 1) | inferred |
| 6 | 0x777054 | if ((unique, 0x1d00, 1)) goto (ram, 0x777074, 1) |  | (ram, 0x777074, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x777054 | (unique, 0x1000030f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000030f, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x777058 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x777058 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x777058 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8), (const, 0x5a0, 8) | inferred |
| 11 | 0x77705c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x77705c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b, 4) | inferred |
| 13 | 0x777060 | if ((register, 0x4000, 1)) goto (ram, 0x777074, 1) |  | (ram, 0x777074, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x777064 | (unique, 0x10000310, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000310, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x777064 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x777064 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8), (const, 0x5a0, 8) | inferred |
| 17 | 0x777064 | (register, 0x4000, 8) = cast((unique, 0x10000310, 8)) | (register, 0x4000, 8) | (unique, 0x10000310, 8) | inferred |
| 18 | 0x777068 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x777068 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x34, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x34, 4) | inferred |
| 20 | 0x777070 | branch((ram, 0x777078, 1)) |  | (ram, 0x777078, 1) | inferred |
| 21 | 0x777074 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x777074 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 23 | 0x777078 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 24 | 0x777078 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 25 | 0x777080 | (unique, 0x2400, 1) = int_sless((register, 0x4008, 1), (const, 0x1, 1)) | (unique, 0x2400, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 26 | 0x777080 | if ((unique, 0x2400, 1)) goto (ram, 0x7770cc, 1) |  | (ram, 0x7770cc, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x777084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x777084 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x777084 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0x4b8, 8) | inferred |
| 30 | 0x77708c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 31 | 0x77708c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4d, 4) | inferred |
| 32 | 0x77708c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac0, 8) | inferred |
| 33 | 0x777090 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 34 | 0x777090 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50, 4) | inferred |
| 35 | 0x777090 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x777090 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x5ee, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d9, 8), (const, 0x5ee, 8) | inferred |
| 37 | 0x777094 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x80000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x80000, 4) | inferred |
| 38 | 0x777098 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 39 | 0x777098 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x54, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x54, 4) | inferred |
| 40 | 0x777098 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x777098 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x4b8, 8) | inferred |
| 42 | 0x77709c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x77709c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 44 | 0x77709c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 45 | 0x7770a4 | (ram, 0x31c9c0, 8)((unique, 0x100002ce, 8)) |  | (ram, 0x31c9c0, 8), (unique, 0x100002ce, 8) | inferred |
| 46 | 0x7770a4 | (ram, 0xcdc580, 4) = indirect((unique, 0x100002d7, 4), (const, 0x5a, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100002d7, 4), (const, 0x5a, 4) | inferred |
| 47 | 0x7770a8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 48 | 0x7770a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5d, 4) | inferred |
| 49 | 0x7770a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 50 | 0x7770ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x7770ac | (ram, 0xcdc580, 4) = phi((unique, 0x100002d7, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100002d7, 4), (ram, 0xcdc580, 4) | inferred |
| 52 | 0x7770ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb8, 8) | inferred |
| 53 | 0x7770b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7770b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7770bc, 1) |  | (ram, 0x7770bc, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x7770b4 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x7770b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x63, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x63, 4) | inferred |
| 57 | 0x7770b8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 58 | 0x7770b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x66, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x66, 4) | inferred |
| 59 | 0x7770b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb8, 8) | inferred |
| 60 | 0x7770bc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 61 | 0x7770c8 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x7770c8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 63 | 0x7770cc | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 64 | 0x7770cc | if ((unique, 0x30c00, 1)) goto (ram, 0x7771a8, 1) |  | (ram, 0x7771a8, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x7770d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x7770d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac0, 8) | inferred |
| 67 | 0x7770d8 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 68 | 0x7770dc | if ((register, 0x101, 1)) goto (ram, 0x777128, 1) |  | (ram, 0x777128, 1), (register, 0x101, 1) | inferred |
| 69 | 0x7770e0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x7770e0 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7770e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x5ee, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000121, 8), (const, 0x5ee, 8) | inferred |
| 72 | 0x7770e8 | (unique, 0x2400, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x1, 1)) | (unique, 0x2400, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 73 | 0x7770e8 | if ((unique, 0x2400, 1)) goto (ram, 0x777128, 1) |  | (ram, 0x777128, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x7770ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x7770ec | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7770ec | (unique, 0x1000026e, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7770ec | (unique, 0x100002eb, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7770ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002eb, 8), (const, 0x5a, 8) | inferred |
| 79 | 0x7770f0 | (unique, 0x24300, 1) = int_and((unique, 0x10000324, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000324, 1), (const, 0xf8, 1) | inferred |
| 80 | 0x7770f0 | (unique, 0x10000324, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000324, 1) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x7770f4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x18, 1) | inferred |
| 82 | 0x7770f8 | if ((register, 0x108, 1)) goto (ram, 0x777200, 1) |  | (ram, 0x777200, 1), (register, 0x108, 1) | inferred |
| 83 | 0x7770fc | (register, 0x4040, 1) = phi((unique, 0x4ab00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4ab00, 1), (unique, 0x4a100, 1) | inferred |
| 84 | 0x7770fc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 85 | 0x77710c | *((unique, 0xc000, 8)) = (const, 0xb58637bd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb58637bd, 4) | exact |
| 86 | 0x77710c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc8, 4) | inferred |
| 87 | 0x77710c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac0, 8) | inferred |
| 88 | 0x777110 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 1), (const, 0x65, 1)) | (unique, 0x2800, 1) | (register, 0x4040, 1), (const, 0x65, 1) | inferred |
| 89 | 0x777110 | if ((unique, 0x2800, 1)) goto (ram, 0x77709c, 1) |  | (ram, 0x77709c, 1), (unique, 0x2800, 1) | inferred |
| 90 | 0x777114 | (unique, 0x74700, 1) = (register, 0x4040, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (register, 0x4040, 1), (const, 0xff, 1) | exact |
| 91 | 0x777118 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 92 | 0x777118 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd1, 4) | inferred |
| 93 | 0x777118 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x777118 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x5ee, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000149, 8), (const, 0x5ee, 8) | inferred |
| 95 | 0x77711c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x77711c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 97 | 0x777120 | (unique, 0x100002d6, 1) = int_notequal((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 1) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 98 | 0x777120 | if ((unique, 0x100002d6, 1)) goto (ram, 0x7770a4, 1) |  | (ram, 0x7770a4, 1), (unique, 0x100002d6, 1) | inferred |
| 99 | 0x777120 | (unique, 0x100002ce, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x777120 | (unique, 0x100002d7, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x100002d7, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 101 | 0x777130 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x777138 | if ((register, 0x100, 1)) goto (ram, 0x7771cc, 1) |  | (ram, 0x7771cc, 1), (register, 0x100, 1) | inferred |
| 103 | 0x777144 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xba83126f, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xba83126f, 4) | inferred |
| 104 | 0x777144 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x77714c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 106 | 0x777150 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 107 | 0x777150 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x131, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x131, 4) | inferred |
| 108 | 0x777150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac0, 8) | inferred |
| 109 | 0x777154 | if ((register, 0x100, 1)) goto (ram, 0x77718c, 1) |  | (ram, 0x77718c, 1), (register, 0x100, 1) | inferred |
| 110 | 0x777158 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x777158 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x777158 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x5ee, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000169, 8), (const, 0x5ee, 8) | inferred |
| 113 | 0x777164 | *((unique, 0xc000, 8)) = (const, 0x358637bd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x358637bd, 4) | exact |
| 114 | 0x777164 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13c, 4) | inferred |
| 115 | 0x777164 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac0, 8) | inferred |
| 116 | 0x777168 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 117 | 0x777168 | if ((unique, 0x31300, 1)) goto (ram, 0x77718c, 1) |  | (ram, 0x77718c, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x77716c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x77716c | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x77716c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000181, 8), (const, 0x4b8, 8) | inferred |
| 121 | 0x777178 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfff7ffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfff7ffff, 4) | inferred |
| 122 | 0x77717c | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 123 | 0x77717c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x149, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x149, 4) | inferred |
| 124 | 0x77717c | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x77717c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8), (const, 0x4b8, 8) | inferred |
| 126 | 0x777180 | (ram, 0x3210f0, 8)((unique, 0x1000031c, 8), (const, 0xf, 4)) |  | (ram, 0x3210f0, 8), (unique, 0x1000031c, 8), (const, 0xf, 4) | inferred |
| 127 | 0x777180 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14b, 4) | inferred |
| 128 | 0x777180 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 129 | 0x777188 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 130 | 0x777188 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x150, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x150, 4) | inferred |
| 131 | 0x777188 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac0, 8) | inferred |
| 132 | 0x77718c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x77718c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 134 | 0x77718c | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x77718c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a9, 8), (const, 0x608, 8) | inferred |
| 136 | 0x777194 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 137 | 0x777194 | if ((unique, 0x2b00, 1)) goto (ram, 0x777248, 1) |  | (ram, 0x777248, 1), (unique, 0x2b00, 1) | inferred |
| 138 | 0x777198 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 139 | 0x7771a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 140 | 0x7771a0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 141 | 0x7771a4 | branch((ram, 0x77724c, 1)) |  | (ram, 0x77724c, 1) | inferred |
| 142 | 0x7771a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x7771a8 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7771a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b9, 8), (const, 0x4b8, 8) | inferred |
| 145 | 0x7771b0 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 146 | 0x7771b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c7, 4) | inferred |
| 147 | 0x7771b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac0, 8) | inferred |
| 148 | 0x7771b4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 149 | 0x7771b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1cb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1cb, 4) | inferred |
| 150 | 0x7771b4 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7771b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x5ee, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d1, 8), (const, 0x5ee, 8) | inferred |
| 152 | 0x7771b8 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfff7ffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfff7ffff, 4) | inferred |
| 153 | 0x7771bc | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 154 | 0x7771bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1cf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1cf, 4) | inferred |
| 155 | 0x7771bc | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7771bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e1, 8), (const, 0x4b8, 8) | inferred |
| 157 | 0x7771c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x7771c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 159 | 0x7771d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x7771d0 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7771d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f9, 8), (const, 0x608, 8) | inferred |
| 162 | 0x7771dc | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 163 | 0x7771e0 | (register, 0x5040, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3a83126f, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (const, 0x3a83126f, 4) | inferred |
| 164 | 0x7771e4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3e800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (const, 0x3e800000, 4) | inferred |
| 165 | 0x7771e4 | if ((unique, 0x177b00, 1)) goto (ram, 0x7771e8, 1) |  | (ram, 0x7771e8, 1), (unique, 0x177b00, 1) | inferred |
| 166 | 0x7771e4 | (register, 0x5060, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5060, 4) | (const, 0x3e800000, 4) | inferred |
| 167 | 0x7771e8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 168 | 0x7771e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 169 | 0x7771e8 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 170 | 0x7771ec | (unique, 0x10000318, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000318, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 171 | 0x7771ec | (register, 0x5020, 4) = cast((unique, 0x10000318, 4)) | (register, 0x5020, 4) | (unique, 0x10000318, 4) | inferred |
| 172 | 0x7771f4 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 173 | 0x7771f4 | (register, 0x5000, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 174 | 0x7771f8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 175 | 0x7771f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1be, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1be, 4) | inferred |
| 176 | 0x7771f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac0, 8) | inferred |
| 177 | 0x7771fc | branch((ram, 0x77724c, 1)) |  | (ram, 0x77724c, 1) | inferred |
| 178 | 0x777200 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 179 | 0x777200 | if ((unique, 0x31600, 1)) goto (ram, 0x77709c, 1) |  | (ram, 0x77709c, 1), (unique, 0x31600, 1) | inferred |
| 180 | 0x777208 | (register, 0x4000, 2) = (ram, 0x31d640, 8)((register, 0x40a0, 8)) | (register, 0x4000, 2) | (ram, 0x31d640, 8), (register, 0x40a0, 8) | inferred |
| 181 | 0x777208 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdb, 4) | inferred |
| 182 | 0x777210 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 183 | 0x777210 | if ((unique, 0x31500, 1)) goto (ram, 0x77709c, 1) |  | (ram, 0x77709c, 1), (unique, 0x31500, 1) | inferred |
| 184 | 0x77721c | (register, 0x4000, 1) = (ram, 0x3289b0, 8)((register, 0x40a0, 8), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x3289b0, 8), (register, 0x40a0, 8), (const, 0x1, 1) | inferred |
| 185 | 0x77721c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe3, 4) | inferred |
| 186 | 0x777220 | if ((register, 0x4000, 1)) goto (ram, 0x77709c, 1) |  | (ram, 0x77709c, 1), (register, 0x4000, 1) | inferred |
| 187 | 0x77722c | (register, 0x4000, 1) = (ram, 0x324fc0, 8)((register, 0x40a0, 8), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324fc0, 8), (register, 0x40a0, 8), (const, 0x1, 1) | inferred |
| 188 | 0x77722c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xec, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xec, 4) | inferred |
| 189 | 0x777230 | if ((register, 0x4000, 1)) goto (ram, 0x77709c, 1) |  | (ram, 0x77709c, 1), (register, 0x4000, 1) | inferred |
| 190 | 0x777238 | (register, 0x4000, 1) = (ram, 0x31b390, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x31b390, 8), (register, 0x40a0, 8) | inferred |
| 191 | 0x777238 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf4, 4) | inferred |
| 192 | 0x77723c | if ((register, 0x4000, 1)) goto (ram, 0x77709c, 1) |  | (ram, 0x77709c, 1), (register, 0x4000, 1) | inferred |
| 193 | 0x777240 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x777240 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x777240 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x5ee, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000211, 8), (const, 0x5ee, 8) | inferred |
| 196 | 0x777244 | branch((ram, 0x7770fc, 1)) |  | (ram, 0x7770fc, 1) | inferred |
| 197 | 0x777248 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 198 | 0x77724c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 199 | 0x77724c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 200 | 0x77725c | (ram, 0x77efe8, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x77efe8, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 201 | 0x77725c | return  |  | (const, 0x0, 8) | inferred |
| 202 | 0x77725c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x184, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x184, 4) | inferred |
| 203 | 0x77725c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x777034\n0x777054"]
    BB1["Block 1\n0x777058\n0x777060"]
    BB2["Block 2\n0x777074\n0x777074"]
    BB3["Block 3\n0x777064\n0x777070"]
    BB4["Block 4\n0x777078\n0x777080"]
    BB5["Block 5\n0x7770cc\n0x7770cc"]
    BB6["Block 6\n0x7770d0\n0x7770dc"]
    BB7["Block 7\n0x7770e0\n0x7770e8"]
    BB8["Block 8\n0x777128\n0x777138"]
    BB9["Block 9\n0x7771cc\n0x7771e4"]
    BB10["Block 10\n0x7771e4\n0x7771e4"]
    BB11["Block 11\n0x7771e8\n0x7771fc"]
    BB12["Block 12\n0x77713c\n0x777154"]
    BB13["Block 13\n0x777158\n0x777168"]
    BB14["Block 14\n0x77716c\n0x777188"]
    BB15["Block 15\n0x77718c\n0x777194"]
    BB16["Block 16\n0x777248\n0x777248"]
    BB17["Block 17\n0x777198\n0x7771a4"]
    BB18["Block 18\n0x77724c\n0x77725c"]
    BB19["Block 19\n0x7770ec\n0x7770f8"]
    BB20["Block 20\n0x777200\n0x777200"]
    BB21["Block 21\n0x777204\n0x777210"]
    BB22["Block 22\n0x777214\n0x777220"]
    BB23["Block 23\n0x777224\n0x777230"]
    BB24["Block 24\n0x777234\n0x77723c"]
    BB25["Block 25\n0x777240\n0x777244"]
    BB26["Block 26\n0x7770fc\n0x777110"]
    BB27["Block 27\n0x777114\n0x777120"]
    BB28["Block 28\n0x7771a8\n0x7771c4"]
    BB29["Block 29\n0x777084\n0x777098"]
    BB30["Block 30\n0x77709c\n0x7770a0"]
    BB31["Block 31\n0x777120\n0x777120"]
    BB32["Block 32\n0x7770a4\n0x7770a8"]
    BB33["Block 33\n0x7770ac\n0x7770b0"]
    BB34["Block 34\n0x7770b4\n0x7770b8"]
    BB35["Block 35\n0x7770bc\n0x7770c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB28
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB30
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB30
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB30
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x777034 | 0x777054 | 0 | 2 |
| 1 | 0x777058 | 0x777060 | 1 | 2 |
| 2 | 0x777074 | 0x777074 | 2 | 1 |
| 3 | 0x777064 | 0x777070 | 1 | 1 |
| 4 | 0x777078 | 0x777080 | 2 | 2 |
| 5 | 0x7770cc | 0x7770cc | 1 | 2 |
| 6 | 0x7770d0 | 0x7770dc | 1 | 2 |
| 7 | 0x7770e0 | 0x7770e8 | 1 | 2 |
| 8 | 0x777128 | 0x777138 | 2 | 2 |
| 9 | 0x7771cc | 0x7771e4 | 1 | 2 |
| 10 | 0x7771e4 | 0x7771e4 | 1 | 1 |
| 11 | 0x7771e8 | 0x7771fc | 2 | 1 |
| 12 | 0x77713c | 0x777154 | 1 | 2 |
| 13 | 0x777158 | 0x777168 | 1 | 2 |
| 14 | 0x77716c | 0x777188 | 1 | 1 |
| 15 | 0x77718c | 0x777194 | 3 | 2 |
| 16 | 0x777248 | 0x777248 | 1 | 1 |
| 17 | 0x777198 | 0x7771a4 | 1 | 1 |
| 18 | 0x77724c | 0x77725c | 3 | 0 |
| 19 | 0x7770ec | 0x7770f8 | 1 | 2 |
| 20 | 0x777200 | 0x777200 | 1 | 2 |
| 21 | 0x777204 | 0x777210 | 1 | 2 |
| 22 | 0x777214 | 0x777220 | 1 | 2 |
| 23 | 0x777224 | 0x777230 | 1 | 2 |
| 24 | 0x777234 | 0x77723c | 1 | 2 |
| 25 | 0x777240 | 0x777244 | 1 | 1 |
| 26 | 0x7770fc | 0x777110 | 2 | 2 |
| 27 | 0x777114 | 0x777120 | 1 | 1 |
| 28 | 0x7771a8 | 0x7771c4 | 1 | 1 |
| 29 | 0x777084 | 0x777098 | 1 | 1 |
| 30 | 0x77709c | 0x7770a0 | 7 | 1 |
| 31 | 0x777120 | 0x777120 | 3 | 2 |
| 32 | 0x7770a4 | 0x7770a8 | 1 | 1 |
| 33 | 0x7770ac | 0x7770b0 | 2 | 2 |
| 34 | 0x7770b4 | 0x7770b8 | 1 | 1 |
| 35 | 0x7770bc | 0x7770c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x777034\n0x777057"]
    BB1["Block 1\n0x777058\n0x777063"]
    BB2["Block 2\n0x777064\n0x777073"]
    BB3["Block 3\n0x777074\n0x777077"]
    BB4["Block 4\n0x777078\n0x777083"]
    BB5["Block 5\n0x777084\n0x77709b"]
    BB6["Block 6\n0x77709c\n0x7770a3"]
    BB7["Block 7\n0x7770a4\n0x7770ab"]
    BB8["Block 8\n0x7770ac\n0x7770b3"]
    BB9["Block 9\n0x7770b4\n0x7770bb"]
    BB10["Block 10\n0x7770bc\n0x7770cb"]
    BB11["Block 11\n0x7770cc\n0x7770cf"]
    BB12["Block 12\n0x7770d0\n0x7770df"]
    BB13["Block 13\n0x7770e0\n0x7770eb"]
    BB14["Block 14\n0x7770ec\n0x7770fb"]
    BB15["Block 15\n0x7770fc\n0x777113"]
    BB16["Block 16\n0x777114\n0x777123"]
    BB17["Block 17\n0x777124\n0x777127"]
    BB18["Block 18\n0x777128\n0x77713b"]
    BB19["Block 19\n0x77713c\n0x777157"]
    BB20["Block 20\n0x777158\n0x77716b"]
    BB21["Block 21\n0x77716c\n0x77718b"]
    BB22["Block 22\n0x77718c\n0x777197"]
    BB23["Block 23\n0x777198\n0x7771a7"]
    BB24["Block 24\n0x7771a8\n0x7771c7"]
    BB25["Block 25\n0x7771c8\n0x7771cb"]
    BB26["Block 26\n0x7771cc\n0x7771ff"]
    BB27["Block 27\n0x777200\n0x777203"]
    BB28["Block 28\n0x777204\n0x777213"]
    BB29["Block 29\n0x777214\n0x777223"]
    BB30["Block 30\n0x777224\n0x777233"]
    BB31["Block 31\n0x777234\n0x77723f"]
    BB32["Block 32\n0x777240\n0x777247"]
    BB33["Block 33\n0x777248\n0x77724b"]
    BB34["Block 34\n0x77724c\n0x77725f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB6
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB7
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB8
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB34
    BB24 -->|"CONDITIONAL JUMP"| BB7
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB8
    BB26 -->|"UNCONDITIONAL JUMP"| BB34
    BB27 -->|"CONDITIONAL JUMP"| BB6
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB6
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB6
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB6
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB6
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB15
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x777034 | 0x777057 | 9 |
| 1 | 0x777058 | 0x777063 | 3 |
| 2 | 0x777064 | 0x777073 | 4 |
| 3 | 0x777074 | 0x777077 | 1 |
| 4 | 0x777078 | 0x777083 | 3 |
| 5 | 0x777084 | 0x77709b | 6 |
| 6 | 0x77709c | 0x7770a3 | 2 |
| 7 | 0x7770a4 | 0x7770ab | 2 |
| 8 | 0x7770ac | 0x7770b3 | 2 |
| 9 | 0x7770b4 | 0x7770bb | 2 |
| 10 | 0x7770bc | 0x7770cb | 4 |
| 11 | 0x7770cc | 0x7770cf | 1 |
| 12 | 0x7770d0 | 0x7770df | 4 |
| 13 | 0x7770e0 | 0x7770eb | 3 |
| 14 | 0x7770ec | 0x7770fb | 4 |
| 15 | 0x7770fc | 0x777113 | 6 |
| 16 | 0x777114 | 0x777123 | 4 |
| 17 | 0x777124 | 0x777127 | 1 |
| 18 | 0x777128 | 0x77713b | 5 |
| 19 | 0x77713c | 0x777157 | 7 |
| 20 | 0x777158 | 0x77716b | 5 |
| 21 | 0x77716c | 0x77718b | 8 |
| 22 | 0x77718c | 0x777197 | 3 |
| 23 | 0x777198 | 0x7771a7 | 4 |
| 24 | 0x7771a8 | 0x7771c7 | 8 |
| 25 | 0x7771c8 | 0x7771cb | 1 |
| 26 | 0x7771cc | 0x7771ff | 13 |
| 27 | 0x777200 | 0x777203 | 1 |
| 28 | 0x777204 | 0x777213 | 4 |
| 29 | 0x777214 | 0x777223 | 4 |
| 30 | 0x777224 | 0x777233 | 4 |
| 31 | 0x777234 | 0x77723f | 3 |
| 32 | 0x777240 | 0x777247 | 2 |
| 33 | 0x777248 | 0x77724b | 1 |
| 34 | 0x77724c | 0x77725f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 8 | 18 |
| 7 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 19 | 26 |
| 26 | 27 |
| 5 | 28 |
| 4 | 29 |
| 4 | 30 |
| 4 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nGiveBoosts | typedef int8 char |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3210f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d640, 8) |
| call_arg | callee: (ram, 0x3289b0, 8) |
| call_arg | callee: (ram, 0x324fc0, 8) |
| call_arg | callee: (ram, 0x31b390, 8) |
| call_arg | callee: (ram, 0x77efe8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NitrousControl["NitrousControl"]
    NitrousControl_caller["NitrousControl"]
    NitrousControl_caller --> NitrousControl
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> NitrousControl
    IsPlayer_callee["IsPlayer"]
    NitrousControl -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    NitrousControl -->|"call"| GetPadFromPlayer_callee
    Kill_callee["Kill"]
    NitrousControl -->|"call"| Kill_callee
    Kill_callee["Kill"]
    NitrousControl -->|"call"| Kill_callee
    RemoveUpgrade_callee["RemoveUpgrade"]
    NitrousControl -->|"call"| RemoveUpgrade_callee
    None_callee[""]
    NitrousControl -->|"call"| None_callee
    GetNitroFired_callee["GetNitroFired"]
    NitrousControl -->|"call"| GetNitroFired_callee
    GetLookLeft_callee["GetLookLeft"]
    NitrousControl -->|"call"| GetLookLeft_callee
    GetLookRight_callee["GetLookRight"]
    NitrousControl -->|"call"| GetLookRight_callee
    GetLookBehindForCar_callee["GetLookBehindForCar"]
    NitrousControl -->|"call"| GetLookBehindForCar_callee
    DoNitroEffect_callee["DoNitroEffect"]
    NitrousControl -->|"call"| DoNitroEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NitrousControl` | `CAutomobile` | `0x329700` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x77705c` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x777068` | No | Yes | GetPadFromPlayer |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x7770a4` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x7770b4` | No | Yes | Kill |
| `RemoveUpgrade` | `CVehicle` | `0x3210f0` | `0x777180` | No | Yes | RemoveUpgrade |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7771ec` | No | No |  |
| `GetNitroFired` | `CPad` | `0x31d640` | `0x777208` | No | Yes | GetNitroFired |
| `GetLookLeft` | `CPad` | `0x3289b0` | `0x77721c` | No | Yes | GetLookLeft |
| `GetLookRight` | `CPad` | `0x324fc0` | `0x77722c` | No | Yes | GetLookRight |
| `GetLookBehindForCar` | `CPad` | `0x31b390` | `0x777238` | No | Yes | GetLookBehindForCar |
| `DoNitroEffect` | `CAutomobile` | `0x77efe8` | `0x77725c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945c30` | — | — | DATA | No | Yes |
| `0x32970c` | CAutomobile::NitrousControl | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x8849e0` | — | — | INDIRECTION | No | Yes |
| `0x902c88` | — | — | DATA | No | Yes |
| `0x774c4c` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAutomobile::NitrousControl | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
