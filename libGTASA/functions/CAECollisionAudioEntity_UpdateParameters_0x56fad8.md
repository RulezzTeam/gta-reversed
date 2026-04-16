# Function: `UpdateParameters`

> **Qualified Name:** `CAECollisionAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56fad8` |
| **Signature** | `void UpdateParameters(CAECollisionAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x56fad8` .. `0x56fbfb` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:641
DWARF DIE: 884542
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateParameters(CAECollisionAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56fad8
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void UpdateParameters(CAECollisionAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: long | long
 * TYPE: CAESound * | CAESound
 * TYPE: tCollisionSound * | tCollisionSound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* AECollisionAudioEntity.cpp:641
   DWARF DIE: 884542
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateParameters(CAECollisionAudioEntity * this, CAESound *
   pSound, Int16 PlayTime) */

void __thiscall
CAECollisionAudioEntity::UpdateParameters
          (CAECollisionAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
  int iVar1;
  tCollisionSound *ptVar2;
  long lVar3;
  
  iVar1 = pSound->m_AudioEvent;
  if (iVar1 < 3) {
    if (iVar1 == 1) {
      return;
    }
    if (iVar1 == 2) {
      if (PlayTime < 0) {
        return;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (CTimer::m_snTimeInMilliseconds < (uint)(int)pSound->m_ClientVariable) {
        return;
      }
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
      pSound->m_RelativeFrequency = 1.26;
      return;
    }
  }
  else {
    if (iVar1 == 3) {
      if (PlayTime < 0) {
        return;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (CTimer::m_snTimeInMilliseconds < (uint)(int)pSound->m_ClientVariable) {
        return;
      }
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
      pSound->m_RelativeFrequency = 0.94;
      return;
    }
    if (iVar1 == 0x80) {
      if (PlayTime < 0) {
        return;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (CTimer::m_snTimeInMilliseconds < (uint)(int)pSound->m_ClientVariable) {
        return;
      }
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
      pSound->m_RelativeFrequency = 0.56;
      return;
    }
  }
  if (PlayTime == -1) {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: int CollisionIndex@[???] */
    ptVar2 = this->m_CollisionSoundList;
    lVar3 = -1;
    do {
      if (ptVar2->pSound == pSound) {
        ptVar2->pEntityA = (CEntity *)0x0;
        ptVar2->pEntityB = (CEntity *)0x0;
        ptVar2->pSound = (CAESound *)0x0;
        ptVar2->SurfaceB = 0xc3;
        ptVar2->SoundStatus = '\0';
        ptVar2->SurfaceA = 0xc3;
        this->m_nActiveCollisionSounds = this->m_nActiveCollisionSounds + -1;
        return;
      }
      lVar3 = lVar3 + 1;
      ptVar2 = ptVar2 + 1;
    } while (lVar3 < 299);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56fad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x56fad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56fae0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 3 | `0x56fae0` | **CBRANCH** | `` | `(ram, 0x56fb28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56fae4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x56fae8` | **CBRANCH** | `` | `(ram, 0x56fbf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x56faec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 7 | `0x56faf0` | **CBRANCH** | `` | `(ram, 0x56fb6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x56faf8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 9 | `0x56faf8` | **CBRANCH** | `` | `(ram, 0x56fbf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56fb04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x56fb04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56fb0c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 13 | `0x56fb10` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x100000e3, 4)` | Unsigned integer less-than (<) |
| 14 | `0x56fb10` | **CAST** | `(unique, 0x100000e3, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 15 | `0x56fb14` | **CBRANCH** | `` | `(ram, 0x56fbf8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x56fb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fa147ae, 4)` | Store value to memory address |
| 17 | `0x56fb20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x56fb20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56fb24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x56fb24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 21 | `0x56fb28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 22 | `0x56fb2c` | **CBRANCH** | `` | `(ram, 0x56fba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x56fb30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80, 4)` | Integer equality comparison (==) |
| 24 | `0x56fb34` | **CBRANCH** | `` | `(ram, 0x56fb6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x56fb3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 26 | `0x56fb3c` | **CBRANCH** | `` | `(ram, 0x56fbf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x56fb48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x56fb48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x56fb50` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 30 | `0x56fb54` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x100000df, 4)` | Unsigned integer less-than (<) |
| 31 | `0x56fb54` | **CAST** | `(unique, 0x100000df, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 32 | `0x56fb58` | **CBRANCH** | `` | `(ram, 0x56fbf8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x56fb64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f0f5c29, 4)` | Store value to memory address |
| 34 | `0x56fb64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x56fb64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x56fb68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x56fb68` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 38 | `0x56fb74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 39 | `0x56fb74` | **CBRANCH** | `` | `(ram, 0x56fbf8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x56fb78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x56fb7c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 42 | `0x56fb80` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x56fb80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x56fb80` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x56fb80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x56fb84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 47 | `0x56fb88` | **CBRANCH** | `` | `(ram, 0x56fbd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x56fb8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 49 | `0x56fb94` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x56fb98` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x12b, 8)` | Signed integer less-than (<) |
| 51 | `0x56fb98` | **CBRANCH** | `` | `(ram, 0x56fb80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x56fba4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 53 | `0x56fba4` | **CBRANCH** | `` | `(ram, 0x56fbf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x56fbb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x56fbb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x56fbb8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 57 | `0x56fbbc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x100000db, 4)` | Unsigned integer less-than (<) |
| 58 | `0x56fbbc` | **CAST** | `(unique, 0x100000db, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 59 | `0x56fbc0` | **CBRANCH** | `` | `(ram, 0x56fbf8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 60 | `0x56fbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f70a3d7, 4)` | Store value to memory address |
| 61 | `0x56fbcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x56fbcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x56fbd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x56fbd0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 65 | `0x56fbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x56fbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x56fbdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x56fbdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x56fbdc` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x56fbdc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x56fbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 72 | `0x56fbe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x56fbe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x56fbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc3, 1)` | Store value to memory address |
| 75 | `0x56fbe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x56fbe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x56fbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x56fbe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x56fbe8` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x56fbe8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4040, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x56fbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0xc3, 1)` | Store value to memory address |
| 82 | `0x56fbec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x56fbec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x56fbf0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 85 | `0x56fbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 86 | `0x56fbf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x56fbf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x56fbf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x56fbf8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 90 | `0x56fbf8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 91 | `0x56fbf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x56fbf8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 93 | `0x56fbf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x56fbf8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 95 | `0x56fbf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x56fbf8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 97 | `0x56fbf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x56fbf8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 99 | `0x56fbf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x56fbf8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 101 | `0x56fbf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x56fbf8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 103 | `0x56fbf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x56fbf8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 105 | `0x56fbf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 179 | 178 |
| this | (register, 0x4000, 8) | ? | — | 503 | 514 | 11 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 112 | 412 | 300 |
| lVar3 | (register, 0x4048, 8) | ? | — | 112 | 412 | 300 |
| lVar3 | (register, 0x4048, 8) | ? | — | 96 | 412 | 316 |
| pSound | (register, 0x4008, 8) | ? | — | 103 | 507 | 404 |
| ptVar2 | (unique, 0x23700, 8) | ? | — | 388 | 503 | 115 |
| ptVar2 | (unique, 0x23700, 8) | ? | — | 388 | 505 | 117 |
| ptVar2 | (register, 0x4040, 8) | ? | — | 388 | 546 | 158 |
| PlayTime | (register, 0x4010, 2) | ? | — | 45 | 232 | 187 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECollisionAudioEntity * | 1 |
| pSound | CAESound * | 1 |
| PlayTime | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | 0x56fb80 | INT_ADD@0x56fb8c |
| ptVar2 | (register, 0x4040, 8) | 0x56fb80 | PTRSUB@0x56fb80, PTRSUB@0x56fbdc, PTRSUB@0x56fbdc, PTRSUB@0x56fbe0, PTRSUB@0x56fbe4, PT... |

### SSA Def-Use Graph

Nodes: 10 | Edges: 41

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56fad8 | — |
| block_1 | BlockNode | B1 | 0x56fb28 | — |
| block_2 | BlockNode | B2 | 0x56fba0 | — |
| block_3 | BlockNode | B3 | 0x56fba8 | — |
| block_4 | BlockNode | B4 | 0x56fbc4 | — |
| block_5 | BlockNode | B5 | 0x56fbf8 | — |
| block_6 | BlockNode | B6 | 0x56fbf8 | — |
| block_7 | BlockNode | B7 | 0x56fb30 | — |
| block_8 | BlockNode | B8 | 0x56fb38 | — |
| block_9 | BlockNode | B9 | 0x56fb40 | — |
| block_10 | BlockNode | B10 | 0x56fb5c | — |
| block_11 | BlockNode | B11 | 0x56fbf8 | — |
| block_12 | BlockNode | B12 | 0x56fbf8 | — |
| block_13 | BlockNode | B13 | 0x56fae4 | — |
| block_14 | BlockNode | B14 | 0x56fbf8 | — |
| block_15 | BlockNode | B15 | 0x56faec | — |
| block_16 | BlockNode | B16 | 0x56faf4 | — |
| block_17 | BlockNode | B17 | 0x56fafc | — |
| block_18 | BlockNode | B18 | 0x56fb18 | — |
| block_19 | BlockNode | B19 | 0x56fbf8 | — |
| block_20 | BlockNode | B20 | 0x56fbf8 | — |
| block_21 | BlockNode | B21 | 0x56fb6c | — |
| block_22 | BlockNode | B22 | 0x56fb78 | — |
| block_23 | BlockNode | B23 | 0x56fb80 | — |
| block_24 | BlockNode | B24 | 0x56fbd4 | — |
| block_25 | BlockNode | B25 | 0x56fb8c | — |
| block_26 | BlockNode | B26 | 0x56fbf8 | — |
| stmt_0 | StmtNode | load | 0x56fad8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56fad8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56fae0 | 2 |
| expr_5 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x56fae0 | 3 |
| expr_7 | ExprNode | None (ram, 0x56fb28, 1), (unique, 0x2800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56fae4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x56fae8 | 5 |
| expr_11 | ExprNode | None (ram, 0x56fbf8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x56faec | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x56faf0 | 7 |
| expr_15 | ExprNode | None (ram, 0x56fb6c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56faf8 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 2), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x56faf8 | 9 |
| expr_19 | ExprNode | None (ram, 0x56fbf8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x56fb04 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56fb04 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56fb0c | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56fb10 | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (ram, 0xcdc558, 4), (unique, 0x100000e3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56fb10 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e3, 4) (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x56fb14 | 15 |
| expr_31 | ExprNode | None (ram, 0x56fbf8, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | store | 0x56fb20 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fa147ae, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56fb20 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56fb20 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | return | 0x56fb24 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56fb24 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56fb28 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x56fb2c | 22 |
| expr_45 | ExprNode | None (ram, 0x56fba0, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x56fb30 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x80, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x56fb34 | 24 |
| expr_49 | ExprNode | None (ram, 0x56fb6c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x56fb3c | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 2), (const, 0x0, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x56fb3c | 26 |
| expr_53 | ExprNode | None (ram, 0x56fbf8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | load | 0x56fb48 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56fb48 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56fb50 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56fb54 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (ram, 0xcdc558, 4), (unique, 0x100000df, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56fb54 | 31 |
| expr_63 | ExprNode | (unique, 0x100000df, 4) (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x56fb58 | 32 |
| expr_65 | ExprNode | None (ram, 0x56fbf8, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | store | 0x56fb64 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f0f5c29, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x56fb64 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56fb64 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | return | 0x56fb68 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56fb68 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x56fb74 | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x56fb74 | 39 |
| expr_79 | ExprNode | None (ram, 0x56fbf8, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x56fb78 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x56fb7c | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_84 | StmtNode | load | 0x56fb80 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56fb80 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x56fb80 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x56fb80 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56fb84 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x56fb88 | 47 |
| expr_95 | ExprNode | None (ram, 0x56fbd4, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x56fb8c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x56fb94 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56fb98 | 50 |
| expr_101 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x12b, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x56fb98 | 51 |
| expr_103 | ExprNode | None (ram, 0x56fb80, 1), (unique, 0x2b00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x56fba4 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 2), (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x56fba4 | 53 |
| expr_107 | ExprNode | None (ram, 0x56fbf8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | load | 0x56fbb0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x56fbb0 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x56fbb8 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x56fbbc | 57 |
| expr_115 | ExprNode | (register, 0x105, 1) (ram, 0xcdc558, 4), (unique, 0x100000db, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x56fbbc | 58 |
| expr_117 | ExprNode | (unique, 0x100000db, 4) (register, 0x4048, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x56fbc0 | 59 |
| expr_119 | ExprNode | None (ram, 0x56fbf8, 1), (register, 0x105, 1) | — | — |
| stmt_120 | StmtNode | store | 0x56fbcc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f70a3d7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x56fbcc | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x109, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x56fbcc | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | return | 0x56fbd0 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x56fbd0 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_130 | StmtNode | store | 0x56fbdc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | store | 0x56fbdc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x56fbdc | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x56fbdc | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x56fbdc | 69 |
| expr_139 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x56fbdc | 70 |
| expr_141 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x56fbe0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x56fbe0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x56fbe0 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | store | 0x56fbe4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc3, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x56fbe4 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x56fbe4 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_154 | StmtNode | store | 0x56fbe8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x56fbe8 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x56fbe8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x56fbe8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4040, 8), (const, 0x1d, 8) | — | — |
| stmt_162 | StmtNode | store | 0x56fbe8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0xc3, 1) | — | — |
| stmt_164 | StmtNode | load | 0x56fbec | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x56fbec | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x56fbf0 | 84 |
| expr_169 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | store | 0x56fbf4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x56fbf4 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x56fbf4 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_176 | StmtNode | return | 0x56fbf8 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x56fbf8 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x56fbf8 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_182 | StmtNode | return | 0x56fbf8 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x56fbf8 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_186 | StmtNode | return | 0x56fbf8 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x56fbf8 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_190 | StmtNode | return | 0x56fbf8 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x56fbf8 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_194 | StmtNode | return | 0x56fbf8 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x56fbf8 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_198 | StmtNode | return | 0x56fbf8 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x56fbf8 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | return | 0x56fbf8 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x56fbf8 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_206 | StmtNode | return | 0x56fbf8 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x56fbf8 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | return | 0x56fbf8 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56fad8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x56fad8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 2 | 0x56fae0 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 3 | 0x56fae0 | if ((unique, 0x2800, 1)) goto (ram, 0x56fb28, 1) |  | (ram, 0x56fb28, 1), (unique, 0x2800, 1) | inferred |
| 4 | 0x56fae4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x56fae8 | if ((register, 0x108, 1)) goto (ram, 0x56fbf8, 1) |  | (ram, 0x56fbf8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x56faec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 7 | 0x56faf0 | if ((register, 0x108, 1)) goto (ram, 0x56fb6c, 1) |  | (ram, 0x56fb6c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x56faf8 | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (register, 0x4010, 2), (const, 0x0, 2) | inferred |
| 9 | 0x56faf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x56fbf8, 1) |  | (ram, 0x56fbf8, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x56fb04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x56fb04 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 12 | 0x56fb0c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x56fb10 | (register, 0x105, 1) = int_less((ram, 0xcdc558, 4), (unique, 0x100000e3, 4)) | (register, 0x105, 1) | (ram, 0xcdc558, 4), (unique, 0x100000e3, 4) | inferred |
| 14 | 0x56fb10 | (unique, 0x100000e3, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000e3, 4) | (register, 0x4048, 4) | inferred |
| 15 | 0x56fb14 | if ((register, 0x105, 1)) goto (ram, 0x56fbf8, 1) |  | (ram, 0x56fbf8, 1), (register, 0x105, 1) | inferred |
| 16 | 0x56fb20 | *((unique, 0xc000, 8)) = (const, 0x3fa147ae, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fa147ae, 4) | exact |
| 17 | 0x56fb20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 18 | 0x56fb20 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 19 | 0x56fb24 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x56fb24 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 21 | 0x56fb28 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 22 | 0x56fb2c | if ((register, 0x108, 1)) goto (ram, 0x56fba0, 1) |  | (ram, 0x56fba0, 1), (register, 0x108, 1) | inferred |
| 23 | 0x56fb30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x80, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x80, 4) | inferred |
| 24 | 0x56fb34 | if ((register, 0x108, 1)) goto (ram, 0x56fb6c, 1) |  | (ram, 0x56fb6c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x56fb3c | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (register, 0x4010, 2), (const, 0x0, 2) | inferred |
| 26 | 0x56fb3c | if ((unique, 0x30c00, 1)) goto (ram, 0x56fbf8, 1) |  | (ram, 0x56fbf8, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x56fb48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x56fb48 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 29 | 0x56fb50 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 30 | 0x56fb54 | (register, 0x105, 1) = int_less((ram, 0xcdc558, 4), (unique, 0x100000df, 4)) | (register, 0x105, 1) | (ram, 0xcdc558, 4), (unique, 0x100000df, 4) | inferred |
| 31 | 0x56fb54 | (unique, 0x100000df, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000df, 4) | (register, 0x4048, 4) | inferred |
| 32 | 0x56fb58 | if ((register, 0x105, 1)) goto (ram, 0x56fbf8, 1) |  | (ram, 0x56fbf8, 1), (register, 0x105, 1) | inferred |
| 33 | 0x56fb64 | *((unique, 0xc000, 8)) = (const, 0x3f0f5c29, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f0f5c29, 4) | exact |
| 34 | 0x56fb64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe0, 4) | inferred |
| 35 | 0x56fb64 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 36 | 0x56fb68 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x56fb68 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 38 | 0x56fb74 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 39 | 0x56fb74 | if ((unique, 0x31300, 1)) goto (ram, 0x56fbf8, 1) |  | (ram, 0x56fbf8, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x56fb78 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 41 | 0x56fb7c | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 42 | 0x56fb80 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x56fb80 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x56fb80 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x56fb80 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 46 | 0x56fb84 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x56fb88 | if ((register, 0x108, 1)) goto (ram, 0x56fbd4, 1) |  | (ram, 0x56fbd4, 1), (register, 0x108, 1) | inferred |
| 48 | 0x56fb8c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 49 | 0x56fb94 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 50 | 0x56fb98 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x12b, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x12b, 8) | inferred |
| 51 | 0x56fb98 | if ((unique, 0x2b00, 1)) goto (ram, 0x56fb80, 1) |  | (ram, 0x56fb80, 1), (unique, 0x2b00, 1) | inferred |
| 52 | 0x56fba4 | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (register, 0x4010, 2), (const, 0x0, 2) | inferred |
| 53 | 0x56fba4 | if ((unique, 0x30c00, 1)) goto (ram, 0x56fbf8, 1) |  | (ram, 0x56fbf8, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x56fbb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x56fbb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 56 | 0x56fbb8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x56fbbc | (register, 0x105, 1) = int_less((ram, 0xcdc558, 4), (unique, 0x100000db, 4)) | (register, 0x105, 1) | (ram, 0xcdc558, 4), (unique, 0x100000db, 4) | inferred |
| 58 | 0x56fbbc | (unique, 0x100000db, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000db, 4) | (register, 0x4048, 4) | inferred |
| 59 | 0x56fbc0 | if ((register, 0x105, 1)) goto (ram, 0x56fbf8, 1) |  | (ram, 0x56fbf8, 1), (register, 0x105, 1) | inferred |
| 60 | 0x56fbcc | *((unique, 0xc000, 8)) = (const, 0x3f70a3d7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f70a3d7, 4) | exact |
| 61 | 0x56fbcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x109, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x109, 4) | inferred |
| 62 | 0x56fbcc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 63 | 0x56fbd0 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x56fbd0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 65 | 0x56fbdc | *((unique, 0x1000008d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 8) | exact |
| 66 | 0x56fbdc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 67 | 0x56fbdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 68 | 0x56fbdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 69 | 0x56fbdc | (unique, 0x1000008d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x56fbdc | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 71 | 0x56fbe0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 72 | 0x56fbe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 73 | 0x56fbe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 74 | 0x56fbe4 | *((unique, 0xbc00, 8)) = (const, 0xc3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc3, 1) | exact |
| 75 | 0x56fbe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 76 | 0x56fbe4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | inferred |
| 77 | 0x56fbe8 | *((unique, 0x100000cb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 1) | exact |
| 78 | 0x56fbe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 79 | 0x56fbe8 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x100000cb, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 80 | 0x56fbe8 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x1d, 8)) | (unique, 0x100000d3, 8) | (register, 0x4040, 8), (const, 0x1d, 8) | inferred |
| 81 | 0x56fbe8 | *((unique, 0x100000d3, 8)) = (const, 0xc3, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0xc3, 1) | exact |
| 82 | 0x56fbec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x56fbec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 84 | 0x56fbf0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 85 | 0x56fbf4 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 86 | 0x56fbf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 87 | 0x56fbf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 88 | 0x56fbf8 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x56fbf8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 90 | 0x56fbf8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 91 | 0x56fbf8 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x56fbf8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 93 | 0x56fbf8 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x56fbf8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 95 | 0x56fbf8 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x56fbf8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 97 | 0x56fbf8 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x56fbf8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 99 | 0x56fbf8 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x56fbf8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 101 | 0x56fbf8 | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x56fbf8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 103 | 0x56fbf8 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x56fbf8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 105 | 0x56fbf8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x56fad8\n0x56fae0"]
    BB1["Block 1\n0x56fb28\n0x56fb2c"]
    BB2["Block 2\n0x56fba0\n0x56fba4"]
    BB3["Block 3\n0x56fba8\n0x56fbc0"]
    BB4["Block 4\n0x56fbc4\n0x56fbd0"]
    BB5["Block 5\n0x56fbf8\n0x56fbf8"]
    BB6["Block 6\n0x56fbf8\n0x56fbf8"]
    BB7["Block 7\n0x56fb30\n0x56fb34"]
    BB8["Block 8\n0x56fb38\n0x56fb3c"]
    BB9["Block 9\n0x56fb40\n0x56fb58"]
    BB10["Block 10\n0x56fb5c\n0x56fb68"]
    BB11["Block 11\n0x56fbf8\n0x56fbf8"]
    BB12["Block 12\n0x56fbf8\n0x56fbf8"]
    BB13["Block 13\n0x56fae4\n0x56fae8"]
    BB14["Block 14\n0x56fbf8\n0x56fbf8"]
    BB15["Block 15\n0x56faec\n0x56faf0"]
    BB16["Block 16\n0x56faf4\n0x56faf8"]
    BB17["Block 17\n0x56fafc\n0x56fb14"]
    BB18["Block 18\n0x56fb18\n0x56fb24"]
    BB19["Block 19\n0x56fbf8\n0x56fbf8"]
    BB20["Block 20\n0x56fbf8\n0x56fbf8"]
    BB21["Block 21\n0x56fb6c\n0x56fb74"]
    BB22["Block 22\n0x56fb78\n0x56fb7c"]
    BB23["Block 23\n0x56fb80\n0x56fb88"]
    BB24["Block 24\n0x56fbd4\n0x56fbf8"]
    BB25["Block 25\n0x56fb8c\n0x56fb98"]
    BB26["Block 26\n0x56fbf8\n0x56fbf8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB26
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB26
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB26
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB26
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB26
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB26
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56fad8 | 0x56fae0 | 0 | 2 |
| 1 | 0x56fb28 | 0x56fb2c | 1 | 2 |
| 2 | 0x56fba0 | 0x56fba4 | 1 | 2 |
| 3 | 0x56fba8 | 0x56fbc0 | 1 | 2 |
| 4 | 0x56fbc4 | 0x56fbd0 | 1 | 0 |
| 5 | 0x56fbf8 | 0x56fbf8 | 1 | 0 |
| 6 | 0x56fbf8 | 0x56fbf8 | 1 | 0 |
| 7 | 0x56fb30 | 0x56fb34 | 1 | 2 |
| 8 | 0x56fb38 | 0x56fb3c | 1 | 2 |
| 9 | 0x56fb40 | 0x56fb58 | 1 | 2 |
| 10 | 0x56fb5c | 0x56fb68 | 1 | 0 |
| 11 | 0x56fbf8 | 0x56fbf8 | 1 | 0 |
| 12 | 0x56fbf8 | 0x56fbf8 | 1 | 0 |
| 13 | 0x56fae4 | 0x56fae8 | 1 | 2 |
| 14 | 0x56fbf8 | 0x56fbf8 | 1 | 0 |
| 15 | 0x56faec | 0x56faf0 | 1 | 2 |
| 16 | 0x56faf4 | 0x56faf8 | 1 | 2 |
| 17 | 0x56fafc | 0x56fb14 | 1 | 2 |
| 18 | 0x56fb18 | 0x56fb24 | 1 | 0 |
| 19 | 0x56fbf8 | 0x56fbf8 | 1 | 0 |
| 20 | 0x56fbf8 | 0x56fbf8 | 1 | 0 |
| 21 | 0x56fb6c | 0x56fb74 | 2 | 2 |
| 22 | 0x56fb78 | 0x56fb7c | 1 | 1 |
| 23 | 0x56fb80 | 0x56fb88 | 2 | 2 |
| 24 | 0x56fbd4 | 0x56fbf8 | 1 | 0 |
| 25 | 0x56fb8c | 0x56fb98 | 1 | 2 |
| 26 | 0x56fbf8 | 0x56fbf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x56fad8\n0x56fae3"]
    BB1["Block 1\n0x56fae4\n0x56faeb"]
    BB2["Block 2\n0x56faec\n0x56faf3"]
    BB3["Block 3\n0x56faf4\n0x56fafb"]
    BB4["Block 4\n0x56fafc\n0x56fb17"]
    BB5["Block 5\n0x56fb18\n0x56fb27"]
    BB6["Block 6\n0x56fb28\n0x56fb2f"]
    BB7["Block 7\n0x56fb30\n0x56fb37"]
    BB8["Block 8\n0x56fb38\n0x56fb3f"]
    BB9["Block 9\n0x56fb40\n0x56fb5b"]
    BB10["Block 10\n0x56fb5c\n0x56fb6b"]
    BB11["Block 11\n0x56fb6c\n0x56fb77"]
    BB12["Block 12\n0x56fb78\n0x56fb7f"]
    BB13["Block 13\n0x56fb80\n0x56fb8b"]
    BB14["Block 14\n0x56fb8c\n0x56fb9b"]
    BB15["Block 15\n0x56fb9c\n0x56fb9f"]
    BB16["Block 16\n0x56fba0\n0x56fba7"]
    BB17["Block 17\n0x56fba8\n0x56fbc3"]
    BB18["Block 18\n0x56fbc4\n0x56fbd3"]
    BB19["Block 19\n0x56fbd4\n0x56fbf7"]
    BB20["Block 20\n0x56fbf8\n0x56fbfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56fad8 | 0x56fae3 | 3 |
| 1 | 0x56fae4 | 0x56faeb | 2 |
| 2 | 0x56faec | 0x56faf3 | 2 |
| 3 | 0x56faf4 | 0x56fafb | 2 |
| 4 | 0x56fafc | 0x56fb17 | 7 |
| 5 | 0x56fb18 | 0x56fb27 | 4 |
| 6 | 0x56fb28 | 0x56fb2f | 2 |
| 7 | 0x56fb30 | 0x56fb37 | 2 |
| 8 | 0x56fb38 | 0x56fb3f | 2 |
| 9 | 0x56fb40 | 0x56fb5b | 7 |
| 10 | 0x56fb5c | 0x56fb6b | 4 |
| 11 | 0x56fb6c | 0x56fb77 | 3 |
| 12 | 0x56fb78 | 0x56fb7f | 2 |
| 13 | 0x56fb80 | 0x56fb8b | 3 |
| 14 | 0x56fb8c | 0x56fb9b | 4 |
| 15 | 0x56fb9c | 0x56fb9f | 1 |
| 16 | 0x56fba0 | 0x56fba7 | 2 |
| 17 | 0x56fba8 | 0x56fbc3 | 7 |
| 18 | 0x56fbc4 | 0x56fbd3 | 4 |
| 19 | 0x56fbd4 | 0x56fbf7 | 9 |
| 20 | 0x56fbf8 | 0x56fbfb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 13 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 0 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECollisionAudioEntity * |
| parameter | pSound | CAESound * |
| parameter | PlayTime | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000008d, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876560` | — | — | INDIRECTION | No | Yes |
| `0x8c7240` | — | — | DATA | No | Yes |
| `0x92f5a8` | — | — | DATA | No | Yes |

## Class Context: `CAECollisionAudioEntity`

```mermaid
classDiagram
    class CAECollisionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ReportGlassCollisionEvent()
        InitialisePostLoading()
        ReportBulletHit()
        GetSurfaceHardnessVolumeOffset()
        ReportWaterSplash()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f598`
