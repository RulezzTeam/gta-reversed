# Function: `UpdateParticle`

> **Qualified Name:** `FxEmitterBP_c::UpdateParticle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537274` |
| **Signature** | `bool8 UpdateParticle(FxEmitterBP_c * this, float deltaTime, FxEmitterPrt_c * prtPtr)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxEmitterBP_c` |
| **Class** | `FxEmitterBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 175 |
| **Body Range** | `0x537274` .. `0x53752f` |

## Function Metadata

**Comment:**

fxEmitter.cpp:1751
DWARF DIE: 76f986
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 UpdateParticle(FxEmitterBP_c * this, float deltaTime, FxEmitterPrt_c * prtPtr)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x537274
 * Qualified namespace: FxEmitterBP_c
 * Class / struct (namespace): FxEmitterBP_c
 * Signature: bool8 UpdateParticle(FxEmitterBP_c * this, float deltaTime, FxEmitterPrt_c * prtPtr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ProcessMovementInfo @ 0x31d1c0 | FxInfoManager_c
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * TYPE: float | float
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: FxEmitterBP_c * | FxEmitterBP_c
 * TYPE: FxEmitterPrt_c * | FxEmitterPrt_c
 * TYPE: /DWARF/fxInfo.h/MovementInfo_t
pack()
Structure MovementInfo_t {
   0   RwV3d   12   pos   ""
   12  | /DWARF/fxInfo.h/MovementInfo_t
pack()
Structure MovementInfo_t {
   0   RwV3d   12   pos   ""
   12   RwV3d   12   vel   ""
   24   float[4]   16   rot   ""
   40   bool8   1   hasFloatInfo   ""
   41   bool8   1   hasUnderwaterInfo   ""
}
Length: 44 Alignment: 4
 */

/* fxEmitter.cpp:1751
   DWARF DIE: 76f986
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 UpdateParticle(FxEmitterBP_c * this, float deltaTime,
   FxEmitterPrt_c * prtPtr) */

bool8 __thiscall
FxEmitterBP_c::UpdateParticle(FxEmitterBP_c *this,float deltaTime,FxEmitterPrt_c *prtPtr)

{
  bool bVar1;
  FxSystem_c *pFVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float dt;
  float local_54;
  MovementInfo_t local_50;
  
                    /* Unresolved local var: MovementInfo_t movementInfo@[???] */
  pFVar2 = prtPtr->m_fxSysPtr;
  fVar4 = prtPtr->m_life;
  fVar5 = (float)NEON_ucvtf((uint)pFVar2->m_timeMult_ui16);
  dt = (fVar5 / 1000.0) * deltaTime;
  fVar5 = prtPtr->m_currLife + dt;
  prtPtr->m_currLife = fVar5;
  if (fVar4 <= fVar5) {
    return '\x01';
  }
  fVar6 = (prtPtr->m_vel).x;
  fVar7 = (prtPtr->m_vel).y;
  (prtPtr->m_pos).z = (prtPtr->m_pos).z + (prtPtr->m_vel).z * dt;
  local_50.pos.z = (prtPtr->m_pos).z;
  (prtPtr->m_pos).x = (prtPtr->m_pos).x + fVar6 * dt;
  (prtPtr->m_pos).y = (prtPtr->m_pos).y + fVar7 * dt;
  local_50.pos.x = (prtPtr->m_pos).x;
  local_50.pos.y = (prtPtr->m_pos).y;
  local_50.vel.z = (prtPtr->m_vel).z;
  local_50.vel.x = (prtPtr->m_vel).x;
  local_50.vel.y = (prtPtr->m_vel).y;
  FxInfoManager_c::ProcessMovementInfo
            (&(this->super_FxPrimBP_c).m_fxInfoMan,pFVar2->m_currTime,fVar5 / fVar4,dt,
             pFVar2->m_bpPtr->m_length,'\0',&local_50);
  (prtPtr->m_pos).z = local_50.pos.z;
  (prtPtr->m_pos).x = local_50.pos.x;
  (prtPtr->m_pos).y = local_50.pos.y;
  (prtPtr->m_vel).z = local_50.vel.z;
  (prtPtr->m_vel).x = local_50.vel.x;
  (prtPtr->m_vel).y = local_50.vel.y;
  if ((local_50.hasFloatInfo != '\0') || (local_50.hasUnderwaterInfo != '\0')) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float waterLevel@[???]
                       Unresolved local var: bool8 waterFound@[???] */
    bVar1 = CWaterLevel::GetWaterLevel
                      ((prtPtr->m_pos).x,(prtPtr->m_pos).y,(prtPtr->m_pos).z,&local_54,true,
                       (CVector *)0x0);
    if ((bVar1) && ((local_50.hasFloatInfo != '\0' && ((prtPtr->m_pos).z < local_54)))) {
      (prtPtr->m_pos).z = local_54;
    }
    if (local_50.hasUnderwaterInfo != '\0') {
      if (!bVar1) {
        return '\x01';
      }
      if (local_54 < (prtPtr->m_pos).z) {
        return '\x01';
      }
    }
  }
  if ((0.0 < local_50.rot[0]) || (0.0 < local_50.rot[1])) {
    if ((0.0 < local_50.rot[2]) || (0.0 < local_50.rot[3])) {
      fVar4 = (float)prtPtr->m_randR;
      if ((char)prtPtr->m_randR < '\0') {
                    /* Begin: lexical_block_2
                       Unresolved local var: float d@[???]
                       Unresolved local var: float rotSpeed@[???]
                       Unresolved local var: float rotFrame@[???] */
        local_50.rot[0] =
             local_50.rot[2] + (local_50.rot[3] - local_50.rot[2]) * (fVar4 + -128.0) * 0.0078125;
        bVar3 = prtPtr->m_multRot;
        fVar4 = -255.0;
      }
      else {
                    /* Begin: lexical_block_1
                       Unresolved local var: float d@[???]
                       Unresolved local var: float rotSpeed@[???]
                       Unresolved local var: float rotFrame@[???] */
        local_50.rot[0] = local_50.rot[0] + (local_50.rot[1] - local_50.rot[0]) * fVar4 * 0.0078125;
        bVar3 = prtPtr->m_multRot;
        fVar4 = 255.0;
      }
      fVar5 = (float)NEON_ucvtf((uint)bVar3);
      fVar4 = prtPtr->m_currRot + (dt * local_50.rot[0] * fVar5) / fVar4;
      goto LAB_00537518;
    }
    if (local_50.rot[0] <= 0.0) goto code_r0x0053747c;
  }
  else {
code_r0x0053747c:
    if (local_50.rot[1] <= 0.0) {
      if ((local_50.rot[2] <= 0.0) && (local_50.rot[3] <= 0.0)) {
        return '\0';
      }
                    /* Begin: lexical_block_4
                       Unresolved local var: float d@[???]
                       Unresolved local var: float rotSpeed@[???]
                       Unresolved local var: float rotFrame@[???] */
      fVar4 = (float)NEON_ucvtf((uint)prtPtr->m_randR);
      fVar5 = (float)NEON_ucvtf((uint)prtPtr->m_multRot);
      fVar4 = prtPtr->m_currRot -
              (dt * (local_50.rot[2] + (local_50.rot[3] - local_50.rot[2]) * (fVar4 / 255.0)) *
              fVar5) / 255.0;
      goto LAB_00537518;
    }
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: float d@[???]
                       Unresolved local var: float rotSpeed@[???]
                       Unresolved local var: float rotFrame@[???] */
  fVar4 = (float)NEON_ucvtf((uint)prtPtr->m_randR);
  fVar5 = (float)NEON_ucvtf((uint)prtPtr->m_multRot);
  fVar4 = prtPtr->m_currRot +
          (dt * (local_50.rot[0] + (local_50.rot[1] - local_50.rot[0]) * (fVar4 / 255.0)) * fVar5) /
          255.0;
LAB_00537518:
  prtPtr->m_currRot = fVar4;
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53728c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x53728c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x537298` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x537298` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x537298` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x537298` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53729c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x53729c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5372a0` | **CALLOTHER** | `(unique, 0x100003a1, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x5372a0` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5372a0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| 11 | `0x5372a4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 12 | `0x5372a8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 13 | `0x5372ac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point addition |
| 14 | `0x5372b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 15 | `0x5372b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 16 | `0x5372b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5372b8` | **CBRANCH** | `` | `(ram, 0x5373a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5372bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x5372bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 20 | `0x5372bc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5372bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5372bc` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5372bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5372c0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x5372c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x5372c0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5372c0` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5372c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5372c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5372c4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 31 | `0x5372c4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x5372c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5372c4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5372c4` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5372c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000010d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5372c8` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5372c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000011d, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5372cc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 39 | `0x5372d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 40 | `0x5372d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x5372d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 42 | `0x5372d4` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5372d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5372d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x5372d8` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5372d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5372dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 48 | `0x5372dc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x5372e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 50 | `0x5372e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x5372e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (register, 0x5060, 4)` | Store value to memory address |
| 52 | `0x5372e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 53 | `0x5372e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5372e4` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5372e4` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5372e4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000015d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5372ec` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5372ec` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5372ec` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5372ec` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5372ec` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 62 | `0x5372ec` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 63 | `0x5372ec` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 64 | `0x5372f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x537300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x537300` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x537300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x537308` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x537308` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x537308` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x537308` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000351, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x537308` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 73 | `0x537308` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000349, 8)` | Load value from memory address |
| 74 | `0x537308` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 75 | `0x537310` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x537310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x537314` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x537314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x537318` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x537318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x53731c` | **CALL** | `` | `(ram, 0x31d1c0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 82 | `0x53731c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x53731c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4048, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x53731c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x53731c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(register, 0x4048, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x53731c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x48f00, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x53731c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x53731c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x53731c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x53731c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x53731c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x53731c` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x537324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 94 | `0x537324` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x537324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x53732c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000369, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 97 | `0x53732c` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x53732c` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x53732c` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x53732c` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x53732c` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x53732c` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000371, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x53732c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 104 | `0x537334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc4, 4)` | Store value to memory address |
| 105 | `0x537334` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x537334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x53733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 108 | `0x53733c` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x53733c` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x53733c` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x53733c` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x53733c` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x53733c` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000391, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x53733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000399, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 115 | `0x537344` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x537344` | **CBRANCH** | `` | `(ram, 0x537350, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 117 | `0x53734c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x53734c` | **CBRANCH** | `` | `(ram, 0x5373ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x537350` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 120 | `0x537350` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 121 | `0x537350` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x537350` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x537350` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x537350` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x537354` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x537354` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x537354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x537358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x537364` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 130 | `0x537364` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x537364` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x537364` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x537364` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x537364` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x537364` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x537364` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x537364` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x537364` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x537364` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x537364` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x537368` | **CBRANCH** | `` | `(ram, 0x537388, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 142 | `0x537370` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x537370` | **CBRANCH** | `` | `(ram, 0x537388, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 144 | `0x537374` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x537374` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x537374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000215, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x53737c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point less-than |
| 148 | `0x537380` | **CBRANCH** | `` | `(ram, 0x537388, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 149 | `0x537384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffac, 4)` | Store value to memory address |
| 150 | `0x537384` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x537384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000225, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x53738c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 153 | `0x53738c` | **CBRANCH** | `` | `(ram, 0x5373ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x537390` | **CBRANCH** | `` | `(ram, 0x5373a4, 1), (unique, 0x1000031d, 1)` | Conditional branch based on boolean condition |
| 155 | `0x537390` | **BOOL_NEGATE** | `(unique, 0x1000031d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 156 | `0x537394` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x537394` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x537394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000235, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5373a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 160 | `0x5373a0` | **CBRANCH** | `` | `(ram, 0x5373ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x5373ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5373ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5373ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5373ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5373b4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point less-than |
| 166 | `0x5373b4` | **CBRANCH** | `` | `(ram, 0x5373c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5373c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point less-than |
| 168 | `0x5373c0` | **CBRANCH** | `` | `(ram, 0x537474, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x5373cc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than |
| 170 | `0x5373cc` | **CBRANCH** | `` | `(ram, 0x5373dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 171 | `0x5373d8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| 172 | `0x5373d8` | **CBRANCH** | `` | `(ram, 0x537464, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x5373dc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x5373dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5373e8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000008b, 4)` | P-code operation |
| 176 | `0x5373e8` | **INT_ZEXT** | `(unique, 0x1000008b, 4)` | `(unique, 0x4ab00, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x5373ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100003a5, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 178 | `0x5373ec` | **CBRANCH** | `` | `(ram, 0x537418, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x5373ec` | **CAST** | `(unique, 0x100003a5, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 180 | `0x537400` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 181 | `0x537404` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| 182 | `0x537408` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 183 | `0x537408` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 184 | `0x53740c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x53740c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x53740c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x537410` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 188 | `0x537414` | **BRANCH** | `` | `(ram, 0x537448, 1)` | Unconditional jump to target address |
| 189 | `0x53742c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xc3000000, 4)` | Floating-point addition |
| 190 | `0x537434` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 191 | `0x537438` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| 192 | `0x53743c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 193 | `0x53743c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 194 | `0x537440` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x537440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x537444` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc37f0000, 4)` | Direct copy/assignment of a value |
| 197 | `0x537448` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x537448` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x537448` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x537448` | **MULTIEQUAL** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (register, 0x5020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x537448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x53744c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 203 | `0x537450` | **CALLOTHER** | `(unique, 0x100003a6, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 204 | `0x537450` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| 205 | `0x537454` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 206 | `0x537458` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 207 | `0x53745c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 208 | `0x537460` | **BRANCH** | `` | `(ram, 0x537518, 1)` | Unconditional jump to target address |
| 209 | `0x537468` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 210 | `0x537468` | **CBRANCH** | `` | `(ram, 0x537474, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x53747c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 212 | `0x53747c` | **CBRANCH** | `` | `(ram, 0x5374c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x537480` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 214 | `0x537480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x53748c` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x53748c` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 217 | `0x53748c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x537490` | **CALLOTHER** | `(unique, 0x100003b2, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 219 | `0x537490` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 220 | `0x537490` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| 221 | `0x537494` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| 222 | `0x537498` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 223 | `0x53749c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 224 | `0x53749c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x5374a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x5374a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5374a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 228 | `0x5374a8` | **CALLOTHER** | `(unique, 0x100003b6, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 229 | `0x5374a8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| 230 | `0x5374ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 231 | `0x5374b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 232 | `0x5374b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 233 | `0x5374bc` | **BRANCH** | `` | `(ram, 0x537518, 1)` | Unconditional jump to target address |
| 234 | `0x5374c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 235 | `0x5374c8` | **CBRANCH** | `` | `(ram, 0x5374dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 236 | `0x5374d0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 237 | `0x5374d0` | **CBRANCH** | `` | `(ram, 0x5374dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5374dc` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 239 | `0x5374dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5374e8` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 241 | `0x5374e8` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0x5374e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5374ec` | **CALLOTHER** | `(unique, 0x100003aa, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 244 | `0x5374ec` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x5374ec` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| 246 | `0x5374f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| 247 | `0x5374f4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 248 | `0x5374f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 249 | `0x5374f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 250 | `0x5374fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x5374fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x537500` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 253 | `0x537504` | **CALLOTHER** | `(unique, 0x100003ae, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 254 | `0x537504` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| 255 | `0x537508` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 256 | `0x53750c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 257 | `0x537514` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 258 | `0x537518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 259 | `0x537518` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x537518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x53752c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 262 | `0x53752c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 263 | `0x53752c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 264 | `0x53752c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 265 | `0x53752c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 266 | `0x53752c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 267 | `0x53752c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 268 | `0x53752c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 269 | `0x53752c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 270 | `0x53752c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | ? | — | 518 | 1119 | 601 |
| fVar4 | (register, 0x5000, 4) | ? | — | 511 | 1119 | 608 |
| fVar4 | (register, 0x5000, 4) | ? | — | 648 | 1119 | 471 |
| fVar4 | (register, 0x5000, 4) | ? | — | 781 | 1119 | 338 |
| fVar4 | (register, 0x5020, 4) | ? | — | 29 | 1552 | 1523 |
| fVar4 | (register, 0x5040, 4) | ? | — | 440 | 539 | 99 |
| fVar4 | (register, 0x5040, 4) | ? | — | 506 | 1623 | 1117 |
| fVar4 | (register, 0x5040, 4) | ? | — | 483 | 1623 | 1140 |
| fVar4 | (register, 0x5040, 4) | ? | — | 564 | 1623 | 1059 |
| fVar4 | (register, 0x5040, 4) | ? | — | 750 | 1911 | 1161 |
| fVar4 | (register, 0x5040, 4) | ? | — | 617 | 1913 | 1296 |
| fVar5 | (register, 0x5020, 4) | ? | — | 501 | 1910 | 1409 |
| fVar5 | (register, 0x5040, 4) | ? | — | 47 | 1908 | 1861 |
| fVar5 | (register, 0x5040, 4) | ? | — | 57 | 1552 | 1495 |
| fVar5 | (register, 0x5040, 4) | ? | — | 769 | 1912 | 1143 |
| fVar5 | (register, 0x5040, 4) | ? | — | 636 | 1914 | 1278 |
| pFVar2 | (register, 0x4040, 8) | ? | — | 20 | 1818 | 1798 |
| bVar3 | (register, 0x5020, 1) | ? | — | 1166 | 1674 | 508 |
| bVar3 | (register, 0x5020, 1) | ? | — | 477 | 1674 | 1197 |
| bVar3 | (register, 0x5020, 1) | ? | — | 558 | 1674 | 1116 |
| bVar1 | (register, 0x4000, 1) | ? | — | 242 | 1866 | 1624 |
| this | (register, 0x4000, 8) | ? | — | 1802 | 1802 | 0 |
| dt | (register, 0x5100, 4) | ? | — | 52 | 763 | 711 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1677 | 1677 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1677 | 1678 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 280 | 1678 | 1398 |
| fVar6 | (register, 0x5060, 4) | ? | — | 85 | 133 | 48 |
| prtPtr | (register, 0x4008, 8) | ? | — | 1785 | 1905 | 120 |
| deltaTime | (register, 0x5000, 4) | ? | — | 52 | 52 | 0 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 91 | 135 | 44 |
| local_50 | (register, 0x4048, 8) | ? | — | 1682 | 1884 | 202 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1682 | 1895 | 213 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1683 | 1683 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxEmitterBP_c * | 1 |
| prtPtr | FxEmitterPrt_c * | 1 |
| deltaTime | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | 0x537518 | STORE@0x537518 |
| fVar4 | (register, 0x5040, 4) | 0x537448 | FLOAT_DIV@0x537458 |
| bVar3 | (register, 0x5020, 1) | 0x537448 | INT_ZEXT@0x53740c |

### SSA Def-Use Graph

Nodes: 33 | Edges: 120

## Decompiler AST

Nodes: 572 | Edges: 571

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x537274 | — |
| block_1 | BlockNode | B1 | 0x5373a4 | — |
| block_2 | BlockNode | B2 | 0x5372bc | — |
| block_3 | BlockNode | B3 | 0x537348 | — |
| block_4 | BlockNode | B4 | 0x537350 | — |
| block_5 | BlockNode | B5 | 0x53736c | — |
| block_6 | BlockNode | B6 | 0x537374 | — |
| block_7 | BlockNode | B7 | 0x537384 | — |
| block_8 | BlockNode | B8 | 0x537388 | — |
| block_9 | BlockNode | B9 | 0x537390 | — |
| block_10 | BlockNode | B10 | 0x5373a4 | — |
| block_11 | BlockNode | B11 | 0x537394 | — |
| block_12 | BlockNode | B12 | 0x5373a4 | — |
| block_13 | BlockNode | B13 | 0x5373ac | — |
| block_14 | BlockNode | B14 | 0x5373b8 | — |
| block_15 | BlockNode | B15 | 0x5373c4 | — |
| block_16 | BlockNode | B16 | 0x5373d0 | — |
| block_17 | BlockNode | B17 | 0x5373dc | — |
| block_18 | BlockNode | B18 | 0x537418 | — |
| block_19 | BlockNode | B19 | 0x5373f0 | — |
| block_20 | BlockNode | B20 | 0x537448 | — |
| block_21 | BlockNode | B21 | 0x537464 | — |
| block_22 | BlockNode | B22 | 0x537474 | — |
| block_23 | BlockNode | B23 | 0x5374c0 | — |
| block_24 | BlockNode | B24 | 0x5374cc | — |
| block_25 | BlockNode | B25 | 0x5374d4 | — |
| block_26 | BlockNode | B26 | 0x5374dc | — |
| block_27 | BlockNode | B27 | 0x537480 | — |
| block_28 | BlockNode | B28 | 0x537518 | — |
| stmt_0 | StmtNode | load | 0x53728c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53728c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x537298 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x537298 | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x537298 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x537298 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | load | 0x53729c | 6 |
| expr_13 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53729c | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x78, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5372a0 | 8 |
| expr_17 | ExprNode | (unique, 0x100003a1, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5372a0 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5372a0 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (unique, 0x100003a1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5372a4 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5372a8 | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5372ac | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5372b0 | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | store | 0x5372b4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5372b4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5372b8 | 17 |
| expr_35 | ExprNode | None (ram, 0x5373a4, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5372bc | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5372bc | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5372bc | 20 |
| expr_41 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5372bc | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5372bc | 22 |
| expr_45 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5372bc | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5372c0 | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5372c0 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5372c0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5372c0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5372c0 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000dd, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5372c0 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5372c4 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5372c4 | 31 |
| expr_63 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5372c4 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5372c4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000105, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5372c4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5372c4 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000010d, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5372c8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5372c8 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011d, 8), (const, 0x58, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5372cc | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5372d0 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5100, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5372d0 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | store | 0x5372d4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5372d4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5372d4 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5372d8 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5372d8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5372d8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5372dc | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5100, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5372dc | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5372e0 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5100, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5372e0 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | store | 0x5372e4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | store | 0x5372e4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5372e4 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5372e4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000155, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5372e4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5372e4 | 56 |
| expr_113 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000015d, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5372ec | 57 |
| expr_115 | ExprNode | (unique, 0x10000321, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5372ec | 58 |
| expr_117 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000321, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5372ec | 59 |
| expr_119 | ExprNode | (unique, 0x10000331, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5372ec | 60 |
| expr_121 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000331, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5372ec | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_124 | StmtNode | load | 0x5372ec | 62 |
| expr_125 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000329, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5372ec | 63 |
| expr_127 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000339, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5372f0 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x537300 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x537300 | 66 |
| expr_133 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x537300 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017d, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x537308 | 68 |
| expr_137 | ExprNode | (unique, 0x10000341, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x537308 | 69 |
| expr_139 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x537308 | 70 |
| expr_141 | ExprNode | (unique, 0x10000351, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x537308 | 71 |
| expr_143 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000351, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x537308 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_146 | StmtNode | load | 0x537308 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000349, 8) | — | — |
| stmt_148 | StmtNode | load | 0x537308 | 74 |
| expr_149 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000359, 8) | — | — |
| stmt_150 | StmtNode | load | 0x537310 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x537310 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | load | 0x537314 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x537314 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6c, 8) | — | — |
| stmt_158 | StmtNode | load | 0x537318 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x537318 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_162 | StmtNode | call | 0x53731c | 81 |
| expr_163 | ExprNode | None (ram, 0x31d1c0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (regist... | — | — |
| stmt_164 | StmtNode | assignment | 0x53731c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x53731c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4048, 8), (const, 0xb8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x53731c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0xb8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x53731c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffbc, 8) (register, 0x4048, 8), (const, 0xb8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x53731c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x48f00, 4), (const, 0xb8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x53731c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x53731c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x53731c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xb8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x53731c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xb8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x53731c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0xb8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x53731c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0xb8, 4) | — | — |
| stmt_186 | StmtNode | store | 0x537324 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x537324 | 94 |
| expr_189 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x537324 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ad, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | store | 0x53732c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000369, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x53732c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x53732c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x53732c | 99 |
| expr_199 | ExprNode | (unique, 0x10000361, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x53732c | 100 |
| expr_201 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000361, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x53732c | 101 |
| expr_203 | ExprNode | (unique, 0x10000371, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x53732c | 102 |
| expr_205 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000371, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x53732c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000379, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_208 | StmtNode | store | 0x537334 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x537334 | 105 |
| expr_211 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x537334 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | store | 0x53733c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000389, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x53733c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x53733c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffbc, 8), (const, 0x4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x53733c | 110 |
| expr_221 | ExprNode | (unique, 0x10000381, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x53733c | 111 |
| expr_223 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000381, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x53733c | 112 |
| expr_225 | ExprNode | (unique, 0x10000391, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x53733c | 113 |
| expr_227 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000391, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | store | 0x53733c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000399, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x537344 | 115 |
| expr_231 | ExprNode | (unique, 0x31300, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x537344 | 116 |
| expr_233 | ExprNode | None (ram, 0x537350, 1), (unique, 0x31300, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x53734c | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x53734c | 118 |
| expr_237 | ExprNode | None (ram, 0x5373ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | load | 0x537350 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_240 | StmtNode | load | 0x537350 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x537350 | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x537350 | 122 |
| expr_245 | ExprNode | (unique, 0x100001e5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x537350 | 123 |
| expr_247 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x537350 | 124 |
| expr_249 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ed, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | load | 0x537354 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x537354 | 126 |
| expr_253 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x537354 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fd, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x537358 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_258 | StmtNode | call | 0x537364 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 1) (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_260 | StmtNode | assignment | 0x537364 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xf2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x537364 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x537364 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x537364 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffbc, 8) (stack, 0xffffffffffffffbc, 8), (const, 0xf2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x537364 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x537364 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x537364 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x537364 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xf2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x537364 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xf2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x537364 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffd8, 1) (stack, 0xffffffffffffffd8, 1), (const, 0xf2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x537364 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffd9, 1) (stack, 0xffffffffffffffd9, 1), (const, 0xf2, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x537368 | 141 |
| expr_283 | ExprNode | None (ram, 0x537388, 1), (register, 0x4000, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x537370 | 142 |
| expr_285 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffd8, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x537370 | 143 |
| expr_287 | ExprNode | None (ram, 0x537388, 1), (unique, 0x31500, 1) | — | — |
| stmt_288 | StmtNode | load | 0x537374 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x537374 | 145 |
| expr_291 | ExprNode | (unique, 0x10000215, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x537374 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000215, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x53737c | 147 |
| expr_295 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x537380 | 148 |
| expr_297 | ExprNode | None (ram, 0x537388, 1), (register, 0x100, 1) | — | — |
| stmt_298 | StmtNode | store | 0x537384 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x537384 | 150 |
| expr_301 | ExprNode | (unique, 0x10000225, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x537384 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000225, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x53738c | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffd9, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x53738c | 153 |
| expr_307 | ExprNode | None (ram, 0x5373ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x537390 | 154 |
| expr_309 | ExprNode | None (ram, 0x5373a4, 1), (unique, 0x1000031d, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x537390 | 155 |
| expr_311 | ExprNode | (unique, 0x1000031d, 1) (register, 0x4000, 1) | — | — |
| stmt_312 | StmtNode | load | 0x537394 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x537394 | 157 |
| expr_315 | ExprNode | (unique, 0x10000235, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x537394 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000235, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5373a0 | 159 |
| expr_319 | ExprNode | (unique, 0x2b00, 1) (stack, 0xffffffffffffffac, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x5373a0 | 160 |
| expr_321 | ExprNode | None (ram, 0x5373ac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5373ac | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x5373ac | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x5373ac | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x5373ac | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x5373b4 | 165 |
| expr_331 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x5373b4 | 166 |
| expr_333 | ExprNode | None (ram, 0x5373c4, 1), (unique, 0x2800, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5373c0 | 167 |
| expr_335 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x5373c0 | 168 |
| expr_337 | ExprNode | None (ram, 0x537474, 1), (unique, 0x2b00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5373cc | 169 |
| expr_339 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x5373cc | 170 |
| expr_341 | ExprNode | None (ram, 0x5373dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5373d8 | 171 |
| expr_343 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x5373d8 | 172 |
| expr_345 | ExprNode | None (ram, 0x537464, 1), (unique, 0x2b00, 1) | — | — |
| stmt_346 | StmtNode | load | 0x5373dc | 173 |
| expr_347 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5373dc | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3e, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5373e8 | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (unique, 0x1000008b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5373e8 | 176 |
| expr_353 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5373ec | 177 |
| expr_355 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100003a5, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x5373ec | 178 |
| expr_357 | ExprNode | None (ram, 0x537418, 1), (unique, 0x30c00, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5373ec | 179 |
| expr_359 | ExprNode | (unique, 0x100003a5, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x537400 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3c000000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x537404 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x537408 | 182 |
| expr_365 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x537408 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4) | — | — |
| stmt_368 | StmtNode | load | 0x53740c | 184 |
| expr_369 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x53740c | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x53740c | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3d, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x537410 | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (const, 0x437f0000, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x537414 | 188 |
| expr_377 | ExprNode | None (ram, 0x537448, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x53742c | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0xc3000000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x537434 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c000000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x537438 | 191 |
| expr_383 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x53743c | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x53743c | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffd0, 4), (unique, 0x176400, 4) | — | — |
| stmt_388 | StmtNode | load | 0x537440 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x537440 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3d, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x537444 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (const, 0xc37f0000, 4) | — | — |
| stmt_394 | StmtNode | load | 0x537448 | 197 |
| expr_395 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x537448 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x537448 | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x537448 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 1) (register, 0x5020, 1), (register, 0x5020, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x537448 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x44, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x53744c | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_406 | StmtNode | call | 0x537450 | 203 |
| expr_407 | ExprNode | (unique, 0x100003a6, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x537450 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (unique, 0x100003a6, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x537454 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x537458 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x53745c | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x537460 | 208 |
| expr_417 | ExprNode | None (ram, 0x537518, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x537468 | 209 |
| expr_419 | ExprNode | (unique, 0x2b00, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x537468 | 210 |
| expr_421 | ExprNode | None (ram, 0x537474, 1), (unique, 0x2b00, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x53747c | 211 |
| expr_423 | ExprNode | (unique, 0x2b00, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x53747c | 212 |
| expr_425 | ExprNode | None (ram, 0x5374c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_426 | StmtNode | load | 0x537480 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x537480 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3e, 8) | — | — |
| stmt_430 | StmtNode | load | 0x53748c | 215 |
| expr_431 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x53748c | 216 |
| expr_433 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x53748c | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3d, 8) | — | — |
| stmt_436 | StmtNode | call | 0x537490 | 218 |
| expr_437 | ExprNode | (unique, 0x100003b2, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x537490 | 219 |
| expr_439 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x537490 | 220 |
| expr_441 | ExprNode | (register, 0x5040, 4) (unique, 0x100003b2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x537494 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x537498 | 222 |
| expr_445 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x437f0000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x53749c | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x53749c | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | load | 0x5374a0 | 225 |
| expr_451 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5374a0 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x44, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5374a4 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | call | 0x5374a8 | 228 |
| expr_457 | ExprNode | (unique, 0x100003b6, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5374a8 | 229 |
| expr_459 | ExprNode | (register, 0x5040, 4) (unique, 0x100003b6, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5374ac | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5374b0 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5374b8 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_466 | StmtNode | branch | 0x5374bc | 233 |
| expr_467 | ExprNode | None (ram, 0x537518, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x5374c8 | 234 |
| expr_469 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffffd0, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53728c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x53728c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 2 | 0x537298 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x537298 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x537298 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 5 | 0x537298 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 6 | 0x53729c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x53729c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x78, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x78, 8) | inferred |
| 8 | 0x5372a0 | (unique, 0x100003a1, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x100003a1, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x5372a0 | (register, 0x5040, 4) = int_zext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 10 | 0x5372a0 | (register, 0x5040, 4) = cast((unique, 0x100003a1, 4)) | (register, 0x5040, 4) | (unique, 0x100003a1, 4) | inferred |
| 11 | 0x5372a4 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 12 | 0x5372a8 | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x5372ac | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 14 | 0x5372b0 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x5372b4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 16 | 0x5372b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 17 | 0x5372b8 | if ((register, 0x100, 1)) goto (ram, 0x5373a4, 1) |  | (ram, 0x5373a4, 1), (register, 0x100, 1) | inferred |
| 18 | 0x5372bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x5372bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 20 | 0x5372bc | (unique, 0x100000bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100000bd, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 21 | 0x5372bc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 22 | 0x5372bc | (unique, 0x100000d5, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5372bc | (unique, 0xef00, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5372c0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x5372c0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x5372c0 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 27 | 0x5372c0 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x100000ed, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 28 | 0x5372c0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000dd, 8), (const, 0x4, 8) | inferred |
| 29 | 0x5372c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5372c4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 31 | 0x5372c4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x5372c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 33 | 0x5372c4 | (unique, 0x10000105, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5372c4 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 35 | 0x5372c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000010d, 8), (const, 0x4, 8) | inferred |
| 36 | 0x5372c8 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5372c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011d, 8), (const, 0x58, 8) | inferred |
| 38 | 0x5372cc | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x5372d0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5100, 4) | inferred |
| 40 | 0x5372d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x5372d4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 42 | 0x5372d4 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000012d, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 43 | 0x5372d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5372d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x5372d8 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000013d, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 46 | 0x5372d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5372dc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 48 | 0x5372dc | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x5372e0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5100, 4) | inferred |
| 50 | 0x5372e0 | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x5372e4 | *((unique, 0x10000155, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (register, 0x5060, 4) | exact |
| 52 | 0x5372e4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 53 | 0x5372e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 54 | 0x5372e4 | (unique, 0x10000155, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5372e4 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000015d, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 56 | 0x5372e4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000015d, 8), (const, 0x4, 8) | inferred |
| 57 | 0x5372ec | (unique, 0x10000321, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000321, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 58 | 0x5372ec | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000321, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5372ec | (unique, 0x10000331, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000331, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 60 | 0x5372ec | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x4, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (const, 0x4, 8) | inferred |
| 61 | 0x5372ec | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 62 | 0x5372ec | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 63 | 0x5372ec | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 64 | 0x5372f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 65 | 0x537300 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x537300 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x1000017d, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 67 | 0x537300 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017d, 8), (const, 0x8, 8) | inferred |
| 68 | 0x537308 | (unique, 0x10000341, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000341, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 69 | 0x537308 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 70 | 0x537308 | (unique, 0x10000351, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000351, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 71 | 0x537308 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x4, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000351, 8), (const, 0x4, 8) | inferred |
| 72 | 0x537308 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 73 | 0x537308 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000349, 8) | exact |
| 74 | 0x537308 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 75 | 0x537310 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x537310 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 77 | 0x537314 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x537314 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6c, 8) | inferred |
| 79 | 0x537318 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x537318 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 81 | 0x53731c | (ram, 0x31d1c0, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5100, 4), (register, 0x5060, 4), (const, 0x0, 1), (unique, 0x23700, 8)) |  | (ram, 0x31d1c0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (r... | inferred |
| 82 | 0x53731c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb8, 4) | inferred |
| 83 | 0x53731c | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4048, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4048, 8), (const, 0xb8, 4) | inferred |
| 84 | 0x53731c | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0xb8, 4) | inferred |
| 85 | 0x53731c | (stack, 0xffffffffffffffbc, 8) = indirect((register, 0x4048, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffbc, 8) | (register, 0x4048, 8), (const, 0xb8, 4) | inferred |
| 86 | 0x53731c | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x48f00, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x48f00, 4), (const, 0xb8, 4) | inferred |
| 87 | 0x53731c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | inferred |
| 88 | 0x53731c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb8, 4) | inferred |
| 89 | 0x53731c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xb8, 4) | inferred |
| 90 | 0x53731c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xb8, 4) | inferred |
| 91 | 0x53731c | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0xb8, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0xb8, 4) | inferred |
| 92 | 0x53731c | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0xb8, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0xb8, 4) | inferred |
| 93 | 0x537324 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 94 | 0x537324 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100001ad, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 95 | 0x537324 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ad, 8), (const, 0x8, 8) | inferred |
| 96 | 0x53732c | *((unique, 0x10000369, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000369, 8), (stack, 0xfffffffffffff... | exact |
| 97 | 0x53732c | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | inferred |
| 98 | 0x53732c | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | inferred |
| 99 | 0x53732c | (unique, 0x10000361, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000361, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 100 | 0x53732c | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 101 | 0x53732c | (unique, 0x10000371, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000371, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 102 | 0x53732c | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x4, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000371, 8), (const, 0x4, 8) | inferred |
| 103 | 0x53732c | *((unique, 0x10000379, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000379, 8), (stack, 0xfffffffffffff... | exact |
| 104 | 0x537334 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc4, 4) | exact |
| 105 | 0x537334 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x100001c5, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 106 | 0x537334 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 107 | 0x53733c | *((unique, 0x10000389, 8)) = (stack, 0xffffffffffffffbc, 4) |  | (const, 0x1b1, 4), (unique, 0x10000389, 8), (stack, 0xfffffffffffff... | exact |
| 108 | 0x53733c | (stack, 0xffffffffffffffbc, 4) = subpiece((stack, 0xffffffffffffffbc, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 8), (const, 0x0, 4) | inferred |
| 109 | 0x53733c | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffbc, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffbc, 8), (const, 0x4, 4) | inferred |
| 110 | 0x53733c | (unique, 0x10000381, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000381, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 111 | 0x53733c | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 112 | 0x53733c | (unique, 0x10000391, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000391, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 113 | 0x53733c | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x4, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000391, 8), (const, 0x4, 8) | inferred |
| 114 | 0x53733c | *((unique, 0x10000399, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000399, 8), (stack, 0xfffffffffffff... | exact |
| 115 | 0x537344 | (unique, 0x31300, 1) = int_notequal((stack, 0xffffffffffffffd8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x0, 1) | inferred |
| 116 | 0x537344 | if ((unique, 0x31300, 1)) goto (ram, 0x537350, 1) |  | (ram, 0x537350, 1), (unique, 0x31300, 1) | inferred |
| 117 | 0x53734c | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffd9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x0, 1) | inferred |
| 118 | 0x53734c | if ((unique, 0x31500, 1)) goto (ram, 0x5373ac, 1) |  | (ram, 0x5373ac, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x537350 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 120 | 0x537350 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 121 | 0x537350 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 122 | 0x537350 | (unique, 0x100001e5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 123 | 0x537350 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100001ed, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 124 | 0x537350 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ed, 8), (const, 0x4, 8) | inferred |
| 125 | 0x537354 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x537354 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100001fd, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 127 | 0x537354 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fd, 8), (const, 0x8, 8) | inferred |
| 128 | 0x537358 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 129 | 0x537364 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 130 | 0x537364 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xf2, 4) | inferred |
| 131 | 0x537364 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4) | inferred |
| 132 | 0x537364 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4) | inferred |
| 133 | 0x537364 | (stack, 0xffffffffffffffbc, 8) = indirect((stack, 0xffffffffffffffbc, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffffbc, 8) | (stack, 0xffffffffffffffbc, 8), (const, 0xf2, 4) | inferred |
| 134 | 0x537364 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xf2, 4) | inferred |
| 135 | 0x537364 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4) | inferred |
| 136 | 0x537364 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xf2, 4) | inferred |
| 137 | 0x537364 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xf2, 4) | inferred |
| 138 | 0x537364 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xf2, 4) | inferred |
| 139 | 0x537364 | (stack, 0xffffffffffffffd8, 1) = indirect((stack, 0xffffffffffffffd8, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffffd8, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0xf2, 4) | inferred |
| 140 | 0x537364 | (stack, 0xffffffffffffffd9, 1) = indirect((stack, 0xffffffffffffffd9, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffffd9, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0xf2, 4) | inferred |
| 141 | 0x537368 | if ((register, 0x4000, 1)) goto (ram, 0x537388, 1) |  | (ram, 0x537388, 1), (register, 0x4000, 1) | inferred |
| 142 | 0x537370 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffd8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffd8, 1), (const, 0x0, 1) | inferred |
| 143 | 0x537370 | if ((unique, 0x31500, 1)) goto (ram, 0x537388, 1) |  | (ram, 0x537388, 1), (unique, 0x31500, 1) | inferred |
| 144 | 0x537374 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x537374 | (unique, 0x10000215, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000215, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 146 | 0x537374 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000215, 8), (const, 0x8, 8) | inferred |
| 147 | 0x53737c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (stack, 0xffffffffffffffac, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 148 | 0x537380 | if ((register, 0x100, 1)) goto (ram, 0x537388, 1) |  | (ram, 0x537388, 1), (register, 0x100, 1) | inferred |
| 149 | 0x537384 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffac, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffac, 4) | exact |
| 150 | 0x537384 | (unique, 0x10000225, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000225, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 151 | 0x537384 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000225, 8), (const, 0x8, 8) | inferred |
| 152 | 0x53738c | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffd9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffd9, 1), (const, 0x0, 1) | inferred |
| 153 | 0x53738c | if ((unique, 0x31500, 1)) goto (ram, 0x5373ac, 1) |  | (ram, 0x5373ac, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x537390 | if ((unique, 0x1000031d, 1)) goto (ram, 0x5373a4, 1) |  | (ram, 0x5373a4, 1), (unique, 0x1000031d, 1) | inferred |
| 155 | 0x537390 | (unique, 0x1000031d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000031d, 1) | (register, 0x4000, 1) | inferred |
| 156 | 0x537394 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x537394 | (unique, 0x10000235, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000235, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 158 | 0x537394 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000235, 8), (const, 0x8, 8) | inferred |
| 159 | 0x5373a0 | (unique, 0x2b00, 1) = float_less((stack, 0xffffffffffffffac, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (stack, 0xffffffffffffffac, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x5373a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5373ac, 1) |  | (ram, 0x5373ac, 1), (unique, 0x2b00, 1) | inferred |
| 161 | 0x5373ac | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 162 | 0x5373ac | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 163 | 0x5373ac | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (st... | inferred |
| 164 | 0x5373ac | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (st... | inferred |
| 165 | 0x5373b4 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 166 | 0x5373b4 | if ((unique, 0x2800, 1)) goto (ram, 0x5373c4, 1) |  | (ram, 0x5373c4, 1), (unique, 0x2800, 1) | inferred |
| 167 | 0x5373c0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 168 | 0x5373c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x537474, 1) |  | (ram, 0x537474, 1), (unique, 0x2b00, 1) | inferred |
| 169 | 0x5373cc | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (stack, 0xffffffffffffffd0, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 170 | 0x5373cc | if ((unique, 0x2800, 1)) goto (ram, 0x5373dc, 1) |  | (ram, 0x5373dc, 1), (unique, 0x2800, 1) | inferred |
| 171 | 0x5373d8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (stack, 0xffffffffffffffd4, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 172 | 0x5373d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x537464, 1) |  | (ram, 0x537464, 1), (unique, 0x2b00, 1) | inferred |
| 173 | 0x5373dc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x5373dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3e, 8) | inferred |
| 175 | 0x5373e8 | (register, 0x5040, 4) = int2float((unique, 0x1000008b, 4)) | (register, 0x5040, 4) | (unique, 0x1000008b, 4) | inferred |
| 176 | 0x5373e8 | (unique, 0x1000008b, 4) = int_zext((unique, 0x4ab00, 1)) | (unique, 0x1000008b, 4) | (unique, 0x4ab00, 1) | inferred |
| 177 | 0x5373ec | (unique, 0x30c00, 1) = int_sless((unique, 0x100003a5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003a5, 1), (const, 0x0, 1) | inferred |
| 178 | 0x5373ec | if ((unique, 0x30c00, 1)) goto (ram, 0x537418, 1) |  | (ram, 0x537418, 1), (unique, 0x30c00, 1) | inferred |
| 179 | 0x5373ec | (unique, 0x100003a5, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100003a5, 1) | (unique, 0x4ab00, 1) | inferred |
| 180 | 0x537400 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3c000000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3c000000, 4) | inferred |
| 181 | 0x537404 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 182 | 0x537408 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x537408 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4) | inferred |
| 184 | 0x53740c | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x53740c | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 186 | 0x53740c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3d, 8) | inferred |
| 187 | 0x537410 | (register, 0x5040, 4) = copy((const, 0x437f0000, 4)) | (register, 0x5040, 4) | (const, 0x437f0000, 4) | inferred |
| 188 | 0x537414 | branch((ram, 0x537448, 1)) |  | (ram, 0x537448, 1) | inferred |
| 189 | 0x53742c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0xc3000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0xc3000000, 4) | inferred |
| 190 | 0x537434 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c000000, 4) | inferred |
| 191 | 0x537438 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 192 | 0x53743c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x53743c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffd0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd0, 4), (unique, 0x176400, 4) | inferred |
| 194 | 0x537440 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x537440 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3d, 8) | inferred |
| 196 | 0x537444 | (register, 0x5040, 4) = copy((const, 0xc37f0000, 4)) | (register, 0x5040, 4) | (const, 0xc37f0000, 4) | inferred |
| 197 | 0x537448 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x537448 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 199 | 0x537448 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 200 | 0x537448 | (register, 0x5020, 1) = phi((register, 0x5020, 1), (register, 0x5020, 1)) | (register, 0x5020, 1) | (register, 0x5020, 1), (register, 0x5020, 1) | inferred |
| 201 | 0x537448 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 202 | 0x53744c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 203 | 0x537450 | (unique, 0x100003a6, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100003a6, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 204 | 0x537450 | (register, 0x5020, 4) = cast((unique, 0x100003a6, 4)) | (register, 0x5020, 4) | (unique, 0x100003a6, 4) | inferred |
| 205 | 0x537454 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x537458 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 207 | 0x53745c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x537460 | branch((ram, 0x537518, 1)) |  | (ram, 0x537518, 1) | inferred |
| 209 | 0x537468 | (unique, 0x2b00, 1) = float_lessequal((stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | inferred |
| 210 | 0x537468 | if ((unique, 0x2b00, 1)) goto (ram, 0x537474, 1) |  | (ram, 0x537474, 1), (unique, 0x2b00, 1) | inferred |
| 211 | 0x53747c | (unique, 0x2b00, 1) = float_lessequal((stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | inferred |
| 212 | 0x53747c | if ((unique, 0x2b00, 1)) goto (ram, 0x5374c0, 1) |  | (ram, 0x5374c0, 1), (unique, 0x2b00, 1) | inferred |
| 213 | 0x537480 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 214 | 0x537480 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3e, 8) | inferred |
| 215 | 0x53748c | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x53748c | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 217 | 0x53748c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3d, 8) | inferred |
| 218 | 0x537490 | (unique, 0x100003b2, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x100003b2, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 219 | 0x537490 | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 220 | 0x537490 | (register, 0x5040, 4) = cast((unique, 0x100003b2, 4)) | (register, 0x5040, 4) | (unique, 0x100003b2, 4) | inferred |
| 221 | 0x537494 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 222 | 0x537498 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x437f0000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 223 | 0x53749c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 224 | 0x53749c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x5374a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x5374a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 227 | 0x5374a4 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 228 | 0x5374a8 | (unique, 0x100003b6, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x100003b6, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 229 | 0x5374a8 | (register, 0x5040, 4) = cast((unique, 0x100003b6, 4)) | (register, 0x5040, 4) | (unique, 0x100003b6, 4) | inferred |
| 230 | 0x5374ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 231 | 0x5374b0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 232 | 0x5374b8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 233 | 0x5374bc | branch((ram, 0x537518, 1)) |  | (ram, 0x537518, 1) | inferred |
| 234 | 0x5374c8 | (unique, 0x2800, 1) = float_lessequal((stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffffd0, 4), (const, 0x0, 4) | inferred |
| 235 | 0x5374c8 | if ((unique, 0x2800, 1)) goto (ram, 0x5374dc, 1) |  | (ram, 0x5374dc, 1), (unique, 0x2800, 1) | inferred |
| 236 | 0x5374d0 | (unique, 0x2800, 1) = float_lessequal((stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffffd4, 4), (const, 0x0, 4) | inferred |
| 237 | 0x5374d0 | if ((unique, 0x2800, 1)) goto (ram, 0x5374dc, 1) |  | (ram, 0x5374dc, 1), (unique, 0x2800, 1) | inferred |
| 238 | 0x5374dc | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 239 | 0x5374dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3e, 8) | inferred |
| 240 | 0x5374e8 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 241 | 0x5374e8 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 242 | 0x5374e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3d, 8) | inferred |
| 243 | 0x5374ec | (unique, 0x100003aa, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x100003aa, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 244 | 0x5374ec | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 245 | 0x5374ec | (register, 0x5040, 4) = cast((unique, 0x100003aa, 4)) | (register, 0x5040, 4) | (unique, 0x100003aa, 4) | inferred |
| 246 | 0x5374f0 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 247 | 0x5374f4 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x437f0000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 248 | 0x5374f8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 249 | 0x5374f8 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffd0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd0, 4), (unique, 0x176400, 4) | inferred |
| 250 | 0x5374fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x5374fc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 252 | 0x537500 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 253 | 0x537504 | (unique, 0x100003ae, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x100003ae, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 254 | 0x537504 | (register, 0x5040, 4) = cast((unique, 0x100003ae, 4)) | (register, 0x5040, 4) | (unique, 0x100003ae, 4) | inferred |
| 255 | 0x537508 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 256 | 0x53750c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 257 | 0x537514 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 258 | 0x537518 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 259 | 0x537518 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 260 | 0x537518 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 261 | 0x53752c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 262 | 0x53752c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 263 | 0x53752c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 264 | 0x53752c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 265 | 0x53752c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 266 | 0x53752c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 267 | 0x53752c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 268 | 0x53752c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 269 | 0x53752c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 270 | 0x53752c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined8 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -39 | local_27 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x537274\n0x5372b8"]
    BB1["Block 1\n0x5373a4\n0x53752c"]
    BB2["Block 2\n0x5372bc\n0x537344"]
    BB3["Block 3\n0x537348\n0x53734c"]
    BB4["Block 4\n0x537350\n0x537368"]
    BB5["Block 5\n0x53736c\n0x537370"]
    BB6["Block 6\n0x537374\n0x537380"]
    BB7["Block 7\n0x537384\n0x537384"]
    BB8["Block 8\n0x537388\n0x53738c"]
    BB9["Block 9\n0x537390\n0x537390"]
    BB10["Block 10\n0x5373a4\n0x53752c"]
    BB11["Block 11\n0x537394\n0x5373a0"]
    BB12["Block 12\n0x5373a4\n0x53752c"]
    BB13["Block 13\n0x5373ac\n0x5373b4"]
    BB14["Block 14\n0x5373b8\n0x5373c0"]
    BB15["Block 15\n0x5373c4\n0x5373cc"]
    BB16["Block 16\n0x5373d0\n0x5373d8"]
    BB17["Block 17\n0x5373dc\n0x5373ec"]
    BB18["Block 18\n0x537418\n0x537444"]
    BB19["Block 19\n0x5373f0\n0x537414"]
    BB20["Block 20\n0x537448\n0x537460"]
    BB21["Block 21\n0x537464\n0x537468"]
    BB22["Block 22\n0x537474\n0x53747c"]
    BB23["Block 23\n0x5374c0\n0x5374c8"]
    BB24["Block 24\n0x5374cc\n0x5374d0"]
    BB25["Block 25\n0x5374d4\n0x53752c"]
    BB26["Block 26\n0x5374dc\n0x537514"]
    BB27["Block 27\n0x537480\n0x5374bc"]
    BB28["Block 28\n0x537518\n0x53752c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB28
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x537274 | 0x5372b8 | 0 | 2 |
| 1 | 0x5373a4 | 0x53752c | 1 | 0 |
| 2 | 0x5372bc | 0x537344 | 1 | 2 |
| 3 | 0x537348 | 0x53734c | 1 | 2 |
| 4 | 0x537350 | 0x537368 | 2 | 2 |
| 5 | 0x53736c | 0x537370 | 1 | 2 |
| 6 | 0x537374 | 0x537380 | 1 | 2 |
| 7 | 0x537384 | 0x537384 | 1 | 1 |
| 8 | 0x537388 | 0x53738c | 4 | 2 |
| 9 | 0x537390 | 0x537390 | 1 | 2 |
| 10 | 0x5373a4 | 0x53752c | 1 | 0 |
| 11 | 0x537394 | 0x5373a0 | 1 | 2 |
| 12 | 0x5373a4 | 0x53752c | 1 | 0 |
| 13 | 0x5373ac | 0x5373b4 | 3 | 2 |
| 14 | 0x5373b8 | 0x5373c0 | 1 | 2 |
| 15 | 0x5373c4 | 0x5373cc | 2 | 2 |
| 16 | 0x5373d0 | 0x5373d8 | 1 | 2 |
| 17 | 0x5373dc | 0x5373ec | 2 | 2 |
| 18 | 0x537418 | 0x537444 | 1 | 1 |
| 19 | 0x5373f0 | 0x537414 | 1 | 1 |
| 20 | 0x537448 | 0x537460 | 2 | 1 |
| 21 | 0x537464 | 0x537468 | 1 | 2 |
| 22 | 0x537474 | 0x53747c | 2 | 2 |
| 23 | 0x5374c0 | 0x5374c8 | 1 | 2 |
| 24 | 0x5374cc | 0x5374d0 | 1 | 2 |
| 25 | 0x5374d4 | 0x53752c | 1 | 0 |
| 26 | 0x5374dc | 0x537514 | 2 | 1 |
| 27 | 0x537480 | 0x5374bc | 2 | 1 |
| 28 | 0x537518 | 0x53752c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x537274\n0x5372bb"]
    BB1["Block 1\n0x5372bc\n0x537347"]
    BB2["Block 2\n0x537348\n0x53734f"]
    BB3["Block 3\n0x537350\n0x53736b"]
    BB4["Block 4\n0x53736c\n0x537373"]
    BB5["Block 5\n0x537374\n0x537383"]
    BB6["Block 6\n0x537384\n0x537387"]
    BB7["Block 7\n0x537388\n0x53738f"]
    BB8["Block 8\n0x537390\n0x537393"]
    BB9["Block 9\n0x537394\n0x5373a3"]
    BB10["Block 10\n0x5373a4\n0x5373ab"]
    BB11["Block 11\n0x5373ac\n0x5373b7"]
    BB12["Block 12\n0x5373b8\n0x5373c3"]
    BB13["Block 13\n0x5373c4\n0x5373cf"]
    BB14["Block 14\n0x5373d0\n0x5373db"]
    BB15["Block 15\n0x5373dc\n0x5373ef"]
    BB16["Block 16\n0x5373f0\n0x537417"]
    BB17["Block 17\n0x537418\n0x537447"]
    BB18["Block 18\n0x537448\n0x537463"]
    BB19["Block 19\n0x537464\n0x53746b"]
    BB20["Block 20\n0x53746c\n0x537473"]
    BB21["Block 21\n0x537474\n0x53747f"]
    BB22["Block 22\n0x537480\n0x5374bf"]
    BB23["Block 23\n0x5374c0\n0x5374cb"]
    BB24["Block 24\n0x5374cc\n0x5374d3"]
    BB25["Block 25\n0x5374d4\n0x5374db"]
    BB26["Block 26\n0x5374dc\n0x537517"]
    BB27["Block 27\n0x537518\n0x53751b"]
    BB28["Block 28\n0x53751c\n0x53752f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB28
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB27
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB27
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x537274 | 0x5372bb | 18 |
| 1 | 0x5372bc | 0x537347 | 35 |
| 2 | 0x537348 | 0x53734f | 2 |
| 3 | 0x537350 | 0x53736b | 7 |
| 4 | 0x53736c | 0x537373 | 2 |
| 5 | 0x537374 | 0x537383 | 4 |
| 6 | 0x537384 | 0x537387 | 1 |
| 7 | 0x537388 | 0x53738f | 2 |
| 8 | 0x537390 | 0x537393 | 1 |
| 9 | 0x537394 | 0x5373a3 | 4 |
| 10 | 0x5373a4 | 0x5373ab | 2 |
| 11 | 0x5373ac | 0x5373b7 | 3 |
| 12 | 0x5373b8 | 0x5373c3 | 3 |
| 13 | 0x5373c4 | 0x5373cf | 3 |
| 14 | 0x5373d0 | 0x5373db | 3 |
| 15 | 0x5373dc | 0x5373ef | 5 |
| 16 | 0x5373f0 | 0x537417 | 10 |
| 17 | 0x537418 | 0x537447 | 12 |
| 18 | 0x537448 | 0x537463 | 7 |
| 19 | 0x537464 | 0x53746b | 2 |
| 20 | 0x53746c | 0x537473 | 2 |
| 21 | 0x537474 | 0x53747f | 3 |
| 22 | 0x537480 | 0x5374bf | 16 |
| 23 | 0x5374c0 | 0x5374cb | 3 |
| 24 | 0x5374cc | 0x5374d3 | 2 |
| 25 | 0x5374d4 | 0x5374db | 2 |
| 26 | 0x5374dc | 0x537517 | 15 |
| 27 | 0x537518 | 0x53751b | 1 |
| 28 | 0x53751c | 0x53752f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 11 |
| 0 | 12 |
| 2 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 16 | 21 |
| 13 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 13 | 27 |
| 13 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxEmitterBP_c * |
| parameter | prtPtr | FxEmitterPrt_c * |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31d1c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000369, 8) |
| global_write | addr: (unique, 0x10000379, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000389, 8) |
| global_write | addr: (unique, 0x10000399, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UpdateParticle["UpdateParticle"]
    Update_caller["Update"]
    Update_caller --> UpdateParticle
    CreateParticle_caller["CreateParticle"]
    CreateParticle_caller --> UpdateParticle
    None_callee[""]
    UpdateParticle -->|"call"| None_callee
    ProcessMovementInfo_callee["ProcessMovementInfo"]
    UpdateParticle -->|"call"| ProcessMovementInfo_callee
    GetWaterLevel_callee["GetWaterLevel"]
    UpdateParticle -->|"call"| GetWaterLevel_callee
    None_callee[""]
    UpdateParticle -->|"call"| None_callee
    None_callee[""]
    UpdateParticle -->|"call"| None_callee
    None_callee[""]
    UpdateParticle -->|"call"| None_callee
    None_callee[""]
    UpdateParticle -->|"call"| None_callee
    None_callee[""]
    UpdateParticle -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `FxEmitterBP_c` | `0x537198` |
| `CreateParticle` | `FxEmitter_c` | `0x539210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5372a0` | No | No |  |
| `ProcessMovementInfo` | `FxInfoManager_c` | `0x31d1c0` | `0x53731c` | No | Yes | ProcessMovementInfo |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x537364` | No | Yes | GetWaterLevel |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x537450` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x537490` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5374a8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5374ec` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x537504` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8735b0` | — | — | INDIRECTION | No | Yes |
| `0x8bbf40` | — | — | DATA | No | Yes |
| `0x537224` | FxEmitterBP_c::Update | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539894` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `FxEmitterBP_c`

```mermaid
classDiagram
    class FxEmitterBP_c {
        FxPrimBP_c super_FxPrimBP_c
        uint16 m_lodStart_ui16
        uint16 m_lodEnd_ui16
        bool8 m_hasFlatFxInfo
        bool8 m_hasHeatHazeFxInfo
        IsFxInfoPresent()
        operator_new()
        FxEmitterBP_c()
        FxEmitterBP_c()
        virtual ~FxEmitterBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c360`
