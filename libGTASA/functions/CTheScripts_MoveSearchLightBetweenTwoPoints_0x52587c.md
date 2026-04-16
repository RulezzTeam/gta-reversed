# Function: `MoveSearchLightBetweenTwoPoints`

> **Qualified Name:** `CTheScripts::MoveSearchLightBetweenTwoPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52587c` |
| **Signature** | `void MoveSearchLightBetweenTwoPoints(int32 ScriptSearchLightIndex, float X1, float Y1, float Z1, float X2, float Y2, float Z2, float Speed)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x52587c` .. `0x525947` |

## Function Metadata

**Comment:**

script9.cpp:428
DWARF DIE: 726c17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52587c
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void MoveSearchLightBetweenTwoPoints(int32 ScriptSearchLightIndex, float X1, float Y1, float Z1, float X2, float Y2, float Z2, float Speed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: float | float
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script9.cpp:428
   DWARF DIE: 726c17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::MoveSearchLightBetweenTwoPoints
               (int32 ScriptSearchLightIndex,float X1,float Y1,float Z1,float X2,float Y2,float Z2,
               float Speed)

{
  int32 iVar1;
  CEntity *this;
  UInt8 UVar2;
  CEntity **ppAddress;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: int32 ActualIndex@[???]
                       Unresolved local var: float YDiff@[???]
                       Unresolved local var: float XDiff@[???]
                       Unresolved local var: float DistanceToPoint1Sqr@[???]
                       Unresolved local var: float DistanceToPoint2Sqr@[???]
                       Unresolved local var: script_searchlight_struct * pSearchLight@[???] */
  iVar1 = GetActualScriptThingIndex(ScriptSearchLightIndex,'\x02');
  if (-1 < iVar1) {
    ppAddress = &ScriptSearchLightArray[iVar1].pSearchLightTargetEntity;
    this = *ppAddress;
    UVar2 = 0x81;
    fVar3 = ScriptSearchLightArray[iVar1].SearchLightPointAt.super_RwV3d.x;
    fVar4 = ScriptSearchLightArray[iVar1].SearchLightPointAt.super_RwV3d.y;
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
    ScriptSearchLightArray[iVar1].SearchLightPoint1.super_RwV3d.x = X1;
    ScriptSearchLightArray[iVar1].SearchLightPoint1.super_RwV3d.y = Y1;
    ScriptSearchLightArray[iVar1].SearchLightPoint1.super_RwV3d.z = Z1;
    ScriptSearchLightArray[iVar1].SearchLightPoint2.super_RwV3d.x = X2;
    ScriptSearchLightArray[iVar1].SearchLightPoint2.super_RwV3d.y = Y2;
    ScriptSearchLightArray[iVar1].SearchLightPoint2.super_RwV3d.z = Z2;
    fVar6 = fVar4 - Y1;
    fVar4 = fVar4 - Y2;
    fVar5 = fVar3 - X1;
    fVar3 = fVar3 - X2;
    if (fVar4 * fVar4 + fVar3 * fVar3 < fVar6 * fVar6 + fVar5 * fVar5) {
      UVar2 = 0x82;
    }
    ScriptSearchLightArray[iVar1].SearchLightState = UVar2;
    ScriptSearchLightArray[iVar1].MoveSpeed = Speed;
    if (this != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this,ppAddress);
    }
    *ppAddress = (CEntity *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5258b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1)` | Direct function call |
| 1 | `0x5258bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 2 | `0x5258bc` | **CBRANCH** | `` | `(ram, 0x52592c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5258cc` | **INT_SEXT** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5258cc` | **INT_SEXT** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x5258cc` | **INT_SEXT** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x5258cc` | **INT_SEXT** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x5258cc` | **INT_SEXT** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5258cc` | **INT_SEXT** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x5258cc` | **INT_SEXT** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x5258cc` | **INT_SEXT** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x5258cc` | **INT_SEXT** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x5258cc` | **INT_SEXT** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x5258cc` | **INT_SEXT** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x5258d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 15 | `0x5258d0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5258d0` | **PTRADD** | `(unique, 0x10000162, 8)` | `(unique, 0x100000fa, 8), (unique, 0x100002e2, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5258d0` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000162, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5258d8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x81, 1)` | Direct copy/assignment of a value |
| 19 | `0x5258dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8)` | Load value from memory address |
| 20 | `0x5258dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x5258dc` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5258dc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5258dc` | **PTRADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000006a, 8), (unique, 0x100002ea, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5258dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000172, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5258dc` | **PTRADD** | `(unique, 0x10000182, 8)` | `(unique, 0x1000007a, 8), (unique, 0x100002f2, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5258dc` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5258dc` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5258dc` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5258dc` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5258dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000242, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5258e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x5258e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 33 | `0x5258e0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5258e0` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5258e0` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000008a, 8), (unique, 0x100002fa, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5258e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000019a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5258e0` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000009a, 8), (unique, 0x10000302, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5258e0` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5258e0` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5258e0` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5258e0` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5258e0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000025a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5258e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 44 | `0x5258e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8), (register, 0x5060, 4)` | Store value to memory address |
| 45 | `0x5258e4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5258e4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5258e4` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100000aa, 8), (unique, 0x1000030a, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5258e4` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5258e4` | **PTRADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100000ba, 8), (unique, 0x10000312, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5258e4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001da, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5258e4` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5258e4` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5258e4` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5258e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000272, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5258e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 56 | `0x5258e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 57 | `0x5258e8` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5258e8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5258e8` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x100000ca, 8), (unique, 0x1000031a, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5258e8` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5258e8` | **PTRADD** | `(unique, 0x10000202, 8)` | `(unique, 0x100000da, 8), (unique, 0x10000322, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5258e8` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5258e8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5258e8` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5258e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000282, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5258e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000292, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5258ec` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 68 | `0x5258f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 69 | `0x5258f4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 70 | `0x5258f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 71 | `0x5258fc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 72 | `0x525900` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 73 | `0x525904` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 74 | `0x525904` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x525908` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 76 | `0x525908` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x525910` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 78 | `0x525910` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x525910` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x82, 1)` | Direct copy/assignment of a value |
| 80 | `0x525910` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4048, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x525914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 82 | `0x525914` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x525914` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000005a, 8), (unique, 0x1000032a, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x525914` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000021a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x525918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 86 | `0x525918` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x525918` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x100000ea, 8), (unique, 0x10000332, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x525918` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000022a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x52591c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x52591c` | **CBRANCH** | `` | `(ram, 0x525928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x525924` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 92 | `0x525928` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 93 | `0x525944` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | ? | — | 101 | 121 | 20 |
| fVar4 | (register, 0x5020, 4) | ? | — | 79 | 101 | 22 |
| fVar3 | (register, 0x5000, 4) | ? | — | 111 | 128 | 17 |
| fVar3 | (register, 0x5000, 4) | ? | — | 73 | 111 | 38 |
| ppAddress | (register, 0x4098, 8) | ? | — | 67 | 636 | 569 |
| UVar2 | (unique, 0x3b200, 1) | ? | — | 150 | 600 | 450 |
| UVar2 | (register, 0x4040, 1) | ? | — | 599 | 600 | 1 |
| UVar2 | (register, 0x4048, 1) | ? | — | 598 | 600 | 2 |
| this | (register, 0x4000, 8) | ? | — | 67 | 157 | 90 |
| iVar1 | (register, 0x4000, 4) | ? | — | 52 | 693 | 641 |
| X1 | (register, 0x5000, 4) | ? | — | 85 | 106 | 21 |
| ScriptSearchLightIndex | (register, 0x4000, 4) | ? | — | 52 | 52 | 0 |
| Z1 | (register, 0x5040, 4) | ? | — | 89 | 89 | 0 |
| Y1 | (register, 0x5020, 4) | ? | — | 87 | 96 | 9 |
| Y2 | (register, 0x5080, 4) | ? | — | 93 | 101 | 8 |
| X2 | (register, 0x5060, 4) | ? | — | 91 | 111 | 20 |
| Speed | (register, 0x50c0, 4) | ? | — | 152 | 152 | 0 |
| Z2 | (register, 0x50a0, 4) | ? | — | 95 | 95 | 0 |
| fVar6 | (register, 0x5060, 4) | ? | — | 96 | 116 | 20 |
| fVar5 | (register, 0x5040, 4) | ? | — | 106 | 126 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X1 | float | 1 |
| ScriptSearchLightIndex | typedef int32 sdword | 1 |
| Z1 | float | 1 |
| Y1 | float | 1 |
| Y2 | float | 1 |
| X2 | float | 1 |
| Speed | float | 1 |
| Z2 | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar2 | (unique, 0x3b200, 1) | 0x525910 | STORE@0x525914 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 56

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52587c | — |
| block_1 | BlockNode | B1 | 0x5258c0 | — |
| block_2 | BlockNode | B2 | 0x525910 | — |
| block_3 | BlockNode | B3 | 0x525910 | — |
| block_4 | BlockNode | B4 | 0x525920 | — |
| block_5 | BlockNode | B5 | 0x525928 | — |
| block_6 | BlockNode | B6 | 0x52592c | — |
| stmt_0 | StmtNode | call | 0x5258b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5258bc | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5258bc | 2 |
| expr_5 | ExprNode | None (ram, 0x52592c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5258cc | 3 |
| expr_7 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5258cc | 4 |
| expr_9 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5258cc | 5 |
| expr_11 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5258cc | 6 |
| expr_13 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5258cc | 7 |
| expr_15 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5258cc | 8 |
| expr_17 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5258cc | 9 |
| expr_19 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5258cc | 10 |
| expr_21 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5258cc | 11 |
| expr_23 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5258cc | 12 |
| expr_25 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5258cc | 13 |
| expr_27 | ExprNode | (unique, 0x10000332, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | load | 0x5258d0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5258d0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5258d0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000fa, 8), (unique, 0x100002e2, 8), (co... | — | — |
| stmt_34 | StmtNode | assignment | 0x5258d0 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 8) (unique, 0x10000162, 8), (const, 0x50, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5258d8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 1) (const, 0x81, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5258dc | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002a2, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5258dc | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5258dc | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5258dc | 22 |
| expr_45 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5258dc | 23 |
| expr_47 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000006a, 8), (unique, 0x100002ea, 8), (co... | — | — |
| stmt_48 | StmtNode | assignment | 0x5258dc | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000172, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5258dc | 25 |
| expr_51 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000007a, 8), (unique, 0x100002f2, 8), (co... | — | — |
| stmt_52 | StmtNode | assignment | 0x5258dc | 26 |
| expr_53 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5258dc | 27 |
| expr_55 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5258dc | 28 |
| expr_57 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5258dc | 29 |
| expr_59 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5258dc | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000242, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5258e0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b2, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x5258e0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5258e0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5258e0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5258e0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000008a, 8), (unique, 0x100002fa, 8), (co... | — | — |
| stmt_72 | StmtNode | assignment | 0x5258e0 | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000019a, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5258e0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000009a, 8), (unique, 0x10000302, 8), (co... | — | — |
| stmt_76 | StmtNode | assignment | 0x5258e0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5258e0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000252, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5258e0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5258e0 | 41 |
| expr_83 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5258e0 | 42 |
| expr_85 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000025a, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5258e4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | store | 0x5258e4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c2, 8), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5258e4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5258e4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5258e4 | 47 |
| expr_95 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100000aa, 8), (unique, 0x1000030a, 8), (co... | — | — |
| stmt_96 | StmtNode | assignment | 0x5258e4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5258e4 | 49 |
| expr_99 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000ba, 8), (unique, 0x10000312, 8), (co... | — | — |
| stmt_100 | StmtNode | assignment | 0x5258e4 | 50 |
| expr_101 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001da, 8), (const, 0x34, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5258e4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5258e4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000272, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5258e4 | 53 |
| expr_107 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5258e4 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000272, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x5258e8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_112 | StmtNode | store | 0x5258e8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5258e8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5258e8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5258e8 | 59 |
| expr_119 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100000ca, 8), (unique, 0x1000031a, 8), (co... | — | — |
| stmt_120 | StmtNode | assignment | 0x5258e8 | 60 |
| expr_121 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x34, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5258e8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100000da, 8), (unique, 0x10000322, 8), (co... | — | — |
| stmt_124 | StmtNode | assignment | 0x5258e8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x34, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5258e8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5258e8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5258e8 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000282, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5258e8 | 66 |
| expr_133 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000292, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5258ec | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5258f0 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5258f4 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5258f8 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5258fc | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x525900 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x525904 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x525904 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x525908 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x525908 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x525910 | 77 |
| expr_155 | ExprNode | (unique, 0x4400, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x525910 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x525910 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 1) (const, 0x82, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x525910 | 80 |
| expr_161 | ExprNode | (unique, 0x3b200, 1) (register, 0x4048, 1), (register, 0x4040, 1) | — | — |
| stmt_162 | StmtNode | store | 0x525914 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x525914 | 82 |
| expr_165 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x525914 | 83 |
| expr_167 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000005a, 8), (unique, 0x1000032a, 8), (co... | — | — |
| stmt_168 | StmtNode | assignment | 0x525914 | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000021a, 8), (const, 0x3, 8) | — | — |
| stmt_170 | StmtNode | store | 0x525918 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x525918 | 86 |
| expr_173 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x525918 | 87 |
| expr_175 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x100000ea, 8), (unique, 0x10000332, 8), (co... | — | — |
| stmt_176 | StmtNode | assignment | 0x525918 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000022a, 8), (const, 0x40, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x52591c | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x52591c | 90 |
| expr_181 | ExprNode | None (ram, 0x525928, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | call | 0x525924 | 91 |
| expr_183 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_184 | StmtNode | store | 0x525928 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | return | 0x525944 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5258b8 | (register, 0x4000, 4) = (ram, 0x3238f0, 8)((register, 0x4000, 4), (const, 0x2, 1)) | (register, 0x4000, 4) | (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1) | inferred |
| 1 | 0x5258bc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 2 | 0x5258bc | if ((unique, 0x30c00, 1)) goto (ram, 0x52592c, 1) |  | (ram, 0x52592c, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x5258cc | (unique, 0x100002e2, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100002e2, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x5258cc | (unique, 0x100002ea, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100002ea, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x5258cc | (unique, 0x100002f2, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100002f2, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x5258cc | (unique, 0x100002fa, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100002fa, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x5258cc | (unique, 0x10000302, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000302, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x5258cc | (unique, 0x1000030a, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000030a, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x5258cc | (unique, 0x10000312, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000312, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x5258cc | (unique, 0x1000031a, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000031a, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x5258cc | (unique, 0x10000322, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000322, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x5258cc | (unique, 0x1000032a, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000032a, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x5258cc | (unique, 0x10000332, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000332, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x5258d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 15 | 0x5258d0 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 16 | 0x5258d0 | (unique, 0x10000162, 8) = ptradd((unique, 0x100000fa, 8), (unique, 0x100002e2, 8), (const, 0x98, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000fa, 8), (unique, 0x100002e2, 8), (const, 0x98, 8) | inferred |
| 17 | 0x5258d0 | (register, 0x4098, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x50, 8)) | (register, 0x4098, 8) | (unique, 0x10000162, 8), (const, 0x50, 8) | inferred |
| 18 | 0x5258d8 | (register, 0x4048, 1) = copy((const, 0x81, 1)) | (register, 0x4048, 1) | (const, 0x81, 1) | inferred |
| 19 | 0x5258dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002a2, 8) | exact |
| 20 | 0x5258dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x5258dc | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 22 | 0x5258dc | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 23 | 0x5258dc | (unique, 0x10000172, 8) = ptradd((unique, 0x1000006a, 8), (unique, 0x100002ea, 8), (const, 0x98, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000006a, 8), (unique, 0x100002ea, 8), (const, 0x98, 8) | inferred |
| 24 | 0x5258dc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000172, 8), (const, 0x14, 8) | inferred |
| 25 | 0x5258dc | (unique, 0x10000182, 8) = ptradd((unique, 0x1000007a, 8), (unique, 0x100002f2, 8), (const, 0x98, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000007a, 8), (unique, 0x100002f2, 8), (const, 0x98, 8) | inferred |
| 26 | 0x5258dc | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x14, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x14, 8) | inferred |
| 27 | 0x5258dc | (unique, 0x1000023a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5258dc | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5258dc | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5258dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000242, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5258e0 | *((unique, 0x100002b2, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b2, 8), (register, 0x5000, 4) | exact |
| 32 | 0x5258e0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 33 | 0x5258e0 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 34 | 0x5258e0 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 35 | 0x5258e0 | (unique, 0x1000019a, 8) = ptradd((unique, 0x1000008a, 8), (unique, 0x100002fa, 8), (const, 0x98, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000008a, 8), (unique, 0x100002fa, 8), (const, 0x98, 8) | inferred |
| 36 | 0x5258e0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x1000019a, 8), (const, 0x28, 8) | inferred |
| 37 | 0x5258e0 | (unique, 0x100001aa, 8) = ptradd((unique, 0x1000009a, 8), (unique, 0x10000302, 8), (const, 0x98, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000009a, 8), (unique, 0x10000302, 8), (const, 0x98, 8) | inferred |
| 38 | 0x5258e0 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x28, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x28, 8) | inferred |
| 39 | 0x5258e0 | (unique, 0x10000252, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5258e0 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5258e0 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5258e0 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000025a, 8), (const, 0x4, 8) | inferred |
| 43 | 0x5258e4 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 44 | 0x5258e4 | *((unique, 0x100002c2, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c2, 8), (register, 0x5060, 4) | exact |
| 45 | 0x5258e4 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 46 | 0x5258e4 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 47 | 0x5258e4 | (unique, 0x100001c2, 8) = ptradd((unique, 0x100000aa, 8), (unique, 0x1000030a, 8), (const, 0x98, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100000aa, 8), (unique, 0x1000030a, 8), (const, 0x98, 8) | inferred |
| 48 | 0x5258e4 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x28, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x28, 8) | inferred |
| 49 | 0x5258e4 | (unique, 0x100001da, 8) = ptradd((unique, 0x100000ba, 8), (unique, 0x10000312, 8), (const, 0x98, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000ba, 8), (unique, 0x10000312, 8), (const, 0x98, 8) | inferred |
| 50 | 0x5258e4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (unique, 0x100001da, 8), (const, 0x34, 8) | inferred |
| 51 | 0x5258e4 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5258e4 | (unique, 0x10000272, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5258e4 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5258e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000272, 8), (const, 0x8, 8) | inferred |
| 55 | 0x5258e8 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 56 | 0x5258e8 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 57 | 0x5258e8 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 58 | 0x5258e8 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 59 | 0x5258e8 | (unique, 0x100001ea, 8) = ptradd((unique, 0x100000ca, 8), (unique, 0x1000031a, 8), (const, 0x98, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100000ca, 8), (unique, 0x1000031a, 8), (const, 0x98, 8) | inferred |
| 60 | 0x5258e8 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x34, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x34, 8) | inferred |
| 61 | 0x5258e8 | (unique, 0x10000202, 8) = ptradd((unique, 0x100000da, 8), (unique, 0x10000322, 8), (const, 0x98, 8)) | (unique, 0x10000202, 8) | (unique, 0x100000da, 8), (unique, 0x10000322, 8), (const, 0x98, 8) | inferred |
| 62 | 0x5258e8 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x34, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x34, 8) | inferred |
| 63 | 0x5258e8 | (unique, 0x10000282, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5258e8 | (unique, 0x10000292, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5258e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000282, 8), (const, 0x4, 8) | inferred |
| 66 | 0x5258e8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000292, 8), (const, 0x8, 8) | inferred |
| 67 | 0x5258ec | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x5258f0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 69 | 0x5258f4 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x5258f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x5258fc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 72 | 0x525900 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x525904 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x525904 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x525908 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x525908 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x525910 | (unique, 0x4400, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x4400, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x525910 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 79 | 0x525910 | (register, 0x4040, 1) = copy((const, 0x82, 1)) | (register, 0x4040, 1) | (const, 0x82, 1) | inferred |
| 80 | 0x525910 | (unique, 0x3b200, 1) = phi((register, 0x4048, 1), (register, 0x4040, 1)) | (unique, 0x3b200, 1) | (register, 0x4048, 1), (register, 0x4040, 1) | inferred |
| 81 | 0x525914 | *((unique, 0xcb00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x3b200, 1) | exact |
| 82 | 0x525914 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 83 | 0x525914 | (unique, 0x1000021a, 8) = ptradd((unique, 0x1000005a, 8), (unique, 0x1000032a, 8), (const, 0x98, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000005a, 8), (unique, 0x1000032a, 8), (const, 0x98, 8) | inferred |
| 84 | 0x525914 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x3, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000021a, 8), (const, 0x3, 8) | inferred |
| 85 | 0x525918 | *((unique, 0xcb00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4) | exact |
| 86 | 0x525918 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 87 | 0x525918 | (unique, 0x1000022a, 8) = ptradd((unique, 0x100000ea, 8), (unique, 0x10000332, 8), (const, 0x98, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100000ea, 8), (unique, 0x10000332, 8), (const, 0x98, 8) | inferred |
| 88 | 0x525918 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x40, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000022a, 8), (const, 0x40, 8) | inferred |
| 89 | 0x52591c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x52591c | if ((unique, 0x31600, 1)) goto (ram, 0x525928, 1) |  | (ram, 0x525928, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x525924 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 92 | 0x525928 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 93 | 0x525944 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x52587c\n0x5258bc"]
    BB1["Block 1\n0x5258c0\n0x525910"]
    BB2["Block 2\n0x525910\n0x525910"]
    BB3["Block 3\n0x525910\n0x52591c"]
    BB4["Block 4\n0x525920\n0x525924"]
    BB5["Block 5\n0x525928\n0x525928"]
    BB6["Block 6\n0x52592c\n0x525944"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52587c | 0x5258bc | 0 | 2 |
| 1 | 0x5258c0 | 0x525910 | 1 | 2 |
| 2 | 0x525910 | 0x525910 | 1 | 1 |
| 3 | 0x525910 | 0x52591c | 2 | 2 |
| 4 | 0x525920 | 0x525924 | 1 | 1 |
| 5 | 0x525928 | 0x525928 | 2 | 1 |
| 6 | 0x52592c | 0x525944 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x52587c\n0x5258bf"]
    BB1["Block 1\n0x5258c0\n0x52591f"]
    BB2["Block 2\n0x525920\n0x525927"]
    BB3["Block 3\n0x525928\n0x52592b"]
    BB4["Block 4\n0x52592c\n0x525947"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52587c | 0x5258bf | 17 |
| 1 | 0x5258c0 | 0x52591f | 24 |
| 2 | 0x525920 | 0x525927 | 2 |
| 3 | 0x525928 | 0x52592b | 1 |
| 4 | 0x52592c | 0x525947 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X1 | float |
| parameter | ScriptSearchLightIndex | typedef int32 sdword |
| parameter | Z1 | float |
| parameter | Y1 | float |
| parameter | Y2 | float |
| parameter | X2 | float |
| parameter | Speed | float |
| parameter | Z2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3238f0, 8) |
| global_write | addr: (unique, 0x100002b2, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100002c2, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MoveSearchLightBetweenTwoPoints["MoveSearchLightBetweenTwoPoints"]
    GetActualScriptThingIndex_callee["GetActualScriptThingIndex"]
    MoveSearchLightBetweenTwoPoints -->|"call"| GetActualScriptThingIndex_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    MoveSearchLightBetweenTwoPoints -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x3238f0` | `0x5258b8` | No | Yes | GetActualScriptThingIndex |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x525924` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8730e0` | — | — | INDIRECTION | No | Yes |
| `0x8ba9a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTheScripts::MoveSearchLightBetweenTwoPoints | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

