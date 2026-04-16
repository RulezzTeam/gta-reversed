# Function: `MixDirect_C`

| Property | Value |
| -------- | ----- |
| **Address** | `0x414dd8` |
| **Signature** | `void MixDirect_C(DirectParams * params, ALfloat * data, ALuint srcchan, ALuint OutPos, ALuint SamplesToDo, ALuint BufferSize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x414dd8` .. `0x414f23` |

## Function Metadata

**Comment:**

mixer_c.c:86
DWARF DIE: 224dd8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x414dd8
 * Signature: void MixDirect_C(DirectParams * params, ALfloat * data, ALuint srcchan, ALuint OutPos, ALuint SamplesToDo, ALuint BufferSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: ALfloat * | ALfloat
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: ALfloat[2048] * | ALfloat[2048
 * TYPE: DirectParams * | DirectParams
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

/* mixer_c.c:86
   DWARF DIE: 224dd8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void MixDirect_C(DirectParams *params,ALfloat *data,ALuint srcchan,ALuint OutPos,ALuint SamplesToDo,
                ALuint BufferSize)

{
  ALfloat *pAVar1;
  ulong uVar2;
  uint uVar3;
  ALfloat (*paAVar4) [2048];
  ALfloat *pAVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ALfloat *pAVar9;
  long lVar10;
  ALfloat *pAVar11;
  ulong uVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
                    /* Unresolved local var: ALfloat[2048] * DryBuffer@[???]
                       Unresolved local var: ALfloat * ClickRemoval@[???]
                       Unresolved local var: ALuint c@[???]
                       Unresolved local var: ALfloat * PendingClicks@[???]
                       Unresolved local var: ALfloat DrySend@[???]
                       Unresolved local var: ALuint pos@[???] */
  uVar8 = (ulong)BufferSize;
  paAVar4 = params->OutBuffer;
  pAVar5 = params->ClickRemoval;
  pAVar11 = params->PendingClicks;
  lVar10 = 0;
  uVar12 = uVar8 - (BufferSize & 7);
  do {
    fVar13 = params->Gains[srcchan][lVar10];
    if (1e-05 <= fVar13) {
      if (OutPos == 0) {
        pAVar5[lVar10] = pAVar5[lVar10] - *data * fVar13;
        if (BufferSize == 0) goto LAB_00414e7c;
LAB_00414e40:
        uVar7 = uVar12;
        pAVar9 = data + 4;
        uVar3 = OutPos;
        uVar6 = BufferSize;
        if ((BufferSize < 8 || uVar12 == 0) ||
            (CARRY4((uint)(uVar8 - 1),OutPos) || uVar8 - 1 >> 0x20 != 0)) {
          uVar7 = 0;
        }
        else {
          do {
            pAVar1 = paAVar4[lVar10] + uVar3;
            uVar14 = *(undefined8 *)(pAVar9 + -4);
            uVar16 = *(undefined8 *)(pAVar9 + 2);
            uVar15 = *(undefined8 *)pAVar9;
            uVar7 = uVar7 - 8;
            *(ulong *)(pAVar1 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pAVar1 + 2) >> 0x20) +
                          (float)((ulong)*(undefined8 *)(pAVar9 + -2) >> 0x20) * fVar13,
                          (float)*(undefined8 *)(pAVar1 + 2) +
                          (float)*(undefined8 *)(pAVar9 + -2) * fVar13);
            *(ulong *)pAVar1 =
                 CONCAT44((float)((ulong)*(undefined8 *)pAVar1 >> 0x20) +
                          (float)((ulong)uVar14 >> 0x20) * fVar13,
                          (float)*(undefined8 *)pAVar1 + (float)uVar14 * fVar13);
            *(ulong *)(pAVar1 + 6) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pAVar1 + 6) >> 0x20) +
                          (float)((ulong)uVar16 >> 0x20) * fVar13,
                          (float)*(undefined8 *)(pAVar1 + 6) + (float)uVar16 * fVar13);
            *(ulong *)(pAVar1 + 4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pAVar1 + 4) >> 0x20) +
                          (float)((ulong)uVar15 >> 0x20) * fVar13,
                          (float)*(undefined8 *)(pAVar1 + 4) + (float)uVar15 * fVar13);
            pAVar9 = pAVar9 + 8;
            uVar3 = uVar3 + 8;
          } while (uVar7 != 0);
          uVar7 = uVar12;
          if ((BufferSize & 7) == 0) goto LAB_00414ef4;
        }
        do {
          uVar3 = OutPos + (int)uVar7;
          uVar2 = uVar7 + 1;
          paAVar4[lVar10][uVar3] = paAVar4[lVar10][uVar3] + data[uVar7] * fVar13;
          uVar7 = uVar2;
        } while (uVar8 != uVar2);
      }
      else {
        if (BufferSize != 0) goto LAB_00414e40;
LAB_00414e7c:
        uVar6 = 0;
      }
LAB_00414ef4:
      if (uVar6 + OutPos == SamplesToDo) {
        pAVar11[lVar10] = pAVar11[lVar10] + data[uVar6] * fVar13;
      }
    }
    lVar10 = lVar10 + 1;
    if (lVar10 == 9) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x414dd8` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(register, 0x4028, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x414de0` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4028, 8), (const, 0x1, 8)` | Integer subtraction |
| 2 | `0x414de4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 3 | `0x414de4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 4 | `0x414de4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x414de4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x414de8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x414de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x414df0` | **INT_CARRY** | `(register, 0x105, 1)` | `(register, 0x4090, 4), (register, 0x4018, 4)` | Produce unsigned carry flag from addition |
| 9 | `0x414df0` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x414df4` | **INT_RIGHT** | `(register, 0x4088, 8)` | `(register, 0x4090, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 11 | `0x414dfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x414e00` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x414e04` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4028, 4), (const, 0x7, 4)` | Bitwise AND |
| 14 | `0x414e04` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x414e10` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x414e14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x414e1c` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4028, 8), (register, 0x4068, 8)` | Integer subtraction |
| 18 | `0x414e28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x414e2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x414e2c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x28a0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x414e2c` | **PTRADD** | `(unique, 0x10000152, 8)` | `(unique, 0x100000c0, 8), (register, 0x4078, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x414e2c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x414e2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000015a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x414e30` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3727c5ac, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 25 | `0x414e34` | **CBRANCH** | `` | `(ram, 0x414f14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x414e38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x414e38` | **CBRANCH** | `` | `(ram, 0x414e64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x414e3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x414e3c` | **CBRANCH** | `` | `(ram, 0x414e7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x414e40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x414e48` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4028, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 32 | `0x414e58` | **CBRANCH** | `` | `(ram, 0x414e84, 1), (unique, 0x10000076, 1)` | Conditional branch based on boolean condition |
| 33 | `0x414e58` | **BOOL_OR** | `(unique, 0x10000076, 1)` | `(unique, 0x10000079, 1), (unique, 0x1000007a, 1)` | Boolean OR |
| 34 | `0x414e58` | **BOOL_OR** | `(unique, 0x10000079, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 35 | `0x414e58` | **BOOL_OR** | `(unique, 0x1000007a, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 36 | `0x414e58` | **COPY** | `(unique, 0x1000028d, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 37 | `0x414e58` | **COPY** | `(unique, 0x1000029d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x414e58` | **COPY** | `(unique, 0x100002b5, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 39 | `0x414e58` | **COPY** | `(unique, 0x100002b9, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 40 | `0x414e5c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x414e60` | **BRANCH** | `` | `(ram, 0x414ec8, 1)` | Unconditional jump to target address |
| 42 | `0x414e60` | **COPY** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 43 | `0x414e68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 44 | `0x414e6c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 45 | `0x414e6c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x414e70` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 47 | `0x414e70` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 48 | `0x414e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4)` | Store value to memory address |
| 49 | `0x414e74` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x414e78` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x414e78` | **CBRANCH** | `` | `(ram, 0x414e40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x414e7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x414e80` | **BRANCH** | `` | `(ram, 0x414ef4, 1)` | Unconditional jump to target address |
| 54 | `0x414e80` | **COPY** | `(unique, 0x100002a5, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 55 | `0x414e8c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000053, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x414e94` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000285, 8), (unique, 0x1000028d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x414e94` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(unique, 0x10000295, 8), (unique, 0x1000029d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x414e94` | **MULTIEQUAL** | `(unique, 0x10000053, 4)` | `(unique, 0x100002b1, 4), (unique, 0x100002b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x414e98` | **PTRADD** | `(unique, 0x10000172, 8)` | `(unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x414e98` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x414e98` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000017a, 8), (register, 0x4010, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x414e9c` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8)` | Load value from memory address |
| 63 | `0x414e9c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8)` | Load value from memory address |
| 64 | `0x414e9c` | **LOAD** | `(register, 0x5088, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8)` | Load value from memory address |
| 65 | `0x414e9c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8)` | Load value from memory address |
| 66 | `0x414e9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4030, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x414e9c` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4030, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x414e9c` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4030, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x414e9c` | **CAST** | `(unique, 0x100002bd, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 70 | `0x414e9c` | **CAST** | `(unique, 0x100002c5, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 71 | `0x414e9c` | **CAST** | `(unique, 0x100002cd, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 72 | `0x414e9c` | **CAST** | `(unique, 0x100002d5, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 73 | `0x414ea0` | **LOAD** | `(register, 0x50a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 74 | `0x414ea0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8)` | Load value from memory address |
| 75 | `0x414ea0` | **LOAD** | `(register, 0x50c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8)` | Load value from memory address |
| 76 | `0x414ea0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8)` | Load value from memory address |
| 77 | `0x414ea0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x414ea0` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x414ea0` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x414ea0` | **CAST** | `(unique, 0x100002dd, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 81 | `0x414ea0` | **CAST** | `(unique, 0x100002e5, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 82 | `0x414ea0` | **CAST** | `(unique, 0x100002ed, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 83 | `0x414ea0` | **CAST** | `(unique, 0x100002f5, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 84 | `0x414ea4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x414ea8` | **INT_SUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Integer subtraction |
| 86 | `0x414eac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000053, 4), (const, 0x8, 4)` | Integer addition |
| 87 | `0x414eb0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 88 | `0x414eb0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 89 | `0x414eb0` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5068, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 90 | `0x414eb0` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x506c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 91 | `0x414eb0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 92 | `0x414eb0` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 93 | `0x414eb0` | **FLOAT_ADD** | `(register, 0x50a8, 4)` | `(register, 0x50a8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 94 | `0x414eb0` | **FLOAT_ADD** | `(register, 0x50ac, 4)` | `(register, 0x50ac, 4), (register, 0x480c, 4)` | Floating-point addition |
| 95 | `0x414eb0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x414eb0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000022d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x414eb0` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x414eb0` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x10000235, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x414eb0` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x414eb0` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x1000023d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x414eb0` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x50a4, 4), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 102 | `0x414eb0` | **SUBPIECE** | `(register, 0x50a8, 4)` | `(register, 0x50a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x414eb0` | **SUBPIECE** | `(register, 0x50ac, 4)` | `(unique, 0x10000245, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x414eb0` | **PIECE** | `(register, 0x50a8, 8)` | `(register, 0x50ac, 4), (register, 0x50a8, 4)` | Concatenate two values into a larger one |
| 105 | `0x414eb0` | **INT_RIGHT** | `(unique, 0x1000022d, 8)` | `(unique, 0x100002fd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x414eb0` | **INT_RIGHT** | `(unique, 0x10000235, 8)` | `(unique, 0x10000305, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x414eb0` | **INT_RIGHT** | `(unique, 0x1000023d, 8)` | `(unique, 0x1000030d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x414eb0` | **INT_RIGHT** | `(unique, 0x10000245, 8)` | `(unique, 0x10000315, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x414eb0` | **CAST** | `(unique, 0x100002fd, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 110 | `0x414eb0` | **CAST** | `(unique, 0x10000305, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 111 | `0x414eb0` | **CAST** | `(unique, 0x1000030d, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 112 | `0x414eb0` | **CAST** | `(unique, 0x10000315, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 113 | `0x414eb4` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 114 | `0x414eb4` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5084, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 115 | `0x414eb4` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5088, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 116 | `0x414eb4` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x508c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 117 | `0x414eb4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 118 | `0x414eb4` | **FLOAT_ADD** | `(register, 0x50c4, 4)` | `(register, 0x50c4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 119 | `0x414eb4` | **FLOAT_ADD** | `(register, 0x50c8, 4)` | `(register, 0x50c8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 120 | `0x414eb4` | **FLOAT_ADD** | `(register, 0x50cc, 4)` | `(register, 0x50cc, 4), (register, 0x480c, 4)` | Floating-point addition |
| 121 | `0x414eb4` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x414eb4` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x1000024d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x414eb4` | **SUBPIECE** | `(register, 0x5088, 4)` | `(register, 0x5088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x414eb4` | **SUBPIECE** | `(register, 0x508c, 4)` | `(unique, 0x10000255, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x414eb4` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x414eb4` | **SUBPIECE** | `(register, 0x50c4, 4)` | `(unique, 0x1000025d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x414eb4` | **PIECE** | `(register, 0x50c0, 8)` | `(register, 0x50c4, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 128 | `0x414eb4` | **SUBPIECE** | `(register, 0x50c8, 4)` | `(register, 0x50c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x414eb4` | **SUBPIECE** | `(register, 0x50cc, 4)` | `(unique, 0x10000265, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x414eb4` | **PIECE** | `(register, 0x50c8, 8)` | `(register, 0x50cc, 4), (register, 0x50c8, 4)` | Concatenate two values into a larger one |
| 131 | `0x414eb4` | **INT_RIGHT** | `(unique, 0x1000024d, 8)` | `(unique, 0x1000031d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x414eb4` | **INT_RIGHT** | `(unique, 0x10000255, 8)` | `(unique, 0x10000325, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x414eb4` | **INT_RIGHT** | `(unique, 0x1000025d, 8)` | `(unique, 0x1000032d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x414eb4` | **INT_RIGHT** | `(unique, 0x10000265, 8)` | `(unique, 0x10000335, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x414eb4` | **CAST** | `(unique, 0x1000031d, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 136 | `0x414eb4` | **CAST** | `(unique, 0x10000325, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 137 | `0x414eb4` | **CAST** | `(unique, 0x1000032d, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 138 | `0x414eb4` | **CAST** | `(unique, 0x10000335, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 139 | `0x414eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8), (register, 0x50a8, 8)` | Store value to memory address |
| 140 | `0x414eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000345, 8), (register, 0x50a0, 8)` | Store value to memory address |
| 141 | `0x414eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8), (register, 0x50c8, 8)` | Store value to memory address |
| 142 | `0x414eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000355, 8), (register, 0x50c0, 8)` | Store value to memory address |
| 143 | `0x414eb8` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x414eb8` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x414eb8` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x414eb8` | **CAST** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 147 | `0x414eb8` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 148 | `0x414eb8` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 149 | `0x414eb8` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 150 | `0x414ebc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x414ebc` | **CBRANCH** | `` | `(ram, 0x414e94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 152 | `0x414ebc` | **COPY** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 153 | `0x414ebc` | **COPY** | `(unique, 0x10000295, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 154 | `0x414ebc` | **COPY** | `(unique, 0x100002b1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 155 | `0x414ec4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 156 | `0x414ec4` | **CBRANCH** | `` | `(ram, 0x414ef0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x414ec4` | **COPY** | `(unique, 0x1000027d, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 158 | `0x414ec8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (register, 0x4000, 4)` | Integer addition |
| 159 | `0x414ec8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x414ec8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000026d, 8), (unique, 0x10000275, 8), (unique, 0x1000027d...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x414ec8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 162 | `0x414ec8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 163 | `0x414ed4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 164 | `0x414ed4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x414ed8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 166 | `0x414ed8` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x414ed8` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x414ed8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001b2, 8), (register, 0x4010, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x414edc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 170 | `0x414ee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 171 | `0x414ee4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 172 | `0x414ee4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 173 | `0x414ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4)` | Store value to memory address |
| 174 | `0x414ee8` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x414ee8` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x414ee8` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100001ca, 8), (register, 0x4010, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x414eec` | **CBRANCH** | `` | `(ram, 0x414ec8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x414eec` | **COPY** | `(unique, 0x10000275, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 179 | `0x414ef4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4018, 4)` | Integer addition |
| 180 | `0x414ef4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100002a5, 4), (unique, 0x100002b9, 4), (unique, 0x100002b9...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x414ef8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 182 | `0x414efc` | **CBRANCH** | `` | `(ram, 0x414f14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x414f00` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 184 | `0x414f00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 185 | `0x414f00` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x414f08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 187 | `0x414f08` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x414f0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 189 | `0x414f0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x414f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 191 | `0x414f10` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x414f14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 193 | `0x414f18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer equality comparison (==) |
| 194 | `0x414f1c` | **CBRANCH** | `` | `(ram, 0x414e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x414f20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_CARRY | Produce unsigned carry flag from addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x5020, 4) | ? | — | 68 | 950 | 882 |
| uVar14 | (register, 0x5060, 8) | ? | — | 356 | 1085 | 729 |
| uVar15 | (register, 0x5080, 8) | ? | — | 359 | 1089 | 730 |
| uVar16 | (register, 0x5088, 8) | ? | — | 358 | 1090 | 732 |
| pAVar9 | (unique, 0x10000295, 8) | ? | — | 693 | 1069 | 376 |
| pAVar9 | (unique, 0x1000029d, 8) | ? | — | 693 | 1070 | 377 |
| pAVar9 | (register, 0x4030, 8) | ? | — | 693 | 1080 | 387 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 221 | 705 | 484 |
| lVar10 | (register, 0x4040, 8) | ? | — | 221 | 1044 | 823 |
| lVar10 | (register, 0x4040, 8) | ? | — | 45 | 705 | 660 |
| pAVar11 | (register, 0x4058, 8) | ? | — | 10 | 1021 | 1011 |
| uVar12 | (register, 0x4080, 8) | ? | — | 55 | 1068 | 1013 |
| pAVar5 | (unique, 0x48700, 8) | ? | — | 6 | 1007 | 1001 |
| uVar6 | (unique, 0x100002a5, 4) | ? | — | 959 | 1071 | 112 |
| uVar6 | (unique, 0x100002b9, 4) | ? | — | 959 | 1076 | 117 |
| uVar6 | (register, 0x4000, 4) | ? | — | 182 | 959 | 777 |
| uVar7 | (unique, 0x1000026d, 8) | ? | — | 651 | 1064 | 413 |
| uVar7 | (unique, 0x10000275, 8) | ? | — | 651 | 1065 | 414 |
| uVar7 | (unique, 0x1000027d, 8) | ? | — | 651 | 1066 | 415 |
| uVar7 | (unique, 0x10000285, 8) | ? | — | 653 | 1067 | 414 |
| uVar7 | (unique, 0x1000028d, 8) | ? | — | 653 | 1068 | 415 |
| uVar7 | (register, 0x4000, 8) | ? | — | 290 | 653 | 363 |
| uVar7 | (register, 0x4000, 8) | ? | — | 290 | 1067 | 777 |
| uVar7 | (register, 0x4000, 8) | ? | — | 158 | 1018 | 860 |
| uVar8 | (register, 0x4028, 8) | ? | — | 2 | 354 | 352 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 1045 | 1094 | 49 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 158 | 1065 | 907 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 128 | 1063 | 935 |
| uVar3 | (unique, 0x10000053, 4) | ? | — | 247 | 962 | 715 |
| uVar3 | (unique, 0x100002b1, 4) | ? | — | 962 | 1074 | 112 |
| uVar3 | (unique, 0x100002b5, 4) | ? | — | 962 | 1075 | 113 |
| paAVar4 | (unique, 0x48400, 8) | ? | — | 4 | 1038 | 1034 |
| params | (register, 0x4000, 8) | ? | — | 997 | 1004 | 7 |
| data | (register, 0x4008, 8) | ? | — | 332 | 1019 | 687 |
| srcchan | (register, 0x4010, 4) | ? | — | 39 | 39 | 0 |
| OutPos | (register, 0x4018, 4) | ? | — | 18 | 1075 | 1057 |
| SamplesToDo | (register, 0x4020, 4) | ? | — | 190 | 190 | 0 |
| BufferSize | (register, 0x4028, 4) | ? | — | 40 | 1076 | 1036 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| params | DirectParams * | 1 |
| data | ALfloat * | 1 |
| srcchan | typedef ALuint uint | 1 |
| OutPos | typedef ALuint uint | 1 |
| SamplesToDo | typedef ALuint uint | 1 |
| BufferSize | typedef ALuint uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar9 | (register, 0x4030, 8) | 0x414e94 | PTRADD@0x414e9c, PTRADD@0x414e9c, PTRADD@0x414e9c, CAST@0x414e9c, PTRADD@0x414ea4 |
| lVar10 | (register, 0x4040, 8) | 0x414e28 | PTRADD@0x414e2c, PTRADD@0x414e6c, PTRADD@0x414e74, PTRADD@0x414e98, PTRADD@0x414ed8, PT... |
| uVar6 | (register, 0x4000, 4) | 0x414ef4 | INT_ADD@0x414ef4, INT_ZEXT@0x414f00 |
| uVar7 | (register, 0x4000, 8) | 0x414e94 | INT_SUB@0x414ea8 |
| uVar7 | (register, 0x4000, 8) | 0x414ec8 | SUBPIECE@0x414ec8, PTRADD@0x414ed4, INT_ADD@0x414edc |
| uVar3 | (unique, 0x10000053, 4) | 0x414e94 | INT_ZEXT@0x414e8c, INT_ADD@0x414eac |

### SSA Def-Use Graph

Nodes: 38 | Edges: 135

## Decompiler AST

Nodes: 408 | Edges: 407

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x414dd8 | — |
| block_1 | BlockNode | B1 | 0x414e28 | — |
| block_2 | BlockNode | B2 | 0x414e38 | — |
| block_3 | BlockNode | B3 | 0x414e64 | — |
| block_4 | BlockNode | B4 | 0x414e3c | — |
| block_5 | BlockNode | B5 | 0x414e7c | — |
| block_6 | BlockNode | B6 | 0x414e40 | — |
| block_7 | BlockNode | B7 | 0x414e94 | — |
| block_8 | BlockNode | B8 | 0x414ec0 | — |
| block_9 | BlockNode | B9 | 0x414e5c | — |
| block_10 | BlockNode | B10 | 0x414ec8 | — |
| block_11 | BlockNode | B11 | 0x414ef4 | — |
| block_12 | BlockNode | B12 | 0x414f00 | — |
| block_13 | BlockNode | B13 | 0x414f14 | — |
| block_14 | BlockNode | B14 | 0x414f20 | — |
| stmt_0 | StmtNode | assignment | 0x414dd8 | 0 |
| expr_1 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x414de0 | 1 |
| expr_3 | ExprNode | (register, 0x4090, 8) (register, 0x4028, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x414de4 | 2 |
| expr_5 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_6 | StmtNode | load | 0x414de4 | 3 |
| expr_7 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x414de4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x414de4 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x414de8 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x414de8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x414df0 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (register, 0x4090, 4), (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x414df0 | 9 |
| expr_19 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x414df4 | 10 |
| expr_21 | ExprNode | (register, 0x4088, 8) (register, 0x4090, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x414dfc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x414e00 | 12 |
| expr_25 | ExprNode | (register, 0x4078, 8) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x414e04 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (register, 0x4028, 4), (const, 0x7, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x414e04 | 14 |
| expr_29 | ExprNode | (register, 0x4068, 8) (unique, 0x24300, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x414e10 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x414e14 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x414e1c | 17 |
| expr_35 | ExprNode | (register, 0x4080, 8) (register, 0x4028, 8), (register, 0x4068, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x414e28 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x414e2c | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x414e2c | 20 |
| expr_41 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x28a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x414e2c | 21 |
| expr_43 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000c0, 8), (register, 0x4078, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x414e2c | 22 |
| expr_45 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x414e2c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x414e30 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (const, 0x3727c5ac, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x414e34 | 25 |
| expr_51 | ExprNode | None (ram, 0x414f14, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x414e38 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x414e38 | 27 |
| expr_55 | ExprNode | None (ram, 0x414e64, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x414e3c | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x414e3c | 29 |
| expr_59 | ExprNode | None (ram, 0x414e7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x414e40 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x414e48 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (register, 0x4028, 4), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x414e58 | 32 |
| expr_65 | ExprNode | None (ram, 0x414e84, 1), (unique, 0x10000076, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x414e58 | 33 |
| expr_67 | ExprNode | (unique, 0x10000076, 1) (unique, 0x10000079, 1), (unique, 0x1000007a, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x414e58 | 34 |
| expr_69 | ExprNode | (unique, 0x10000079, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x414e58 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007a, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x414e58 | 36 |
| expr_73 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4080, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x414e58 | 37 |
| expr_75 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x414e58 | 38 |
| expr_77 | ExprNode | (unique, 0x100002b5, 4) (register, 0x4018, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x414e58 | 39 |
| expr_79 | ExprNode | (unique, 0x100002b9, 4) (register, 0x4028, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x414e5c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x414e60 | 41 |
| expr_83 | ExprNode | None (ram, 0x414ec8, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x414e60 | 42 |
| expr_85 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | load | 0x414e68 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | load | 0x414e6c | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x414e6c | 45 |
| expr_91 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_92 | StmtNode | assignment | 0x414e70 | 46 |
| expr_93 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x414e70 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_96 | StmtNode | store | 0x414e74 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x414e74 | 49 |
| expr_99 | ExprNode | (unique, 0x284300, 8) (unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x414e78 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x414e78 | 51 |
| expr_103 | ExprNode | None (ram, 0x414e40, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x414e7c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x414e80 | 53 |
| expr_107 | ExprNode | None (ram, 0x414ef4, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x414e80 | 54 |
| expr_109 | ExprNode | (unique, 0x100002a5, 4) (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x414e8c | 55 |
| expr_111 | ExprNode | (register, 0x4010, 8) (unique, 0x10000053, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x414e94 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x10000285, 8), (unique, 0x1000028d, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x414e94 | 57 |
| expr_115 | ExprNode | (register, 0x4030, 8) (unique, 0x10000295, 8), (unique, 0x1000029d, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x414e94 | 58 |
| expr_117 | ExprNode | (unique, 0x10000053, 4) (unique, 0x100002b1, 4), (unique, 0x100002b5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x414e98 | 59 |
| expr_119 | ExprNode | (unique, 0x10000172, 8) (unique, 0x48400, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_120 | StmtNode | assignment | 0x414e98 | 60 |
| expr_121 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x414e98 | 61 |
| expr_123 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000017a, 8), (register, 0x4010, 8), (const, ... | — | — |
| stmt_124 | StmtNode | load | 0x414e9c | 62 |
| expr_125 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x100002bd, 8) | — | — |
| stmt_126 | StmtNode | load | 0x414e9c | 63 |
| expr_127 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100002c5, 8) | — | — |
| stmt_128 | StmtNode | load | 0x414e9c | 64 |
| expr_129 | ExprNode | (register, 0x5088, 8) (const, 0x1b1, 4), (unique, 0x100002cd, 8) | — | — |
| stmt_130 | StmtNode | load | 0x414e9c | 65 |
| expr_131 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x100002d5, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x414e9c | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x4030, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_134 | StmtNode | assignment | 0x414e9c | 67 |
| expr_135 | ExprNode | (unique, 0x10000000, 8) (register, 0x4030, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_136 | StmtNode | assignment | 0x414e9c | 68 |
| expr_137 | ExprNode | (unique, 0x10000008, 8) (register, 0x4030, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x414e9c | 69 |
| expr_139 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x10000000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x414e9c | 70 |
| expr_141 | ExprNode | (unique, 0x100002c5, 8) (unique, 0xef00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x414e9c | 71 |
| expr_143 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x10000008, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x414e9c | 72 |
| expr_145 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4030, 8) | — | — |
| stmt_146 | StmtNode | load | 0x414ea0 | 73 |
| expr_147 | ExprNode | (register, 0x50a8, 8) (const, 0x1b1, 4), (unique, 0x100002dd, 8) | — | — |
| stmt_148 | StmtNode | load | 0x414ea0 | 74 |
| expr_149 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x100002e5, 8) | — | — |
| stmt_150 | StmtNode | load | 0x414ea0 | 75 |
| expr_151 | ExprNode | (register, 0x50c8, 8) (const, 0x1b1, 4), (unique, 0x100002ed, 8) | — | — |
| stmt_152 | StmtNode | load | 0x414ea0 | 76 |
| expr_153 | ExprNode | (register, 0x50c0, 8) (const, 0x1b1, 4), (unique, 0x100002f5, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x414ea0 | 77 |
| expr_155 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x22800, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x414ea0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000010, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x414ea0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000020, 8) (unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x414ea0 | 80 |
| expr_161 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x10000010, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x414ea0 | 81 |
| expr_163 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x22800, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x414ea0 | 82 |
| expr_165 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x10000020, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x414ea0 | 83 |
| expr_167 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x1a1f00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x414ea4 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4030, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x414ea8 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x414eac | 86 |
| expr_173 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000053, 4), (const, 0x8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x414eb0 | 87 |
| expr_175 | ExprNode | (register, 0x4800, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x414eb0 | 88 |
| expr_177 | ExprNode | (register, 0x4804, 4) (register, 0x5064, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x414eb0 | 89 |
| expr_179 | ExprNode | (register, 0x4808, 4) (register, 0x5068, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x414eb0 | 90 |
| expr_181 | ExprNode | (register, 0x480c, 4) (register, 0x506c, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x414eb0 | 91 |
| expr_183 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x4800, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x414eb0 | 92 |
| expr_185 | ExprNode | (register, 0x50a4, 4) (register, 0x50a4, 4), (register, 0x4804, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x414eb0 | 93 |
| expr_187 | ExprNode | (register, 0x50a8, 4) (register, 0x50a8, 4), (register, 0x4808, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x414eb0 | 94 |
| expr_189 | ExprNode | (register, 0x50ac, 4) (register, 0x50ac, 4), (register, 0x480c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x414eb0 | 95 |
| expr_191 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x414eb0 | 96 |
| expr_193 | ExprNode | (register, 0x5064, 4) (unique, 0x1000022d, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x414eb0 | 97 |
| expr_195 | ExprNode | (register, 0x5068, 4) (register, 0x5068, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x414eb0 | 98 |
| expr_197 | ExprNode | (register, 0x506c, 4) (unique, 0x10000235, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x414eb0 | 99 |
| expr_199 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x414eb0 | 100 |
| expr_201 | ExprNode | (register, 0x50a4, 4) (unique, 0x1000023d, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x414eb0 | 101 |
| expr_203 | ExprNode | (register, 0x50a0, 8) (register, 0x50a4, 4), (register, 0x50a0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x414eb0 | 102 |
| expr_205 | ExprNode | (register, 0x50a8, 4) (register, 0x50a8, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x414eb0 | 103 |
| expr_207 | ExprNode | (register, 0x50ac, 4) (unique, 0x10000245, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x414eb0 | 104 |
| expr_209 | ExprNode | (register, 0x50a8, 8) (register, 0x50ac, 4), (register, 0x50a8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x414eb0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100002fd, 8), (const, 0x20, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x414eb0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000235, 8) (unique, 0x10000305, 8), (const, 0x20, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x414eb0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x1000030d, 8), (const, 0x20, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x414eb0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000245, 8) (unique, 0x10000315, 8), (const, 0x20, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x414eb0 | 109 |
| expr_219 | ExprNode | (unique, 0x100002fd, 8) (register, 0x5060, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x414eb0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000305, 8) (register, 0x5068, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x414eb0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000030d, 8) (register, 0x50a0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x414eb0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000315, 8) (register, 0x50a8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x414eb4 | 113 |
| expr_227 | ExprNode | (register, 0x4800, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x414eb4 | 114 |
| expr_229 | ExprNode | (register, 0x4804, 4) (register, 0x5084, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x414eb4 | 115 |
| expr_231 | ExprNode | (register, 0x4808, 4) (register, 0x5088, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x414eb4 | 116 |
| expr_233 | ExprNode | (register, 0x480c, 4) (register, 0x508c, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x414eb4 | 117 |
| expr_235 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x4800, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x414eb4 | 118 |
| expr_237 | ExprNode | (register, 0x50c4, 4) (register, 0x50c4, 4), (register, 0x4804, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x414eb4 | 119 |
| expr_239 | ExprNode | (register, 0x50c8, 4) (register, 0x50c8, 4), (register, 0x4808, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x414eb4 | 120 |
| expr_241 | ExprNode | (register, 0x50cc, 4) (register, 0x50cc, 4), (register, 0x480c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x414eb4 | 121 |
| expr_243 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x414eb4 | 122 |
| expr_245 | ExprNode | (register, 0x5084, 4) (unique, 0x1000024d, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x414eb4 | 123 |
| expr_247 | ExprNode | (register, 0x5088, 4) (register, 0x5088, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x414eb4 | 124 |
| expr_249 | ExprNode | (register, 0x508c, 4) (unique, 0x10000255, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x414eb4 | 125 |
| expr_251 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x414eb4 | 126 |
| expr_253 | ExprNode | (register, 0x50c4, 4) (unique, 0x1000025d, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x414eb4 | 127 |
| expr_255 | ExprNode | (register, 0x50c0, 8) (register, 0x50c4, 4), (register, 0x50c0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x414eb4 | 128 |
| expr_257 | ExprNode | (register, 0x50c8, 4) (register, 0x50c8, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x414eb4 | 129 |
| expr_259 | ExprNode | (register, 0x50cc, 4) (unique, 0x10000265, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x414eb4 | 130 |
| expr_261 | ExprNode | (register, 0x50c8, 8) (register, 0x50cc, 4), (register, 0x50c8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x414eb4 | 131 |
| expr_263 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x1000031d, 8), (const, 0x20, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x414eb4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000255, 8) (unique, 0x10000325, 8), (const, 0x20, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x414eb4 | 133 |
| expr_267 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x1000032d, 8), (const, 0x20, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x414eb4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000265, 8) (unique, 0x10000335, 8), (const, 0x20, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x414eb4 | 135 |
| expr_271 | ExprNode | (unique, 0x1000031d, 8) (register, 0x5080, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x414eb4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000325, 8) (register, 0x5088, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x414eb4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000032d, 8) (register, 0x50c0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x414eb4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000335, 8) (register, 0x50c8, 8) | — | — |
| stmt_278 | StmtNode | store | 0x414eb8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033d, 8), (register, 0x50a8, 8) | — | — |
| stmt_280 | StmtNode | store | 0x414eb8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000345, 8), (register, 0x50a0, 8) | — | — |
| stmt_282 | StmtNode | store | 0x414eb8 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034d, 8), (register, 0x50c8, 8) | — | — |
| stmt_284 | StmtNode | store | 0x414eb8 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000355, 8), (register, 0x50c0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x414eb8 | 143 |
| expr_287 | ExprNode | (unique, 0x282300, 8) (unique, 0x22800, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x414eb8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000018, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x414eb8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000028, 8) (unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x414eb8 | 146 |
| expr_293 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000018, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x414eb8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000345, 8) (unique, 0x22800, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x414eb8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000028, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x414eb8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000355, 8) (unique, 0x282300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x414ebc | 150 |
| expr_301 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x414ebc | 151 |
| expr_303 | ExprNode | None (ram, 0x414e94, 1), (unique, 0x31400, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x414ebc | 152 |
| expr_305 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x414ebc | 153 |
| expr_307 | ExprNode | (unique, 0x10000295, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x414ebc | 154 |
| expr_309 | ExprNode | (unique, 0x100002b1, 4) (unique, 0x22f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x414ec4 | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x414ec4 | 156 |
| expr_313 | ExprNode | None (ram, 0x414ef0, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x414ec4 | 157 |
| expr_315 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4080, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x414ec8 | 158 |
| expr_317 | ExprNode | (unique, 0x23d00, 4) (register, 0x4018, 4), (register, 0x4000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x414ec8 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x414ec8 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (unique, 0x1000026d, 8), (unique, 0x10000275, 8), (uniq... | — | — |
| stmt_322 | StmtNode | assignment | 0x414ec8 | 161 |
| expr_323 | ExprNode | (register, 0x4010, 8) (unique, 0x23d00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x414ec8 | 162 |
| expr_325 | ExprNode | (register, 0x4010, 8) (unique, 0x23d00, 4) | — | — |
| stmt_326 | StmtNode | load | 0x414ed4 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x414ed4 | 164 |
| expr_329 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4008, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_330 | StmtNode | load | 0x414ed8 | 165 |
| expr_331 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x414ed8 | 166 |
| expr_333 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x48400, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_334 | StmtNode | assignment | 0x414ed8 | 167 |
| expr_335 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x414ed8 | 168 |
| expr_337 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001b2, 8), (register, 0x4010, 8), (const,... | — | — |
| stmt_338 | StmtNode | assignment | 0x414edc | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x414ee0 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x414ee4 | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x414ee4 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_346 | StmtNode | store | 0x414ee8 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x414ee8 | 174 |
| expr_349 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x48400, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_350 | StmtNode | assignment | 0x414ee8 | 175 |
| expr_351 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x414ee8 | 176 |
| expr_353 | ExprNode | (unique, 0x284300, 8) (unique, 0x100001ca, 8), (register, 0x4010, 8), (const,... | — | — |
| stmt_354 | StmtNode | branch | 0x414eec | 177 |
| expr_355 | ExprNode | None (ram, 0x414ec8, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x414eec | 178 |
| expr_357 | ExprNode | (unique, 0x10000275, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x414ef4 | 179 |
| expr_359 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4018, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x414ef4 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 4) (unique, 0x100002a5, 4), (unique, 0x100002b9, 4), (uniq... | — | — |
| stmt_362 | StmtNode | assignment | 0x414ef8 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (register, 0x4020, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x414efc | 182 |
| expr_365 | ExprNode | None (ram, 0x414f14, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x414f00 | 183 |
| expr_367 | ExprNode | (unique, 0x1a3700, 8) (register, 0x4000, 4) | — | — |
| stmt_368 | StmtNode | load | 0x414f00 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x414f00 | 185 |
| expr_371 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_372 | StmtNode | load | 0x414f08 | 186 |
| expr_373 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x414f08 | 187 |
| expr_375 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_376 | StmtNode | assignment | 0x414f0c | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x414f0c | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | store | 0x414f10 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x414f10 | 191 |
| expr_383 | ExprNode | (unique, 0x284300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_384 | StmtNode | assignment | 0x414f14 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x414f18 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x9, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x414f1c | 194 |
| expr_389 | ExprNode | None (ram, 0x414e28, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | return | 0x414f20 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x414dd8 | (register, 0x4028, 8) = int_zext((register, 0x4028, 4)) | (register, 0x4028, 8) | (register, 0x4028, 4) | inferred |
| 1 | 0x414de0 | (register, 0x4090, 8) = (register, 0x4028, 8) - (const, 0x1, 8) | (register, 0x4090, 8) | (register, 0x4028, 8), (const, 0x1, 8) | exact |
| 2 | 0x414de4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 3 | 0x414de4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 4 | 0x414de4 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x414de4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x414de8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x414de8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x414df0 | (register, 0x105, 1) = int_carry((register, 0x4090, 4), (register, 0x4018, 4)) | (register, 0x105, 1) | (register, 0x4090, 4), (register, 0x4018, 4) | inferred |
| 9 | 0x414df0 | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 10 | 0x414df4 | (register, 0x4088, 8) = int_right((register, 0x4090, 8), (const, 0x20, 8)) | (register, 0x4088, 8) | (register, 0x4090, 8), (const, 0x20, 8) | inferred |
| 11 | 0x414dfc | (register, 0x108, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 12 | 0x414e00 | (register, 0x4078, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4078, 8) | (register, 0x4010, 4) | inferred |
| 13 | 0x414e04 | (unique, 0x24300, 4) = int_and((register, 0x4028, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4028, 4), (const, 0x7, 4) | inferred |
| 14 | 0x414e04 | (register, 0x4068, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4068, 8) | (unique, 0x24300, 4) | inferred |
| 15 | 0x414e10 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x414e14 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 17 | 0x414e1c | (register, 0x4080, 8) = (register, 0x4028, 8) - (register, 0x4068, 8) | (register, 0x4080, 8) | (register, 0x4028, 8), (register, 0x4068, 8) | exact |
| 18 | 0x414e28 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x414e2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x414e2c | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x28a0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x28a0, 8) | inferred |
| 21 | 0x414e2c | (unique, 0x10000152, 8) = ptradd((unique, 0x100000c0, 8), (register, 0x4078, 8), (const, 0x24, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000c0, 8), (register, 0x4078, 8), (const, 0x24, 8) | inferred |
| 22 | 0x414e2c | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 23 | 0x414e2c | (unique, 0xc000, 8) = ptradd((unique, 0x1000015a, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015a, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 24 | 0x414e30 | (register, 0x100, 1) = float_lessequal((const, 0x3727c5ac, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3727c5ac, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x414e34 | if ((register, 0x100, 1)) goto (ram, 0x414f14, 1) |  | (ram, 0x414f14, 1), (register, 0x100, 1) | inferred |
| 26 | 0x414e38 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 27 | 0x414e38 | if ((unique, 0x31500, 1)) goto (ram, 0x414e64, 1) |  | (ram, 0x414e64, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x414e3c | (unique, 0x31500, 1) = int_notequal((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 29 | 0x414e3c | if ((unique, 0x31500, 1)) goto (ram, 0x414e7c, 1) |  | (ram, 0x414e7c, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x414e40 | (register, 0x108, 1) = int_equal((register, 0x4080, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 31 | 0x414e48 | (register, 0x105, 1) = int_less((register, 0x4028, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (register, 0x4028, 4), (const, 0x8, 4) | inferred |
| 32 | 0x414e58 | if ((unique, 0x10000076, 1)) goto (ram, 0x414e84, 1) |  | (ram, 0x414e84, 1), (unique, 0x10000076, 1) | inferred |
| 33 | 0x414e58 | (unique, 0x10000076, 1) = bool_or((unique, 0x10000079, 1), (unique, 0x1000007a, 1)) | (unique, 0x10000076, 1) | (unique, 0x10000079, 1), (unique, 0x1000007a, 1) | inferred |
| 34 | 0x414e58 | (unique, 0x10000079, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x10000079, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 35 | 0x414e58 | (unique, 0x1000007a, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x1000007a, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 36 | 0x414e58 | (unique, 0x1000028d, 8) = copy((register, 0x4080, 8)) | (unique, 0x1000028d, 8) | (register, 0x4080, 8) | inferred |
| 37 | 0x414e58 | (unique, 0x1000029d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000029d, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x414e58 | (unique, 0x100002b5, 4) = copy((register, 0x4018, 4)) | (unique, 0x100002b5, 4) | (register, 0x4018, 4) | inferred |
| 39 | 0x414e58 | (unique, 0x100002b9, 4) = copy((register, 0x4028, 4)) | (unique, 0x100002b9, 4) | (register, 0x4028, 4) | inferred |
| 40 | 0x414e5c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x414e60 | branch((ram, 0x414ec8, 1)) |  | (ram, 0x414ec8, 1) | inferred |
| 42 | 0x414e60 | (unique, 0x1000026d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x414e68 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 44 | 0x414e6c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 45 | 0x414e6c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 46 | 0x414e70 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x414e70 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 48 | 0x414e74 | *((unique, 0x284300, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | exact |
| 49 | 0x414e74 | (unique, 0x284300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x48700, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 50 | 0x414e78 | (unique, 0x31300, 1) = int_equal((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 51 | 0x414e78 | if ((unique, 0x31300, 1)) goto (ram, 0x414e40, 1) |  | (ram, 0x414e40, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x414e7c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x414e80 | branch((ram, 0x414ef4, 1)) |  | (ram, 0x414ef4, 1) | inferred |
| 54 | 0x414e80 | (unique, 0x100002a5, 4) = copy((register, 0x4000, 4)) | (unique, 0x100002a5, 4) | (register, 0x4000, 4) | inferred |
| 55 | 0x414e8c | (register, 0x4010, 8) = int_zext((unique, 0x10000053, 4)) | (register, 0x4010, 8) | (unique, 0x10000053, 4) | inferred |
| 56 | 0x414e94 | (register, 0x4000, 8) = phi((unique, 0x10000285, 8), (unique, 0x1000028d, 8)) | (register, 0x4000, 8) | (unique, 0x10000285, 8), (unique, 0x1000028d, 8) | inferred |
| 57 | 0x414e94 | (register, 0x4030, 8) = phi((unique, 0x10000295, 8), (unique, 0x1000029d, 8)) | (register, 0x4030, 8) | (unique, 0x10000295, 8), (unique, 0x1000029d, 8) | inferred |
| 58 | 0x414e94 | (unique, 0x10000053, 4) = phi((unique, 0x100002b1, 4), (unique, 0x100002b5, 4)) | (unique, 0x10000053, 4) | (unique, 0x100002b1, 4), (unique, 0x100002b5, 4) | inferred |
| 59 | 0x414e98 | (unique, 0x10000172, 8) = ptradd((unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x2000, 8)) | (unique, 0x10000172, 8) | (unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x2000, 8) | inferred |
| 60 | 0x414e98 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 61 | 0x414e98 | (unique, 0x22800, 8) = ptradd((unique, 0x1000017a, 8), (register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x1000017a, 8), (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 62 | 0x414e9c | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x100002bd, 8) | exact |
| 63 | 0x414e9c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100002c5, 8) | exact |
| 64 | 0x414e9c | (register, 0x5088, 8) = *((const, 0x1b1, 4)) | (register, 0x5088, 8) | (const, 0x1b1, 4), (unique, 0x100002cd, 8) | exact |
| 65 | 0x414e9c | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x100002d5, 8) | exact |
| 66 | 0x414e9c | (unique, 0xef00, 8) = ptradd((register, 0x4030, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4030, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 67 | 0x414e9c | (unique, 0x10000000, 8) = ptradd((register, 0x4030, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (register, 0x4030, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 68 | 0x414e9c | (unique, 0x10000008, 8) = ptradd((register, 0x4030, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000008, 8) | (register, 0x4030, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 69 | 0x414e9c | (unique, 0x100002bd, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100002bd, 8) | (unique, 0x10000000, 8) | inferred |
| 70 | 0x414e9c | (unique, 0x100002c5, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002c5, 8) | (unique, 0xef00, 8) | inferred |
| 71 | 0x414e9c | (unique, 0x100002cd, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x100002cd, 8) | (unique, 0x10000008, 8) | inferred |
| 72 | 0x414e9c | (unique, 0x100002d5, 8) = cast((register, 0x4030, 8)) | (unique, 0x100002d5, 8) | (register, 0x4030, 8) | inferred |
| 73 | 0x414ea0 | (register, 0x50a8, 8) = *((const, 0x1b1, 4)) | (register, 0x50a8, 8) | (const, 0x1b1, 4), (unique, 0x100002dd, 8) | exact |
| 74 | 0x414ea0 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x100002e5, 8) | exact |
| 75 | 0x414ea0 | (register, 0x50c8, 8) = *((const, 0x1b1, 4)) | (register, 0x50c8, 8) | (const, 0x1b1, 4), (unique, 0x100002ed, 8) | exact |
| 76 | 0x414ea0 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0x100002f5, 8) | exact |
| 77 | 0x414ea0 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x22800, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x22800, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 78 | 0x414ea0 | (unique, 0x10000010, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000010, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 79 | 0x414ea0 | (unique, 0x10000020, 8) = ptradd((unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000020, 8) | (unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 80 | 0x414ea0 | (unique, 0x100002dd, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x100002dd, 8) | (unique, 0x10000010, 8) | inferred |
| 81 | 0x414ea0 | (unique, 0x100002e5, 8) = cast((unique, 0x22800, 8)) | (unique, 0x100002e5, 8) | (unique, 0x22800, 8) | inferred |
| 82 | 0x414ea0 | (unique, 0x100002ed, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x100002ed, 8) | (unique, 0x10000020, 8) | inferred |
| 83 | 0x414ea0 | (unique, 0x100002f5, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x100002f5, 8) | (unique, 0x1a1f00, 8) | inferred |
| 84 | 0x414ea4 | (unique, 0x23700, 8) = ptradd((register, 0x4030, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 85 | 0x414ea8 | (register, 0x4000, 8) = (register, 0x4000, 8) - (const, 0x8, 8) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | exact |
| 86 | 0x414eac | (unique, 0x22f00, 4) = (unique, 0x10000053, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x10000053, 4), (const, 0x8, 4) | exact |
| 87 | 0x414eb0 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x414eb0 | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (register, 0x5020, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x414eb0 | (register, 0x4808, 4) = float_mult((register, 0x5068, 4), (register, 0x5020, 4)) | (register, 0x4808, 4) | (register, 0x5068, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x414eb0 | (register, 0x480c, 4) = float_mult((register, 0x506c, 4), (register, 0x5020, 4)) | (register, 0x480c, 4) | (register, 0x506c, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x414eb0 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x4800, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x4800, 4) | inferred |
| 92 | 0x414eb0 | (register, 0x50a4, 4) = float_add((register, 0x50a4, 4), (register, 0x4804, 4)) | (register, 0x50a4, 4) | (register, 0x50a4, 4), (register, 0x4804, 4) | inferred |
| 93 | 0x414eb0 | (register, 0x50a8, 4) = float_add((register, 0x50a8, 4), (register, 0x4808, 4)) | (register, 0x50a8, 4) | (register, 0x50a8, 4), (register, 0x4808, 4) | inferred |
| 94 | 0x414eb0 | (register, 0x50ac, 4) = float_add((register, 0x50ac, 4), (register, 0x480c, 4)) | (register, 0x50ac, 4) | (register, 0x50ac, 4), (register, 0x480c, 4) | inferred |
| 95 | 0x414eb0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 96 | 0x414eb0 | (register, 0x5064, 4) = subpiece((unique, 0x1000022d, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000022d, 8), (const, 0x0, 4) | inferred |
| 97 | 0x414eb0 | (register, 0x5068, 4) = subpiece((register, 0x5068, 8), (const, 0x0, 4)) | (register, 0x5068, 4) | (register, 0x5068, 8), (const, 0x0, 4) | inferred |
| 98 | 0x414eb0 | (register, 0x506c, 4) = subpiece((unique, 0x10000235, 8), (const, 0x0, 4)) | (register, 0x506c, 4) | (unique, 0x10000235, 8), (const, 0x0, 4) | inferred |
| 99 | 0x414eb0 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 100 | 0x414eb0 | (register, 0x50a4, 4) = subpiece((unique, 0x1000023d, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x1000023d, 8), (const, 0x0, 4) | inferred |
| 101 | 0x414eb0 | (register, 0x50a0, 8) = piece((register, 0x50a4, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 8) | (register, 0x50a4, 4), (register, 0x50a0, 4) | inferred |
| 102 | 0x414eb0 | (register, 0x50a8, 4) = subpiece((register, 0x50a8, 8), (const, 0x0, 4)) | (register, 0x50a8, 4) | (register, 0x50a8, 8), (const, 0x0, 4) | inferred |
| 103 | 0x414eb0 | (register, 0x50ac, 4) = subpiece((unique, 0x10000245, 8), (const, 0x0, 4)) | (register, 0x50ac, 4) | (unique, 0x10000245, 8), (const, 0x0, 4) | inferred |
| 104 | 0x414eb0 | (register, 0x50a8, 8) = piece((register, 0x50ac, 4), (register, 0x50a8, 4)) | (register, 0x50a8, 8) | (register, 0x50ac, 4), (register, 0x50a8, 4) | inferred |
| 105 | 0x414eb0 | (unique, 0x1000022d, 8) = int_right((unique, 0x100002fd, 8), (const, 0x20, 4)) | (unique, 0x1000022d, 8) | (unique, 0x100002fd, 8), (const, 0x20, 4) | inferred |
| 106 | 0x414eb0 | (unique, 0x10000235, 8) = int_right((unique, 0x10000305, 8), (const, 0x20, 4)) | (unique, 0x10000235, 8) | (unique, 0x10000305, 8), (const, 0x20, 4) | inferred |
| 107 | 0x414eb0 | (unique, 0x1000023d, 8) = int_right((unique, 0x1000030d, 8), (const, 0x20, 4)) | (unique, 0x1000023d, 8) | (unique, 0x1000030d, 8), (const, 0x20, 4) | inferred |
| 108 | 0x414eb0 | (unique, 0x10000245, 8) = int_right((unique, 0x10000315, 8), (const, 0x20, 4)) | (unique, 0x10000245, 8) | (unique, 0x10000315, 8), (const, 0x20, 4) | inferred |
| 109 | 0x414eb0 | (unique, 0x100002fd, 8) = cast((register, 0x5060, 8)) | (unique, 0x100002fd, 8) | (register, 0x5060, 8) | inferred |
| 110 | 0x414eb0 | (unique, 0x10000305, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000305, 8) | (register, 0x5068, 8) | inferred |
| 111 | 0x414eb0 | (unique, 0x1000030d, 8) = cast((register, 0x50a0, 8)) | (unique, 0x1000030d, 8) | (register, 0x50a0, 8) | inferred |
| 112 | 0x414eb0 | (unique, 0x10000315, 8) = cast((register, 0x50a8, 8)) | (unique, 0x10000315, 8) | (register, 0x50a8, 8) | inferred |
| 113 | 0x414eb4 | (register, 0x4800, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x414eb4 | (register, 0x4804, 4) = float_mult((register, 0x5084, 4), (register, 0x5020, 4)) | (register, 0x4804, 4) | (register, 0x5084, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x414eb4 | (register, 0x4808, 4) = float_mult((register, 0x5088, 4), (register, 0x5020, 4)) | (register, 0x4808, 4) | (register, 0x5088, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x414eb4 | (register, 0x480c, 4) = float_mult((register, 0x508c, 4), (register, 0x5020, 4)) | (register, 0x480c, 4) | (register, 0x508c, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x414eb4 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x4800, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x4800, 4) | inferred |
| 118 | 0x414eb4 | (register, 0x50c4, 4) = float_add((register, 0x50c4, 4), (register, 0x4804, 4)) | (register, 0x50c4, 4) | (register, 0x50c4, 4), (register, 0x4804, 4) | inferred |
| 119 | 0x414eb4 | (register, 0x50c8, 4) = float_add((register, 0x50c8, 4), (register, 0x4808, 4)) | (register, 0x50c8, 4) | (register, 0x50c8, 4), (register, 0x4808, 4) | inferred |
| 120 | 0x414eb4 | (register, 0x50cc, 4) = float_add((register, 0x50cc, 4), (register, 0x480c, 4)) | (register, 0x50cc, 4) | (register, 0x50cc, 4), (register, 0x480c, 4) | inferred |
| 121 | 0x414eb4 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 122 | 0x414eb4 | (register, 0x5084, 4) = subpiece((unique, 0x1000024d, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x1000024d, 8), (const, 0x0, 4) | inferred |
| 123 | 0x414eb4 | (register, 0x5088, 4) = subpiece((register, 0x5088, 8), (const, 0x0, 4)) | (register, 0x5088, 4) | (register, 0x5088, 8), (const, 0x0, 4) | inferred |
| 124 | 0x414eb4 | (register, 0x508c, 4) = subpiece((unique, 0x10000255, 8), (const, 0x0, 4)) | (register, 0x508c, 4) | (unique, 0x10000255, 8), (const, 0x0, 4) | inferred |
| 125 | 0x414eb4 | (register, 0x50c0, 4) = subpiece((register, 0x50c0, 8), (const, 0x0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 8), (const, 0x0, 4) | inferred |
| 126 | 0x414eb4 | (register, 0x50c4, 4) = subpiece((unique, 0x1000025d, 8), (const, 0x0, 4)) | (register, 0x50c4, 4) | (unique, 0x1000025d, 8), (const, 0x0, 4) | inferred |
| 127 | 0x414eb4 | (register, 0x50c0, 8) = piece((register, 0x50c4, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 8) | (register, 0x50c4, 4), (register, 0x50c0, 4) | inferred |
| 128 | 0x414eb4 | (register, 0x50c8, 4) = subpiece((register, 0x50c8, 8), (const, 0x0, 4)) | (register, 0x50c8, 4) | (register, 0x50c8, 8), (const, 0x0, 4) | inferred |
| 129 | 0x414eb4 | (register, 0x50cc, 4) = subpiece((unique, 0x10000265, 8), (const, 0x0, 4)) | (register, 0x50cc, 4) | (unique, 0x10000265, 8), (const, 0x0, 4) | inferred |
| 130 | 0x414eb4 | (register, 0x50c8, 8) = piece((register, 0x50cc, 4), (register, 0x50c8, 4)) | (register, 0x50c8, 8) | (register, 0x50cc, 4), (register, 0x50c8, 4) | inferred |
| 131 | 0x414eb4 | (unique, 0x1000024d, 8) = int_right((unique, 0x1000031d, 8), (const, 0x20, 4)) | (unique, 0x1000024d, 8) | (unique, 0x1000031d, 8), (const, 0x20, 4) | inferred |
| 132 | 0x414eb4 | (unique, 0x10000255, 8) = int_right((unique, 0x10000325, 8), (const, 0x20, 4)) | (unique, 0x10000255, 8) | (unique, 0x10000325, 8), (const, 0x20, 4) | inferred |
| 133 | 0x414eb4 | (unique, 0x1000025d, 8) = int_right((unique, 0x1000032d, 8), (const, 0x20, 4)) | (unique, 0x1000025d, 8) | (unique, 0x1000032d, 8), (const, 0x20, 4) | inferred |
| 134 | 0x414eb4 | (unique, 0x10000265, 8) = int_right((unique, 0x10000335, 8), (const, 0x20, 4)) | (unique, 0x10000265, 8) | (unique, 0x10000335, 8), (const, 0x20, 4) | inferred |
| 135 | 0x414eb4 | (unique, 0x1000031d, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000031d, 8) | (register, 0x5080, 8) | inferred |
| 136 | 0x414eb4 | (unique, 0x10000325, 8) = cast((register, 0x5088, 8)) | (unique, 0x10000325, 8) | (register, 0x5088, 8) | inferred |
| 137 | 0x414eb4 | (unique, 0x1000032d, 8) = cast((register, 0x50c0, 8)) | (unique, 0x1000032d, 8) | (register, 0x50c0, 8) | inferred |
| 138 | 0x414eb4 | (unique, 0x10000335, 8) = cast((register, 0x50c8, 8)) | (unique, 0x10000335, 8) | (register, 0x50c8, 8) | inferred |
| 139 | 0x414eb8 | *((unique, 0x1000033d, 8)) = (register, 0x50a8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000033d, 8), (register, 0x50a8, 8) | exact |
| 140 | 0x414eb8 | *((unique, 0x10000345, 8)) = (register, 0x50a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000345, 8), (register, 0x50a0, 8) | exact |
| 141 | 0x414eb8 | *((unique, 0x1000034d, 8)) = (register, 0x50c8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034d, 8), (register, 0x50c8, 8) | exact |
| 142 | 0x414eb8 | *((unique, 0x10000355, 8)) = (register, 0x50c0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000355, 8), (register, 0x50c0, 8) | exact |
| 143 | 0x414eb8 | (unique, 0x282300, 8) = ptradd((unique, 0x22800, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x282300, 8) | (unique, 0x22800, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 144 | 0x414eb8 | (unique, 0x10000018, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000018, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 145 | 0x414eb8 | (unique, 0x10000028, 8) = ptradd((unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000028, 8) | (unique, 0x22800, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 146 | 0x414eb8 | (unique, 0x1000033d, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000018, 8) | inferred |
| 147 | 0x414eb8 | (unique, 0x10000345, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000345, 8) | (unique, 0x22800, 8) | inferred |
| 148 | 0x414eb8 | (unique, 0x1000034d, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000028, 8) | inferred |
| 149 | 0x414eb8 | (unique, 0x10000355, 8) = cast((unique, 0x282300, 8)) | (unique, 0x10000355, 8) | (unique, 0x282300, 8) | inferred |
| 150 | 0x414ebc | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x414ebc | if ((unique, 0x31400, 1)) goto (ram, 0x414e94, 1) |  | (ram, 0x414e94, 1), (unique, 0x31400, 1) | inferred |
| 152 | 0x414ebc | (unique, 0x10000285, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x414ebc | (unique, 0x10000295, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000295, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x414ebc | (unique, 0x100002b1, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002b1, 4) | (unique, 0x22f00, 4) | inferred |
| 155 | 0x414ec4 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 156 | 0x414ec4 | if ((unique, 0x31500, 1)) goto (ram, 0x414ef0, 1) |  | (ram, 0x414ef0, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x414ec4 | (unique, 0x1000027d, 8) = copy((register, 0x4080, 8)) | (unique, 0x1000027d, 8) | (register, 0x4080, 8) | inferred |
| 158 | 0x414ec8 | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (register, 0x4000, 4) | exact |
| 159 | 0x414ec8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 160 | 0x414ec8 | (register, 0x4000, 8) = phi((unique, 0x1000026d, 8), (unique, 0x10000275, 8), (unique, 0x1000027d, 8)) | (register, 0x4000, 8) | (unique, 0x1000026d, 8), (unique, 0x10000275, 8), (unique, 0x100002... | inferred |
| 161 | 0x414ec8 | (register, 0x4010, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4010, 8) | (unique, 0x23d00, 4) | inferred |
| 162 | 0x414ec8 | (register, 0x4010, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4010, 8) | (unique, 0x23d00, 4) | inferred |
| 163 | 0x414ed4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 164 | 0x414ed4 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 165 | 0x414ed8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 166 | 0x414ed8 | (unique, 0x100001aa, 8) = ptradd((unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x2000, 8)) | (unique, 0x100001aa, 8) | (unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x2000, 8) | inferred |
| 167 | 0x414ed8 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 168 | 0x414ed8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001b2, 8), (register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001b2, 8), (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 169 | 0x414edc | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 170 | 0x414ee0 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (unique, 0x23700, 8) | inferred |
| 171 | 0x414ee4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 172 | 0x414ee4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 173 | 0x414ee8 | *((unique, 0x284300, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | exact |
| 174 | 0x414ee8 | (unique, 0x100001c2, 8) = ptradd((unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x2000, 8)) | (unique, 0x100001c2, 8) | (unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x2000, 8) | inferred |
| 175 | 0x414ee8 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 176 | 0x414ee8 | (unique, 0x284300, 8) = ptradd((unique, 0x100001ca, 8), (register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100001ca, 8), (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 177 | 0x414eec | if ((register, 0x108, 1)) goto (ram, 0x414ec8, 1) |  | (ram, 0x414ec8, 1), (register, 0x108, 1) | inferred |
| 178 | 0x414eec | (unique, 0x10000275, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000275, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x414ef4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4018, 4) | exact |
| 180 | 0x414ef4 | (register, 0x4000, 4) = phi((unique, 0x100002a5, 4), (unique, 0x100002b9, 4), (unique, 0x100002b9, 4)) | (register, 0x4000, 4) | (unique, 0x100002a5, 4), (unique, 0x100002b9, 4), (unique, 0x100002... | inferred |
| 181 | 0x414ef8 | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (register, 0x4020, 4) | inferred |
| 182 | 0x414efc | if ((register, 0x108, 1)) goto (ram, 0x414f14, 1) |  | (ram, 0x414f14, 1), (register, 0x108, 1) | inferred |
| 183 | 0x414f00 | (unique, 0x1a3700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1a3700, 8) | (register, 0x4000, 4) | inferred |
| 184 | 0x414f00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 185 | 0x414f00 | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 186 | 0x414f08 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 187 | 0x414f08 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 188 | 0x414f0c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 189 | 0x414f0c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x414f10 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 191 | 0x414f10 | (unique, 0x284300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 192 | 0x414f14 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 193 | 0x414f18 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x9, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x9, 8) | inferred |
| 194 | 0x414f1c | if ((register, 0x108, 1)) goto (ram, 0x414e28, 1) |  | (ram, 0x414e28, 1), (register, 0x108, 1) | inferred |
| 195 | 0x414f20 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x414dd8\n0x414e24"]
    BB1["Block 1\n0x414e28\n0x414e34"]
    BB2["Block 2\n0x414e38\n0x414e38"]
    BB3["Block 3\n0x414e64\n0x414e78"]
    BB4["Block 4\n0x414e3c\n0x414e3c"]
    BB5["Block 5\n0x414e7c\n0x414e80"]
    BB6["Block 6\n0x414e40\n0x414e58"]
    BB7["Block 7\n0x414e94\n0x414ebc"]
    BB8["Block 8\n0x414ec0\n0x414ec4"]
    BB9["Block 9\n0x414e5c\n0x414e60"]
    BB10["Block 10\n0x414ec8\n0x414eec"]
    BB11["Block 11\n0x414ef4\n0x414efc"]
    BB12["Block 12\n0x414f00\n0x414f10"]
    BB13["Block 13\n0x414f14\n0x414f1c"]
    BB14["Block 14\n0x414f20\n0x414f20"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x414dd8 | 0x414e24 | 0 | 1 |
| 1 | 0x414e28 | 0x414e34 | 2 | 2 |
| 2 | 0x414e38 | 0x414e38 | 1 | 2 |
| 3 | 0x414e64 | 0x414e78 | 1 | 2 |
| 4 | 0x414e3c | 0x414e3c | 1 | 2 |
| 5 | 0x414e7c | 0x414e80 | 2 | 1 |
| 6 | 0x414e40 | 0x414e58 | 2 | 2 |
| 7 | 0x414e94 | 0x414ebc | 2 | 2 |
| 8 | 0x414ec0 | 0x414ec4 | 1 | 2 |
| 9 | 0x414e5c | 0x414e60 | 1 | 1 |
| 10 | 0x414ec8 | 0x414eec | 3 | 2 |
| 11 | 0x414ef4 | 0x414efc | 3 | 2 |
| 12 | 0x414f00 | 0x414f10 | 1 | 1 |
| 13 | 0x414f14 | 0x414f1c | 3 | 2 |
| 14 | 0x414f20 | 0x414f20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x414dd8\n0x414e27"]
    BB1["Block 1\n0x414e28\n0x414e37"]
    BB2["Block 2\n0x414e38\n0x414e3b"]
    BB3["Block 3\n0x414e3c\n0x414e3f"]
    BB4["Block 4\n0x414e40\n0x414e5b"]
    BB5["Block 5\n0x414e5c\n0x414e63"]
    BB6["Block 6\n0x414e64\n0x414e7b"]
    BB7["Block 7\n0x414e7c\n0x414e83"]
    BB8["Block 8\n0x414e84\n0x414e93"]
    BB9["Block 9\n0x414e94\n0x414ebf"]
    BB10["Block 10\n0x414ec0\n0x414ec7"]
    BB11["Block 11\n0x414ec8\n0x414eef"]
    BB12["Block 12\n0x414ef0\n0x414ef3"]
    BB13["Block 13\n0x414ef4\n0x414eff"]
    BB14["Block 14\n0x414f00\n0x414f13"]
    BB15["Block 15\n0x414f14\n0x414f1f"]
    BB16["Block 16\n0x414f20\n0x414f23"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x414dd8 | 0x414e27 | 20 |
| 1 | 0x414e28 | 0x414e37 | 4 |
| 2 | 0x414e38 | 0x414e3b | 1 |
| 3 | 0x414e3c | 0x414e3f | 1 |
| 4 | 0x414e40 | 0x414e5b | 7 |
| 5 | 0x414e5c | 0x414e63 | 2 |
| 6 | 0x414e64 | 0x414e7b | 6 |
| 7 | 0x414e7c | 0x414e83 | 2 |
| 8 | 0x414e84 | 0x414e93 | 4 |
| 9 | 0x414e94 | 0x414ebf | 11 |
| 10 | 0x414ec0 | 0x414ec7 | 2 |
| 11 | 0x414ec8 | 0x414eef | 10 |
| 12 | 0x414ef0 | 0x414ef3 | 1 |
| 13 | 0x414ef4 | 0x414eff | 3 |
| 14 | 0x414f00 | 0x414f13 | 5 |
| 15 | 0x414f14 | 0x414f1f | 3 |
| 16 | 0x414f20 | 0x414f23 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 6 | 10 |
| 2 | 11 |
| 11 | 12 |
| 1 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | params | DirectParams * |
| parameter | data | ALfloat * |
| parameter | srcchan | typedef ALuint uint |
| parameter | OutPos | typedef ALuint uint |
| parameter | SamplesToDo | typedef ALuint uint |
| parameter | BufferSize | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x1000033d, 8) |
| global_write | addr: (unique, 0x10000345, 8) |
| global_write | addr: (unique, 0x1000034d, 8) |
| global_write | addr: (unique, 0x10000355, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a7e8` | — | — | DATA | No | Yes |
| `0x86ca78` | — | — | INDIRECTION | No | Yes |
| `0x89f9d8` | — | — | DATA | No | Yes |
| `0x40fa0c` | CalcNonAttnSourceParams | — | DATA | No | No |
| `0x40f56c` | CalcSourceParams | — | DATA | No | Yes |
