# Function: `GetRandomGangAmbientAnim`

> **Qualified Name:** `CTaskComplexGangLeader::GetRandomGangAmbientAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x729280` |
| **Signature** | `AnimationId GetRandomGangAmbientAnim(CPed * pPed, CEntity * objectBeingHeld)` |
| **Return Type** | `AnimationId` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x729280` .. `0x72935b` |

## Function Metadata

**Comment:**

TaskGangs.cpp:649
DWARF DIE: f95f22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x729280
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: AnimationId GetRandomGangAmbientAnim(CPed * pPed, CEntity * objectBeingHeld)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:649
   DWARF DIE: f95f22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

AnimationId CTaskComplexGangLeader::GetRandomGangAmbientAnim(CPed *pPed,CEntity *objectBeingHeld)

{
  short sVar1;
  float fVar2;
  uint uVar3;
  
                    /* Unresolved local var: int32 randNum@[???] */
  if (objectBeingHeld != (CEntity *)0x0) {
    if ((int)objectBeingHeld->m_nModelIndex == (uint)MI_GANG_DRINK) {
      uVar3 = rand();
      if ((uVar3 & 1) != 0) {
                    /* Begin: inline AnimationId GetDrinkAnim(CPed * pPed)
                       Begin: inline uint32 GetModelIndex(CEntity * this) */
        sVar1 = (pPed->super_CPhysical).super_CEntity.m_nModelIndex;
        if (sVar1 == 0x67) {
          return ANIM_GANG_DRINK_FAT;
        }
        if (sVar1 == 0x69) {
          return ANIM_GANG_DRINK_FAT;
        }
        return ANIM_GANG_DRINK;
      }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar3 = rand();
      fVar2 = (float)(uVar3 & 0xffff) * 1.5258789e-05 * 4.0;
      goto LAB_0072930c;
    }
    if (((int)objectBeingHeld->m_nModelIndex == (uint)MI_GANG_SMOKE) &&
       (uVar3 = rand(), (uVar3 & 1) != 0)) {
                    /* Begin: inline AnimationId GetSmokeAnim(CPed * pPed)
                       Begin: inline uint32 GetModelIndex(CEntity * this) */
      sVar1 = (pPed->super_CPhysical).super_CEntity.m_nModelIndex;
      if (sVar1 == 0x67) {
        return ANIM_GANG_SMOKE_FAT;
      }
      if (sVar1 == 0x69) {
        return ANIM_GANG_SMOKE_FAT;
      }
      return ANIM_GANG_SMOKE;
    }
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar3 = rand();
  fVar2 = (float)(uVar3 & 0xffff) * 1.5258789e-05 * 8.0;
LAB_0072930c:
  return (int)fVar2 + ANIM_GANG_TALK_A;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x729290` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x729290` | **CBRANCH** | `` | `(ram, 0x7292f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x729298` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x729298` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7292a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 5 | `0x7292a4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7292a4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ec, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7292a8` | **CBRANCH** | `` | `(ram, 0x7292d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7292ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 9 | `0x7292ac` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7292ac` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7292b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x7292b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x7292b0` | **CBRANCH** | `` | `(ram, 0x72931c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7292b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 15 | `0x7292b4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7292b4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7292c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 18 | `0x7292c4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 19 | `0x7292c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 20 | `0x7292cc` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 21 | `0x7292cc` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 22 | `0x7292d0` | **BRANCH** | `` | `(ram, 0x72930c, 1)` | Unconditional jump to target address |
| 23 | `0x7292e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 24 | `0x7292e0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ee, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x7292e4` | **CBRANCH** | `` | `(ram, 0x7292f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7292e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 27 | `0x7292e8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7292e8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7292ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 30 | `0x7292ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x7292ec` | **CBRANCH** | `` | `(ram, 0x72933c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7292f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 33 | `0x7292f0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7292f0` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7292f0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7292f0` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7292fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 38 | `0x729300` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 39 | `0x729304` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 40 | `0x729308` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 41 | `0x72930c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x117, 4)` | Integer addition |
| 42 | `0x72930c` | **MULTIEQUAL** | `(unique, 0x170900, 4)` | `(unique, 0x170900, 4), (unique, 0x170900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x72930c` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x72930c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x729310` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 46 | `0x729310` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 47 | `0x729318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x729318` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 49 | `0x729318` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 50 | `0x729318` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 51 | `0x729318` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| 52 | `0x729318` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 53 | `0x729318` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 54 | `0x729318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 55 | `0x729318` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x12e, 4)` | Direct copy/assignment of a value |
| 56 | `0x729318` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 57 | `0x729318` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 58 | `0x729318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 59 | `0x729318` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x12e, 4)` | Direct copy/assignment of a value |
| 60 | `0x729318` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 61 | `0x729318` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 62 | `0x729318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x729318` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x12b, 4)` | Direct copy/assignment of a value |
| 64 | `0x729318` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 65 | `0x729318` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 66 | `0x729318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 67 | `0x729318` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x12d, 4)` | Direct copy/assignment of a value |
| 68 | `0x729318` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 69 | `0x729318` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 70 | `0x729318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 71 | `0x729318` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x12d, 4)` | Direct copy/assignment of a value |
| 72 | `0x729318` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 73 | `0x729318` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 74 | `0x729318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 75 | `0x72931c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 76 | `0x72931c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x72931c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x72931c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x729324` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x67, 2)` | Integer equality comparison (==) |
| 80 | `0x729328` | **CBRANCH** | `` | `(ram, 0x729310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x72932c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x69, 2)` | Integer equality comparison (==) |
| 82 | `0x729330` | **CBRANCH** | `` | `(ram, 0x729310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x72933c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 84 | `0x72933c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x72933c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x72933c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x729344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x67, 2)` | Integer equality comparison (==) |
| 88 | `0x729348` | **CBRANCH** | `` | `(ram, 0x729310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x72934c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x69, 2)` | Integer equality comparison (==) |
| 90 | `0x729350` | **CBRANCH** | `` | `(ram, 0x729310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 585 | 587 | 2 |
| objectBeingHeld | (register, 0x4008, 8) | ? | — | 17 | 584 | 567 |
| fVar2 | (unique, 0x170900, 4) | ? | — | 69 | 497 | 428 |
| fVar2 | (unique, 0x170900, 4) | ? | — | 68 | 497 | 429 |
| fVar2 | (unique, 0x170900, 4) | ? | — | 164 | 497 | 333 |
| uVar3 | (register, 0x4000, 4) | ? | — | 136 | 138 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 143 | 151 | 8 |
| uVar3 | (register, 0x4000, 4) | ? | — | 40 | 42 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 47 | 55 | 8 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 168 | 187 | 19 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 91 | 110 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| objectBeingHeld | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (unique, 0x170900, 4) | 0x72930c | TRUNC@0x7292cc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 24

## Decompiler AST

Nodes: 201 | Edges: 200

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x729280 | — |
| block_1 | BlockNode | B1 | 0x729294 | — |
| block_2 | BlockNode | B2 | 0x7292d4 | — |
| block_3 | BlockNode | B3 | 0x7292e8 | — |
| block_4 | BlockNode | B4 | 0x72933c | — |
| block_5 | BlockNode | B5 | 0x72934c | — |
| block_6 | BlockNode | B6 | 0x729310 | — |
| block_7 | BlockNode | B7 | 0x729310 | — |
| block_8 | BlockNode | B8 | 0x729310 | — |
| block_9 | BlockNode | B9 | 0x7292f0 | — |
| block_10 | BlockNode | B10 | 0x7292ac | — |
| block_11 | BlockNode | B11 | 0x72931c | — |
| block_12 | BlockNode | B12 | 0x72932c | — |
| block_13 | BlockNode | B13 | 0x729310 | — |
| block_14 | BlockNode | B14 | 0x729310 | — |
| block_15 | BlockNode | B15 | 0x729310 | — |
| block_16 | BlockNode | B16 | 0x7292b4 | — |
| block_17 | BlockNode | B17 | 0x72930c | — |
| stmt_0 | StmtNode | assignment | 0x729290 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x729290 | 1 |
| expr_3 | ExprNode | None (ram, 0x7292f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x729298 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x729298 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7292a4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7292a4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7292a4 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (ram, 0x9862ec, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x7292a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x7292d4, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x7292ac | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7292ac | 9 |
| expr_19 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7292ac | 10 |
| expr_21 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7292b0 | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7292b0 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7292b0 | 13 |
| expr_27 | ExprNode | None (ram, 0x72931c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | call | 0x7292b4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7292b4 | 15 |
| expr_31 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7292b4 | 16 |
| expr_33 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7292c0 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7292c4 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7292c8 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7292cc | 20 |
| expr_41 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7292cc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7292d0 | 22 |
| expr_45 | ExprNode | None (ram, 0x72930c, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7292e0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7292e0 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (ram, 0x9862ee, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x7292e4 | 25 |
| expr_51 | ExprNode | None (ram, 0x7292f0, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | call | 0x7292e8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7292e8 | 27 |
| expr_55 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x88, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7292e8 | 28 |
| expr_57 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x88, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7292ec | 29 |
| expr_59 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7292ec | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7292ec | 31 |
| expr_63 | ExprNode | None (ram, 0x72933c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | call | 0x7292f0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7292f0 | 33 |
| expr_67 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x8f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7292f0 | 34 |
| expr_69 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x7292f0 | 35 |
| expr_71 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x8f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7292f0 | 36 |
| expr_73 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x7292fc | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x729300 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x729304 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x729308 | 40 |
| expr_81 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x72930c | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x117, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x72930c | 42 |
| expr_85 | ExprNode | (unique, 0x170900, 4) (unique, 0x170900, 4), (unique, 0x170900, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x72930c | 43 |
| expr_87 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x72930c | 44 |
| expr_89 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x729310 | 45 |
| expr_91 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x729310 | 46 |
| expr_93 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2) | — | — |
| stmt_94 | StmtNode | return | 0x729318 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x729318 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x729318 | 49 |
| expr_99 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x729318 | 50 |
| expr_101 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x729318 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (const, 0x12c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x729318 | 52 |
| expr_105 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x729318 | 53 |
| expr_107 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2) | — | — |
| stmt_108 | StmtNode | return | 0x729318 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x729318 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (const, 0x12e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x729318 | 56 |
| expr_113 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x729318 | 57 |
| expr_115 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2) | — | — |
| stmt_116 | StmtNode | return | 0x729318 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x729318 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (const, 0x12e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x729318 | 60 |
| expr_121 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x729318 | 61 |
| expr_123 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2) | — | — |
| stmt_124 | StmtNode | return | 0x729318 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x729318 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (const, 0x12b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x729318 | 64 |
| expr_129 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x729318 | 65 |
| expr_131 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2) | — | — |
| stmt_132 | StmtNode | return | 0x729318 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x729318 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (const, 0x12d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x729318 | 68 |
| expr_137 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x729318 | 69 |
| expr_139 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2) | — | — |
| stmt_140 | StmtNode | return | 0x729318 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x729318 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (const, 0x12d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x729318 | 72 |
| expr_145 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x729318 | 73 |
| expr_147 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2) | — | — |
| stmt_148 | StmtNode | return | 0x729318 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | load | 0x72931c | 75 |
| expr_151 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x72931c | 76 |
| expr_153 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72931c | 77 |
| expr_155 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72931c | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006f, 8), (const, 0x32, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x729324 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x67, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x729328 | 80 |
| expr_161 | ExprNode | None (ram, 0x729310, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x72932c | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x69, 2) | — | — |
| stmt_164 | StmtNode | branch | 0x729330 | 82 |
| expr_165 | ExprNode | None (ram, 0x729310, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x72933c | 83 |
| expr_167 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72933c | 84 |
| expr_169 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72933c | 85 |
| expr_171 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72933c | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007f, 8), (const, 0x32, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x729344 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x67, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x729348 | 88 |
| expr_177 | ExprNode | None (ram, 0x729310, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x72934c | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x69, 2) | — | — |
| stmt_180 | StmtNode | branch | 0x729350 | 90 |
| expr_181 | ExprNode | None (ram, 0x729310, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x729290 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x729290 | if ((unique, 0x31600, 1)) goto (ram, 0x7292f0, 1) |  | (ram, 0x7292f0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x729298 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x729298 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 4 | 0x7292a4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 5 | 0x7292a4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 6 | 0x7292a4 | (register, 0x4048, 4) = int_zext((ram, 0x9862ec, 2)) | (register, 0x4048, 4) | (ram, 0x9862ec, 2) | inferred |
| 7 | 0x7292a8 | if ((register, 0x108, 1)) goto (ram, 0x7292d4, 1) |  | (ram, 0x7292d4, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7292ac | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 9 | 0x7292ac | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x28, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x28, 4) | inferred |
| 10 | 0x7292ac | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x28, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x28, 4) | inferred |
| 11 | 0x7292b0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 12 | 0x7292b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x7292b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x72931c, 1) |  | (ram, 0x72931c, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x7292b4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 15 | 0x7292b4 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x2f, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x2f, 4) | inferred |
| 16 | 0x7292b4 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x2f, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x2f, 4) | inferred |
| 17 | 0x7292c0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 18 | 0x7292c4 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 19 | 0x7292c8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 20 | 0x7292cc | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 21 | 0x7292cc | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 22 | 0x7292d0 | branch((ram, 0x72930c, 1)) |  | (ram, 0x72930c, 1) | inferred |
| 23 | 0x7292e0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 24 | 0x7292e0 | (register, 0x4048, 4) = int_zext((ram, 0x9862ee, 2)) | (register, 0x4048, 4) | (ram, 0x9862ee, 2) | inferred |
| 25 | 0x7292e4 | if ((register, 0x108, 1)) goto (ram, 0x7292f0, 1) |  | (ram, 0x7292f0, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7292e8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 27 | 0x7292e8 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x88, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x88, 4) | inferred |
| 28 | 0x7292e8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x88, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x88, 4) | inferred |
| 29 | 0x7292ec | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 30 | 0x7292ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x7292ec | if ((unique, 0x30c00, 1)) goto (ram, 0x72933c, 1) |  | (ram, 0x72933c, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x7292f0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 33 | 0x7292f0 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x8f, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x8f, 4) | inferred |
| 34 | 0x7292f0 | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | inferred |
| 35 | 0x7292f0 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x8f, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x8f, 4) | inferred |
| 36 | 0x7292f0 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 37 | 0x7292fc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 38 | 0x729300 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 39 | 0x729304 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 40 | 0x729308 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 41 | 0x72930c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x117, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x117, 4) | exact |
| 42 | 0x72930c | (unique, 0x170900, 4) = phi((unique, 0x170900, 4), (unique, 0x170900, 4)) | (unique, 0x170900, 4) | (unique, 0x170900, 4), (unique, 0x170900, 4) | inferred |
| 43 | 0x72930c | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | inferred |
| 44 | 0x72930c | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 45 | 0x729310 | (ram, 0x9862ec, 2) = copy((ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2) | inferred |
| 46 | 0x729310 | (ram, 0x9862ee, 2) = copy((ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2) | inferred |
| 47 | 0x729318 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x729318 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 49 | 0x729318 | (ram, 0x9862ec, 2) = copy((ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2) | inferred |
| 50 | 0x729318 | (ram, 0x9862ee, 2) = copy((ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2) | inferred |
| 51 | 0x729318 | (register, 0x4000, 4) = copy((const, 0x12c, 4)) | (register, 0x4000, 4) | (const, 0x12c, 4) | inferred |
| 52 | 0x729318 | (ram, 0x9862ec, 2) = copy((ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2) | inferred |
| 53 | 0x729318 | (ram, 0x9862ee, 2) = copy((ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2) | inferred |
| 54 | 0x729318 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 55 | 0x729318 | (register, 0x4000, 4) = copy((const, 0x12e, 4)) | (register, 0x4000, 4) | (const, 0x12e, 4) | inferred |
| 56 | 0x729318 | (ram, 0x9862ec, 2) = copy((ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2) | inferred |
| 57 | 0x729318 | (ram, 0x9862ee, 2) = copy((ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2) | inferred |
| 58 | 0x729318 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x729318 | (register, 0x4000, 4) = copy((const, 0x12e, 4)) | (register, 0x4000, 4) | (const, 0x12e, 4) | inferred |
| 60 | 0x729318 | (ram, 0x9862ec, 2) = copy((ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2) | inferred |
| 61 | 0x729318 | (ram, 0x9862ee, 2) = copy((ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2) | inferred |
| 62 | 0x729318 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x729318 | (register, 0x4000, 4) = copy((const, 0x12b, 4)) | (register, 0x4000, 4) | (const, 0x12b, 4) | inferred |
| 64 | 0x729318 | (ram, 0x9862ec, 2) = copy((ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2) | inferred |
| 65 | 0x729318 | (ram, 0x9862ee, 2) = copy((ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2) | inferred |
| 66 | 0x729318 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 67 | 0x729318 | (register, 0x4000, 4) = copy((const, 0x12d, 4)) | (register, 0x4000, 4) | (const, 0x12d, 4) | inferred |
| 68 | 0x729318 | (ram, 0x9862ec, 2) = copy((ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2) | inferred |
| 69 | 0x729318 | (ram, 0x9862ee, 2) = copy((ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2) | inferred |
| 70 | 0x729318 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 71 | 0x729318 | (register, 0x4000, 4) = copy((const, 0x12d, 4)) | (register, 0x4000, 4) | (const, 0x12d, 4) | inferred |
| 72 | 0x729318 | (ram, 0x9862ec, 2) = copy((ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2) | inferred |
| 73 | 0x729318 | (ram, 0x9862ee, 2) = copy((ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2) | inferred |
| 74 | 0x729318 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 75 | 0x72931c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 76 | 0x72931c | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x72931c | (unique, 0x1000006f, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 78 | 0x72931c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006f, 8), (const, 0x32, 8) | inferred |
| 79 | 0x729324 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x67, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x67, 2) | inferred |
| 80 | 0x729328 | if ((register, 0x108, 1)) goto (ram, 0x729310, 1) |  | (ram, 0x729310, 1), (register, 0x108, 1) | inferred |
| 81 | 0x72932c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x69, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x69, 2) | inferred |
| 82 | 0x729330 | if ((register, 0x108, 1)) goto (ram, 0x729310, 1) |  | (ram, 0x729310, 1), (register, 0x108, 1) | inferred |
| 83 | 0x72933c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 84 | 0x72933c | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x72933c | (unique, 0x1000007f, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 86 | 0x72933c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007f, 8), (const, 0x32, 8) | inferred |
| 87 | 0x729344 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x67, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x67, 2) | inferred |
| 88 | 0x729348 | if ((register, 0x108, 1)) goto (ram, 0x729310, 1) |  | (ram, 0x729310, 1), (register, 0x108, 1) | inferred |
| 89 | 0x72934c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x69, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x69, 2) | inferred |
| 90 | 0x729350 | if ((register, 0x108, 1)) goto (ram, 0x729310, 1) |  | (ram, 0x729310, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x729280\n0x729290"]
    BB1["Block 1\n0x729294\n0x7292a8"]
    BB2["Block 2\n0x7292d4\n0x7292e4"]
    BB3["Block 3\n0x7292e8\n0x7292ec"]
    BB4["Block 4\n0x72933c\n0x729348"]
    BB5["Block 5\n0x72934c\n0x729350"]
    BB6["Block 6\n0x729310\n0x729358"]
    BB7["Block 7\n0x729310\n0x729318"]
    BB8["Block 8\n0x729310\n0x729318"]
    BB9["Block 9\n0x7292f0\n0x729308"]
    BB10["Block 10\n0x7292ac\n0x7292b0"]
    BB11["Block 11\n0x72931c\n0x729328"]
    BB12["Block 12\n0x72932c\n0x729330"]
    BB13["Block 13\n0x729310\n0x729338"]
    BB14["Block 14\n0x729310\n0x729318"]
    BB15["Block 15\n0x729310\n0x729318"]
    BB16["Block 16\n0x7292b4\n0x7292d0"]
    BB17["Block 17\n0x72930c\n0x729318"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB15
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x729280 | 0x729290 | 0 | 2 |
| 1 | 0x729294 | 0x7292a8 | 1 | 2 |
| 2 | 0x7292d4 | 0x7292e4 | 1 | 2 |
| 3 | 0x7292e8 | 0x7292ec | 1 | 2 |
| 4 | 0x72933c | 0x729348 | 1 | 2 |
| 5 | 0x72934c | 0x729350 | 1 | 2 |
| 6 | 0x729310 | 0x729358 | 1 | 0 |
| 7 | 0x729310 | 0x729318 | 1 | 0 |
| 8 | 0x729310 | 0x729318 | 1 | 0 |
| 9 | 0x7292f0 | 0x729308 | 3 | 1 |
| 10 | 0x7292ac | 0x7292b0 | 1 | 2 |
| 11 | 0x72931c | 0x729328 | 1 | 2 |
| 12 | 0x72932c | 0x729330 | 1 | 2 |
| 13 | 0x729310 | 0x729338 | 1 | 0 |
| 14 | 0x729310 | 0x729318 | 1 | 0 |
| 15 | 0x729310 | 0x729318 | 1 | 0 |
| 16 | 0x7292b4 | 0x7292d0 | 1 | 1 |
| 17 | 0x72930c | 0x729318 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x729280\n0x729293"]
    BB1["Block 1\n0x729294\n0x7292ab"]
    BB2["Block 2\n0x7292ac\n0x7292b3"]
    BB3["Block 3\n0x7292b4\n0x7292d3"]
    BB4["Block 4\n0x7292d4\n0x7292e7"]
    BB5["Block 5\n0x7292e8\n0x7292ef"]
    BB6["Block 6\n0x7292f0\n0x72930b"]
    BB7["Block 7\n0x72930c\n0x72930f"]
    BB8["Block 8\n0x729310\n0x72931b"]
    BB9["Block 9\n0x72931c\n0x72932b"]
    BB10["Block 10\n0x72932c\n0x729333"]
    BB11["Block 11\n0x729334\n0x72933b"]
    BB12["Block 12\n0x72933c\n0x72934b"]
    BB13["Block 13\n0x72934c\n0x729353"]
    BB14["Block 14\n0x729354\n0x72935b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB8
    BB12 -->|"CONDITIONAL JUMP"| BB8
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x729280 | 0x729293 | 5 |
| 1 | 0x729294 | 0x7292ab | 6 |
| 2 | 0x7292ac | 0x7292b3 | 2 |
| 3 | 0x7292b4 | 0x7292d3 | 8 |
| 4 | 0x7292d4 | 0x7292e7 | 5 |
| 5 | 0x7292e8 | 0x7292ef | 2 |
| 6 | 0x7292f0 | 0x72930b | 7 |
| 7 | 0x72930c | 0x72930f | 1 |
| 8 | 0x729310 | 0x72931b | 3 |
| 9 | 0x72931c | 0x72932b | 4 |
| 10 | 0x72932c | 0x729333 | 2 |
| 11 | 0x729334 | 0x72933b | 2 |
| 12 | 0x72933c | 0x72934b | 4 |
| 13 | 0x72934c | 0x729353 | 2 |
| 14 | 0x729354 | 0x72935b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 9 |
| 1 | 10 |
| 10 | 11 |
| 11 | 12 |
| 1 | 15 |
| 10 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | objectBeingHeld | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRandomGangAmbientAnim["GetRandomGangAmbientAnim"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRandomGangAmbientAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetRandomGangAmbientAnim
    rand_callee["rand"]
    GetRandomGangAmbientAnim -->|"call"| rand_callee
    rand_callee["rand"]
    GetRandomGangAmbientAnim -->|"call"| rand_callee
    rand_callee["rand"]
    GetRandomGangAmbientAnim -->|"call"| rand_callee
    rand_callee["rand"]
    GetRandomGangAmbientAnim -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7292ac` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7292b4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7292e8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7292f0` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882340` | — | — | INDIRECTION | No | Yes |
| `0x8f8960` | — | — | DATA | No | Yes |
| `0x729070` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ade0` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGangLeader::GetRandomGangAmbientAnim | CTaskComplexGangLeader | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangLeader`

```mermaid
classDiagram
    class CTaskComplexGangLeader {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CTaskTimer m_wanderTimer
        CTaskTimer m_scanTimer
        CTaskTimer m_exhaleTimer
        CTaskComplexGangLeader()
        DoGangAttackSpeech()
        ShouldLoadGangAnims()
        CTaskComplexGangLeader()
        virtual ~CTaskComplexGangLeader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938770`
