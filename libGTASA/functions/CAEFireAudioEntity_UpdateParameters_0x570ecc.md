# Function: `UpdateParameters`

> **Qualified Name:** `CAEFireAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x570ecc` |
| **Signature** | `void UpdateParameters(CAEFireAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEFireAudioEntity` |
| **Class** | `CAEFireAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x570ecc` .. `0x57101b` |

## Function Metadata

**Comment:**

AEFireAudioEntity.cpp:152
DWARF DIE: 896fa5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateParameters(CAEFireAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x570ecc
 * Qualified namespace: CAEFireAudioEntity
 * Class / struct (namespace): CAEFireAudioEntity
 * Signature: void UpdateParameters(CAEFireAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCompositeMatrix @ 0x322750 | FxSystem_c
 * CALLEE: SetPosition @ 0x3267f0 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetPlayStatus @ 0x321b50 | FxSystem_c
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEFireAudioEntity * | CAEFireAudioEntity
 * TYPE: float | float
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* AEFireAudioEntity.cpp:152
   DWARF DIE: 896fa5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateParameters(CAEFireAudioEntity * this, CAESound * pSound,
   Int16 PlayTime) */

void __thiscall
CAEFireAudioEntity::UpdateParameters(CAEFireAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
  int32 iVar1;
  float fVar2;
  float fVar3;
  RwMatrix RStack_60;
  
                    /* Unresolved local var: RwMatrix mFireMatrix@[???]
                       Unresolved local var: float fOldEmittedVolume@[???] */
  if (PlayTime < 1) {
    if (PlayTime != -1) {
      return;
    }
    if (this->m_pFireSound != pSound) {
      if (this->m_pFireSound2 != pSound) {
        return;
      }
      this->m_pFireSound2 = (CAESound *)0x0;
      return;
    }
    this->m_pFireSound = (CAESound *)0x0;
    return;
  }
  if (this->m_pParentEffectSystem != (FxSystem_c *)0x0) {
    FxSystem_c::GetCompositeMatrix(this->m_pParentEffectSystem,&RStack_60);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    CAESound::SetPosition(pSound,(CVector)RStack_60.pos);
  }
  switch(pSound->m_AudioEvent) {
  case 1:
    if (pSound->m_ClientVariable <= pSound->m_EmittedVolume) {
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
      pSound->m_AudioEvent = 2;
    }
    else {
      fVar2 = (float)NEON_fminnm(pSound->m_EmittedVolume + 2.0,pSound->m_ClientVariable);
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      pSound->m_EmittedVolume = fVar2;
    }
    break;
  case 2:
    fVar2 = pSound->m_EmittedVolume;
    if (fVar2 <= -30.0) {
      CAESound::StopSoundAndForget(pSound);
      return;
    }
    fVar3 = -0.75;
    goto LAB_00570fc4;
  case 3:
    if (this->m_pParentEffectSystem == (FxSystem_c *)0x0) {
      return;
    }
    iVar1 = FxSystem_c::GetPlayStatus(this->m_pParentEffectSystem);
    if (iVar1 != 1) {
      return;
    }
    fVar2 = pSound->m_EmittedVolume;
    if (fVar2 <= -100.0) {
      return;
    }
    fVar3 = -1.0;
LAB_00570fc4:
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
    pSound->m_EmittedVolume = fVar2 + fVar3;
    break;
  case 4:
    if ((this->m_pParentEffectSystem != (FxSystem_c *)0x0) &&
       (iVar1 = FxSystem_c::GetPlayStatus(this->m_pParentEffectSystem), iVar1 == 1)) {
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      pSound->m_EmittedVolume = -100.0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570ecc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x570eec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4010, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 2 | `0x570eec` | **CBRANCH** | `` | `(ram, 0x570f54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x570ef0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x570ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x570ef4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x570ef4` | **CBRANCH** | `` | `(ram, 0x570f10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x570efc` | **CALL** | `` | `(ram, 0x322750, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 8 | `0x570efc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 12)` | `(stack, 0xffffffffffffffd0, 12), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x570f0c` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x10000123, 12)` | Direct function call |
| 10 | `0x570f0c` | **CAST** | `(unique, 0x10000123, 12)` | `(stack, 0xffffffffffffffd0, 12)` | Type cast without changing bit representation |
| 11 | `0x570f10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x570f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x570f30` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 14 | `0x570f34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x570f34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x570f34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x570f34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x570f38` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 19 | `0x570f3c` | **CBRANCH** | `` | `(ram, 0x570ff0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 20 | `0x570f44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 21 | `0x570f48` | **CALLOTHER** | `(unique, 0x1000012f, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x570f48` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| 23 | `0x570f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 24 | `0x570f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x570f50` | **BRANCH** | `` | `(ram, 0x57100c, 1)` | Unconditional jump to target address |
| 26 | `0x570f5c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 27 | `0x570f5c` | **CBRANCH** | `` | `(ram, 0x57100c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x570f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x570f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x570f64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 31 | `0x570f68` | **CBRANCH** | `` | `(ram, 0x571008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x570f6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x570f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x570f70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 35 | `0x570f74` | **CBRANCH** | `` | `(ram, 0x57100c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x570f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x570f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x570f80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x570f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x570f8c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point less-than-or-equal |
| 41 | `0x570f8c` | **CBRANCH** | `` | `(ram, 0x570ffc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x570f90` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf400000, 4)` | Direct copy/assignment of a value |
| 43 | `0x570f94` | **BRANCH** | `` | `(ram, 0x570fc4, 1)` | Unconditional jump to target address |
| 44 | `0x570f98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x570f98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x570f9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x570f9c` | **CBRANCH** | `` | `(ram, 0x57100c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x570fa0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b50, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x570fa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 50 | `0x570fa8` | **CBRANCH** | `` | `(ram, 0x57100c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x570fb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x570fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x570fbc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 54 | `0x570fbc` | **CBRANCH** | `` | `(ram, 0x57100c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x570fc0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 56 | `0x570fc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 57 | `0x570fc4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x570fc4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x570fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 60 | `0x570fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x570fcc` | **BRANCH** | `` | `(ram, 0x57100c, 1)` | Unconditional jump to target address |
| 62 | `0x570fd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x570fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x570fd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x570fd4` | **CBRANCH** | `` | `(ram, 0x57100c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x570fd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b50, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x570fdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 68 | `0x570fe0` | **CBRANCH** | `` | `(ram, 0x57100c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x570fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 70 | `0x570fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x570fec` | **BRANCH** | `` | `(ram, 0x57100c, 1)` | Unconditional jump to target address |
| 72 | `0x570ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 73 | `0x570ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x570ff8` | **BRANCH** | `` | `(ram, 0x57100c, 1)` | Unconditional jump to target address |
| 75 | `0x571000` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 76 | `0x571008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x571008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x571018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x571018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x571018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x571018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x571018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x571018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x571018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x571018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x571018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSound | (register, 0x4008, 8) | ? | — | 64 | 776 | 712 |
| PlayTime | (register, 0x4010, 2) | ? | — | 35 | 131 | 96 |
| this | (register, 0x4000, 8) | ? | — | 762 | 777 | 15 |
| fVar2 | (register, 0x5000, 4) | ? | — | 238 | 550 | 312 |
| fVar2 | (register, 0x5000, 4) | ? | — | 207 | 550 | 343 |
| fVar2 | (register, 0x5000, 4) | ? | — | 247 | 550 | 303 |
| fVar2 | (register, 0x5000, 4) | ? | — | 320 | 790 | 470 |
| fVar3 | (register, 0x5020, 4) | ? | — | 238 | 589 | 351 |
| fVar3 | (register, 0x5020, 4) | ? | — | 233 | 589 | 356 |
| fVar3 | (register, 0x5020, 4) | ? | — | 272 | 589 | 317 |
| RStack_60 | (stack, 0xffffffffffffffd0, 12) | ? | — | 709 | 709 | 0 |
| RStack_60 | (stack, 0xffffffffffffffd0, 12) | ? | — | 709 | 789 | 80 |
| iVar1 | (register, 0x4000, 4) | ? | — | 170 | 176 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 192 | 198 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSound | CAESound * | 1 |
| PlayTime | typedef Int16 sword | 1 |
| this | CAEFireAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x570fc4 | FLOAT_ADD@0x570fc4 |
| fVar3 | (register, 0x5020, 4) | 0x570fc4 | FLOAT_ADD@0x570fc4 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 45

## Decompiler AST

Nodes: 204 | Edges: 203

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x570ecc | — |
| block_1 | BlockNode | B1 | 0x570f54 | — |
| block_2 | BlockNode | B2 | 0x570f60 | — |
| block_3 | BlockNode | B3 | 0x571008 | — |
| block_4 | BlockNode | B4 | 0x570f6c | — |
| block_5 | BlockNode | B5 | 0x570f78 | — |
| block_6 | BlockNode | B6 | 0x57100c | — |
| block_7 | BlockNode | B7 | 0x57100c | — |
| block_8 | BlockNode | B8 | 0x570ef0 | — |
| block_9 | BlockNode | B9 | 0x570ef8 | — |
| block_10 | BlockNode | B10 | 0x570f10 | — |
| block_11 | BlockNode | B11 | 0x570fd0 | — |
| block_12 | BlockNode | B12 | 0x570fd8 | — |
| block_13 | BlockNode | B13 | 0x570fe4 | — |
| block_14 | BlockNode | B14 | 0x570f98 | — |
| block_15 | BlockNode | B15 | 0x57100c | — |
| block_16 | BlockNode | B16 | 0x570fa0 | — |
| block_17 | BlockNode | B17 | 0x57100c | — |
| block_18 | BlockNode | B18 | 0x570fac | — |
| block_19 | BlockNode | B19 | 0x57100c | — |
| block_20 | BlockNode | B20 | 0x570fc0 | — |
| block_21 | BlockNode | B21 | 0x570f80 | — |
| block_22 | BlockNode | B22 | 0x570ffc | — |
| block_23 | BlockNode | B23 | 0x570f90 | — |
| block_24 | BlockNode | B24 | 0x570fc4 | — |
| block_25 | BlockNode | B25 | 0x570f34 | — |
| block_26 | BlockNode | B26 | 0x570ff0 | — |
| block_27 | BlockNode | B27 | 0x570f40 | — |
| block_28 | BlockNode | B28 | 0x57100c | — |
| stmt_0 | StmtNode | assignment | 0x570ecc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x570eec | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (register, 0x4010, 2), (const, 0x1, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x570eec | 2 |
| expr_5 | ExprNode | None (ram, 0x570f54, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | load | 0x570ef0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x570ef0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x570ef4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x570ef4 | 6 |
| expr_13 | ExprNode | None (ram, 0x570f10, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x570efc | 7 |
| expr_15 | ExprNode | None (ram, 0x322750, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x570efc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd0, 12) (stack, 0xffffffffffffffd0, 12), (const, 0x2b... | — | — |
| stmt_18 | StmtNode | call | 0x570f0c | 9 |
| expr_19 | ExprNode | None (ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x10000123, 12) | — | — |
| stmt_20 | StmtNode | assignment | 0x570f0c | 10 |
| expr_21 | ExprNode | (unique, 0x10000123, 12) (stack, 0xffffffffffffffd0, 12) | — | — |
| stmt_22 | StmtNode | load | 0x570f10 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x570f10 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x570f30 | 13 |
| expr_27 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x570f34 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x570f34 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x570f34 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x570f34 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x570f38 | 18 |
| expr_37 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x570f3c | 19 |
| expr_39 | ExprNode | None (ram, 0x570ff0, 1), (register, 0x100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x570f44 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_42 | StmtNode | call | 0x570f48 | 21 |
| expr_43 | ExprNode | (unique, 0x1000012f, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x570f48 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (unique, 0x1000012f, 4) | — | — |
| stmt_46 | StmtNode | store | 0x570f4c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x570f4c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x570f50 | 25 |
| expr_51 | ExprNode | None (ram, 0x57100c, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x570f5c | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x570f5c | 27 |
| expr_55 | ExprNode | None (ram, 0x57100c, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | load | 0x570f60 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x570f60 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x570f64 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x570f68 | 31 |
| expr_63 | ExprNode | None (ram, 0x571008, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x570f6c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x570f6c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x570f70 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x570f74 | 35 |
| expr_71 | ExprNode | None (ram, 0x57100c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | store | 0x570f78 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x570f78 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_76 | StmtNode | load | 0x570f80 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x570f80 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x570f8c | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x570f8c | 41 |
| expr_83 | ExprNode | None (ram, 0x570ffc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x570f90 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0xbf400000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x570f94 | 43 |
| expr_87 | ExprNode | None (ram, 0x570fc4, 1) | — | — |
| stmt_88 | StmtNode | load | 0x570f98 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x570f98 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x570f9c | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x570f9c | 47 |
| expr_95 | ExprNode | None (ram, 0x57100c, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x570fa0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x321b50, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x570fa4 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x570fa8 | 50 |
| expr_101 | ExprNode | None (ram, 0x57100c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x570fb0 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x570fb0 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x570fbc | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x570fbc | 54 |
| expr_109 | ExprNode | None (ram, 0x57100c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x570fc0 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0xbf800000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x570fc4 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x570fc4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x570fc4 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | store | 0x570fc8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x570fc8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x570fcc | 61 |
| expr_123 | ExprNode | None (ram, 0x57100c, 1) | — | — |
| stmt_124 | StmtNode | load | 0x570fd0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x570fd0 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x570fd4 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x570fd4 | 65 |
| expr_131 | ExprNode | None (ram, 0x57100c, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x570fd8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x321b50, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x570fdc | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x570fe0 | 68 |
| expr_137 | ExprNode | None (ram, 0x57100c, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | store | 0x570fe8 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x570fe8 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x570fec | 71 |
| expr_143 | ExprNode | None (ram, 0x57100c, 1) | — | — |
| stmt_144 | StmtNode | store | 0x570ff4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x570ff4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x570ff8 | 74 |
| expr_149 | ExprNode | None (ram, 0x57100c, 1) | — | — |
| stmt_150 | StmtNode | call | 0x571000 | 75 |
| expr_151 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4008, 8) | — | — |
| stmt_152 | StmtNode | store | 0x571008 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x571008 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_156 | StmtNode | return | 0x571018 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | return | 0x571018 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | return | 0x571018 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | return | 0x571018 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | return | 0x571018 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | return | 0x571018 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | return | 0x571018 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | return | 0x571018 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | return | 0x571018 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570ecc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x570eec | (unique, 0x2400, 1) = int_sless((register, 0x4010, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (register, 0x4010, 2), (const, 0x1, 2) | inferred |
| 2 | 0x570eec | if ((unique, 0x2400, 1)) goto (ram, 0x570f54, 1) |  | (ram, 0x570f54, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x570ef0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x570ef0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 5 | 0x570ef4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x570ef4 | if ((unique, 0x31600, 1)) goto (ram, 0x570f10, 1) |  | (ram, 0x570f10, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x570efc | (ram, 0x322750, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x322750, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 8 | 0x570efc | (stack, 0xffffffffffffffd0, 12) = indirect((stack, 0xffffffffffffffd0, 12), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd0, 12) | (stack, 0xffffffffffffffd0, 12), (const, 0x2b, 4) | inferred |
| 9 | 0x570f0c | (ram, 0x3267f0, 8)((register, 0x4008, 8), (unique, 0x10000123, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x10000123, 12) | inferred |
| 10 | 0x570f0c | (unique, 0x10000123, 12) = cast((stack, 0xffffffffffffffd0, 12)) | (unique, 0x10000123, 12) | (stack, 0xffffffffffffffd0, 12) | inferred |
| 11 | 0x570f10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x570f10 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 13 | 0x570f30 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 14 | 0x570f34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x570f34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x570f34 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x570f34 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 18 | 0x570f38 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x570f3c | if ((register, 0x100, 1)) goto (ram, 0x570ff0, 1) |  | (ram, 0x570ff0, 1), (register, 0x100, 1) | inferred |
| 20 | 0x570f44 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x40000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 21 | 0x570f48 | (unique, 0x1000012f, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x1000012f, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x570f48 | (register, 0x5000, 4) = cast((unique, 0x1000012f, 4)) | (register, 0x5000, 4) | (unique, 0x1000012f, 4) | inferred |
| 23 | 0x570f4c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 24 | 0x570f4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 25 | 0x570f50 | branch((ram, 0x57100c, 1)) |  | (ram, 0x57100c, 1) | inferred |
| 26 | 0x570f5c | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 27 | 0x570f5c | if ((unique, 0x31300, 1)) goto (ram, 0x57100c, 1) |  | (ram, 0x57100c, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x570f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x570f60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 30 | 0x570f64 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x570f68 | if ((register, 0x108, 1)) goto (ram, 0x571008, 1) |  | (ram, 0x571008, 1), (register, 0x108, 1) | inferred |
| 32 | 0x570f6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x570f6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 34 | 0x570f70 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x570f74 | if ((register, 0x108, 1)) goto (ram, 0x57100c, 1) |  | (ram, 0x57100c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x570f78 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 37 | 0x570f78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 38 | 0x570f80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x570f80 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 40 | 0x570f8c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc1f00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc1f00000, 4) | inferred |
| 41 | 0x570f8c | if ((unique, 0x2b00, 1)) goto (ram, 0x570ffc, 1) |  | (ram, 0x570ffc, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x570f90 | (register, 0x5020, 4) = copy((const, 0xbf400000, 4)) | (register, 0x5020, 4) | (const, 0xbf400000, 4) | inferred |
| 43 | 0x570f94 | branch((ram, 0x570fc4, 1)) |  | (ram, 0x570fc4, 1) | inferred |
| 44 | 0x570f98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x570f98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 46 | 0x570f9c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x570f9c | if ((unique, 0x31600, 1)) goto (ram, 0x57100c, 1) |  | (ram, 0x57100c, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x570fa0 | (register, 0x4000, 4) = (ram, 0x321b50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321b50, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x570fa4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 50 | 0x570fa8 | if ((register, 0x108, 1)) goto (ram, 0x57100c, 1) |  | (ram, 0x57100c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x570fb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x570fb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 53 | 0x570fbc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc2c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc2c80000, 4) | inferred |
| 54 | 0x570fbc | if ((unique, 0x2b00, 1)) goto (ram, 0x57100c, 1) |  | (ram, 0x57100c, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x570fc0 | (register, 0x5020, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4) | inferred |
| 56 | 0x570fc4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x570fc4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x570fc4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x570fc8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 60 | 0x570fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 61 | 0x570fcc | branch((ram, 0x57100c, 1)) |  | (ram, 0x57100c, 1) | inferred |
| 62 | 0x570fd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x570fd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 64 | 0x570fd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x570fd4 | if ((unique, 0x31600, 1)) goto (ram, 0x57100c, 1) |  | (ram, 0x57100c, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x570fd8 | (register, 0x4000, 4) = (ram, 0x321b50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321b50, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x570fdc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 68 | 0x570fe0 | if ((register, 0x108, 1)) goto (ram, 0x57100c, 1) |  | (ram, 0x57100c, 1), (register, 0x108, 1) | inferred |
| 69 | 0x570fe8 | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 70 | 0x570fe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 71 | 0x570fec | branch((ram, 0x57100c, 1)) |  | (ram, 0x57100c, 1) | inferred |
| 72 | 0x570ff4 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 73 | 0x570ff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 74 | 0x570ff8 | branch((ram, 0x57100c, 1)) |  | (ram, 0x57100c, 1) | inferred |
| 75 | 0x571000 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 76 | 0x571008 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 77 | 0x571008 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 78 | 0x571018 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x571018 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x571018 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x571018 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x571018 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x571018 | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x571018 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x571018 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x571018 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x570ecc\n0x570eec"]
    BB1["Block 1\n0x570f54\n0x570f5c"]
    BB2["Block 2\n0x570f60\n0x570f68"]
    BB3["Block 3\n0x571008\n0x571018"]
    BB4["Block 4\n0x570f6c\n0x570f74"]
    BB5["Block 5\n0x570f78\n0x571018"]
    BB6["Block 6\n0x57100c\n0x571018"]
    BB7["Block 7\n0x57100c\n0x571018"]
    BB8["Block 8\n0x570ef0\n0x570ef4"]
    BB9["Block 9\n0x570ef8\n0x570f0c"]
    BB10["Block 10\n0x570f10\n0x570f30"]
    BB11["Block 11\n0x570fd0\n0x570fd4"]
    BB12["Block 12\n0x570fd8\n0x570fe0"]
    BB13["Block 13\n0x570fe4\n0x570fec"]
    BB14["Block 14\n0x570f98\n0x570f9c"]
    BB15["Block 15\n0x57100c\n0x571018"]
    BB16["Block 16\n0x570fa0\n0x570fa8"]
    BB17["Block 17\n0x57100c\n0x571018"]
    BB18["Block 18\n0x570fac\n0x570fbc"]
    BB19["Block 19\n0x57100c\n0x571018"]
    BB20["Block 20\n0x570fc0\n0x570fc0"]
    BB21["Block 21\n0x570f80\n0x570f8c"]
    BB22["Block 22\n0x570ffc\n0x571018"]
    BB23["Block 23\n0x570f90\n0x570f94"]
    BB24["Block 24\n0x570fc4\n0x570fcc"]
    BB25["Block 25\n0x570f34\n0x570f3c"]
    BB26["Block 26\n0x570ff0\n0x570ff8"]
    BB27["Block 27\n0x570f40\n0x570f50"]
    BB28["Block 28\n0x57100c\n0x571018"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB28
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB28
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"switch case"| BB25
    BB10 -->|"switch case"| BB21
    BB10 -->|"switch case"| BB14
    BB10 -->|"switch case"| BB11
    BB10 -->|"switch case"| BB28
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB28
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB28
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB28
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB28
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x570ecc | 0x570eec | 0 | 2 |
| 1 | 0x570f54 | 0x570f5c | 1 | 2 |
| 2 | 0x570f60 | 0x570f68 | 1 | 2 |
| 3 | 0x571008 | 0x571018 | 1 | 0 |
| 4 | 0x570f6c | 0x570f74 | 1 | 2 |
| 5 | 0x570f78 | 0x571018 | 1 | 0 |
| 6 | 0x57100c | 0x571018 | 1 | 0 |
| 7 | 0x57100c | 0x571018 | 1 | 0 |
| 8 | 0x570ef0 | 0x570ef4 | 1 | 2 |
| 9 | 0x570ef8 | 0x570f0c | 1 | 1 |
| 10 | 0x570f10 | 0x570f30 | 2 | 5 |
| 11 | 0x570fd0 | 0x570fd4 | 1 | 2 |
| 12 | 0x570fd8 | 0x570fe0 | 1 | 2 |
| 13 | 0x570fe4 | 0x570fec | 1 | 1 |
| 14 | 0x570f98 | 0x570f9c | 1 | 2 |
| 15 | 0x57100c | 0x571018 | 1 | 0 |
| 16 | 0x570fa0 | 0x570fa8 | 1 | 2 |
| 17 | 0x57100c | 0x571018 | 1 | 0 |
| 18 | 0x570fac | 0x570fbc | 1 | 2 |
| 19 | 0x57100c | 0x571018 | 1 | 0 |
| 20 | 0x570fc0 | 0x570fc0 | 1 | 1 |
| 21 | 0x570f80 | 0x570f8c | 1 | 2 |
| 22 | 0x570ffc | 0x571018 | 1 | 0 |
| 23 | 0x570f90 | 0x570f94 | 1 | 1 |
| 24 | 0x570fc4 | 0x570fcc | 2 | 1 |
| 25 | 0x570f34 | 0x570f3c | 1 | 2 |
| 26 | 0x570ff0 | 0x570ff8 | 1 | 1 |
| 27 | 0x570f40 | 0x570f50 | 1 | 1 |
| 28 | 0x57100c | 0x571018 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x570ecc\n0x570eef"]
    BB1["Block 1\n0x570ef0\n0x570ef7"]
    BB2["Block 2\n0x570ef8\n0x570f0f"]
    BB3["Block 3\n0x570f10\n0x570f1f"]
    BB4["Block 4\n0x570f20\n0x570f2f"]
    BB5["Block 5\n0x570f30\n0x570f33"]
    BB6["Block 6\n0x570f34\n0x570f3f"]
    BB7["Block 7\n0x570f40\n0x570f53"]
    BB8["Block 8\n0x570f54\n0x570f5f"]
    BB9["Block 9\n0x570f60\n0x570f6b"]
    BB10["Block 10\n0x570f6c\n0x570f77"]
    BB11["Block 11\n0x570f78\n0x570f7f"]
    BB12["Block 12\n0x570f80\n0x570f8f"]
    BB13["Block 13\n0x570f90\n0x570f97"]
    BB14["Block 14\n0x570f98\n0x570f9f"]
    BB15["Block 15\n0x570fa0\n0x570fab"]
    BB16["Block 16\n0x570fac\n0x570fbf"]
    BB17["Block 17\n0x570fc0\n0x570fc3"]
    BB18["Block 18\n0x570fc4\n0x570fcf"]
    BB19["Block 19\n0x570fd0\n0x570fd7"]
    BB20["Block 20\n0x570fd8\n0x570fe3"]
    BB21["Block 21\n0x570fe4\n0x570fef"]
    BB22["Block 22\n0x570ff0\n0x570ffb"]
    BB23["Block 23\n0x570ffc\n0x571007"]
    BB24["Block 24\n0x571008\n0x57100b"]
    BB25["Block 25\n0x57100c\n0x57101b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"COMPUTED JUMP"| BB14
    BB5 -->|"COMPUTED JUMP"| BB19
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB25
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB25
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x570ecc | 0x570eef | 9 |
| 1 | 0x570ef0 | 0x570ef7 | 2 |
| 2 | 0x570ef8 | 0x570f0f | 6 |
| 3 | 0x570f10 | 0x570f1f | 4 |
| 4 | 0x570f20 | 0x570f2f | 4 |
| 5 | 0x570f30 | 0x570f33 | 1 |
| 6 | 0x570f34 | 0x570f3f | 3 |
| 7 | 0x570f40 | 0x570f53 | 5 |
| 8 | 0x570f54 | 0x570f5f | 3 |
| 9 | 0x570f60 | 0x570f6b | 3 |
| 10 | 0x570f6c | 0x570f77 | 3 |
| 11 | 0x570f78 | 0x570f7f | 2 |
| 12 | 0x570f80 | 0x570f8f | 4 |
| 13 | 0x570f90 | 0x570f97 | 2 |
| 14 | 0x570f98 | 0x570f9f | 2 |
| 15 | 0x570fa0 | 0x570fab | 3 |
| 16 | 0x570fac | 0x570fbf | 5 |
| 17 | 0x570fc0 | 0x570fc3 | 1 |
| 18 | 0x570fc4 | 0x570fcf | 3 |
| 19 | 0x570fd0 | 0x570fd7 | 2 |
| 20 | 0x570fd8 | 0x570fe3 | 3 |
| 21 | 0x570fe4 | 0x570fef | 3 |
| 22 | 0x570ff0 | 0x570ffb | 3 |
| 23 | 0x570ffc | 0x571007 | 3 |
| 24 | 0x571008 | 0x57100b | 1 |
| 25 | 0x57100c | 0x57101b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 14 | 16 |
| 16 | 18 |
| 18 | 20 |
| 10 | 21 |
| 21 | 22 |
| 21 | 23 |
| 10 | 24 |
| 10 | 25 |
| 25 | 26 |
| 25 | 27 |
| 0 | 28 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 10 | — | 5 | 0..4 | 25, 21, 14, 11, 28 | out_edges=5 |
| jump_table_candidate | 10 | 0x570f30 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSound | CAESound * |
| parameter | PlayTime | typedef Int16 sword |
| parameter | this | CAEFireAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322750, 8) |
| call_arg | callee: (ram, 0x3267f0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321b50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321b50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateParameters["UpdateParameters"]
    GetCompositeMatrix_callee["GetCompositeMatrix"]
    UpdateParameters -->|"call"| GetCompositeMatrix_callee
    SetPosition_callee["SetPosition"]
    UpdateParameters -->|"call"| SetPosition_callee
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
    GetPlayStatus_callee["GetPlayStatus"]
    UpdateParameters -->|"call"| GetPlayStatus_callee
    GetPlayStatus_callee["GetPlayStatus"]
    UpdateParameters -->|"call"| GetPlayStatus_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCompositeMatrix` | `FxSystem_c` | `0x322750` | `0x570efc` | No | Yes | GetCompositeMatrix |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x570f0c` | No | Yes | SetPosition |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x570f48` | No | No |  |
| `GetPlayStatus` | `FxSystem_c` | `0x321b50` | `0x570fa0` | No | Yes | GetPlayStatus |
| `GetPlayStatus` | `FxSystem_c` | `0x321b50` | `0x570fd8` | No | Yes | GetPlayStatus |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x571000` | No | Yes | StopSoundAndForget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876670` | — | — | INDIRECTION | No | Yes |
| `0x8c7660` | — | — | DATA | No | Yes |
| `0x92f5f0` | — | — | DATA | No | Yes |

## Class Context: `CAEFireAudioEntity`

```mermaid
classDiagram
    class CAEFireAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Terminate()
        Initialise()
        AddAudioEvent()
        Initialise()
        Terminate()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5e0`
