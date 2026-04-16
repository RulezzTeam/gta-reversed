# Function: `NormalCollisionVectorFixup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2674` |
| **Signature** | `CollisionVector * NormalCollisionVectorFixup(CompressedVector * v, int num)` |
| **Return Type** | `CollisionVector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x5d2674` .. `0x5d277f` |

## Function Metadata

**Comment:**

FileLoader.cpp:1909
DWARF DIE: 9c4d6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d2674
 * Signature: CollisionVector * NormalCollisionVectorFixup(CompressedVector * v, int num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: int | int
 * TYPE: CompressedVector * | CompressedVector
 * TYPE: long | long
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: short | short
 * TYPE: CompressedFloat * | CompressedFloat
 * TYPE: RwReal * | RwReal
 */

/* FileLoader.cpp:1909
   DWARF DIE: 9c4d6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CollisionVector * NormalCollisionVectorFixup(CompressedVector *v,int num)

{
  CollisionVector *pCVar1;
  long lVar2;
  CompressedFloat *pCVar3;
  long lVar4;
  RwReal *pRVar5;
  CollisionVector *pCVar6;
  CompressedVector *pCVar7;
  short sVar8;
  undefined1[16] auVar9 [16];
  undefined1[16] auVar10 [16];
  undefined1[16] auVar11 [16];
  undefined1[16] auVar12 [16];
  
                    /* Unresolved local var: CollisionVector * ret@[???] */
  pCVar1 = malloc((long)num * 0xc);
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if (0 < num) {
    if ((uint)num < 4) {
      lVar2 = 0;
    }
    else {
      lVar2 = (ulong)(uint)num - (ulong)(num & 3U);
      lVar4 = lVar2;
      pCVar6 = pCVar1;
      pCVar7 = v;
      if (lVar2 != 0) {
        do {
          lVar4 = lVar4 + -4;
          auVar9._0_4_ = (int)pCVar7->z;
          auVar9._4_4_ = (int)pCVar7[1].z;
          auVar9._8_4_ = (int)pCVar7[2].z;
          auVar9._12_4_ = (int)pCVar7[3].z;
          auVar10._4_4_ = (int)pCVar7[1].x;
          auVar10._0_4_ = (int)pCVar7->x;
          auVar10._8_4_ = (int)pCVar7[2].x;
          auVar10._12_4_ = (int)pCVar7[3].x;
          auVar11 = NEON_scvtf(auVar10,4);
          auVar12._4_4_ = (int)pCVar7[1].y;
          auVar12._0_4_ = (int)pCVar7->y;
          auVar12._8_4_ = (int)pCVar7[2].y;
          auVar12._12_4_ = (int)pCVar7[3].y;
          auVar12 = NEON_scvtf(auVar12,4);
          auVar10 = NEON_scvtf(auVar9,4);
          (pCVar6->super_RwV3d).x = auVar11._0_4_ * 0.00024414063;
          (pCVar6->super_RwV3d).y = auVar12._0_4_ * 0.00024414063;
          (pCVar6->super_RwV3d).z = auVar10._0_4_ * 0.00024414063;
          pCVar6[1].super_RwV3d.x = auVar11._4_4_ * 0.00024414063;
          pCVar6[1].super_RwV3d.y = auVar12._4_4_ * 0.00024414063;
          pCVar6[1].super_RwV3d.z = auVar10._4_4_ * 0.00024414063;
          pCVar6[2].super_RwV3d.x = auVar11._8_4_ * 0.00024414063;
          pCVar6[2].super_RwV3d.y = auVar12._8_4_ * 0.00024414063;
          pCVar6[2].super_RwV3d.z = auVar10._8_4_ * 0.00024414063;
          pCVar6[3].super_RwV3d.x = auVar11._12_4_ * 0.00024414063;
          pCVar6[3].super_RwV3d.y = auVar12._12_4_ * 0.00024414063;
          pCVar6[3].super_RwV3d.z = auVar10._12_4_ * 0.00024414063;
          pCVar6 = pCVar6 + 4;
          pCVar7 = pCVar7 + 4;
        } while (lVar4 != 0);
        if ((num & 3U) == 0) {
          return pCVar1;
        }
      }
    }
    lVar4 = (ulong)(uint)num - lVar2;
    pCVar3 = &v[lVar2].z;
    pRVar5 = &pCVar1[lVar2].super_RwV3d.z;
    do {
      lVar4 = lVar4 + -1;
      ((RwV3d *)(pRVar5 + -2))->x =
           (float)(int)((CompressedVector *)(pCVar3 + -2))->x * 0.00024414063;
      pRVar5[-1] = (float)(int)pCVar3[-1] * 0.00024414063;
      sVar8 = *pCVar3;
      pCVar3 = pCVar3 + 3;
      *pRVar5 = (float)(int)sVar8 * 0.00024414063;
      pRVar5 = pRVar5 + 3;
    } while (lVar4 != 0);
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d268c` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5d268c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x70200, 8), (const, 0xc, 8)` | Integer multiplication |
| 2 | `0x5d2690` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x5d2698` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 4 | `0x5d2698` | **CBRANCH** | `` | `(ram, 0x5d2774, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5d26a0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000377, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5d26a0` | **CAST** | `(unique, 0x10000377, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 7 | `0x5d26a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000037b, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 8 | `0x5d26a4` | **CBRANCH** | `` | `(ram, 0x5d26b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5d26a4` | **CAST** | `(unique, 0x1000037b, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 10 | `0x5d26a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x5d26ac` | **BRANCH** | `` | `(ram, 0x5d2708, 1)` | Unconditional jump to target address |
| 12 | `0x5d26b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Bitwise AND |
| 13 | `0x5d26b0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5d26b4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 15 | `0x5d26b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x5d26b8` | **CBRANCH** | `` | `(ram, 0x5d2708, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5d26b8` | **COPY** | `(unique, 0x1000034f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 18 | `0x5d26b8` | **COPY** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x5d26b8` | **COPY** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x5d26d0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 21 | `0x5d26d0` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 22 | `0x5d26d0` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 23 | `0x5d26d0` | **LOAD** | `(register, 0x5022, 2)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 24 | `0x5d26d0` | **LOAD** | `(register, 0x5042, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 25 | `0x5d26d0` | **LOAD** | `(register, 0x5062, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 26 | `0x5d26d0` | **LOAD** | `(register, 0x5024, 2)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 27 | `0x5d26d0` | **LOAD** | `(register, 0x5044, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 28 | `0x5d26d0` | **LOAD** | `(register, 0x5064, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 29 | `0x5d26d0` | **LOAD** | `(register, 0x5026, 2)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 30 | `0x5d26d0` | **LOAD** | `(register, 0x5046, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 31 | `0x5d26d0` | **LOAD** | `(register, 0x5066, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 32 | `0x5d26d0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000347, 8), (unique, 0x1000034f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5d26d0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000357, 8), (unique, 0x1000035f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5d26d0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000367, 8), (unique, 0x1000036f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5d26d0` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5d26d0` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5d26d0` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5d26d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5d26d0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5d26d0` | **PTRADD** | `(unique, 0x100000df, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5d26d0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100000df, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5d26d0` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5d26d0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100000ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5d26d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5d26d0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5d26d0` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5d26d0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000010f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5d26d0` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5d26d0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000011f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5d26d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5d26d0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5d26d0` | **PTRADD** | `(unique, 0x1000013f, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5d26d0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000013f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5d26d0` | **PTRADD** | `(unique, 0x1000014f, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5d26d0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000014f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5d26d0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5d26d4` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 58 | `0x5d26d8` | **INT_SEXT** | `(register, 0x5080, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x5d26d8` | **INT_SEXT** | `(register, 0x5084, 4)` | `(register, 0x5022, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x5d26d8` | **INT_SEXT** | `(register, 0x5088, 4)` | `(register, 0x5024, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x5d26d8` | **INT_SEXT** | `(register, 0x508c, 4)` | `(register, 0x5026, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x5d26dc` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x5d26dc` | **INT_SEXT** | `(register, 0x50a4, 4)` | `(register, 0x5042, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x5d26dc` | **INT_SEXT** | `(register, 0x50a8, 4)` | `(register, 0x5044, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x5d26dc` | **INT_SEXT** | `(register, 0x50ac, 4)` | `(register, 0x5046, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x5d26e0` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x5d26e0` | **INT_SEXT** | `(register, 0x5024, 4)` | `(register, 0x5062, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x5d26e0` | **INT_SEXT** | `(register, 0x5028, 4)` | `(register, 0x5064, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x5d26e0` | **INT_SEXT** | `(register, 0x502c, 4)` | `(register, 0x5066, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x5d26e0` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 71 | `0x5d26e0` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5028, 4), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 72 | `0x5d26e0` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502c, 4), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 73 | `0x5d26e4` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xc8, 4), (unique, 0x10000009, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x5d26e4` | **PIECE** | `(unique, 0x10000009, 8)` | `(unique, 0x1000000d, 4), (unique, 0x10000009, 4)` | Concatenate two values into a larger one |
| 75 | `0x5d26e4` | **PIECE** | `(unique, 0x10000009, 12)` | `(unique, 0x10000011, 4), (unique, 0x10000009, 8)` | Concatenate two values into a larger one |
| 76 | `0x5d26e4` | **PIECE** | `(unique, 0x10000009, 16)` | `(unique, 0x10000015, 4), (unique, 0x10000009, 12)` | Concatenate two values into a larger one |
| 77 | `0x5d26e4` | **COPY** | `(unique, 0x10000015, 4)` | `(register, 0x508c, 4)` | Direct copy/assignment of a value |
| 78 | `0x5d26e4` | **COPY** | `(unique, 0x10000011, 4)` | `(register, 0x5088, 4)` | Direct copy/assignment of a value |
| 79 | `0x5d26e4` | **COPY** | `(unique, 0x1000000d, 4)` | `(register, 0x5084, 4)` | Direct copy/assignment of a value |
| 80 | `0x5d26e4` | **COPY** | `(unique, 0x10000009, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 81 | `0x5d26e8` | **CALLOTHER** | `(register, 0x5060, 16)` | `(const, 0xc8, 4), (unique, 0x1000002d, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 82 | `0x5d26e8` | **PIECE** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000031, 4), (unique, 0x1000002d, 4)` | Concatenate two values into a larger one |
| 83 | `0x5d26e8` | **PIECE** | `(unique, 0x1000002d, 12)` | `(unique, 0x10000035, 4), (unique, 0x1000002d, 8)` | Concatenate two values into a larger one |
| 84 | `0x5d26e8` | **PIECE** | `(unique, 0x1000002d, 16)` | `(unique, 0x10000039, 4), (unique, 0x1000002d, 12)` | Concatenate two values into a larger one |
| 85 | `0x5d26e8` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x50ac, 4)` | Direct copy/assignment of a value |
| 86 | `0x5d26e8` | **COPY** | `(unique, 0x10000035, 4)` | `(register, 0x50a8, 4)` | Direct copy/assignment of a value |
| 87 | `0x5d26e8` | **COPY** | `(unique, 0x10000031, 4)` | `(register, 0x50a4, 4)` | Direct copy/assignment of a value |
| 88 | `0x5d26e8` | **COPY** | `(unique, 0x1000002d, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 89 | `0x5d26ec` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 90 | `0x5d26ec` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5044, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 91 | `0x5d26ec` | **FLOAT_MULT** | `(register, 0x5088, 4)` | `(register, 0x5048, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 92 | `0x5d26ec` | **FLOAT_MULT** | `(register, 0x508c, 4)` | `(register, 0x504c, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 93 | `0x5d26ec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x5d26ec` | **SUBPIECE** | `(register, 0x5044, 4)` | `(register, 0x5040, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x5d26ec` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x5d26ec` | **SUBPIECE** | `(register, 0x504c, 4)` | `(register, 0x5040, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x5d26f0` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xc8, 4), (register, 0x5020, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 98 | `0x5d26f4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 99 | `0x5d26f4` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x5064, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 100 | `0x5d26f4` | **FLOAT_MULT** | `(register, 0x50a8, 4)` | `(register, 0x5068, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 101 | `0x5d26f4` | **FLOAT_MULT** | `(register, 0x50ac, 4)` | `(register, 0x506c, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 102 | `0x5d26f4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x5d26f4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(register, 0x5060, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x5d26f4` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5060, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x5d26f4` | **SUBPIECE** | `(register, 0x506c, 4)` | `(register, 0x5060, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x5d26f8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 107 | `0x5d26f8` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5024, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 108 | `0x5d26f8` | **FLOAT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5028, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 109 | `0x5d26f8` | **FLOAT_MULT** | `(register, 0x50cc, 4)` | `(register, 0x502c, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 110 | `0x5d26f8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x5d26f8` | **SUBPIECE** | `(register, 0x5024, 4)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x5d26f8` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x5d26f8` | **SUBPIECE** | `(register, 0x502c, 4)` | `(register, 0x5020, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x5d26fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8), (register, 0x5080, 4)` | Store value to memory address |
| 115 | `0x5d26fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 116 | `0x5d26fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 117 | `0x5d26fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8), (register, 0x5084, 4)` | Store value to memory address |
| 118 | `0x5d26fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 4)` | Store value to memory address |
| 119 | `0x5d26fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 4)` | Store value to memory address |
| 120 | `0x5d26fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002df, 8), (register, 0x5088, 4)` | Store value to memory address |
| 121 | `0x5d26fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 4)` | Store value to memory address |
| 122 | `0x5d26fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 4)` | Store value to memory address |
| 123 | `0x5d26fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8), (register, 0x508c, 4)` | Store value to memory address |
| 124 | `0x5d26fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 4)` | Store value to memory address |
| 125 | `0x5d26fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 4)` | Store value to memory address |
| 126 | `0x5d26fc` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5d26fc` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5d26fc` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5d26fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5d26fc` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5d26fc` | **PTRADD** | `(unique, 0x1000019f, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x5d26fc` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5d26fc` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x5d26fc` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5d26fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x5d26fc` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5d26fc` | **PTRADD** | `(unique, 0x100001df, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5d26fc` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5d26fc` | **PTRADD** | `(unique, 0x100001f7, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x5d26fc` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5d26fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x5d26fc` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5d26fc` | **PTRADD** | `(unique, 0x1000021f, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x5d26fc` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5d26fc` | **PTRADD** | `(unique, 0x10000237, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x5d26fc` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5d26fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x5d26fc` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5d26fc` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5d26fc` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5d26fc` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5d26fc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000016f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5d26fc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000017f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5d26fc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5d26fc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5d26fc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5d26fc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5d26fc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000227, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5d26fc` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000023f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5d2700` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x5d2700` | **CBRANCH** | `` | `(ram, 0x5d26d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 162 | `0x5d2700` | **COPY** | `(unique, 0x10000347, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 163 | `0x5d2700` | **COPY** | `(unique, 0x10000357, 8)` | `(register, 0x3104, 8)` | Direct copy/assignment of a value |
| 164 | `0x5d2700` | **COPY** | `(unique, 0x10000367, 8)` | `(register, 0x3104, 8)` | Direct copy/assignment of a value |
| 165 | `0x5d2704` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 166 | `0x5d2704` | **CBRANCH** | `` | `(ram, 0x5d2774, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5d2708` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5d2718` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 169 | `0x5d2724` | **PTRADD** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x5d2724` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5d2724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000026f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5d2728` | **PTRADD** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x5d2728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5d2728` | **COPY** | `(unique, 0x10000337, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 175 | `0x5d272c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x10000297, 8)` | Load value from memory address |
| 176 | `0x5d272c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5d272c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5d272c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000337, 8), (unique, 0x1000033f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5d272c` | **PTRADD** | `(unique, 0x1000037f, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x5d272c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5d272c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000037f, 8)` | Type cast without changing bit representation |
| 182 | `0x5d2730` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 183 | `0x5d2734` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 184 | `0x5d2738` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 185 | `0x5d273c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 186 | `0x5d2740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8), (register, 0x5020, 4)` | Store value to memory address |
| 187 | `0x5d2740` | **PTRADD** | `(unique, 0x10000387, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x5d2740` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5d2740` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000387, 8)` | Type cast without changing bit representation |
| 190 | `0x5d2744` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 191 | `0x5d2744` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x5d2748` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 193 | `0x5d274c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 194 | `0x5d2750` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 195 | `0x5d2754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 196 | `0x5d2754` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x5d2758` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 198 | `0x5d275c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x5d2760` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 200 | `0x5d2764` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 201 | `0x5d2768` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 202 | `0x5d276c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5020, 4)` | Store value to memory address |
| 203 | `0x5d276c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x5d2770` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x5d2770` | **CBRANCH** | `` | `(ram, 0x5d272c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5d2770` | **COPY** | `(unique, 0x1000033f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 207 | `0x5d277c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 208 | `0x5d277c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auVar12 | (unique, 0x1000002d, 16) | ? | — | 254 | 696 | 442 |
| auVar12 | (register, 0x5060, 16) | ? | — | 254 | 648 | 394 |
| num | (register, 0x4008, 4) | ? | — | 24 | 870 | 846 |
| auVar10 | (unique, 0x10000009, 16) | ? | — | 253 | 669 | 416 |
| auVar10 | (register, 0x5020, 16) | ? | — | 261 | 471 | 210 |
| v | (register, 0x4000, 8) | ? | — | 829 | 868 | 39 |
| lVar2 | (register, 0x4040, 8) | ? | — | 70 | 829 | 759 |
| lVar2 | (register, 0x4040, 8) | ? | — | 55 | 367 | 312 |
| lVar2 | (register, 0x4040, 8) | ? | — | 192 | 864 | 672 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 28 | 866 | 838 |
| sVar8 | (register, 0x5020, 2) | ? | — | 141 | 154 | 13 |
| pCVar7 | (unique, 0x10000367, 8) | ? | — | 389 | 867 | 478 |
| pCVar7 | (unique, 0x1000036f, 8) | ? | — | 389 | 868 | 479 |
| pCVar7 | (register, 0x4068, 8) | ? | — | 389 | 793 | 404 |
| auVar11 | (register, 0x5040, 16) | ? | — | 253 | 625 | 372 |
| auVar9 | (register, 0x5020, 16) | ? | — | 261 | 599 | 338 |
| lVar4 | (unique, 0x10000347, 8) | ? | — | 381 | 863 | 482 |
| lVar4 | (unique, 0x1000034f, 8) | ? | — | 381 | 864 | 483 |
| lVar4 | (register, 0x4048, 8) | ? | — | 95 | 370 | 275 |
| lVar4 | (register, 0x4048, 8) | ? | — | 70 | 370 | 300 |
| lVar4 | (register, 0x4048, 8) | ? | — | 95 | 370 | 275 |
| lVar4 | (register, 0x4058, 8) | ? | — | 231 | 381 | 150 |
| lVar4 | (register, 0x4058, 8) | ? | — | 231 | 863 | 632 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 366 | 830 | 464 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 366 | 837 | 471 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 141 | 837 | 696 |
| pCVar6 | (unique, 0x10000357, 8) | ? | — | 385 | 865 | 480 |
| pCVar6 | (unique, 0x1000035f, 8) | ? | — | 385 | 866 | 481 |
| pCVar6 | (register, 0x4060, 8) | ? | — | 385 | 823 | 438 |
| pRVar5 | (unique, 0x10000337, 8) | ? | — | 374 | 861 | 487 |
| pRVar5 | (unique, 0x1000033f, 8) | ? | — | 374 | 862 | 488 |
| pRVar5 | (register, 0x4050, 8) | ? | — | 172 | 838 | 666 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | int | 1 |
| v | CompressedVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| v | CompressedVector * | (register, 0x4000, 8) |
| pCVar1 | CollisionVector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x5d2708 | INT_SUB@0x5d2718, PTRADD@0x5d2724, PTRADD@0x5d2728 |
| pCVar7 | (register, 0x4068, 8) | 0x5d26d0 | PTRSUB@0x5d26d0, PTRSUB@0x5d26d0, PTRSUB@0x5d26d0, PTRADD@0x5d26d0, PTRADD@0x5d26d0, PT... |
| lVar4 | (register, 0x4048, 8) | 0x5d272c | INT_ADD@0x5d2730 |
| lVar4 | (register, 0x4058, 8) | 0x5d26d0 | INT_ADD@0x5d26d4 |
| pCVar3 | (register, 0x4040, 8) | 0x5d272c | PTRADD@0x5d272c, PTRADD@0x5d2744, LOAD@0x5d2758, PTRADD@0x5d275c |
| pCVar6 | (register, 0x4060, 8) | 0x5d26d0 | PTRSUB@0x5d26fc, PTRSUB@0x5d26fc, PTRSUB@0x5d26fc, PTRADD@0x5d26fc, PTRADD@0x5d26fc, PT... |
| pRVar5 | (register, 0x4050, 8) | 0x5d272c | PTRADD@0x5d2740, PTRADD@0x5d2754, PTRADD@0x5d276c, STORE@0x5d276c |

### SSA Def-Use Graph

Nodes: 32 | Edges: 116

## Decompiler AST

Nodes: 429 | Edges: 428

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d2674 | — |
| block_1 | BlockNode | B1 | 0x5d269c | — |
| block_2 | BlockNode | B2 | 0x5d26b0 | — |
| block_3 | BlockNode | B3 | 0x5d26d0 | — |
| block_4 | BlockNode | B4 | 0x5d2704 | — |
| block_5 | BlockNode | B5 | 0x5d2774 | — |
| block_6 | BlockNode | B6 | 0x5d26a8 | — |
| block_7 | BlockNode | B7 | 0x5d2708 | — |
| block_8 | BlockNode | B8 | 0x5d272c | — |
| block_9 | BlockNode | B9 | 0x5d2774 | — |
| stmt_0 | StmtNode | assignment | 0x5d268c | 0 |
| expr_1 | ExprNode | (unique, 0x70200, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d268c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x70200, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5d2690 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d2698 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5d2698 | 4 |
| expr_9 | ExprNode | None (ram, 0x5d2774, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d26a0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x10000377, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d26a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000377, 4) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d26a4 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000037b, 4), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5d26a4 | 8 |
| expr_17 | ExprNode | None (ram, 0x5d26b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d26a4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000037b, 4) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d26a8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5d26ac | 11 |
| expr_23 | ExprNode | None (ram, 0x5d2708, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d26b0 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d26b0 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d26b4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d26b8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5d26b8 | 16 |
| expr_33 | ExprNode | None (ram, 0x5d2708, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d26b8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d26b8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d26b8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5d26d0 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5d26d0 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5d26d0 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5d26d0 | 23 |
| expr_47 | ExprNode | (register, 0x5022, 2) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5d26d0 | 24 |
| expr_49 | ExprNode | (register, 0x5042, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5d26d0 | 25 |
| expr_51 | ExprNode | (register, 0x5062, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5d26d0 | 26 |
| expr_53 | ExprNode | (register, 0x5024, 2) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5d26d0 | 27 |
| expr_55 | ExprNode | (register, 0x5044, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5d26d0 | 28 |
| expr_57 | ExprNode | (register, 0x5064, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5d26d0 | 29 |
| expr_59 | ExprNode | (register, 0x5026, 2) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5d26d0 | 30 |
| expr_61 | ExprNode | (register, 0x5046, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5d26d0 | 31 |
| expr_63 | ExprNode | (register, 0x5066, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d26d0 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (unique, 0x10000347, 8), (unique, 0x1000034f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d26d0 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (unique, 0x10000357, 8), (unique, 0x1000035f, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d26d0 | 34 |
| expr_69 | ExprNode | (register, 0x4068, 8) (unique, 0x10000367, 8), (unique, 0x1000036f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d26d0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d26d0 | 36 |
| expr_73 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d26d0 | 37 |
| expr_75 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d26d0 | 38 |
| expr_77 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x6, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d26d0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d7, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d26d0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000df, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x6, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d26d0 | 41 |
| expr_83 | ExprNode | (register, 0x3104, 8) (unique, 0x100000df, 8), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d26d0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x6, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d26d0 | 43 |
| expr_87 | ExprNode | (register, 0x3104, 8) (unique, 0x100000ef, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d26d0 | 44 |
| expr_89 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x6, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d26d0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000107, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d26d0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x6, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d26d0 | 47 |
| expr_95 | ExprNode | (register, 0x3104, 8) (unique, 0x1000010f, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d26d0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x6, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d26d0 | 49 |
| expr_99 | ExprNode | (register, 0x3104, 8) (unique, 0x1000011f, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d26d0 | 50 |
| expr_101 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x3, 8), (const, 0x6, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d26d0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000137, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d26d0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4068, 8), (const, 0x3, 8), (const, 0x6, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d26d0 | 53 |
| expr_107 | ExprNode | (register, 0x3104, 8) (unique, 0x1000013f, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d26d0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4068, 8), (const, 0x3, 8), (const, 0x6, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d26d0 | 55 |
| expr_111 | ExprNode | (register, 0x3104, 8) (unique, 0x1000014f, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d26d0 | 56 |
| expr_113 | ExprNode | (register, 0x3104, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x6, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d26d4 | 57 |
| expr_115 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d26d8 | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d26d8 | 59 |
| expr_119 | ExprNode | (register, 0x5084, 4) (register, 0x5022, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d26d8 | 60 |
| expr_121 | ExprNode | (register, 0x5088, 4) (register, 0x5024, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d26d8 | 61 |
| expr_123 | ExprNode | (register, 0x508c, 4) (register, 0x5026, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d26dc | 62 |
| expr_125 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d26dc | 63 |
| expr_127 | ExprNode | (register, 0x50a4, 4) (register, 0x5042, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d26dc | 64 |
| expr_129 | ExprNode | (register, 0x50a8, 4) (register, 0x5044, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d26dc | 65 |
| expr_131 | ExprNode | (register, 0x50ac, 4) (register, 0x5046, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d26e0 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d26e0 | 67 |
| expr_135 | ExprNode | (register, 0x5024, 4) (register, 0x5062, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d26e0 | 68 |
| expr_137 | ExprNode | (register, 0x5028, 4) (register, 0x5064, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d26e0 | 69 |
| expr_139 | ExprNode | (register, 0x502c, 4) (register, 0x5066, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d26e0 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d26e0 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 12) (register, 0x5028, 4), (register, 0x5020, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d26e0 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 16) (register, 0x502c, 4), (register, 0x5020, 12) | — | — |
| stmt_146 | StmtNode | call | 0x5d26e4 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 16) (const, 0xc8, 4), (unique, 0x10000009, 16), (const, 0x... | — | — |
| stmt_148 | StmtNode | assignment | 0x5d26e4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000009, 8) (unique, 0x1000000d, 4), (unique, 0x10000009, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d26e4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000009, 12) (unique, 0x10000011, 4), (unique, 0x10000009, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d26e4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000009, 16) (unique, 0x10000015, 4), (unique, 0x10000009, 12) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d26e4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000015, 4) (register, 0x508c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d26e4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000011, 4) (register, 0x5088, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d26e4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000000d, 4) (register, 0x5084, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d26e4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000009, 4) (register, 0x5080, 4) | — | — |
| stmt_162 | StmtNode | call | 0x5d26e8 | 81 |
| expr_163 | ExprNode | (register, 0x5060, 16) (const, 0xc8, 4), (unique, 0x1000002d, 16), (const, 0x... | — | — |
| stmt_164 | StmtNode | assignment | 0x5d26e8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000031, 4), (unique, 0x1000002d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d26e8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000002d, 12) (unique, 0x10000035, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d26e8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000002d, 16) (unique, 0x10000039, 4), (unique, 0x1000002d, 12) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d26e8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000039, 4) (register, 0x50ac, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d26e8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000035, 4) (register, 0x50a8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d26e8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000031, 4) (register, 0x50a4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d26e8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000002d, 4) (register, 0x50a0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d26ec | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (const, 0x39800000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d26ec | 90 |
| expr_181 | ExprNode | (register, 0x5084, 4) (register, 0x5044, 4), (const, 0x39800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d26ec | 91 |
| expr_183 | ExprNode | (register, 0x5088, 4) (register, 0x5048, 4), (const, 0x39800000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d26ec | 92 |
| expr_185 | ExprNode | (register, 0x508c, 4) (register, 0x504c, 4), (const, 0x39800000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d26ec | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 16), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d26ec | 94 |
| expr_189 | ExprNode | (register, 0x5044, 4) (register, 0x5040, 16), (const, 0x4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d26ec | 95 |
| expr_191 | ExprNode | (register, 0x5048, 4) (register, 0x5040, 16), (const, 0x8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d26ec | 96 |
| expr_193 | ExprNode | (register, 0x504c, 4) (register, 0x5040, 16), (const, 0xc, 4) | — | — |
| stmt_194 | StmtNode | call | 0x5d26f0 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 16) (const, 0xc8, 4), (register, 0x5020, 16), (const, 0x4, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d26f4 | 98 |
| expr_197 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (const, 0x39800000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d26f4 | 99 |
| expr_199 | ExprNode | (register, 0x50a4, 4) (register, 0x5064, 4), (const, 0x39800000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d26f4 | 100 |
| expr_201 | ExprNode | (register, 0x50a8, 4) (register, 0x5068, 4), (const, 0x39800000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d26f4 | 101 |
| expr_203 | ExprNode | (register, 0x50ac, 4) (register, 0x506c, 4), (const, 0x39800000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d26f4 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 16), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d26f4 | 103 |
| expr_207 | ExprNode | (register, 0x5064, 4) (register, 0x5060, 16), (const, 0x4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d26f4 | 104 |
| expr_209 | ExprNode | (register, 0x5068, 4) (register, 0x5060, 16), (const, 0x8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d26f4 | 105 |
| expr_211 | ExprNode | (register, 0x506c, 4) (register, 0x5060, 16), (const, 0xc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d26f8 | 106 |
| expr_213 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (const, 0x39800000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d26f8 | 107 |
| expr_215 | ExprNode | (register, 0x50c4, 4) (register, 0x5024, 4), (const, 0x39800000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d26f8 | 108 |
| expr_217 | ExprNode | (register, 0x50c8, 4) (register, 0x5028, 4), (const, 0x39800000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d26f8 | 109 |
| expr_219 | ExprNode | (register, 0x50cc, 4) (register, 0x502c, 4), (const, 0x39800000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d26f8 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d26f8 | 111 |
| expr_223 | ExprNode | (register, 0x5024, 4) (register, 0x5020, 16), (const, 0x4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d26f8 | 112 |
| expr_225 | ExprNode | (register, 0x5028, 4) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d26f8 | 113 |
| expr_227 | ExprNode | (register, 0x502c, 4) (register, 0x5020, 16), (const, 0xc, 4) | — | — |
| stmt_228 | StmtNode | store | 0x5d26fc | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cf, 8), (register, 0x5080, 4) | — | — |
| stmt_230 | StmtNode | store | 0x5d26fc | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 4) | — | — |
| stmt_232 | StmtNode | store | 0x5d26fc | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 4) | — | — |
| stmt_234 | StmtNode | store | 0x5d26fc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d7, 8), (register, 0x5084, 4) | — | — |
| stmt_236 | StmtNode | store | 0x5d26fc | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 4) | — | — |
| stmt_238 | StmtNode | store | 0x5d26fc | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 4) | — | — |
| stmt_240 | StmtNode | store | 0x5d26fc | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002df, 8), (register, 0x5088, 4) | — | — |
| stmt_242 | StmtNode | store | 0x5d26fc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 4) | — | — |
| stmt_244 | StmtNode | store | 0x5d26fc | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 4) | — | — |
| stmt_246 | StmtNode | store | 0x5d26fc | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e7, 8), (register, 0x508c, 4) | — | — |
| stmt_248 | StmtNode | store | 0x5d26fc | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 4) | — | — |
| stmt_250 | StmtNode | store | 0x5d26fc | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d26fc | 126 |
| expr_253 | ExprNode | (unique, 0x10000167, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d26fc | 127 |
| expr_255 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d26fc | 128 |
| expr_257 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d26fc | 129 |
| expr_259 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d26fc | 130 |
| expr_261 | ExprNode | (unique, 0x10000197, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d26fc | 131 |
| expr_263 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d26fc | 132 |
| expr_265 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d26fc | 133 |
| expr_267 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d26fc | 134 |
| expr_269 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d26fc | 135 |
| expr_271 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d26fc | 136 |
| expr_273 | ExprNode | (unique, 0x100001d7, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d26fc | 137 |
| expr_275 | ExprNode | (unique, 0x100001df, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d26fc | 138 |
| expr_277 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d26fc | 139 |
| expr_279 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d26fc | 140 |
| expr_281 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d26fc | 141 |
| expr_283 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d26fc | 142 |
| expr_285 | ExprNode | (unique, 0x10000217, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d26fc | 143 |
| expr_287 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d26fc | 144 |
| expr_289 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d26fc | 145 |
| expr_291 | ExprNode | (unique, 0x10000237, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d26fc | 146 |
| expr_293 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d26fc | 147 |
| expr_295 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d26fc | 148 |
| expr_297 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d26fc | 149 |
| expr_299 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d26fc | 150 |
| expr_301 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d26fc | 151 |
| expr_303 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d26fc | 152 |
| expr_305 | ExprNode | (register, 0x3104, 8) (unique, 0x1000016f, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d26fc | 153 |
| expr_307 | ExprNode | (register, 0x3104, 8) (unique, 0x1000017f, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d26fc | 154 |
| expr_309 | ExprNode | (register, 0x3104, 8) (unique, 0x100001a7, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d26fc | 155 |
| expr_311 | ExprNode | (register, 0x3104, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d26fc | 156 |
| expr_313 | ExprNode | (register, 0x3104, 8) (unique, 0x100001e7, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d26fc | 157 |
| expr_315 | ExprNode | (register, 0x3104, 8) (unique, 0x100001ff, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d26fc | 158 |
| expr_317 | ExprNode | (register, 0x3104, 8) (unique, 0x10000227, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d26fc | 159 |
| expr_319 | ExprNode | (register, 0x3104, 8) (unique, 0x1000023f, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d2700 | 160 |
| expr_321 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x5d2700 | 161 |
| expr_323 | ExprNode | None (ram, 0x5d26d0, 1), (unique, 0x31400, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d2700 | 162 |
| expr_325 | ExprNode | (unique, 0x10000347, 8) (register, 0x4058, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d2700 | 163 |
| expr_327 | ExprNode | (unique, 0x10000357, 8) (register, 0x3104, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d2700 | 164 |
| expr_329 | ExprNode | (unique, 0x10000367, 8) (register, 0x3104, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d2704 | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x5d2704 | 166 |
| expr_333 | ExprNode | None (ram, 0x5d2774, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d2708 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_336 | StmtNode | assignment | 0x5d2718 | 168 |
| expr_337 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d2724 | 169 |
| expr_339 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_340 | StmtNode | assignment | 0x5d2724 | 170 |
| expr_341 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d2724 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026f, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d2728 | 172 |
| expr_345 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_346 | StmtNode | assignment | 0x5d2728 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027f, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d2728 | 174 |
| expr_349 | ExprNode | (unique, 0x10000337, 8) (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | load | 0x5d272c | 175 |
| expr_351 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0x10000297, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d272c | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d272c | 177 |
| expr_355 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d272c | 178 |
| expr_357 | ExprNode | (register, 0x4050, 8) (unique, 0x10000337, 8), (unique, 0x1000033f, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d272c | 179 |
| expr_359 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_360 | StmtNode | assignment | 0x5d272c | 180 |
| expr_361 | ExprNode | (unique, 0x10000297, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d272c | 181 |
| expr_363 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000037f, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d2730 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d2734 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d2738 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d273c | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x39800000, 4) | — | — |
| stmt_372 | StmtNode | store | 0x5d2740 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a7, 8), (register, 0x5020, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d2740 | 187 |
| expr_375 | ExprNode | (unique, 0x10000387, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_376 | StmtNode | assignment | 0x5d2740 | 188 |
| expr_377 | ExprNode | (unique, 0x100002a7, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d2740 | 189 |
| expr_379 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000387, 8) | — | — |
| stmt_380 | StmtNode | load | 0x5d2744 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d2744 | 191 |
| expr_383 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_384 | StmtNode | assignment | 0x5d2748 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d274c | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d2750 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x39800000, 4) | — | — |
| stmt_390 | StmtNode | store | 0x5d2754 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d2754 | 196 |
| expr_393 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_394 | StmtNode | load | 0x5d2758 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d275c | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d2760 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d2764 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d2768 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x39800000, 4) | — | — |
| stmt_404 | StmtNode | store | 0x5d276c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5020, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d276c | 203 |
| expr_407 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d2770 | 204 |
| expr_409 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x5d2770 | 205 |
| expr_411 | ExprNode | None (ram, 0x5d272c, 1), (unique, 0x31400, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d2770 | 206 |
| expr_413 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4050, 8) | — | — |
| stmt_414 | StmtNode | return | 0x5d277c | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | return | 0x5d277c | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d268c | (unique, 0x70200, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x70200, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5d268c | (register, 0x4000, 8) = int_mult((unique, 0x70200, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x70200, 8), (const, 0xc, 8) | inferred |
| 2 | 0x5d2690 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x5d2698 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x5d2698 | if ((unique, 0x2400, 1)) goto (ram, 0x5d2774, 1) |  | (ram, 0x5d2774, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x5d26a0 | (register, 0x4048, 8) = int_zext((unique, 0x10000377, 4)) | (register, 0x4048, 8) | (unique, 0x10000377, 4) | inferred |
| 6 | 0x5d26a0 | (unique, 0x10000377, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000377, 4) | (register, 0x4008, 4) | inferred |
| 7 | 0x5d26a4 | (unique, 0x1d00, 1) = int_less((unique, 0x1000037b, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000037b, 4), (const, 0x4, 4) | inferred |
| 8 | 0x5d26a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d26b0, 1) |  | (ram, 0x5d26b0, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x5d26a4 | (unique, 0x1000037b, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000037b, 4) | (register, 0x4008, 4) | inferred |
| 10 | 0x5d26a8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x5d26ac | branch((ram, 0x5d2708, 1)) |  | (ram, 0x5d2708, 1) | inferred |
| 12 | 0x5d26b0 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 13 | 0x5d26b0 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 14 | 0x5d26b4 | (register, 0x4040, 8) = (register, 0x4048, 8) - (register, 0x4050, 8) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 15 | 0x5d26b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5d26b8 | if ((unique, 0x31600, 1)) goto (ram, 0x5d2708, 1) |  | (ram, 0x5d2708, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x5d26b8 | (unique, 0x1000034f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000034f, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x5d26b8 | (unique, 0x1000035f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x5d26b8 | (unique, 0x1000036f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x5d26d0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 21 | 0x5d26d0 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 22 | 0x5d26d0 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 23 | 0x5d26d0 | (register, 0x5022, 2) = *((const, 0x1b1, 4)) | (register, 0x5022, 2) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 24 | 0x5d26d0 | (register, 0x5042, 2) = *((const, 0x1b1, 4)) | (register, 0x5042, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 25 | 0x5d26d0 | (register, 0x5062, 2) = *((const, 0x1b1, 4)) | (register, 0x5062, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 26 | 0x5d26d0 | (register, 0x5024, 2) = *((const, 0x1b1, 4)) | (register, 0x5024, 2) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 27 | 0x5d26d0 | (register, 0x5044, 2) = *((const, 0x1b1, 4)) | (register, 0x5044, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 28 | 0x5d26d0 | (register, 0x5064, 2) = *((const, 0x1b1, 4)) | (register, 0x5064, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 29 | 0x5d26d0 | (register, 0x5026, 2) = *((const, 0x1b1, 4)) | (register, 0x5026, 2) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 30 | 0x5d26d0 | (register, 0x5046, 2) = *((const, 0x1b1, 4)) | (register, 0x5046, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 31 | 0x5d26d0 | (register, 0x5066, 2) = *((const, 0x1b1, 4)) | (register, 0x5066, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 32 | 0x5d26d0 | (register, 0x4058, 8) = phi((unique, 0x10000347, 8), (unique, 0x1000034f, 8)) | (register, 0x4058, 8) | (unique, 0x10000347, 8), (unique, 0x1000034f, 8) | inferred |
| 33 | 0x5d26d0 | (register, 0x4060, 8) = phi((unique, 0x10000357, 8), (unique, 0x1000035f, 8)) | (register, 0x4060, 8) | (unique, 0x10000357, 8), (unique, 0x1000035f, 8) | inferred |
| 34 | 0x5d26d0 | (register, 0x4068, 8) = phi((unique, 0x10000367, 8), (unique, 0x1000036f, 8)) | (register, 0x4068, 8) | (unique, 0x10000367, 8), (unique, 0x1000036f, 8) | inferred |
| 35 | 0x5d26d0 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5d26d0 | (register, 0x3104, 8) = ptrsub((register, 0x4068, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 37 | 0x5d26d0 | (register, 0x3104, 8) = ptrsub((register, 0x4068, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 38 | 0x5d26d0 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x6, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x6, 8) | inferred |
| 39 | 0x5d26d0 | (unique, 0x100000d7, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5d26d0 | (unique, 0x100000df, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x6, 8)) | (unique, 0x100000df, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x6, 8) | inferred |
| 41 | 0x5d26d0 | (register, 0x3104, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x100000df, 8), (const, 0x2, 8) | inferred |
| 42 | 0x5d26d0 | (unique, 0x100000ef, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x6, 8)) | (unique, 0x100000ef, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x6, 8) | inferred |
| 43 | 0x5d26d0 | (register, 0x3104, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100000ef, 8), (const, 0x4, 8) | inferred |
| 44 | 0x5d26d0 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x6, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x6, 8) | inferred |
| 45 | 0x5d26d0 | (unique, 0x10000107, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5d26d0 | (unique, 0x1000010f, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x6, 8)) | (unique, 0x1000010f, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x6, 8) | inferred |
| 47 | 0x5d26d0 | (register, 0x3104, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x1000010f, 8), (const, 0x2, 8) | inferred |
| 48 | 0x5d26d0 | (unique, 0x1000011f, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x6, 8)) | (unique, 0x1000011f, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x6, 8) | inferred |
| 49 | 0x5d26d0 | (register, 0x3104, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000011f, 8), (const, 0x4, 8) | inferred |
| 50 | 0x5d26d0 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0x6, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0x6, 8) | inferred |
| 51 | 0x5d26d0 | (unique, 0x10000137, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5d26d0 | (unique, 0x1000013f, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0x6, 8)) | (unique, 0x1000013f, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0x6, 8) | inferred |
| 53 | 0x5d26d0 | (register, 0x3104, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x1000013f, 8), (const, 0x2, 8) | inferred |
| 54 | 0x5d26d0 | (unique, 0x1000014f, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0x6, 8)) | (unique, 0x1000014f, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0x6, 8) | inferred |
| 55 | 0x5d26d0 | (register, 0x3104, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000014f, 8), (const, 0x4, 8) | inferred |
| 56 | 0x5d26d0 | (register, 0x3104, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x6, 8)) | (register, 0x3104, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x6, 8) | inferred |
| 57 | 0x5d26d4 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 58 | 0x5d26d8 | (register, 0x5080, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5080, 4) | (register, 0x5020, 2) | inferred |
| 59 | 0x5d26d8 | (register, 0x5084, 4) = int_sext((register, 0x5022, 2)) | (register, 0x5084, 4) | (register, 0x5022, 2) | inferred |
| 60 | 0x5d26d8 | (register, 0x5088, 4) = int_sext((register, 0x5024, 2)) | (register, 0x5088, 4) | (register, 0x5024, 2) | inferred |
| 61 | 0x5d26d8 | (register, 0x508c, 4) = int_sext((register, 0x5026, 2)) | (register, 0x508c, 4) | (register, 0x5026, 2) | inferred |
| 62 | 0x5d26dc | (register, 0x50a0, 4) = int_sext((register, 0x5040, 2)) | (register, 0x50a0, 4) | (register, 0x5040, 2) | inferred |
| 63 | 0x5d26dc | (register, 0x50a4, 4) = int_sext((register, 0x5042, 2)) | (register, 0x50a4, 4) | (register, 0x5042, 2) | inferred |
| 64 | 0x5d26dc | (register, 0x50a8, 4) = int_sext((register, 0x5044, 2)) | (register, 0x50a8, 4) | (register, 0x5044, 2) | inferred |
| 65 | 0x5d26dc | (register, 0x50ac, 4) = int_sext((register, 0x5046, 2)) | (register, 0x50ac, 4) | (register, 0x5046, 2) | inferred |
| 66 | 0x5d26e0 | (register, 0x5020, 4) = int_sext((register, 0x5060, 2)) | (register, 0x5020, 4) | (register, 0x5060, 2) | inferred |
| 67 | 0x5d26e0 | (register, 0x5024, 4) = int_sext((register, 0x5062, 2)) | (register, 0x5024, 4) | (register, 0x5062, 2) | inferred |
| 68 | 0x5d26e0 | (register, 0x5028, 4) = int_sext((register, 0x5064, 2)) | (register, 0x5028, 4) | (register, 0x5064, 2) | inferred |
| 69 | 0x5d26e0 | (register, 0x502c, 4) = int_sext((register, 0x5066, 2)) | (register, 0x502c, 4) | (register, 0x5066, 2) | inferred |
| 70 | 0x5d26e0 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x5d26e0 | (register, 0x5020, 12) = piece((register, 0x5028, 4), (register, 0x5020, 8)) | (register, 0x5020, 12) | (register, 0x5028, 4), (register, 0x5020, 8) | inferred |
| 72 | 0x5d26e0 | (register, 0x5020, 16) = piece((register, 0x502c, 4), (register, 0x5020, 12)) | (register, 0x5020, 16) | (register, 0x502c, 4), (register, 0x5020, 12) | inferred |
| 73 | 0x5d26e4 | (register, 0x5040, 16) = (const, 0xc8, 4)((unique, 0x10000009, 16), (const, 0x4, 1)) | (register, 0x5040, 16) | (const, 0xc8, 4), (unique, 0x10000009, 16), (const, 0x4, 1) | inferred |
| 74 | 0x5d26e4 | (unique, 0x10000009, 8) = piece((unique, 0x1000000d, 4), (unique, 0x10000009, 4)) | (unique, 0x10000009, 8) | (unique, 0x1000000d, 4), (unique, 0x10000009, 4) | inferred |
| 75 | 0x5d26e4 | (unique, 0x10000009, 12) = piece((unique, 0x10000011, 4), (unique, 0x10000009, 8)) | (unique, 0x10000009, 12) | (unique, 0x10000011, 4), (unique, 0x10000009, 8) | inferred |
| 76 | 0x5d26e4 | (unique, 0x10000009, 16) = piece((unique, 0x10000015, 4), (unique, 0x10000009, 12)) | (unique, 0x10000009, 16) | (unique, 0x10000015, 4), (unique, 0x10000009, 12) | inferred |
| 77 | 0x5d26e4 | (unique, 0x10000015, 4) = copy((register, 0x508c, 4)) | (unique, 0x10000015, 4) | (register, 0x508c, 4) | inferred |
| 78 | 0x5d26e4 | (unique, 0x10000011, 4) = copy((register, 0x5088, 4)) | (unique, 0x10000011, 4) | (register, 0x5088, 4) | inferred |
| 79 | 0x5d26e4 | (unique, 0x1000000d, 4) = copy((register, 0x5084, 4)) | (unique, 0x1000000d, 4) | (register, 0x5084, 4) | inferred |
| 80 | 0x5d26e4 | (unique, 0x10000009, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000009, 4) | (register, 0x5080, 4) | inferred |
| 81 | 0x5d26e8 | (register, 0x5060, 16) = (const, 0xc8, 4)((unique, 0x1000002d, 16), (const, 0x4, 1)) | (register, 0x5060, 16) | (const, 0xc8, 4), (unique, 0x1000002d, 16), (const, 0x4, 1) | inferred |
| 82 | 0x5d26e8 | (unique, 0x1000002d, 8) = piece((unique, 0x10000031, 4), (unique, 0x1000002d, 4)) | (unique, 0x1000002d, 8) | (unique, 0x10000031, 4), (unique, 0x1000002d, 4) | inferred |
| 83 | 0x5d26e8 | (unique, 0x1000002d, 12) = piece((unique, 0x10000035, 4), (unique, 0x1000002d, 8)) | (unique, 0x1000002d, 12) | (unique, 0x10000035, 4), (unique, 0x1000002d, 8) | inferred |
| 84 | 0x5d26e8 | (unique, 0x1000002d, 16) = piece((unique, 0x10000039, 4), (unique, 0x1000002d, 12)) | (unique, 0x1000002d, 16) | (unique, 0x10000039, 4), (unique, 0x1000002d, 12) | inferred |
| 85 | 0x5d26e8 | (unique, 0x10000039, 4) = copy((register, 0x50ac, 4)) | (unique, 0x10000039, 4) | (register, 0x50ac, 4) | inferred |
| 86 | 0x5d26e8 | (unique, 0x10000035, 4) = copy((register, 0x50a8, 4)) | (unique, 0x10000035, 4) | (register, 0x50a8, 4) | inferred |
| 87 | 0x5d26e8 | (unique, 0x10000031, 4) = copy((register, 0x50a4, 4)) | (unique, 0x10000031, 4) | (register, 0x50a4, 4) | inferred |
| 88 | 0x5d26e8 | (unique, 0x1000002d, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000002d, 4) | (register, 0x50a0, 4) | inferred |
| 89 | 0x5d26ec | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (const, 0x39800000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (const, 0x39800000, 4) | inferred |
| 90 | 0x5d26ec | (register, 0x5084, 4) = float_mult((register, 0x5044, 4), (const, 0x39800000, 4)) | (register, 0x5084, 4) | (register, 0x5044, 4), (const, 0x39800000, 4) | inferred |
| 91 | 0x5d26ec | (register, 0x5088, 4) = float_mult((register, 0x5048, 4), (const, 0x39800000, 4)) | (register, 0x5088, 4) | (register, 0x5048, 4), (const, 0x39800000, 4) | inferred |
| 92 | 0x5d26ec | (register, 0x508c, 4) = float_mult((register, 0x504c, 4), (const, 0x39800000, 4)) | (register, 0x508c, 4) | (register, 0x504c, 4), (const, 0x39800000, 4) | inferred |
| 93 | 0x5d26ec | (register, 0x5040, 4) = subpiece((register, 0x5040, 16), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 16), (const, 0x0, 4) | inferred |
| 94 | 0x5d26ec | (register, 0x5044, 4) = subpiece((register, 0x5040, 16), (const, 0x4, 4)) | (register, 0x5044, 4) | (register, 0x5040, 16), (const, 0x4, 4) | inferred |
| 95 | 0x5d26ec | (register, 0x5048, 4) = subpiece((register, 0x5040, 16), (const, 0x8, 4)) | (register, 0x5048, 4) | (register, 0x5040, 16), (const, 0x8, 4) | inferred |
| 96 | 0x5d26ec | (register, 0x504c, 4) = subpiece((register, 0x5040, 16), (const, 0xc, 4)) | (register, 0x504c, 4) | (register, 0x5040, 16), (const, 0xc, 4) | inferred |
| 97 | 0x5d26f0 | (register, 0x5020, 16) = (const, 0xc8, 4)((register, 0x5020, 16), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xc8, 4), (register, 0x5020, 16), (const, 0x4, 1) | inferred |
| 98 | 0x5d26f4 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (const, 0x39800000, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (const, 0x39800000, 4) | inferred |
| 99 | 0x5d26f4 | (register, 0x50a4, 4) = float_mult((register, 0x5064, 4), (const, 0x39800000, 4)) | (register, 0x50a4, 4) | (register, 0x5064, 4), (const, 0x39800000, 4) | inferred |
| 100 | 0x5d26f4 | (register, 0x50a8, 4) = float_mult((register, 0x5068, 4), (const, 0x39800000, 4)) | (register, 0x50a8, 4) | (register, 0x5068, 4), (const, 0x39800000, 4) | inferred |
| 101 | 0x5d26f4 | (register, 0x50ac, 4) = float_mult((register, 0x506c, 4), (const, 0x39800000, 4)) | (register, 0x50ac, 4) | (register, 0x506c, 4), (const, 0x39800000, 4) | inferred |
| 102 | 0x5d26f4 | (register, 0x5060, 4) = subpiece((register, 0x5060, 16), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 16), (const, 0x0, 4) | inferred |
| 103 | 0x5d26f4 | (register, 0x5064, 4) = subpiece((register, 0x5060, 16), (const, 0x4, 4)) | (register, 0x5064, 4) | (register, 0x5060, 16), (const, 0x4, 4) | inferred |
| 104 | 0x5d26f4 | (register, 0x5068, 4) = subpiece((register, 0x5060, 16), (const, 0x8, 4)) | (register, 0x5068, 4) | (register, 0x5060, 16), (const, 0x8, 4) | inferred |
| 105 | 0x5d26f4 | (register, 0x506c, 4) = subpiece((register, 0x5060, 16), (const, 0xc, 4)) | (register, 0x506c, 4) | (register, 0x5060, 16), (const, 0xc, 4) | inferred |
| 106 | 0x5d26f8 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (const, 0x39800000, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (const, 0x39800000, 4) | inferred |
| 107 | 0x5d26f8 | (register, 0x50c4, 4) = float_mult((register, 0x5024, 4), (const, 0x39800000, 4)) | (register, 0x50c4, 4) | (register, 0x5024, 4), (const, 0x39800000, 4) | inferred |
| 108 | 0x5d26f8 | (register, 0x50c8, 4) = float_mult((register, 0x5028, 4), (const, 0x39800000, 4)) | (register, 0x50c8, 4) | (register, 0x5028, 4), (const, 0x39800000, 4) | inferred |
| 109 | 0x5d26f8 | (register, 0x50cc, 4) = float_mult((register, 0x502c, 4), (const, 0x39800000, 4)) | (register, 0x50cc, 4) | (register, 0x502c, 4), (const, 0x39800000, 4) | inferred |
| 110 | 0x5d26f8 | (register, 0x5020, 4) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 111 | 0x5d26f8 | (register, 0x5024, 4) = subpiece((register, 0x5020, 16), (const, 0x4, 4)) | (register, 0x5024, 4) | (register, 0x5020, 16), (const, 0x4, 4) | inferred |
| 112 | 0x5d26f8 | (register, 0x5028, 4) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 4) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 113 | 0x5d26f8 | (register, 0x502c, 4) = subpiece((register, 0x5020, 16), (const, 0xc, 4)) | (register, 0x502c, 4) | (register, 0x5020, 16), (const, 0xc, 4) | inferred |
| 114 | 0x5d26fc | *((unique, 0x100002cf, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cf, 8), (register, 0x5080, 4) | exact |
| 115 | 0x5d26fc | *((register, 0x3104, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 4) | exact |
| 116 | 0x5d26fc | *((register, 0x3104, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 4) | exact |
| 117 | 0x5d26fc | *((unique, 0x100002d7, 8)) = (register, 0x5084, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d7, 8), (register, 0x5084, 4) | exact |
| 118 | 0x5d26fc | *((register, 0x3104, 8)) = (register, 0x50a4, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 4) | exact |
| 119 | 0x5d26fc | *((register, 0x3104, 8)) = (register, 0x50c4, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 4) | exact |
| 120 | 0x5d26fc | *((unique, 0x100002df, 8)) = (register, 0x5088, 4) |  | (const, 0x1b1, 4), (unique, 0x100002df, 8), (register, 0x5088, 4) | exact |
| 121 | 0x5d26fc | *((register, 0x3104, 8)) = (register, 0x50a8, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 4) | exact |
| 122 | 0x5d26fc | *((register, 0x3104, 8)) = (register, 0x50c8, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 4) | exact |
| 123 | 0x5d26fc | *((unique, 0x100002e7, 8)) = (register, 0x508c, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e7, 8), (register, 0x508c, 4) | exact |
| 124 | 0x5d26fc | *((register, 0x3104, 8)) = (register, 0x50ac, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 4) | exact |
| 125 | 0x5d26fc | *((register, 0x3104, 8)) = (register, 0x50cc, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 4) | exact |
| 126 | 0x5d26fc | (unique, 0x10000167, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5d26fc | (unique, 0x1000016f, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5d26fc | (unique, 0x1000017f, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5d26fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 130 | 0x5d26fc | (unique, 0x10000197, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5d26fc | (unique, 0x1000019f, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000019f, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 132 | 0x5d26fc | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5d26fc | (unique, 0x100001b7, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100001b7, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 134 | 0x5d26fc | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5d26fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 136 | 0x5d26fc | (unique, 0x100001d7, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5d26fc | (unique, 0x100001df, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001df, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 138 | 0x5d26fc | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5d26fc | (unique, 0x100001f7, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001f7, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 140 | 0x5d26fc | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5d26fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 142 | 0x5d26fc | (unique, 0x10000217, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5d26fc | (unique, 0x1000021f, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x1000021f, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 144 | 0x5d26fc | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5d26fc | (unique, 0x10000237, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000237, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 146 | 0x5d26fc | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5d26fc | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 148 | 0x5d26fc | (unique, 0x100002cf, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5d26fc | (unique, 0x100002d7, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5d26fc | (unique, 0x100002df, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5d26fc | (unique, 0x100002e7, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5d26fc | (register, 0x3104, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000016f, 8), (const, 0x4, 8) | inferred |
| 153 | 0x5d26fc | (register, 0x3104, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x1000017f, 8), (const, 0x8, 8) | inferred |
| 154 | 0x5d26fc | (register, 0x3104, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100001a7, 8), (const, 0x4, 8) | inferred |
| 155 | 0x5d26fc | (register, 0x3104, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 156 | 0x5d26fc | (register, 0x3104, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100001e7, 8), (const, 0x4, 8) | inferred |
| 157 | 0x5d26fc | (register, 0x3104, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100001ff, 8), (const, 0x8, 8) | inferred |
| 158 | 0x5d26fc | (register, 0x3104, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000227, 8), (const, 0x4, 8) | inferred |
| 159 | 0x5d26fc | (register, 0x3104, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x1000023f, 8), (const, 0x8, 8) | inferred |
| 160 | 0x5d2700 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5d2700 | if ((unique, 0x31400, 1)) goto (ram, 0x5d26d0, 1) |  | (ram, 0x5d26d0, 1), (unique, 0x31400, 1) | inferred |
| 162 | 0x5d2700 | (unique, 0x10000347, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000347, 8) | (register, 0x4058, 8) | inferred |
| 163 | 0x5d2700 | (unique, 0x10000357, 8) = copy((register, 0x3104, 8)) | (unique, 0x10000357, 8) | (register, 0x3104, 8) | inferred |
| 164 | 0x5d2700 | (unique, 0x10000367, 8) = copy((register, 0x3104, 8)) | (unique, 0x10000367, 8) | (register, 0x3104, 8) | inferred |
| 165 | 0x5d2704 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 166 | 0x5d2704 | if ((unique, 0x31500, 1)) goto (ram, 0x5d2774, 1) |  | (ram, 0x5d2774, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x5d2708 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 168 | 0x5d2718 | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 169 | 0x5d2724 | (unique, 0x10000267, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 170 | 0x5d2724 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5d2724 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026f, 8), (const, 0x8, 8) | inferred |
| 172 | 0x5d2728 | (unique, 0x1000027f, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 173 | 0x5d2728 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027f, 8), (const, 0x4, 8) | inferred |
| 174 | 0x5d2728 | (unique, 0x10000337, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000337, 8) | (unique, 0x23700, 8) | inferred |
| 175 | 0x5d272c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x10000297, 8) | exact |
| 176 | 0x5d272c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x5d272c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 178 | 0x5d272c | (register, 0x4050, 8) = phi((unique, 0x10000337, 8), (unique, 0x1000033f, 8)) | (register, 0x4050, 8) | (unique, 0x10000337, 8), (unique, 0x1000033f, 8) | inferred |
| 179 | 0x5d272c | (unique, 0x1000037f, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0x1000037f, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 180 | 0x5d272c | (unique, 0x10000297, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 181 | 0x5d272c | (unique, 0xcb00, 8) = cast((unique, 0x1000037f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000037f, 8) | inferred |
| 182 | 0x5d2730 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 183 | 0x5d2734 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 184 | 0x5d2738 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 185 | 0x5d273c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x39800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x39800000, 4) | inferred |
| 186 | 0x5d2740 | *((unique, 0x100002a7, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a7, 8), (register, 0x5020, 4) | exact |
| 187 | 0x5d2740 | (unique, 0x10000387, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000387, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 188 | 0x5d2740 | (unique, 0x100002a7, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5d2740 | (unique, 0xcb00, 8) = cast((unique, 0x10000387, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000387, 8) | inferred |
| 190 | 0x5d2744 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 191 | 0x5d2744 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 192 | 0x5d2748 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 193 | 0x5d274c | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 194 | 0x5d2750 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x39800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x39800000, 4) | inferred |
| 195 | 0x5d2754 | *((unique, 0xcb00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | exact |
| 196 | 0x5d2754 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 197 | 0x5d2758 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 198 | 0x5d275c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 199 | 0x5d2760 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 200 | 0x5d2764 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 201 | 0x5d2768 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x39800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x39800000, 4) | inferred |
| 202 | 0x5d276c | *((register, 0x4050, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5020, 4) | exact |
| 203 | 0x5d276c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 204 | 0x5d2770 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5d2770 | if ((unique, 0x31400, 1)) goto (ram, 0x5d272c, 1) |  | (ram, 0x5d272c, 1), (unique, 0x31400, 1) | inferred |
| 206 | 0x5d2770 | (unique, 0x1000033f, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000033f, 8) | (register, 0x4050, 8) | inferred |
| 207 | 0x5d277c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 208 | 0x5d277c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2674\n0x5d2698"]
    BB1["Block 1\n0x5d269c\n0x5d26a4"]
    BB2["Block 2\n0x5d26b0\n0x5d26b8"]
    BB3["Block 3\n0x5d26d0\n0x5d2700"]
    BB4["Block 4\n0x5d2704\n0x5d2704"]
    BB5["Block 5\n0x5d2774\n0x5d277c"]
    BB6["Block 6\n0x5d26a8\n0x5d26ac"]
    BB7["Block 7\n0x5d2708\n0x5d2728"]
    BB8["Block 8\n0x5d272c\n0x5d2770"]
    BB9["Block 9\n0x5d2774\n0x5d277c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2674 | 0x5d2698 | 0 | 2 |
| 1 | 0x5d269c | 0x5d26a4 | 1 | 2 |
| 2 | 0x5d26b0 | 0x5d26b8 | 1 | 2 |
| 3 | 0x5d26d0 | 0x5d2700 | 2 | 2 |
| 4 | 0x5d2704 | 0x5d2704 | 1 | 2 |
| 5 | 0x5d2774 | 0x5d277c | 1 | 0 |
| 6 | 0x5d26a8 | 0x5d26ac | 1 | 1 |
| 7 | 0x5d2708 | 0x5d2728 | 3 | 1 |
| 8 | 0x5d272c | 0x5d2770 | 2 | 2 |
| 9 | 0x5d2774 | 0x5d277c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2674\n0x5d269b"]
    BB1["Block 1\n0x5d269c\n0x5d26a7"]
    BB2["Block 2\n0x5d26a8\n0x5d26af"]
    BB3["Block 3\n0x5d26b0\n0x5d26bb"]
    BB4["Block 4\n0x5d26bc\n0x5d26cf"]
    BB5["Block 5\n0x5d26d0\n0x5d2703"]
    BB6["Block 6\n0x5d2704\n0x5d2707"]
    BB7["Block 7\n0x5d2708\n0x5d272b"]
    BB8["Block 8\n0x5d272c\n0x5d2773"]
    BB9["Block 9\n0x5d2774\n0x5d277f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d2674 | 0x5d269b | 10 |
| 1 | 0x5d269c | 0x5d26a7 | 3 |
| 2 | 0x5d26a8 | 0x5d26af | 2 |
| 3 | 0x5d26b0 | 0x5d26bb | 3 |
| 4 | 0x5d26bc | 0x5d26cf | 5 |
| 5 | 0x5d26d0 | 0x5d2703 | 13 |
| 6 | 0x5d2704 | 0x5d2707 | 1 |
| 7 | 0x5d2708 | 0x5d272b | 9 |
| 8 | 0x5d272c | 0x5d2773 | 18 |
| 9 | 0x5d2774 | 0x5d277f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 6 |
| 1 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | int |
| parameter | v | CompressedVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0x100002cf, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100002d7, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100002df, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100002e7, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100002a7, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NormalCollisionVectorFixup["NormalCollisionVectorFixup"]
    malloc_callee["malloc"]
    NormalCollisionVectorFixup -->|"call"| malloc_callee
    None_callee[""]
    NormalCollisionVectorFixup -->|"call"| None_callee
    None_callee[""]
    NormalCollisionVectorFixup -->|"call"| None_callee
    None_callee[""]
    NormalCollisionVectorFixup -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x5d2690` | No | Yes | malloc |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d26e4` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d26e8` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5d26f0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8784d8` | — | — | INDIRECTION | No | Yes |
| `0x8cf490` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NormalCollisionVectorFixup | — | WRITE | Yes | Yes |
