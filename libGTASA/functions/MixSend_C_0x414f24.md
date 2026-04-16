# Function: `MixSend_C`

| Property | Value |
| -------- | ----- |
| **Address** | `0x414f24` |
| **Signature** | `void MixSend_C(SendParams * params, ALfloat * data, ALuint OutPos, ALuint SamplesToDo, ALuint BufferSize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x414f24` .. `0x41501f` |

## Function Metadata

**Comment:**

mixer_c.c:112
DWARF DIE: 224e94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x414f24
 * Signature: void MixSend_C(SendParams * params, ALfloat * data, ALuint OutPos, ALuint SamplesToDo, ALuint BufferSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: uint | uint
 * TYPE: SendParams * | SendParams
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* mixer_c.c:112
   DWARF DIE: 224e94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void MixSend_C(SendParams *params,ALfloat *data,ALuint OutPos,ALuint SamplesToDo,ALuint BufferSize)

{
  uint uVar1;
  ALfloat *pAVar2;
  ALeffectslot *pAVar3;
  ulong uVar4;
  ulong uVar5;
  ALfloat *pAVar6;
  ulong uVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
                    /* Unresolved local var: ALfloat WetSend@[???]
                       Unresolved local var: ALfloat[2048] * WetBuffer@[???]
                       Unresolved local var: ALeffectslot * Slot@[???]
                       Unresolved local var: ALuint pos@[???]
                       Unresolved local var: ALfloat * WetClickRemoval@[???]
                       Unresolved local var: ALfloat * WetPendingClicks@[???] */
  fVar8 = params->Gain;
  if (fVar8 < 1e-05) {
    return;
  }
  pAVar3 = params->Slot;
  if (OutPos == 0) {
    pAVar3->ClickRemoval[0] = pAVar3->ClickRemoval[0] - *data * fVar8;
  }
  if (BufferSize == 0) {
    BufferSize = 0;
    goto LAB_00415000;
  }
  uVar4 = (ulong)BufferSize;
  if (BufferSize < 8) {
LAB_00414fb8:
    uVar7 = 0;
  }
  else {
    uVar5 = uVar4 - (BufferSize & 7);
    if (uVar5 == 0) goto LAB_00414fb8;
    uVar7 = 0;
    if ((!CARRY4((uint)(uVar4 - 1),OutPos)) && (uVar4 - 1 >> 0x20 == 0)) {
      pAVar6 = data + 4;
      uVar7 = uVar5;
      uVar1 = OutPos;
      do {
        pAVar2 = pAVar6 + -2;
        uVar9 = *(undefined8 *)(pAVar6 + -4);
        uVar11 = *(undefined8 *)(pAVar6 + 2);
        uVar10 = *(undefined8 *)pAVar6;
        uVar13 = *(undefined8 *)(pAVar3->WetBuffer[0] + (ulong)uVar1 + 2);
        uVar12 = *(undefined8 *)(pAVar3->WetBuffer[0] + uVar1);
        uVar15 = *(undefined8 *)(pAVar3->WetBuffer[0] + (ulong)uVar1 + 6);
        uVar14 = *(undefined8 *)(pAVar3->WetBuffer[0] + (ulong)uVar1 + 4);
        pAVar6 = pAVar6 + 8;
        uVar7 = uVar7 - 8;
        *(ulong *)(pAVar3->WetBuffer[0] + (ulong)uVar1 + 2) =
             CONCAT44((float)((ulong)uVar13 >> 0x20) +
                      (float)((ulong)*(undefined8 *)pAVar2 >> 0x20) * fVar8,
                      (float)uVar13 + (float)*(undefined8 *)pAVar2 * fVar8);
        *(ulong *)(pAVar3->WetBuffer[0] + uVar1) =
             CONCAT44((float)((ulong)uVar12 >> 0x20) + (float)((ulong)uVar9 >> 0x20) * fVar8,
                      (float)uVar12 + (float)uVar9 * fVar8);
        *(ulong *)(pAVar3->WetBuffer[0] + (ulong)uVar1 + 6) =
             CONCAT44((float)((ulong)uVar15 >> 0x20) + (float)((ulong)uVar11 >> 0x20) * fVar8,
                      (float)uVar15 + (float)uVar11 * fVar8);
        *(ulong *)(pAVar3->WetBuffer[0] + (ulong)uVar1 + 4) =
             CONCAT44((float)((ulong)uVar14 >> 0x20) + (float)((ulong)uVar10 >> 0x20) * fVar8,
                      (float)uVar14 + (float)uVar10 * fVar8);
        uVar1 = uVar1 + 8;
      } while (uVar7 != 0);
      uVar7 = uVar5;
      if ((BufferSize & 7) == 0) goto LAB_00415000;
    }
  }
  do {
    uVar1 = OutPos + (int)uVar7;
    uVar5 = uVar7 + 1;
    pAVar3->WetBuffer[0][uVar1] = pAVar3->WetBuffer[0][uVar1] + data[uVar7] * fVar8;
    uVar7 = uVar5;
  } while (uVar4 != uVar5);
LAB_00415000:
  if (BufferSize + OutPos == SamplesToDo) {
    pAVar3->PendingClicks[0] = pAVar3->PendingClicks[0] + data[BufferSize] * fVar8;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x414f28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x414f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x414f30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than |
| 3 | `0x414f34` | **CBRANCH** | `` | `(ram, 0x41501c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x414f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 5 | `0x414f38` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x414f3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x414f3c` | **CBRANCH** | `` | `(ram, 0x414fe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x414f44` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4020, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 9 | `0x414f48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4020, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x414f4c` | **CBRANCH** | `` | `(ram, 0x414fb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x414f50` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x7, 4)` | Bitwise AND |
| 12 | `0x414f50` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x414f54` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer subtraction |
| 14 | `0x414f58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x414f58` | **CBRANCH** | `` | `(ram, 0x414fb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x414f5c` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 17 | `0x414f60` | **INT_CARRY** | `(register, 0x105, 1)` | `(register, 0x4068, 4), (register, 0x4010, 4)` | Produce unsigned carry flag from addition |
| 18 | `0x414f60` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x414f64` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x414f68` | **CBRANCH** | `` | `(ram, 0x414fbc, 1), (unique, 0x10000272, 1)` | Conditional branch based on boolean condition |
| 21 | `0x414f68` | **BOOL_NEGATE** | `(unique, 0x10000272, 1)` | `(register, 0x105, 1)` | Boolean NOT (logical negation) |
| 22 | `0x414f68` | **COPY** | `(unique, 0x100003e1, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 23 | `0x414f6c` | **INT_RIGHT** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x20, 8)` | Unsigned (logical) right bit shift |
| 24 | `0x414f70` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x414f70` | **CBRANCH** | `` | `(ram, 0x414fbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x414f70` | **COPY** | `(unique, 0x100003e9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 27 | `0x414f7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x414f84` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000043, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x414f84` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000043, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x414f84` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000043, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x414f84` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000043, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x414f84` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000043, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x414f84` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000043, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x414f84` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000043, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x414f84` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000043, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x414f84` | **COPY** | `(unique, 0x100003f9, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 37 | `0x414f84` | **COPY** | `(unique, 0x10000401, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 38 | `0x414f88` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x414f88` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100003f9, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x414f88` | **MULTIEQUAL** | `(unique, 0x10000043, 4)` | `(unique, 0x10000401, 4), (unique, 0x10000405, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x414f8c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000409, 8)` | Load value from memory address |
| 42 | `0x414f8c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 43 | `0x414f8c` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000419, 8)` | Load value from memory address |
| 44 | `0x414f8c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000421, 8)` | Load value from memory address |
| 45 | `0x414f8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x414f8c` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x414f8c` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x414f8c` | **CAST** | `(unique, 0x10000409, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 49 | `0x414f8c` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 50 | `0x414f8c` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 51 | `0x414f8c` | **CAST** | `(unique, 0x10000421, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 52 | `0x414f90` | **LOAD** | `(register, 0x5088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000429, 8)` | Load value from memory address |
| 53 | `0x414f90` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000431, 8)` | Load value from memory address |
| 54 | `0x414f90` | **LOAD** | `(register, 0x50a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000439, 8)` | Load value from memory address |
| 55 | `0x414f90` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000441, 8)` | Load value from memory address |
| 56 | `0x414f90` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x414f90` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x414f90` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x414f90` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x414f90` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x414f90` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x414f90` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x414f90` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x414f90` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000276, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x414f90` | **INT_ADD** | `(unique, 0x1000031e, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer addition |
| 66 | `0x414f90` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10000286, 8), (unique, 0x1000031e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x414f90` | **INT_ADD** | `(unique, 0x1000032e, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer addition |
| 68 | `0x414f90` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000296, 8), (unique, 0x1000032e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x414f90` | **INT_ADD** | `(unique, 0x1000033e, 8)` | `(register, 0x4070, 8), (const, 0x6, 8)` | Integer addition |
| 70 | `0x414f90` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x100002a6, 8), (unique, 0x1000033e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x414f90` | **CAST** | `(unique, 0x10000429, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 72 | `0x414f90` | **CAST** | `(unique, 0x10000431, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 73 | `0x414f90` | **CAST** | `(unique, 0x10000439, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 74 | `0x414f90` | **CAST** | `(unique, 0x10000441, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 75 | `0x414f94` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x414f98` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer subtraction |
| 77 | `0x414f9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000043, 4), (const, 0x8, 4)` | Integer addition |
| 78 | `0x414fa0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 79 | `0x414fa0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x414fa0` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5048, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 81 | `0x414fa0` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x504c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x414fa0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x4800, 4)` | Floating-point addition |
| 83 | `0x414fa0` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x4804, 4)` | Floating-point addition |
| 84 | `0x414fa0` | **FLOAT_ADD** | `(register, 0x5088, 4)` | `(register, 0x5088, 4), (register, 0x4808, 4)` | Floating-point addition |
| 85 | `0x414fa0` | **FLOAT_ADD** | `(register, 0x508c, 4)` | `(register, 0x508c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 86 | `0x414fa0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x414fa0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000399, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x414fa0` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x414fa0` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x100003a1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x414fa0` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x414fa0` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x100003a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x414fa0` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x5084, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 93 | `0x414fa0` | **SUBPIECE** | `(register, 0x5088, 4)` | `(register, 0x5088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x414fa0` | **SUBPIECE** | `(register, 0x508c, 4)` | `(unique, 0x100003b1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x414fa0` | **PIECE** | `(register, 0x5088, 8)` | `(register, 0x508c, 4), (register, 0x5088, 4)` | Concatenate two values into a larger one |
| 96 | `0x414fa0` | **INT_RIGHT** | `(unique, 0x10000399, 8)` | `(unique, 0x10000449, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x414fa0` | **INT_RIGHT** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000451, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 98 | `0x414fa0` | **INT_RIGHT** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000459, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x414fa0` | **INT_RIGHT** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000461, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x414fa0` | **CAST** | `(unique, 0x10000449, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 101 | `0x414fa0` | **CAST** | `(unique, 0x10000451, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 102 | `0x414fa0` | **CAST** | `(unique, 0x10000459, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 103 | `0x414fa0` | **CAST** | `(unique, 0x10000461, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 104 | `0x414fa4` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 105 | `0x414fa4` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 106 | `0x414fa4` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5068, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 107 | `0x414fa4` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x506c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x414fa4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 109 | `0x414fa4` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 110 | `0x414fa4` | **FLOAT_ADD** | `(register, 0x50a8, 4)` | `(register, 0x50a8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 111 | `0x414fa4` | **FLOAT_ADD** | `(register, 0x50ac, 4)` | `(register, 0x50ac, 4), (register, 0x480c, 4)` | Floating-point addition |
| 112 | `0x414fa4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x414fa4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100003b9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x414fa4` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x414fa4` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x100003c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x414fa4` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x414fa4` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x100003c9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x414fa4` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x50a4, 4), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 119 | `0x414fa4` | **SUBPIECE** | `(register, 0x50a8, 4)` | `(register, 0x50a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x414fa4` | **SUBPIECE** | `(register, 0x50ac, 4)` | `(unique, 0x100003d1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x414fa4` | **PIECE** | `(register, 0x50a8, 8)` | `(register, 0x50ac, 4), (register, 0x50a8, 4)` | Concatenate two values into a larger one |
| 122 | `0x414fa4` | **INT_RIGHT** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000469, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x414fa4` | **INT_RIGHT** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000471, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x414fa4` | **INT_RIGHT** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000479, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x414fa4` | **INT_RIGHT** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000481, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x414fa4` | **CAST** | `(unique, 0x10000469, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 127 | `0x414fa4` | **CAST** | `(unique, 0x10000471, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 128 | `0x414fa4` | **CAST** | `(unique, 0x10000479, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 129 | `0x414fa4` | **CAST** | `(unique, 0x10000481, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 130 | `0x414fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000489, 8), (register, 0x5088, 8)` | Store value to memory address |
| 131 | `0x414fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000491, 8), (register, 0x5080, 8)` | Store value to memory address |
| 132 | `0x414fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x50a8, 8)` | Store value to memory address |
| 133 | `0x414fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8), (register, 0x50a0, 8)` | Store value to memory address |
| 134 | `0x414fa8` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x414fa8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x414fa8` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x414fa8` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x414fa8` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x414fa8` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x414fa8` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x414fa8` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x414fa8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100002b6, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x414fa8` | **INT_ADD** | `(unique, 0x10000356, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer addition |
| 144 | `0x414fa8` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x100002c6, 8), (unique, 0x10000356, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x414fa8` | **INT_ADD** | `(unique, 0x10000366, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer addition |
| 146 | `0x414fa8` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x100002d6, 8), (unique, 0x10000366, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x414fa8` | **INT_ADD** | `(unique, 0x10000376, 8)` | `(register, 0x4070, 8), (const, 0x6, 8)` | Integer addition |
| 148 | `0x414fa8` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x100002e6, 8), (unique, 0x10000376, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x414fa8` | **CAST** | `(unique, 0x10000489, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 150 | `0x414fa8` | **CAST** | `(unique, 0x10000491, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 151 | `0x414fa8` | **CAST** | `(unique, 0x10000499, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 152 | `0x414fa8` | **CAST** | `(unique, 0x100004a1, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 153 | `0x414fac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x414fac` | **CBRANCH** | `` | `(ram, 0x414f88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 155 | `0x414fac` | **COPY** | `(unique, 0x10000405, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 156 | `0x414fb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 157 | `0x414fb0` | **CBRANCH** | `` | `(ram, 0x414fbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 158 | `0x414fb0` | **COPY** | `(unique, 0x100003f1, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 159 | `0x414fb8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 160 | `0x414fc0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (register, 0x4050, 4)` | Integer addition |
| 161 | `0x414fc0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x414fc0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100003d9, 8), (unique, 0x100003e1, 8), (unique, 0x100003e9...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x414fc4` | **INT_ZEXT** | `(unique, 0x10000211, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 164 | `0x414fc4` | **INT_ZEXT** | `(unique, 0x10000219, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 165 | `0x414fc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 166 | `0x414fc8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x414fcc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x414fcc` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x414fcc` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x414fcc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f6, 8), (unique, 0x10000211, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x414fd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 172 | `0x414fd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 173 | `0x414fd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 174 | `0x414fd8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 175 | `0x414fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 176 | `0x414fdc` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x414fdc` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x414fdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000306, 8), (unique, 0x10000219, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x414fe0` | **CBRANCH** | `` | `(ram, 0x414fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x414fe0` | **COPY** | `(unique, 0x100003d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 181 | `0x414fe8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 182 | `0x414fec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x414fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2100, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x414ff0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 185 | `0x414ff0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 186 | `0x414ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 187 | `0x414ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2100, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x414ff8` | **INT_EQUAL** | `(unique, 0x10000397, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 189 | `0x414ff8` | **CBRANCH** | `` | `(ram, 0x414f44, 1), (unique, 0x10000397, 1)` | Conditional branch based on boolean condition |
| 190 | `0x414ffc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 191 | `0x415000` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4010, 4)` | Integer addition |
| 192 | `0x415000` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x415004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4018, 4)` | Integer equality comparison (==) |
| 194 | `0x415008` | **CBRANCH** | `` | `(ram, 0x41501c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x41500c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x41500c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 197 | `0x41500c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x415010` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x415010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2104, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x415014` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 201 | `0x415014` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 202 | `0x415018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 203 | `0x415018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2104, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x41501c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 205 | `0x41501c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_CARRY | Produce unsigned carry flag from addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar15 | (register, 0x50a8, 8) | ? | — | 282 | 887 | 605 |
| uVar13 | (register, 0x5088, 8) | ? | — | 276 | 883 | 607 |
| uVar14 | (register, 0x50a0, 8) | ? | — | 283 | 886 | 603 |
| uVar11 | (register, 0x5068, 8) | ? | — | 273 | 885 | 612 |
| uVar12 | (register, 0x5080, 8) | ? | — | 277 | 882 | 605 |
| uVar9 | (register, 0x5040, 8) | ? | — | 271 | 880 | 609 |
| uVar10 | (register, 0x5060, 8) | ? | — | 274 | 884 | 610 |
| uVar7 | (unique, 0x100003d9, 8) | ? | — | 486 | 865 | 379 |
| uVar7 | (unique, 0x100003e1, 8) | ? | — | 486 | 866 | 380 |
| uVar7 | (unique, 0x100003e9, 8) | ? | — | 486 | 867 | 381 |
| uVar7 | (unique, 0x100003f1, 8) | ? | — | 486 | 868 | 382 |
| uVar7 | (unique, 0x100003f9, 8) | ? | — | 506 | 869 | 363 |
| uVar7 | (register, 0x4050, 8) | ? | — | 226 | 741 | 515 |
| uVar7 | (register, 0x4050, 8) | ? | — | 246 | 486 | 240 |
| uVar7 | (register, 0x4068, 8) | ? | — | 117 | 506 | 389 |
| uVar7 | (register, 0x4068, 8) | ? | — | 117 | 506 | 389 |
| fVar8 | (register, 0x5000, 4) | ? | — | 2 | 704 | 702 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 226 | 865 | 639 |
| uVar5 | (register, 0x4060, 8) | ? | — | 48 | 869 | 821 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 497 | 736 | 239 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 497 | 740 | 243 |
| pAVar6 | (register, 0x4060, 8) | ? | — | 497 | 875 | 378 |
| pAVar3 | (register, 0x4040, 8) | ? | — | 28 | 811 | 783 |
| uVar4 | (register, 0x4048, 8) | ? | — | 43 | 234 | 191 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 196 | 801 | 605 |
| uVar1 | (unique, 0x10000043, 4) | ? | — | 121 | 771 | 650 |
| uVar1 | (unique, 0x10000401, 4) | ? | — | 710 | 870 | 160 |
| uVar1 | (unique, 0x10000405, 4) | ? | — | 710 | 871 | 161 |
| pAVar2 | (unique, 0x10000000, 8) | ? | — | 738 | 872 | 134 |
| params | (register, 0x4000, 8) | ? | — | 734 | 735 | 1 |
| data | (register, 0x4008, 8) | ? | — | 250 | 742 | 492 |
| OutPos | (register, 0x4010, 4) | ? | — | 29 | 870 | 841 |
| SamplesToDo | (register, 0x4018, 4) | ? | — | 165 | 165 | 0 |
| BufferSize | (register, 0x4020, 4) | ? | — | 34 | 721 | 687 |
| BufferSize | (register, 0x4048, 4) | ? | — | 157 | 721 | 564 |
| BufferSize | (register, 0x4048, 4) | ? | — | 720 | 721 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| params | SendParams * | 1 |
| data | ALfloat * | 1 |
| OutPos | typedef ALuint uint | 1 |
| SamplesToDo | typedef ALuint uint | 1 |
| BufferSize | typedef ALuint uint | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4050, 8) | 0x414fc0 | SUBPIECE@0x414fc0, PTRADD@0x414fc8, INT_ADD@0x414fd0 |
| uVar7 | (register, 0x4068, 8) | 0x414f88 | INT_SUB@0x414f98 |
| pAVar6 | (register, 0x4060, 8) | 0x414f88 | PTRADD@0x414f8c, PTRADD@0x414f8c, PTRADD@0x414f8c, CAST@0x414f8c, PTRADD@0x414f94 |
| uVar1 | (unique, 0x10000043, 4) | 0x414f88 | INT_ZEXT@0x414f84, INT_ZEXT@0x414f84, INT_ZEXT@0x414f84, INT_ZEXT@0x414f84, INT_ADD@0x4... |
| BufferSize | (register, 0x4048, 4) | 0x415000 | INT_ADD@0x415000, INT_ZEXT@0x41500c |

### SSA Def-Use Graph

Nodes: 36 | Edges: 133

## Decompiler AST

Nodes: 431 | Edges: 430

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x414f24 | — |
| block_1 | BlockNode | B1 | 0x41501c | — |
| block_2 | BlockNode | B2 | 0x414f38 | — |
| block_3 | BlockNode | B3 | 0x414fe8 | — |
| block_4 | BlockNode | B4 | 0x414ff8 | — |
| block_5 | BlockNode | B5 | 0x414ffc | — |
| block_6 | BlockNode | B6 | 0x414f44 | — |
| block_7 | BlockNode | B7 | 0x414f50 | — |
| block_8 | BlockNode | B8 | 0x414fb8 | — |
| block_9 | BlockNode | B9 | 0x414f5c | — |
| block_10 | BlockNode | B10 | 0x414f6c | — |
| block_11 | BlockNode | B11 | 0x414f74 | — |
| block_12 | BlockNode | B12 | 0x414f88 | — |
| block_13 | BlockNode | B13 | 0x414fb0 | — |
| block_14 | BlockNode | B14 | 0x414fc0 | — |
| block_15 | BlockNode | B15 | 0x415000 | — |
| block_16 | BlockNode | B16 | 0x41500c | — |
| block_17 | BlockNode | B17 | 0x41501c | — |
| stmt_0 | StmtNode | load | 0x414f28 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x414f28 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x414f30 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3727c5ac, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x414f34 | 3 |
| expr_7 | ExprNode | None (ram, 0x41501c, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | load | 0x414f38 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x414f38 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x414f3c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x414f3c | 7 |
| expr_15 | ExprNode | None (ram, 0x414fe8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x414f44 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (register, 0x4020, 4), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x414f48 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4020, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x414f4c | 10 |
| expr_21 | ExprNode | None (ram, 0x414fb8, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x414f50 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4020, 4), (const, 0x7, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x414f50 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x414f54 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x414f58 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x414f58 | 15 |
| expr_31 | ExprNode | None (ram, 0x414fb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x414f5c | 16 |
| expr_33 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x414f60 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (register, 0x4068, 4), (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x414f60 | 18 |
| expr_37 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x414f64 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x414f68 | 20 |
| expr_41 | ExprNode | None (ram, 0x414fbc, 1), (unique, 0x10000272, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x414f68 | 21 |
| expr_43 | ExprNode | (unique, 0x10000272, 1) (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x414f68 | 22 |
| expr_45 | ExprNode | (unique, 0x100003e1, 8) (register, 0x4050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x414f6c | 23 |
| expr_47 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x414f70 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x414f70 | 25 |
| expr_51 | ExprNode | None (ram, 0x414fbc, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x414f70 | 26 |
| expr_53 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4050, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x414f7c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x414f84 | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (unique, 0x10000043, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x414f84 | 29 |
| expr_59 | ExprNode | (register, 0x4070, 8) (unique, 0x10000043, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x414f84 | 30 |
| expr_61 | ExprNode | (register, 0x4070, 8) (unique, 0x10000043, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x414f84 | 31 |
| expr_63 | ExprNode | (register, 0x4070, 8) (unique, 0x10000043, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x414f84 | 32 |
| expr_65 | ExprNode | (register, 0x4070, 8) (unique, 0x10000043, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x414f84 | 33 |
| expr_67 | ExprNode | (register, 0x4070, 8) (unique, 0x10000043, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x414f84 | 34 |
| expr_69 | ExprNode | (register, 0x4070, 8) (unique, 0x10000043, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x414f84 | 35 |
| expr_71 | ExprNode | (register, 0x4070, 8) (unique, 0x10000043, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x414f84 | 36 |
| expr_73 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4060, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x414f84 | 37 |
| expr_75 | ExprNode | (unique, 0x10000401, 4) (register, 0x4010, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x414f88 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x414f88 | 39 |
| expr_79 | ExprNode | (register, 0x4068, 8) (unique, 0x100003f9, 8), (register, 0x4068, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x414f88 | 40 |
| expr_81 | ExprNode | (unique, 0x10000043, 4) (unique, 0x10000401, 4), (unique, 0x10000405, 4) | — | — |
| stmt_82 | StmtNode | load | 0x414f8c | 41 |
| expr_83 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000409, 8) | — | — |
| stmt_84 | StmtNode | load | 0x414f8c | 42 |
| expr_85 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000411, 8) | — | — |
| stmt_86 | StmtNode | load | 0x414f8c | 43 |
| expr_87 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x10000419, 8) | — | — |
| stmt_88 | StmtNode | load | 0x414f8c | 44 |
| expr_89 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000421, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x414f8c | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_92 | StmtNode | assignment | 0x414f8c | 46 |
| expr_93 | ExprNode | (unique, 0x10000000, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_94 | StmtNode | assignment | 0x414f8c | 47 |
| expr_95 | ExprNode | (unique, 0x10000008, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x414f8c | 48 |
| expr_97 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x414f8c | 49 |
| expr_99 | ExprNode | (unique, 0x10000411, 8) (unique, 0xef00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x414f8c | 50 |
| expr_101 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x414f8c | 51 |
| expr_103 | ExprNode | (unique, 0x10000421, 8) (register, 0x4060, 8) | — | — |
| stmt_104 | StmtNode | load | 0x414f90 | 52 |
| expr_105 | ExprNode | (register, 0x5088, 8) (const, 0x1b1, 4), (unique, 0x10000429, 8) | — | — |
| stmt_106 | StmtNode | load | 0x414f90 | 53 |
| expr_107 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x10000431, 8) | — | — |
| stmt_108 | StmtNode | load | 0x414f90 | 54 |
| expr_109 | ExprNode | (register, 0x50a8, 8) (const, 0x1b1, 4), (unique, 0x10000439, 8) | — | — |
| stmt_110 | StmtNode | load | 0x414f90 | 55 |
| expr_111 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x10000441, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x414f90 | 56 |
| expr_113 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x414f90 | 57 |
| expr_115 | ExprNode | (unique, 0x10000151, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x414f90 | 58 |
| expr_117 | ExprNode | (unique, 0x10000169, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x414f90 | 59 |
| expr_119 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x414f90 | 60 |
| expr_121 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x414f90 | 61 |
| expr_123 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x414f90 | 62 |
| expr_125 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x414f90 | 63 |
| expr_127 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x414f90 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000276, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x414f90 | 65 |
| expr_131 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x414f90 | 66 |
| expr_133 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x10000286, 8), (unique, 0x1000031e, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x414f90 | 67 |
| expr_135 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4070, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x414f90 | 68 |
| expr_137 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000296, 8), (unique, 0x1000032e, 8), (co... | — | — |
| stmt_138 | StmtNode | assignment | 0x414f90 | 69 |
| expr_139 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4070, 8), (const, 0x6, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x414f90 | 70 |
| expr_141 | ExprNode | (unique, 0x10000020, 8) (unique, 0x100002a6, 8), (unique, 0x1000033e, 8), (co... | — | — |
| stmt_142 | StmtNode | assignment | 0x414f90 | 71 |
| expr_143 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000010, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x414f90 | 72 |
| expr_145 | ExprNode | (unique, 0x10000431, 8) (unique, 0xef00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x414f90 | 73 |
| expr_147 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000020, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x414f90 | 74 |
| expr_149 | ExprNode | (unique, 0x10000441, 8) (unique, 0x1a1f00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x414f94 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x414f98 | 76 |
| expr_153 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x414f9c | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000043, 4), (const, 0x8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x414fa0 | 78 |
| expr_157 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x414fa0 | 79 |
| expr_159 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x414fa0 | 80 |
| expr_161 | ExprNode | (register, 0x4808, 4) (register, 0x5048, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x414fa0 | 81 |
| expr_163 | ExprNode | (register, 0x480c, 4) (register, 0x504c, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x414fa0 | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x4800, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x414fa0 | 83 |
| expr_167 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (register, 0x4804, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x414fa0 | 84 |
| expr_169 | ExprNode | (register, 0x5088, 4) (register, 0x5088, 4), (register, 0x4808, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x414fa0 | 85 |
| expr_171 | ExprNode | (register, 0x508c, 4) (register, 0x508c, 4), (register, 0x480c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x414fa0 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x414fa0 | 87 |
| expr_175 | ExprNode | (register, 0x5044, 4) (unique, 0x10000399, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x414fa0 | 88 |
| expr_177 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x414fa0 | 89 |
| expr_179 | ExprNode | (register, 0x504c, 4) (unique, 0x100003a1, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x414fa0 | 90 |
| expr_181 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x414fa0 | 91 |
| expr_183 | ExprNode | (register, 0x5084, 4) (unique, 0x100003a9, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x414fa0 | 92 |
| expr_185 | ExprNode | (register, 0x5080, 8) (register, 0x5084, 4), (register, 0x5080, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x414fa0 | 93 |
| expr_187 | ExprNode | (register, 0x5088, 4) (register, 0x5088, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x414fa0 | 94 |
| expr_189 | ExprNode | (register, 0x508c, 4) (unique, 0x100003b1, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x414fa0 | 95 |
| expr_191 | ExprNode | (register, 0x5088, 8) (register, 0x508c, 4), (register, 0x5088, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x414fa0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000449, 8), (const, 0x20, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x414fa0 | 97 |
| expr_195 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000451, 8), (const, 0x20, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x414fa0 | 98 |
| expr_197 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000459, 8), (const, 0x20, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x414fa0 | 99 |
| expr_199 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000461, 8), (const, 0x20, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x414fa0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000449, 8) (register, 0x5040, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x414fa0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000451, 8) (register, 0x5048, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x414fa0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000459, 8) (register, 0x5080, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x414fa0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000461, 8) (register, 0x5088, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x414fa4 | 104 |
| expr_209 | ExprNode | (register, 0x4800, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x414fa4 | 105 |
| expr_211 | ExprNode | (register, 0x4804, 4) (register, 0x5064, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x414fa4 | 106 |
| expr_213 | ExprNode | (register, 0x4808, 4) (register, 0x5068, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x414fa4 | 107 |
| expr_215 | ExprNode | (register, 0x480c, 4) (register, 0x506c, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x414fa4 | 108 |
| expr_217 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x4800, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x414fa4 | 109 |
| expr_219 | ExprNode | (register, 0x50a4, 4) (register, 0x50a4, 4), (register, 0x4804, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x414fa4 | 110 |
| expr_221 | ExprNode | (register, 0x50a8, 4) (register, 0x50a8, 4), (register, 0x4808, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x414fa4 | 111 |
| expr_223 | ExprNode | (register, 0x50ac, 4) (register, 0x50ac, 4), (register, 0x480c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x414fa4 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x414fa4 | 113 |
| expr_227 | ExprNode | (register, 0x5064, 4) (unique, 0x100003b9, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x414fa4 | 114 |
| expr_229 | ExprNode | (register, 0x5068, 4) (register, 0x5068, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x414fa4 | 115 |
| expr_231 | ExprNode | (register, 0x506c, 4) (unique, 0x100003c1, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x414fa4 | 116 |
| expr_233 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x414fa4 | 117 |
| expr_235 | ExprNode | (register, 0x50a4, 4) (unique, 0x100003c9, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x414fa4 | 118 |
| expr_237 | ExprNode | (register, 0x50a0, 8) (register, 0x50a4, 4), (register, 0x50a0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x414fa4 | 119 |
| expr_239 | ExprNode | (register, 0x50a8, 4) (register, 0x50a8, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x414fa4 | 120 |
| expr_241 | ExprNode | (register, 0x50ac, 4) (unique, 0x100003d1, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x414fa4 | 121 |
| expr_243 | ExprNode | (register, 0x50a8, 8) (register, 0x50ac, 4), (register, 0x50a8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x414fa4 | 122 |
| expr_245 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000469, 8), (const, 0x20, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x414fa4 | 123 |
| expr_247 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000471, 8), (const, 0x20, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x414fa4 | 124 |
| expr_249 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x10000479, 8), (const, 0x20, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x414fa4 | 125 |
| expr_251 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000481, 8), (const, 0x20, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x414fa4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000469, 8) (register, 0x5060, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x414fa4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000471, 8) (register, 0x5068, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x414fa4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000479, 8) (register, 0x50a0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x414fa4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000481, 8) (register, 0x50a8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x414fa8 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000489, 8), (register, 0x5088, 8) | — | — |
| stmt_262 | StmtNode | store | 0x414fa8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000491, 8), (register, 0x5080, 8) | — | — |
| stmt_264 | StmtNode | store | 0x414fa8 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x50a8, 8) | — | — |
| stmt_266 | StmtNode | store | 0x414fa8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a1, 8), (register, 0x50a0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x414fa8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000199, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x414fa8 | 135 |
| expr_271 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x414fa8 | 136 |
| expr_273 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x414fa8 | 137 |
| expr_275 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x414fa8 | 138 |
| expr_277 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x414fa8 | 139 |
| expr_279 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x414fa8 | 140 |
| expr_281 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x414fa8 | 141 |
| expr_283 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x414fa8 | 142 |
| expr_285 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002b6, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_286 | StmtNode | assignment | 0x414fa8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000356, 8) (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x414fa8 | 144 |
| expr_289 | ExprNode | (unique, 0x282300, 8) (unique, 0x100002c6, 8), (unique, 0x10000356, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x414fa8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000366, 8) (register, 0x4070, 8), (const, 0x2, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x414fa8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000018, 8) (unique, 0x100002d6, 8), (unique, 0x10000366, 8), (co... | — | — |
| stmt_294 | StmtNode | assignment | 0x414fa8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000376, 8) (register, 0x4070, 8), (const, 0x6, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x414fa8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000028, 8) (unique, 0x100002e6, 8), (unique, 0x10000376, 8), (co... | — | — |
| stmt_298 | StmtNode | assignment | 0x414fa8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000018, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x414fa8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000491, 8) (unique, 0xef00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x414fa8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000028, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x414fa8 | 152 |
| expr_305 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x282300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x414fac | 153 |
| expr_307 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x414fac | 154 |
| expr_309 | ExprNode | None (ram, 0x414f88, 1), (unique, 0x31400, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x414fac | 155 |
| expr_311 | ExprNode | (unique, 0x10000405, 4) (unique, 0x22f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x414fb0 | 156 |
| expr_313 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x414fb0 | 157 |
| expr_315 | ExprNode | None (ram, 0x414fbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x414fb0 | 158 |
| expr_317 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4060, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x414fb8 | 159 |
| expr_319 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x414fc0 | 160 |
| expr_321 | ExprNode | (unique, 0x23d00, 4) (register, 0x4010, 4), (register, 0x4050, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x414fc0 | 161 |
| expr_323 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x414fc0 | 162 |
| expr_325 | ExprNode | (register, 0x4050, 8) (unique, 0x100003d9, 8), (unique, 0x100003e1, 8), (uniq... | — | — |
| stmt_326 | StmtNode | assignment | 0x414fc4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000211, 8) (unique, 0x23d00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x414fc4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000219, 8) (unique, 0x23d00, 4) | — | — |
| stmt_330 | StmtNode | load | 0x414fc8 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x414fc8 | 166 |
| expr_333 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_334 | StmtNode | load | 0x414fcc | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x414fcc | 168 |
| expr_337 | ExprNode | (unique, 0x10000229, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x414fcc | 169 |
| expr_339 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x414fcc | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f6, 8), (unique, 0x10000211, 8), (const,... | — | — |
| stmt_342 | StmtNode | assignment | 0x414fd0 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x414fd4 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x414fd8 | 173 |
| expr_347 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x414fd8 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_350 | StmtNode | store | 0x414fdc | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x414fdc | 176 |
| expr_353 | ExprNode | (unique, 0x10000241, 8) (register, 0x4040, 8), (const, 0x100, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x414fdc | 177 |
| expr_355 | ExprNode | (unique, 0x10000306, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x414fdc | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000306, 8), (unique, 0x10000219, 8), (const,... | — | — |
| stmt_358 | StmtNode | branch | 0x414fe0 | 179 |
| expr_359 | ExprNode | None (ram, 0x414fc0, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x414fe0 | 180 |
| expr_361 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | load | 0x414fe8 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_364 | StmtNode | load | 0x414fec | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x414fec | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2100, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x414ff0 | 184 |
| expr_369 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x414ff0 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_372 | StmtNode | store | 0x414ff4 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x414ff4 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2100, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x414ff8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000397, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x414ff8 | 189 |
| expr_379 | ExprNode | None (ram, 0x414f44, 1), (unique, 0x10000397, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x414ffc | 190 |
| expr_381 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x415000 | 191 |
| expr_383 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4010, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x415000 | 192 |
| expr_385 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4020, 4), (register... | — | — |
| stmt_386 | StmtNode | assignment | 0x415004 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (register, 0x4018, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x415008 | 194 |
| expr_389 | ExprNode | None (ram, 0x41501c, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x41500c | 195 |
| expr_391 | ExprNode | (unique, 0x1a3700, 8) (register, 0x4048, 4) | — | — |
| stmt_392 | StmtNode | load | 0x41500c | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x41500c | 197 |
| expr_395 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_396 | StmtNode | load | 0x415010 | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x415010 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2104, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x415014 | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x415014 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_404 | StmtNode | store | 0x415018 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x415018 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2104, 8) | — | — |
| stmt_408 | StmtNode | return | 0x41501c | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | return | 0x41501c | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x414f28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x414f28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x414f30 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3727c5ac, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3727c5ac, 4) | inferred |
| 3 | 0x414f34 | if ((register, 0x100, 1)) goto (ram, 0x41501c, 1) |  | (ram, 0x41501c, 1), (register, 0x100, 1) | inferred |
| 4 | 0x414f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 5 | 0x414f38 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x414f3c | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 7 | 0x414f3c | if ((unique, 0x31500, 1)) goto (ram, 0x414fe8, 1) |  | (ram, 0x414fe8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x414f44 | (register, 0x105, 1) = int_less((register, 0x4020, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (register, 0x4020, 4), (const, 0x8, 4) | inferred |
| 9 | 0x414f48 | (register, 0x4048, 8) = int_zext((register, 0x4020, 4)) | (register, 0x4048, 8) | (register, 0x4020, 4) | inferred |
| 10 | 0x414f4c | if ((register, 0x105, 1)) goto (ram, 0x414fb8, 1) |  | (ram, 0x414fb8, 1), (register, 0x105, 1) | inferred |
| 11 | 0x414f50 | (unique, 0x24300, 4) = int_and((register, 0x4020, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4020, 4), (const, 0x7, 4) | inferred |
| 12 | 0x414f50 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x414f54 | (register, 0x4060, 8) = (register, 0x4048, 8) - (register, 0x4058, 8) | (register, 0x4060, 8) | (register, 0x4048, 8), (register, 0x4058, 8) | exact |
| 14 | 0x414f58 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 15 | 0x414f58 | if ((unique, 0x31600, 1)) goto (ram, 0x414fb8, 1) |  | (ram, 0x414fb8, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x414f5c | (register, 0x4068, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4068, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 17 | 0x414f60 | (register, 0x105, 1) = int_carry((register, 0x4068, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (register, 0x4068, 4), (register, 0x4010, 4) | inferred |
| 18 | 0x414f60 | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 19 | 0x414f64 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x414f68 | if ((unique, 0x10000272, 1)) goto (ram, 0x414fbc, 1) |  | (ram, 0x414fbc, 1), (unique, 0x10000272, 1) | inferred |
| 21 | 0x414f68 | (unique, 0x10000272, 1) = bool_negate((register, 0x105, 1)) | (unique, 0x10000272, 1) | (register, 0x105, 1) | inferred |
| 22 | 0x414f68 | (unique, 0x100003e1, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003e1, 8) | (register, 0x4050, 8) | inferred |
| 23 | 0x414f6c | (register, 0x4068, 8) = int_right((register, 0x4068, 8), (const, 0x20, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x20, 8) | inferred |
| 24 | 0x414f70 | (unique, 0x31400, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 25 | 0x414f70 | if ((unique, 0x31400, 1)) goto (ram, 0x414fbc, 1) |  | (ram, 0x414fbc, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x414f70 | (unique, 0x100003e9, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003e9, 8) | (register, 0x4050, 8) | inferred |
| 27 | 0x414f7c | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 28 | 0x414f84 | (register, 0x4070, 8) = int_zext((unique, 0x10000043, 4)) | (register, 0x4070, 8) | (unique, 0x10000043, 4) | inferred |
| 29 | 0x414f84 | (register, 0x4070, 8) = int_zext((unique, 0x10000043, 4)) | (register, 0x4070, 8) | (unique, 0x10000043, 4) | inferred |
| 30 | 0x414f84 | (register, 0x4070, 8) = int_zext((unique, 0x10000043, 4)) | (register, 0x4070, 8) | (unique, 0x10000043, 4) | inferred |
| 31 | 0x414f84 | (register, 0x4070, 8) = int_zext((unique, 0x10000043, 4)) | (register, 0x4070, 8) | (unique, 0x10000043, 4) | inferred |
| 32 | 0x414f84 | (register, 0x4070, 8) = int_zext((unique, 0x10000043, 4)) | (register, 0x4070, 8) | (unique, 0x10000043, 4) | inferred |
| 33 | 0x414f84 | (register, 0x4070, 8) = int_zext((unique, 0x10000043, 4)) | (register, 0x4070, 8) | (unique, 0x10000043, 4) | inferred |
| 34 | 0x414f84 | (register, 0x4070, 8) = int_zext((unique, 0x10000043, 4)) | (register, 0x4070, 8) | (unique, 0x10000043, 4) | inferred |
| 35 | 0x414f84 | (register, 0x4070, 8) = int_zext((unique, 0x10000043, 4)) | (register, 0x4070, 8) | (unique, 0x10000043, 4) | inferred |
| 36 | 0x414f84 | (unique, 0x100003f9, 8) = copy((register, 0x4060, 8)) | (unique, 0x100003f9, 8) | (register, 0x4060, 8) | inferred |
| 37 | 0x414f84 | (unique, 0x10000401, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000401, 4) | (register, 0x4010, 4) | inferred |
| 38 | 0x414f88 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x414f88 | (register, 0x4068, 8) = phi((unique, 0x100003f9, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x100003f9, 8), (register, 0x4068, 8) | inferred |
| 40 | 0x414f88 | (unique, 0x10000043, 4) = phi((unique, 0x10000401, 4), (unique, 0x10000405, 4)) | (unique, 0x10000043, 4) | (unique, 0x10000401, 4), (unique, 0x10000405, 4) | inferred |
| 41 | 0x414f8c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000409, 8) | exact |
| 42 | 0x414f8c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 43 | 0x414f8c | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000419, 8) | exact |
| 44 | 0x414f8c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000421, 8) | exact |
| 45 | 0x414f8c | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 46 | 0x414f8c | (unique, 0x10000000, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 47 | 0x414f8c | (unique, 0x10000008, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000008, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 48 | 0x414f8c | (unique, 0x10000409, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000000, 8) | inferred |
| 49 | 0x414f8c | (unique, 0x10000411, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000411, 8) | (unique, 0xef00, 8) | inferred |
| 50 | 0x414f8c | (unique, 0x10000419, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000008, 8) | inferred |
| 51 | 0x414f8c | (unique, 0x10000421, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000421, 8) | (register, 0x4060, 8) | inferred |
| 52 | 0x414f90 | (register, 0x5088, 8) = *((const, 0x1b1, 4)) | (register, 0x5088, 8) | (const, 0x1b1, 4), (unique, 0x10000429, 8) | exact |
| 53 | 0x414f90 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000431, 8) | exact |
| 54 | 0x414f90 | (register, 0x50a8, 8) = *((const, 0x1b1, 4)) | (register, 0x50a8, 8) | (const, 0x1b1, 4), (unique, 0x10000439, 8) | exact |
| 55 | 0x414f90 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x10000441, 8) | exact |
| 56 | 0x414f90 | (unique, 0x10000139, 8) = ptrsub((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 57 | 0x414f90 | (unique, 0x10000151, 8) = ptrsub((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000151, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 58 | 0x414f90 | (unique, 0x10000169, 8) = ptrsub((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000169, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 59 | 0x414f90 | (unique, 0x10000181, 8) = ptrsub((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 60 | 0x414f90 | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 61 | 0x414f90 | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 62 | 0x414f90 | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 63 | 0x414f90 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 64 | 0x414f90 | (unique, 0xef00, 8) = ptradd((unique, 0x10000276, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000276, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 65 | 0x414f90 | (unique, 0x1000031e, 8) = (register, 0x4070, 8) + (const, 0x4, 8) | (unique, 0x1000031e, 8) | (register, 0x4070, 8), (const, 0x4, 8) | exact |
| 66 | 0x414f90 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x10000286, 8), (unique, 0x1000031e, 8), (const, 0x4, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x10000286, 8), (unique, 0x1000031e, 8), (const, 0x4, 8) | inferred |
| 67 | 0x414f90 | (unique, 0x1000032e, 8) = (register, 0x4070, 8) + (const, 0x2, 8) | (unique, 0x1000032e, 8) | (register, 0x4070, 8), (const, 0x2, 8) | exact |
| 68 | 0x414f90 | (unique, 0x10000010, 8) = ptradd((unique, 0x10000296, 8), (unique, 0x1000032e, 8), (const, 0x4, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000296, 8), (unique, 0x1000032e, 8), (const, 0x4, 8) | inferred |
| 69 | 0x414f90 | (unique, 0x1000033e, 8) = (register, 0x4070, 8) + (const, 0x6, 8) | (unique, 0x1000033e, 8) | (register, 0x4070, 8), (const, 0x6, 8) | exact |
| 70 | 0x414f90 | (unique, 0x10000020, 8) = ptradd((unique, 0x100002a6, 8), (unique, 0x1000033e, 8), (const, 0x4, 8)) | (unique, 0x10000020, 8) | (unique, 0x100002a6, 8), (unique, 0x1000033e, 8), (const, 0x4, 8) | inferred |
| 71 | 0x414f90 | (unique, 0x10000429, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000010, 8) | inferred |
| 72 | 0x414f90 | (unique, 0x10000431, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000431, 8) | (unique, 0xef00, 8) | inferred |
| 73 | 0x414f90 | (unique, 0x10000439, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000020, 8) | inferred |
| 74 | 0x414f90 | (unique, 0x10000441, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x10000441, 8) | (unique, 0x1a1f00, 8) | inferred |
| 75 | 0x414f94 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 76 | 0x414f98 | (register, 0x4068, 8) = (register, 0x4068, 8) - (const, 0x8, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x8, 8) | exact |
| 77 | 0x414f9c | (unique, 0x22f00, 4) = (unique, 0x10000043, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x10000043, 4), (const, 0x8, 4) | exact |
| 78 | 0x414fa0 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x414fa0 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (register, 0x5000, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x414fa0 | (register, 0x4808, 4) = float_mult((register, 0x5048, 4), (register, 0x5000, 4)) | (register, 0x4808, 4) | (register, 0x5048, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x414fa0 | (register, 0x480c, 4) = float_mult((register, 0x504c, 4), (register, 0x5000, 4)) | (register, 0x480c, 4) | (register, 0x504c, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x414fa0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x4800, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x4800, 4) | inferred |
| 83 | 0x414fa0 | (register, 0x5084, 4) = float_add((register, 0x5084, 4), (register, 0x4804, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x4804, 4) | inferred |
| 84 | 0x414fa0 | (register, 0x5088, 4) = float_add((register, 0x5088, 4), (register, 0x4808, 4)) | (register, 0x5088, 4) | (register, 0x5088, 4), (register, 0x4808, 4) | inferred |
| 85 | 0x414fa0 | (register, 0x508c, 4) = float_add((register, 0x508c, 4), (register, 0x480c, 4)) | (register, 0x508c, 4) | (register, 0x508c, 4), (register, 0x480c, 4) | inferred |
| 86 | 0x414fa0 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 87 | 0x414fa0 | (register, 0x5044, 4) = subpiece((unique, 0x10000399, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000399, 8), (const, 0x0, 4) | inferred |
| 88 | 0x414fa0 | (register, 0x5048, 4) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x5048, 4) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 89 | 0x414fa0 | (register, 0x504c, 4) = subpiece((unique, 0x100003a1, 8), (const, 0x0, 4)) | (register, 0x504c, 4) | (unique, 0x100003a1, 8), (const, 0x0, 4) | inferred |
| 90 | 0x414fa0 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 91 | 0x414fa0 | (register, 0x5084, 4) = subpiece((unique, 0x100003a9, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x100003a9, 8), (const, 0x0, 4) | inferred |
| 92 | 0x414fa0 | (register, 0x5080, 8) = piece((register, 0x5084, 4), (register, 0x5080, 4)) | (register, 0x5080, 8) | (register, 0x5084, 4), (register, 0x5080, 4) | inferred |
| 93 | 0x414fa0 | (register, 0x5088, 4) = subpiece((register, 0x5088, 8), (const, 0x0, 4)) | (register, 0x5088, 4) | (register, 0x5088, 8), (const, 0x0, 4) | inferred |
| 94 | 0x414fa0 | (register, 0x508c, 4) = subpiece((unique, 0x100003b1, 8), (const, 0x0, 4)) | (register, 0x508c, 4) | (unique, 0x100003b1, 8), (const, 0x0, 4) | inferred |
| 95 | 0x414fa0 | (register, 0x5088, 8) = piece((register, 0x508c, 4), (register, 0x5088, 4)) | (register, 0x5088, 8) | (register, 0x508c, 4), (register, 0x5088, 4) | inferred |
| 96 | 0x414fa0 | (unique, 0x10000399, 8) = int_right((unique, 0x10000449, 8), (const, 0x20, 4)) | (unique, 0x10000399, 8) | (unique, 0x10000449, 8), (const, 0x20, 4) | inferred |
| 97 | 0x414fa0 | (unique, 0x100003a1, 8) = int_right((unique, 0x10000451, 8), (const, 0x20, 4)) | (unique, 0x100003a1, 8) | (unique, 0x10000451, 8), (const, 0x20, 4) | inferred |
| 98 | 0x414fa0 | (unique, 0x100003a9, 8) = int_right((unique, 0x10000459, 8), (const, 0x20, 4)) | (unique, 0x100003a9, 8) | (unique, 0x10000459, 8), (const, 0x20, 4) | inferred |
| 99 | 0x414fa0 | (unique, 0x100003b1, 8) = int_right((unique, 0x10000461, 8), (const, 0x20, 4)) | (unique, 0x100003b1, 8) | (unique, 0x10000461, 8), (const, 0x20, 4) | inferred |
| 100 | 0x414fa0 | (unique, 0x10000449, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000449, 8) | (register, 0x5040, 8) | inferred |
| 101 | 0x414fa0 | (unique, 0x10000451, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000451, 8) | (register, 0x5048, 8) | inferred |
| 102 | 0x414fa0 | (unique, 0x10000459, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000459, 8) | (register, 0x5080, 8) | inferred |
| 103 | 0x414fa0 | (unique, 0x10000461, 8) = cast((register, 0x5088, 8)) | (unique, 0x10000461, 8) | (register, 0x5088, 8) | inferred |
| 104 | 0x414fa4 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x414fa4 | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (register, 0x5000, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x414fa4 | (register, 0x4808, 4) = float_mult((register, 0x5068, 4), (register, 0x5000, 4)) | (register, 0x4808, 4) | (register, 0x5068, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x414fa4 | (register, 0x480c, 4) = float_mult((register, 0x506c, 4), (register, 0x5000, 4)) | (register, 0x480c, 4) | (register, 0x506c, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x414fa4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x4800, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x4800, 4) | inferred |
| 109 | 0x414fa4 | (register, 0x50a4, 4) = float_add((register, 0x50a4, 4), (register, 0x4804, 4)) | (register, 0x50a4, 4) | (register, 0x50a4, 4), (register, 0x4804, 4) | inferred |
| 110 | 0x414fa4 | (register, 0x50a8, 4) = float_add((register, 0x50a8, 4), (register, 0x4808, 4)) | (register, 0x50a8, 4) | (register, 0x50a8, 4), (register, 0x4808, 4) | inferred |
| 111 | 0x414fa4 | (register, 0x50ac, 4) = float_add((register, 0x50ac, 4), (register, 0x480c, 4)) | (register, 0x50ac, 4) | (register, 0x50ac, 4), (register, 0x480c, 4) | inferred |
| 112 | 0x414fa4 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 113 | 0x414fa4 | (register, 0x5064, 4) = subpiece((unique, 0x100003b9, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100003b9, 8), (const, 0x0, 4) | inferred |
| 114 | 0x414fa4 | (register, 0x5068, 4) = subpiece((register, 0x5068, 8), (const, 0x0, 4)) | (register, 0x5068, 4) | (register, 0x5068, 8), (const, 0x0, 4) | inferred |
| 115 | 0x414fa4 | (register, 0x506c, 4) = subpiece((unique, 0x100003c1, 8), (const, 0x0, 4)) | (register, 0x506c, 4) | (unique, 0x100003c1, 8), (const, 0x0, 4) | inferred |
| 116 | 0x414fa4 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 117 | 0x414fa4 | (register, 0x50a4, 4) = subpiece((unique, 0x100003c9, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x100003c9, 8), (const, 0x0, 4) | inferred |
| 118 | 0x414fa4 | (register, 0x50a0, 8) = piece((register, 0x50a4, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 8) | (register, 0x50a4, 4), (register, 0x50a0, 4) | inferred |
| 119 | 0x414fa4 | (register, 0x50a8, 4) = subpiece((register, 0x50a8, 8), (const, 0x0, 4)) | (register, 0x50a8, 4) | (register, 0x50a8, 8), (const, 0x0, 4) | inferred |
| 120 | 0x414fa4 | (register, 0x50ac, 4) = subpiece((unique, 0x100003d1, 8), (const, 0x0, 4)) | (register, 0x50ac, 4) | (unique, 0x100003d1, 8), (const, 0x0, 4) | inferred |
| 121 | 0x414fa4 | (register, 0x50a8, 8) = piece((register, 0x50ac, 4), (register, 0x50a8, 4)) | (register, 0x50a8, 8) | (register, 0x50ac, 4), (register, 0x50a8, 4) | inferred |
| 122 | 0x414fa4 | (unique, 0x100003b9, 8) = int_right((unique, 0x10000469, 8), (const, 0x20, 4)) | (unique, 0x100003b9, 8) | (unique, 0x10000469, 8), (const, 0x20, 4) | inferred |
| 123 | 0x414fa4 | (unique, 0x100003c1, 8) = int_right((unique, 0x10000471, 8), (const, 0x20, 4)) | (unique, 0x100003c1, 8) | (unique, 0x10000471, 8), (const, 0x20, 4) | inferred |
| 124 | 0x414fa4 | (unique, 0x100003c9, 8) = int_right((unique, 0x10000479, 8), (const, 0x20, 4)) | (unique, 0x100003c9, 8) | (unique, 0x10000479, 8), (const, 0x20, 4) | inferred |
| 125 | 0x414fa4 | (unique, 0x100003d1, 8) = int_right((unique, 0x10000481, 8), (const, 0x20, 4)) | (unique, 0x100003d1, 8) | (unique, 0x10000481, 8), (const, 0x20, 4) | inferred |
| 126 | 0x414fa4 | (unique, 0x10000469, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000469, 8) | (register, 0x5060, 8) | inferred |
| 127 | 0x414fa4 | (unique, 0x10000471, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000471, 8) | (register, 0x5068, 8) | inferred |
| 128 | 0x414fa4 | (unique, 0x10000479, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000479, 8) | (register, 0x50a0, 8) | inferred |
| 129 | 0x414fa4 | (unique, 0x10000481, 8) = cast((register, 0x50a8, 8)) | (unique, 0x10000481, 8) | (register, 0x50a8, 8) | inferred |
| 130 | 0x414fa8 | *((unique, 0x10000489, 8)) = (register, 0x5088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000489, 8), (register, 0x5088, 8) | exact |
| 131 | 0x414fa8 | *((unique, 0x10000491, 8)) = (register, 0x5080, 8) |  | (const, 0x1b1, 4), (unique, 0x10000491, 8), (register, 0x5080, 8) | exact |
| 132 | 0x414fa8 | *((unique, 0x10000499, 8)) = (register, 0x50a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x50a8, 8) | exact |
| 133 | 0x414fa8 | *((unique, 0x100004a1, 8)) = (register, 0x50a0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004a1, 8), (register, 0x50a0, 8) | exact |
| 134 | 0x414fa8 | (unique, 0x10000199, 8) = ptrsub((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000199, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 135 | 0x414fa8 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x100001b1, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 136 | 0x414fa8 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x100001c9, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 137 | 0x414fa8 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x100001e1, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 138 | 0x414fa8 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 139 | 0x414fa8 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 140 | 0x414fa8 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 141 | 0x414fa8 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 142 | 0x414fa8 | (unique, 0xef00, 8) = ptradd((unique, 0x100002b6, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b6, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 143 | 0x414fa8 | (unique, 0x10000356, 8) = (register, 0x4070, 8) + (const, 0x4, 8) | (unique, 0x10000356, 8) | (register, 0x4070, 8), (const, 0x4, 8) | exact |
| 144 | 0x414fa8 | (unique, 0x282300, 8) = ptradd((unique, 0x100002c6, 8), (unique, 0x10000356, 8), (const, 0x4, 8)) | (unique, 0x282300, 8) | (unique, 0x100002c6, 8), (unique, 0x10000356, 8), (const, 0x4, 8) | inferred |
| 145 | 0x414fa8 | (unique, 0x10000366, 8) = (register, 0x4070, 8) + (const, 0x2, 8) | (unique, 0x10000366, 8) | (register, 0x4070, 8), (const, 0x2, 8) | exact |
| 146 | 0x414fa8 | (unique, 0x10000018, 8) = ptradd((unique, 0x100002d6, 8), (unique, 0x10000366, 8), (const, 0x4, 8)) | (unique, 0x10000018, 8) | (unique, 0x100002d6, 8), (unique, 0x10000366, 8), (const, 0x4, 8) | inferred |
| 147 | 0x414fa8 | (unique, 0x10000376, 8) = (register, 0x4070, 8) + (const, 0x6, 8) | (unique, 0x10000376, 8) | (register, 0x4070, 8), (const, 0x6, 8) | exact |
| 148 | 0x414fa8 | (unique, 0x10000028, 8) = ptradd((unique, 0x100002e6, 8), (unique, 0x10000376, 8), (const, 0x4, 8)) | (unique, 0x10000028, 8) | (unique, 0x100002e6, 8), (unique, 0x10000376, 8), (const, 0x4, 8) | inferred |
| 149 | 0x414fa8 | (unique, 0x10000489, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000018, 8) | inferred |
| 150 | 0x414fa8 | (unique, 0x10000491, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000491, 8) | (unique, 0xef00, 8) | inferred |
| 151 | 0x414fa8 | (unique, 0x10000499, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000028, 8) | inferred |
| 152 | 0x414fa8 | (unique, 0x100004a1, 8) = cast((unique, 0x282300, 8)) | (unique, 0x100004a1, 8) | (unique, 0x282300, 8) | inferred |
| 153 | 0x414fac | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 154 | 0x414fac | if ((unique, 0x31400, 1)) goto (ram, 0x414f88, 1) |  | (ram, 0x414f88, 1), (unique, 0x31400, 1) | inferred |
| 155 | 0x414fac | (unique, 0x10000405, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000405, 4) | (unique, 0x22f00, 4) | inferred |
| 156 | 0x414fb0 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 157 | 0x414fb0 | if ((unique, 0x31300, 1)) goto (ram, 0x414fbc, 1) |  | (ram, 0x414fbc, 1), (unique, 0x31300, 1) | inferred |
| 158 | 0x414fb0 | (unique, 0x100003f1, 8) = copy((register, 0x4060, 8)) | (unique, 0x100003f1, 8) | (register, 0x4060, 8) | inferred |
| 159 | 0x414fb8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 160 | 0x414fc0 | (unique, 0x23d00, 4) = (register, 0x4010, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (register, 0x4050, 4) | exact |
| 161 | 0x414fc0 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 162 | 0x414fc0 | (register, 0x4050, 8) = phi((unique, 0x100003d9, 8), (unique, 0x100003e1, 8), (unique, 0x100003e9, 8), (unique, 0x100003f1, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x100003d9, 8), (unique, 0x100003e1, 8), (unique, 0x100003... | inferred |
| 163 | 0x414fc4 | (unique, 0x10000211, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x10000211, 8) | (unique, 0x23d00, 4) | inferred |
| 164 | 0x414fc4 | (unique, 0x10000219, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x10000219, 8) | (unique, 0x23d00, 4) | inferred |
| 165 | 0x414fc8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 166 | 0x414fc8 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 167 | 0x414fcc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x414fcc | (unique, 0x10000229, 8) = ptrsub((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000229, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 169 | 0x414fcc | (unique, 0x100002f6, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 170 | 0x414fcc | (unique, 0xc000, 8) = ptradd((unique, 0x100002f6, 8), (unique, 0x10000211, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f6, 8), (unique, 0x10000211, 8), (const, 0x4, 8) | inferred |
| 171 | 0x414fd0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 172 | 0x414fd4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 173 | 0x414fd8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 174 | 0x414fd8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 175 | 0x414fdc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 176 | 0x414fdc | (unique, 0x10000241, 8) = ptrsub((register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000241, 8) | (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 177 | 0x414fdc | (unique, 0x10000306, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 178 | 0x414fdc | (unique, 0xc000, 8) = ptradd((unique, 0x10000306, 8), (unique, 0x10000219, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000306, 8), (unique, 0x10000219, 8), (const, 0x4, 8) | inferred |
| 179 | 0x414fe0 | if ((register, 0x108, 1)) goto (ram, 0x414fc0, 1) |  | (ram, 0x414fc0, 1), (register, 0x108, 1) | inferred |
| 180 | 0x414fe0 | (unique, 0x100003d9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003d9, 8) | (unique, 0x23700, 8) | inferred |
| 181 | 0x414fe8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 182 | 0x414fec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x414fec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2100, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2100, 8) | inferred |
| 184 | 0x414ff0 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x414ff0 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 186 | 0x414ff4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 187 | 0x414ff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2100, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2100, 8) | inferred |
| 188 | 0x414ff8 | (unique, 0x10000397, 1) = int_equal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x10000397, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 189 | 0x414ff8 | if ((unique, 0x10000397, 1)) goto (ram, 0x414f44, 1) |  | (ram, 0x414f44, 1), (unique, 0x10000397, 1) | inferred |
| 190 | 0x414ffc | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 191 | 0x415000 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4010, 4) | exact |
| 192 | 0x415000 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4020, 4), (register, 0x4020, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4020, 4), (register, 0x4020, 4) | inferred |
| 193 | 0x415004 | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (register, 0x4018, 4) | inferred |
| 194 | 0x415008 | if ((register, 0x108, 1)) goto (ram, 0x41501c, 1) |  | (ram, 0x41501c, 1), (register, 0x108, 1) | inferred |
| 195 | 0x41500c | (unique, 0x1a3700, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x1a3700, 8) | (register, 0x4048, 4) | inferred |
| 196 | 0x41500c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 197 | 0x41500c | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 198 | 0x415010 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x415010 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2104, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2104, 8) | inferred |
| 200 | 0x415014 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x415014 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 202 | 0x415018 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 203 | 0x415018 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2104, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2104, 8) | inferred |
| 204 | 0x41501c | return  |  | (const, 0x0, 8) | inferred |
| 205 | 0x41501c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x414f24\n0x414f34"]
    BB1["Block 1\n0x41501c\n0x41501c"]
    BB2["Block 2\n0x414f38\n0x414f3c"]
    BB3["Block 3\n0x414fe8\n0x414ff8"]
    BB4["Block 4\n0x414ff8\n0x414ff8"]
    BB5["Block 5\n0x414ffc\n0x414ffc"]
    BB6["Block 6\n0x414f44\n0x414f4c"]
    BB7["Block 7\n0x414f50\n0x414f58"]
    BB8["Block 8\n0x414fb8\n0x414fb8"]
    BB9["Block 9\n0x414f5c\n0x414f68"]
    BB10["Block 10\n0x414f6c\n0x414f70"]
    BB11["Block 11\n0x414f74\n0x414f84"]
    BB12["Block 12\n0x414f88\n0x414fac"]
    BB13["Block 13\n0x414fb0\n0x414fb0"]
    BB14["Block 14\n0x414fc0\n0x414fe0"]
    BB15["Block 15\n0x415000\n0x415008"]
    BB16["Block 16\n0x41500c\n0x415018"]
    BB17["Block 17\n0x41501c\n0x41501c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x414f24 | 0x414f34 | 0 | 2 |
| 1 | 0x41501c | 0x41501c | 1 | 0 |
| 2 | 0x414f38 | 0x414f3c | 1 | 2 |
| 3 | 0x414fe8 | 0x414ff8 | 1 | 1 |
| 4 | 0x414ff8 | 0x414ff8 | 2 | 2 |
| 5 | 0x414ffc | 0x414ffc | 1 | 1 |
| 6 | 0x414f44 | 0x414f4c | 1 | 2 |
| 7 | 0x414f50 | 0x414f58 | 1 | 2 |
| 8 | 0x414fb8 | 0x414fb8 | 2 | 1 |
| 9 | 0x414f5c | 0x414f68 | 1 | 2 |
| 10 | 0x414f6c | 0x414f70 | 1 | 2 |
| 11 | 0x414f74 | 0x414f84 | 1 | 1 |
| 12 | 0x414f88 | 0x414fac | 2 | 2 |
| 13 | 0x414fb0 | 0x414fb0 | 1 | 2 |
| 14 | 0x414fc0 | 0x414fe0 | 5 | 2 |
| 15 | 0x415000 | 0x415008 | 3 | 2 |
| 16 | 0x41500c | 0x415018 | 1 | 1 |
| 17 | 0x41501c | 0x41501c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x414f24\n0x414f37"]
    BB1["Block 1\n0x414f38\n0x414f3f"]
    BB2["Block 2\n0x414f40\n0x414f43"]
    BB3["Block 3\n0x414f44\n0x414f4f"]
    BB4["Block 4\n0x414f50\n0x414f5b"]
    BB5["Block 5\n0x414f5c\n0x414f6b"]
    BB6["Block 6\n0x414f6c\n0x414f73"]
    BB7["Block 7\n0x414f74\n0x414f87"]
    BB8["Block 8\n0x414f88\n0x414faf"]
    BB9["Block 9\n0x414fb0\n0x414fb3"]
    BB10["Block 10\n0x414fb4\n0x414fb7"]
    BB11["Block 11\n0x414fb8\n0x414fbb"]
    BB12["Block 12\n0x414fbc\n0x414fbf"]
    BB13["Block 13\n0x414fc0\n0x414fe3"]
    BB14["Block 14\n0x414fe4\n0x414fe7"]
    BB15["Block 15\n0x414fe8\n0x414ffb"]
    BB16["Block 16\n0x414ffc\n0x414fff"]
    BB17["Block 17\n0x415000\n0x41500b"]
    BB18["Block 18\n0x41500c\n0x41501b"]
    BB19["Block 19\n0x41501c\n0x41501f"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x414f24 | 0x414f37 | 5 |
| 1 | 0x414f38 | 0x414f3f | 2 |
| 2 | 0x414f40 | 0x414f43 | 1 |
| 3 | 0x414f44 | 0x414f4f | 3 |
| 4 | 0x414f50 | 0x414f5b | 3 |
| 5 | 0x414f5c | 0x414f6b | 4 |
| 6 | 0x414f6c | 0x414f73 | 2 |
| 7 | 0x414f74 | 0x414f87 | 5 |
| 8 | 0x414f88 | 0x414faf | 10 |
| 9 | 0x414fb0 | 0x414fb3 | 1 |
| 10 | 0x414fb4 | 0x414fb7 | 1 |
| 11 | 0x414fb8 | 0x414fbb | 1 |
| 12 | 0x414fbc | 0x414fbf | 1 |
| 13 | 0x414fc0 | 0x414fe3 | 9 |
| 14 | 0x414fe4 | 0x414fe7 | 1 |
| 15 | 0x414fe8 | 0x414ffb | 5 |
| 16 | 0x414ffc | 0x414fff | 1 |
| 17 | 0x415000 | 0x41500b | 3 |
| 18 | 0x41500c | 0x41501b | 4 |
| 19 | 0x41501c | 0x41501f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 6 | 14 |
| 4 | 15 |
| 15 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | params | SendParams * |
| parameter | data | ALfloat * |
| parameter | OutPos | typedef ALuint uint |
| parameter | SamplesToDo | typedef ALuint uint |
| parameter | BufferSize | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000489, 8) |
| global_write | addr: (unique, 0x10000491, 8) |
| global_write | addr: (unique, 0x10000499, 8) |
| global_write | addr: (unique, 0x100004a1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a928` | — | — | DATA | No | Yes |
| `0x86ca80` | — | — | INDIRECTION | No | Yes |
| `0x89f9f0` | — | — | DATA | No | Yes |
| `0x40fa08` | CalcNonAttnSourceParams | — | DATA | No | Yes |
| `0x40f28c` | CalcSourceParams | — | DATA | No | Yes |
| `0x40f570` | CalcSourceParams | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x833000` | — | MixSend_C | — | DATA | Yes | Yes |
