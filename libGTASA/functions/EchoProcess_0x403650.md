# Function: `EchoProcess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403650` |
| **Signature** | `ALvoid EchoProcess(ALeffectState * effect, ALuint SamplesToDo, ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x403650` .. `0x4037ef` |

## Function Metadata

**Comment:**

alcEcho.c:129
DWARF DIE: 21713f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x403650
 * Signature: ALvoid EchoProcess(ALeffectState * effect, ALuint SamplesToDo, ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: _func_ALvoid_ALeffectState_ptr * | _func_ALvoid_ALeffectState_ptr
 * TYPE: float | float
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALfloat[2048] * | ALfloat[2048
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcEcho.c:129
   DWARF DIE: 21713f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALvoid EchoProcess(ALeffectState *effect,ALuint SamplesToDo,ALfloat *SamplesIn,
                  ALfloat (*SamplesOut) [2048])

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ALfloat *pAVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  _func_ALvoid_ALeffectState_ptr *p_Var9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
                    /* Unresolved local var: ALechoState * state@[DW_OP_reg0(x0)]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint offset@[???]
                       Unresolved local var: ALuint tap1@[???]
                       Unresolved local var: ALuint tap2@[???]
                       Unresolved local var: ALuint mask@[???]
                       Unresolved local var: ALfloat smp@[???]
                       Unresolved local var: ALuint k@[???] */
  iVar6 = *(int *)((long)&effect[1].Update + 4);
  if (SamplesToDo != 0) {
    iVar2 = *(int *)((long)&effect[1].DeviceUpdate + 4);
    iVar3 = *(int *)&effect[1].Update;
    uVar4 = *(int *)&effect[1].DeviceUpdate - 1;
    pAVar5 = *SamplesOut;
    uVar8 = 0;
    do {
      iVar7 = (int)uVar8;
      fVar11 = *(float *)((long)&effect[1].Process + 4);
      fVar24 = *(float *)(effect[1].Destroy + (ulong)((iVar6 - iVar2) + iVar7 & uVar4) * 4);
      fVar21 = *(float *)&effect[2].Process;
      fVar26 = *(float *)(effect[1].Destroy + (ulong)((iVar6 - iVar3) + iVar7 & uVar4) * 4);
      fVar12 = (*(ALfloat (*) [2048])(pAVar5 + 0x800))[0];
      fVar13 = *(float *)&effect[2].Destroy;
      fVar14 = *(float *)((long)&effect[2].Destroy + 4);
      fVar15 = (*(ALfloat (*) [2048])(pAVar5 + 0x2000))[0];
      fVar16 = *(float *)&effect[2].DeviceUpdate;
      fVar17 = *(float *)((long)&effect[2].DeviceUpdate + 4);
      fVar18 = (*(ALfloat (*) [2048])(pAVar5 + 0x2800))[0];
      fVar19 = *(float *)&effect[2].Update;
      fVar20 = *(float *)((long)&effect[2].Update + 4);
      fVar23 = SamplesOut[2][uVar8];
      fVar25 = SamplesOut[3][uVar8];
      fVar27 = SamplesOut[6][uVar8];
      fVar10 = SamplesOut[7][uVar8];
      fVar22 = SamplesOut[8][uVar8];
      *pAVar5 = *pAVar5 + *(float *)&effect[1].Process * fVar24 +
                *(float *)((long)&effect[2].Process + 4) * fVar26;
      (*(ALfloat (*) [2048])(pAVar5 + 0x800))[0] =
           fVar12 + fVar11 * fVar24 + *(float *)&effect[3].Destroy * fVar26;
      uVar1 = uVar8 + 1;
      SamplesOut[2][uVar8] =
           fVar23 + fVar13 * fVar24 + *(float *)((long)&effect[3].Destroy + 4) * fVar26;
      SamplesOut[3][uVar8] = fVar25 + fVar14 * fVar24 + *(float *)&effect[3].DeviceUpdate * fVar26;
      (*(ALfloat (*) [2048])(pAVar5 + 0x2000))[0] =
           fVar15 + fVar16 * fVar24 + *(float *)((long)&effect[3].DeviceUpdate + 4) * fVar26;
      (*(ALfloat (*) [2048])(pAVar5 + 0x2800))[0] =
           fVar18 + fVar17 * fVar24 + *(float *)&effect[3].Update * fVar26;
      pAVar5 = pAVar5 + 1;
      SamplesOut[6][uVar8] =
           fVar27 + fVar19 * fVar24 + *(float *)((long)&effect[3].Update + 4) * fVar26;
      fVar12 = SamplesIn[uVar8];
      SamplesOut[7][uVar8] = fVar10 + fVar20 * fVar24 + *(float *)&effect[3].Process * fVar26;
      SamplesOut[8][uVar8] =
           fVar22 + fVar21 * fVar24 + *(float *)((long)&effect[3].Process + 4) * fVar26;
                    /* Begin: inline ALfloat lpFilter2P(FILTER * iir, ALuint offset, ALfloat input)
                       Unresolved local var: ALfloat output@[???]
                       Unresolved local var: ALfloat a@[???] */
      fVar13 = *(float *)((long)&effect[4].Destroy + 4);
      fVar14 = *(float *)((long)&effect[4].DeviceUpdate + 4);
      fVar11 = *(float *)&effect[4].Destroy;
      p_Var9 = effect[1].Destroy;
      fVar10 = fVar26 + fVar12 + (*(float *)&effect[4].DeviceUpdate - (fVar26 + fVar12)) * fVar13;
      *(float *)&effect[4].DeviceUpdate = fVar10;
      fVar10 = fVar10 + (fVar14 - fVar10) * fVar13;
      *(float *)((long)&effect[4].DeviceUpdate + 4) = fVar10;
      *(float *)(p_Var9 + (ulong)(iVar6 + iVar7 & uVar4) * 4) = fVar11 * fVar10;
      uVar8 = uVar1;
    } while (SamplesToDo != uVar1);
    iVar6 = iVar6 + SamplesToDo;
  }
  *(int *)((long)&effect[1].Update + 4) = iVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x403650` | **PTRADD** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x403650` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(unique, 0x1000000d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x403650` | **INT_ADD** | `(unique, 0x10000495, 8)` | `(unique, 0x1000048d, 8), (const, 0x4, 8)` | Integer addition |
| 4 | `0x403650` | **CAST** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000015, 8)` | Type cast without changing bit representation |
| 5 | `0x403650` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000495, 8)` | Type cast without changing bit representation |
| 6 | `0x403654` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x403654` | **CBRANCH** | `` | `(ram, 0x4037e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x403660` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049d, 8)` | Load value from memory address |
| 9 | `0x403660` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 10 | `0x403660` | **PTRADD** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x403660` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000025, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x403660` | **PTRADD** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x403660` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000035, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x403660` | **INT_ADD** | `(unique, 0x100004ad, 8)` | `(unique, 0x100004a5, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x403660` | **CAST** | `(unique, 0x1000049d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 16 | `0x403660` | **CAST** | `(unique, 0x100004a5, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 17 | `0x403660` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100004ad, 8)` | Type cast without changing bit representation |
| 18 | `0x403664` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8)` | Load value from memory address |
| 19 | `0x403664` | **PTRADD** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x403664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x403664` | **CAST** | `(unique, 0x100004b5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 22 | `0x403668` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x40366c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x403690` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x403694` | **INT_SUB** | `(unique, 0x24100, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 26 | `0x403698` | **INT_SUB** | `(unique, 0x24100, 4)` | `(unique, 0x48f00, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 27 | `0x4036a0` | **COPY** | `(unique, 0x10000475, 8)` | `(unique, 0x100004bd, 8)` | Direct copy/assignment of a value |
| 28 | `0x4036a0` | **COPY** | `(unique, 0x1000047d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 29 | `0x4036a0` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x4036a4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 31 | `0x4036a4` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(unique, 0x10000475, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4036a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000047d, 8), (unique, 0x10000485, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4036a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4036a4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4036a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24100, 4), (register, 0x4048, 4)` | Integer addition |
| 36 | `0x4036a8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x4036ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24100, 4), (register, 0x4048, 4)` | Integer addition |
| 38 | `0x4036b0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Bitwise AND |
| 39 | `0x4036b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 40 | `0x4036b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c5, 8)` | Load value from memory address |
| 41 | `0x4036b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 42 | `0x4036b8` | **PTRADD** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4036b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000006d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4036b8` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4036b8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4036b8` | **INT_ADD** | `(unique, 0x100004d5, 8)` | `(unique, 0x100004cd, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x4036b8` | **CAST** | `(unique, 0x100004c5, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 48 | `0x4036b8` | **CAST** | `(unique, 0x100004cd, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 49 | `0x4036b8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004d5, 8)` | Type cast without changing bit representation |
| 50 | `0x4036bc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Bitwise AND |
| 51 | `0x4036c0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x4036c0` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 53 | `0x4036c0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4098, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4036c0` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004dd, 8)` | Load value from memory address |
| 55 | `0x4036c0` | **CAST** | `(unique, 0x100004dd, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 56 | `0x4036c4` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e5, 8)` | Load value from memory address |
| 57 | `0x4036c4` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x4036c4` | **PTRADD** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4036c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000095, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4036c4` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4036c4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4036c4` | **INT_ADD** | `(unique, 0x100004f5, 8)` | `(unique, 0x100004ed, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x4036c4` | **CAST** | `(unique, 0x100004e5, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 64 | `0x4036c4` | **CAST** | `(unique, 0x100004ed, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 65 | `0x4036c4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004f5, 8)` | Type cast without changing bit representation |
| 66 | `0x4036c8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x4036c8` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 68 | `0x4036c8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4098, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4036c8` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0x100004fd, 8)` | Load value from memory address |
| 70 | `0x4036c8` | **CAST** | `(unique, 0x100004fd, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 71 | `0x4036d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 72 | `0x4036d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x4036d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 74 | `0x4036d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x4036dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 76 | `0x4036dc` | **PTRADD** | `(unique, 0x10000505, 8)` | `(register, 0x4030, 8), (const, 0x800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4036dc` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4036dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000505, 8)` | Type cast without changing bit representation |
| 79 | `0x4036e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050d, 8)` | Load value from memory address |
| 80 | `0x4036e0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x4036e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4036e0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4036e0` | **PTRADD** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4036e0` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4036e0` | **INT_ADD** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000515, 8), (const, 0x4, 8)` | Integer addition |
| 86 | `0x4036e0` | **CAST** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 87 | `0x4036e0` | **CAST** | `(unique, 0x10000515, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 88 | `0x4036e0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000051d, 8)` | Type cast without changing bit representation |
| 89 | `0x4036e4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 90 | `0x4036e4` | **PTRADD** | `(unique, 0x10000525, 8)` | `(register, 0x4030, 8), (const, 0x2000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4036e4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4036e4` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000525, 8)` | Type cast without changing bit representation |
| 93 | `0x4036e8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052d, 8)` | Load value from memory address |
| 94 | `0x4036e8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 95 | `0x4036e8` | **PTRADD** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4036e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000155, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4036e8` | **PTRADD** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4036e8` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4036e8` | **INT_ADD** | `(unique, 0x1000053d, 8)` | `(unique, 0x10000535, 8), (const, 0x4, 8)` | Integer addition |
| 100 | `0x4036e8` | **CAST** | `(unique, 0x1000052d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 101 | `0x4036e8` | **CAST** | `(unique, 0x10000535, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 102 | `0x4036e8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000053d, 8)` | Type cast without changing bit representation |
| 103 | `0x4036ec` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000185, 8)` | Load value from memory address |
| 104 | `0x4036ec` | **PTRADD** | `(unique, 0x10000545, 8)` | `(register, 0x4030, 8), (const, 0x2800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4036ec` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4036ec` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000545, 8)` | Type cast without changing bit representation |
| 107 | `0x4036f0` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054d, 8)` | Load value from memory address |
| 108 | `0x4036f0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 109 | `0x4036f0` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4036f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000018d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4036f0` | **PTRADD** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4036f0` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000019d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4036f0` | **INT_ADD** | `(unique, 0x1000055d, 8)` | `(unique, 0x10000555, 8), (const, 0x4, 8)` | Integer addition |
| 114 | `0x4036f0` | **CAST** | `(unique, 0x1000054d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 115 | `0x4036f0` | **CAST** | `(unique, 0x10000555, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 116 | `0x4036f0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000055d, 8)` | Type cast without changing bit representation |
| 117 | `0x4036f4` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 118 | `0x4036f4` | **PTRADD** | `(unique, 0x100001b5, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4036f4` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4036f4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001bd, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4036f8` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 122 | `0x4036f8` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4036f8` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4036f8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001d5, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x4036fc` | **LOAD** | `(register, 0x5340, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 126 | `0x4036fc` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(register, 0x4018, 8), (const, 0x6, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4036fc` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4036fc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001ed, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x403700` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 130 | `0x403700` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(register, 0x4018, 8), (const, 0x7, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x403700` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x403700` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000205, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x403704` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 134 | `0x403704` | **PTRADD** | `(unique, 0x10000215, 8)` | `(register, 0x4018, 8), (const, 0x8, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x403704` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x403704` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000021d, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x403708` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x5000, 4)` | Store value to memory address |
| 138 | `0x40370c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000565, 8)` | Load value from memory address |
| 139 | `0x40370c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x40370c` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x40370c` | **CAST** | `(unique, 0x10000565, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 142 | `0x403710` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 143 | `0x403710` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 144 | `0x403714` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 145 | `0x403714` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 146 | `0x403718` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 147 | `0x40371c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 148 | `0x40371c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x403720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000245, 8), (register, 0x5000, 4)` | Store value to memory address |
| 150 | `0x403720` | **PTRADD** | `(unique, 0x1000056d, 8)` | `(register, 0x4030, 8), (const, 0x800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x403720` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x403720` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000056d, 8)` | Type cast without changing bit representation |
| 153 | `0x403724` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x403724` | **PTRADD** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x403724` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x403724` | **INT_ADD** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000575, 8), (const, 0x4, 8)` | Integer addition |
| 157 | `0x403724` | **CAST** | `(unique, 0x10000575, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 158 | `0x403724` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000057d, 8)` | Type cast without changing bit representation |
| 159 | `0x403728` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 160 | `0x403728` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x40372c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 162 | `0x403730` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 163 | `0x403734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 164 | `0x403734` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 165 | `0x403738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 166 | `0x403738` | **PTRADD** | `(unique, 0x10000265, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x403738` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x403738` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000026d, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x40373c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000585, 8)` | Load value from memory address |
| 170 | `0x40373c` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x40373c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x40373c` | **CAST** | `(unique, 0x10000585, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 173 | `0x403740` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 174 | `0x403740` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 175 | `0x403744` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 176 | `0x403744` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x403748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 178 | `0x403748` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x403748` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x403748` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000295, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x40374c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x40374c` | **PTRADD** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x40374c` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x40374c` | **INT_ADD** | `(unique, 0x10000595, 8)` | `(unique, 0x1000058d, 8), (const, 0x4, 8)` | Integer addition |
| 185 | `0x40374c` | **CAST** | `(unique, 0x1000058d, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 186 | `0x40374c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000595, 8)` | Type cast without changing bit representation |
| 187 | `0x403750` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 188 | `0x403750` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x403754` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 190 | `0x403754` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 191 | `0x403758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 192 | `0x403758` | **PTRADD** | `(unique, 0x1000059d, 8)` | `(register, 0x4030, 8), (const, 0x2000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x403758` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x403758` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x1000059d, 8)` | Type cast without changing bit representation |
| 195 | `0x40375c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a5, 8)` | Load value from memory address |
| 196 | `0x40375c` | **PTRADD** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x40375c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x40375c` | **CAST** | `(unique, 0x100005a5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 199 | `0x403760` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 200 | `0x403760` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x403764` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 202 | `0x403764` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 203 | `0x403768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 204 | `0x403768` | **PTRADD** | `(unique, 0x100005ad, 8)` | `(register, 0x4030, 8), (const, 0x2800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x403768` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x403768` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100005ad, 8)` | Type cast without changing bit representation |
| 207 | `0x40376c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x40376c` | **PTRADD** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x40376c` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x40376c` | **INT_ADD** | `(unique, 0x100005bd, 8)` | `(unique, 0x100005b5, 8), (const, 0x4, 8)` | Integer addition |
| 211 | `0x40376c` | **CAST** | `(unique, 0x100005b5, 8)` | `(unique, 0x100002f5, 8)` | Type cast without changing bit representation |
| 212 | `0x40376c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005bd, 8)` | Type cast without changing bit representation |
| 213 | `0x403770` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 214 | `0x403770` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 215 | `0x403774` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x403778` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 217 | `0x403778` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 218 | `0x40377c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 219 | `0x40377c` | **PTRADD** | `(unique, 0x1000030d, 8)` | `(register, 0x4018, 8), (const, 0x6, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x40377c` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x40377c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000315, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x403780` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c5, 8)` | Load value from memory address |
| 223 | `0x403780` | **PTRADD** | `(unique, 0x10000325, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x403780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000325, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x403780` | **CAST** | `(unique, 0x100005c5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 226 | `0x403784` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 227 | `0x403784` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x403788` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Bitwise AND |
| 229 | `0x40378c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 230 | `0x40378c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 231 | `0x403790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 232 | `0x403790` | **PTRADD** | `(unique, 0x1000033d, 8)` | `(register, 0x4018, 8), (const, 0x7, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x403790` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x403790` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000345, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x403794` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x403794` | **PTRADD** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x403794` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000355, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x403794` | **INT_ADD** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005cd, 8), (const, 0x4, 8)` | Integer addition |
| 239 | `0x403794` | **CAST** | `(unique, 0x100005cd, 8)` | `(unique, 0x1000035d, 8)` | Type cast without changing bit representation |
| 240 | `0x403794` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005d5, 8)` | Type cast without changing bit representation |
| 241 | `0x403798` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 242 | `0x403798` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 243 | `0x40379c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5320, 4), (register, 0x5040, 4)` | Floating-point addition |
| 244 | `0x4037a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 245 | `0x4037a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x4037a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 247 | `0x4037a4` | **PTRADD** | `(unique, 0x1000036d, 8)` | `(register, 0x4018, 8), (const, 0x8, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x4037a4` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4037a4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000375, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x4037a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 251 | `0x4037a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ed, 8)` | Load value from memory address |
| 252 | `0x4037a8` | **PTRADD** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x4037a8` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4037a8` | **INT_ADD** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005dd, 8), (const, 0x4, 8)` | Integer addition |
| 255 | `0x4037a8` | **PTRADD** | `(unique, 0x1000039d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x4037a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000039d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4037a8` | **CAST** | `(unique, 0x100005dd, 8)` | `(unique, 0x1000038d, 8)` | Type cast without changing bit representation |
| 258 | `0x4037a8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100005e5, 8)` | Type cast without changing bit representation |
| 259 | `0x4037a8` | **CAST** | `(unique, 0x100005ed, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 260 | `0x4037ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x4037ac` | **PTRADD** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x4037ac` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4037ac` | **INT_ADD** | `(unique, 0x100005fd, 8)` | `(unique, 0x100005f5, 8), (const, 0x4, 8)` | Integer addition |
| 264 | `0x4037ac` | **CAST** | `(unique, 0x100005f5, 8)` | `(unique, 0x100003b5, 8)` | Type cast without changing bit representation |
| 265 | `0x4037ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005fd, 8)` | Type cast without changing bit representation |
| 266 | `0x4037b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000605, 8)` | Load value from memory address |
| 267 | `0x4037b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x4037b0` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4037b0` | **CAST** | `(unique, 0x10000605, 8)` | `(unique, 0x100003cd, 8)` | Type cast without changing bit representation |
| 270 | `0x4037b4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8)` | Load value from memory address |
| 271 | `0x4037b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x4037b4` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4037b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 274 | `0x4037bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 275 | `0x4037bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 276 | `0x4037c0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 277 | `0x4037c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 278 | `0x4037c4` | **PTRADD** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x4037c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4037c4` | **CAST** | `(unique, 0x1000060d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 281 | `0x4037c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 282 | `0x4037c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 283 | `0x4037cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 284 | `0x4037cc` | **PTRADD** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x4037cc` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4037cc` | **INT_ADD** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000615, 8), (const, 0x4, 8)` | Integer addition |
| 287 | `0x4037cc` | **CAST** | `(unique, 0x10000615, 8)` | `(unique, 0x100003fd, 8)` | Type cast without changing bit representation |
| 288 | `0x4037cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000061d, 8)` | Type cast without changing bit representation |
| 289 | `0x4037d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 290 | `0x4037d4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 291 | `0x4037d4` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 292 | `0x4037d4` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4098, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x4037d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000625, 8), (register, 0x5000, 4)` | Store value to memory address |
| 294 | `0x4037d4` | **CAST** | `(unique, 0x10000625, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 295 | `0x4037d8` | **CBRANCH** | `` | `(ram, 0x4036a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x4037d8` | **COPY** | `(unique, 0x10000485, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 297 | `0x4037e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer addition |
| 298 | `0x4037e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 299 | `0x4037e8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x4037e8` | **PTRADD** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x4037e8` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4037e8` | **INT_ADD** | `(unique, 0x10000635, 8)` | `(unique, 0x1000062d, 8), (const, 0x4, 8)` | Integer addition |
| 303 | `0x4037e8` | **CAST** | `(unique, 0x1000062d, 8)` | `(unique, 0x10000415, 8)` | Type cast without changing bit representation |
| 304 | `0x4037e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000635, 8)` | Type cast without changing bit representation |
| 305 | `0x4037ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x23700, 8) | ? | — | 267 | 966 | 699 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 21 | 795 | 774 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 26 | 794 | 768 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 46 | 357 | 311 |
| p_Var9 | (register, 0x4098, 8) | ? | — | 407 | 433 | 26 |
| fVar10 | (register, 0x5000, 4) | ? | — | 423 | 426 | 3 |
| fVar10 | (register, 0x5000, 4) | ? | — | 414 | 423 | 9 |
| fVar10 | (register, 0x5020, 4) | ? | — | 221 | 244 | 23 |
| fVar11 | (register, 0x5020, 4) | ? | — | 401 | 426 | 25 |
| fVar11 | (register, 0x5040, 4) | ? | — | 95 | 241 | 146 |
| fVar12 | (register, 0x5040, 4) | ? | — | 352 | 372 | 20 |
| fVar12 | (register, 0x5060, 4) | ? | — | 143 | 242 | 99 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 554 | 918 | 364 |
| pAVar5 | (unique, 0x10000475, 8) | ? | — | 554 | 964 | 410 |
| pAVar5 | (register, 0x4030, 8) | ? | — | 83 | 918 | 835 |
| iVar6 | (unique, 0x23d00, 4) | ? | — | 446 | 793 | 347 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 1 | 795 | 794 |
| iVar6 | (register, 0x4040, 4) | ? | — | 458 | 793 | 335 |
| iVar7 | (register, 0x4048, 4) | ? | — | 69 | 567 | 498 |
| uVar8 | (unique, 0x1000047d, 8) | ? | — | 570 | 965 | 395 |
| uVar8 | (unique, 0x10000485, 8) | ? | — | 570 | 966 | 396 |
| uVar8 | (register, 0x4048, 8) | ? | — | 267 | 963 | 696 |
| fVar17 | (register, 0x5200, 4) | ? | — | 174 | 317 | 143 |
| fVar18 | (register, 0x5220, 4) | ? | — | 181 | 318 | 137 |
| effect | (register, 0x4000, 8) | ? | — | 823 | 951 | 128 |
| fVar19 | (register, 0x5240, 4) | ? | — | 187 | 330 | 143 |
| SamplesToDo | (register, 0x4008, 4) | ? | — | 3 | 446 | 443 |
| fVar20 | (register, 0x5260, 4) | ? | — | 193 | 243 | 50 |
| SamplesIn | (register, 0x4010, 8) | ? | — | 924 | 924 | 0 |
| fVar13 | (register, 0x5060, 4) | ? | — | 383 | 422 | 39 |
| fVar13 | (register, 0x5080, 4) | ? | — | 149 | 262 | 113 |
| SamplesOut | (register, 0x4018, 8) | ? | — | 876 | 973 | 97 |
| fVar14 | (register, 0x5080, 4) | ? | — | 395 | 415 | 20 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 155 | 291 | 136 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 162 | 305 | 143 |
| fVar16 | (register, 0x50e0, 4) | ? | — | 168 | 304 | 136 |
| fVar25 | (register, 0x5300, 4) | ? | — | 207 | 292 | 85 |
| fVar26 | (register, 0x5320, 4) | ? | — | 125 | 377 | 252 |
| fVar27 | (register, 0x5340, 4) | ? | — | 214 | 331 | 117 |
| fVar21 | (register, 0x5280, 4) | ? | — | 111 | 370 | 259 |
| fVar22 | (register, 0x52a0, 4) | ? | — | 228 | 371 | 143 |
| fVar23 | (register, 0x52c0, 4) | ? | — | 200 | 263 | 63 |
| fVar24 | (register, 0x52e0, 4) | ? | — | 105 | 370 | 265 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffectState * | 1 |
| SamplesToDo | typedef ALuint uint | 1 |
| SamplesIn | ALfloat * | 1 |
| SamplesOut | ALfloat[2048] * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar5 | (register, 0x4030, 8) | 0x4036a4 | LOAD@0x4036b4, PTRADD@0x4036dc, PTRADD@0x4036e4, PTRADD@0x4036ec, STORE@0x403708, PTRAD... |
| iVar6 | (register, 0x4040, 4) | 0x4037e8 | STORE@0x4037e8 |
| uVar8 | (register, 0x4048, 8) | 0x4036a4 | SUBPIECE@0x4036a8, PTRADD@0x4036f4, PTRADD@0x4036f8, PTRADD@0x4036fc, PTRADD@0x403700, ... |

### SSA Def-Use Graph

Nodes: 43 | Edges: 174

## Decompiler AST

Nodes: 618 | Edges: 617

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x403650 | — |
| block_1 | BlockNode | B1 | 0x403658 | — |
| block_2 | BlockNode | B2 | 0x4036a4 | — |
| block_3 | BlockNode | B3 | 0x4037dc | — |
| block_4 | BlockNode | B4 | 0x4037e8 | — |
| stmt_0 | StmtNode | load | 0x403650 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x403650 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x403650 | 2 |
| expr_5 | ExprNode | (unique, 0x10000015, 8) (unique, 0x1000000d, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x403650 | 3 |
| expr_7 | ExprNode | (unique, 0x10000495, 8) (unique, 0x1000048d, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x403650 | 4 |
| expr_9 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x10000015, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x403650 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000495, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x403654 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x403654 | 7 |
| expr_15 | ExprNode | None (ram, 0x4037e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x403660 | 8 |
| expr_17 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000049d, 8) | — | — |
| stmt_18 | StmtNode | load | 0x403660 | 9 |
| expr_19 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x403660 | 10 |
| expr_21 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x403660 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000025, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x403660 | 12 |
| expr_25 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x403660 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000035, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x403660 | 14 |
| expr_29 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x100004a5, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x403660 | 15 |
| expr_31 | ExprNode | (unique, 0x1000049d, 8) (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x403660 | 16 |
| expr_33 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x403660 | 17 |
| expr_35 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100004ad, 8) | — | — |
| stmt_36 | StmtNode | load | 0x403664 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004b5, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x403664 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x403664 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x403664 | 21 |
| expr_43 | ExprNode | (unique, 0x100004b5, 8) (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x403668 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x40366c | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x403690 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (unique, 0x47c00, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x403694 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x403698 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 4) (unique, 0x48f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4036a0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000475, 8) (unique, 0x100004bd, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4036a0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000047d, 8) (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4036a0 | 29 |
| expr_59 | ExprNode | (unique, 0x100004bd, 8) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | load | 0x4036a4 | 30 |
| expr_61 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4036a4 | 31 |
| expr_63 | ExprNode | (register, 0x4030, 8) (unique, 0x10000475, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4036a4 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x1000047d, 8), (unique, 0x10000485, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4036a4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4036a4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000065, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4036a8 | 35 |
| expr_71 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24100, 4), (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4036a8 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4036ac | 37 |
| expr_75 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24100, 4), (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4036b0 | 38 |
| expr_77 | ExprNode | (unique, 0x24900, 4) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_78 | StmtNode | load | 0x4036b4 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4030, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4036b8 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004c5, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4036b8 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4036b8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4036b8 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000006d, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4036b8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4036b8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4036b8 | 46 |
| expr_93 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x100004cd, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4036b8 | 47 |
| expr_95 | ExprNode | (unique, 0x100004c5, 8) (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4036b8 | 48 |
| expr_97 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x10000085, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4036b8 | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004d5, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4036bc | 50 |
| expr_101 | ExprNode | (unique, 0x24900, 4) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4036c0 | 51 |
| expr_103 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4036c0 | 52 |
| expr_105 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4036c0 | 53 |
| expr_107 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4098, 8), (unique, 0x1a5400, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | load | 0x4036c0 | 54 |
| expr_109 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0x100004dd, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4036c0 | 55 |
| expr_111 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4036c4 | 56 |
| expr_113 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x100004e5, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4036c4 | 57 |
| expr_115 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4036c4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4036c4 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000095, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4036c4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4036c4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4036c4 | 62 |
| expr_125 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x100004ed, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4036c4 | 63 |
| expr_127 | ExprNode | (unique, 0x100004e5, 8) (unique, 0xef00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4036c4 | 64 |
| expr_129 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4036c4 | 65 |
| expr_131 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004f5, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4036c8 | 66 |
| expr_133 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4036c8 | 67 |
| expr_135 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4036c8 | 68 |
| expr_137 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4098, 8), (unique, 0x1a5400, 8), (const, 0... | — | — |
| stmt_138 | StmtNode | load | 0x4036c8 | 69 |
| expr_139 | ExprNode | (register, 0x5320, 4) (const, 0x1b1, 4), (unique, 0x100004fd, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4036c8 | 70 |
| expr_141 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4036d0 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x52e0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4036d0 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4036d8 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x5320, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4036d8 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | load | 0x4036dc | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4036dc | 76 |
| expr_153 | ExprNode | (unique, 0x10000505, 8) (register, 0x4030, 8), (const, 0x800, 8), (const, 0x4... | — | — |
| stmt_154 | StmtNode | assignment | 0x4036dc | 77 |
| expr_155 | ExprNode | (unique, 0x10000115, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4036dc | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000505, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4036e0 | 79 |
| expr_159 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000050d, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4036e0 | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4036e0 | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4036e0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000125, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4036e0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4036e0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4036e0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x10000515, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4036e0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x10000125, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4036e0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000515, 8) (unique, 0x10000135, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4036e0 | 88 |
| expr_177 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000051d, 8) | — | — |
| stmt_178 | StmtNode | load | 0x4036e4 | 89 |
| expr_179 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4036e4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000525, 8) (register, 0x4030, 8), (const, 0x2000, 8), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x4036e4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x1a5b00, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4036e4 | 92 |
| expr_185 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000525, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4036e8 | 93 |
| expr_187 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1000052d, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4036e8 | 94 |
| expr_189 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4036e8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4036e8 | 96 |
| expr_193 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000155, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4036e8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4036e8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4036e8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x10000535, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4036e8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000052d, 8) (unique, 0xef00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4036e8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000535, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4036e8 | 102 |
| expr_205 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000053d, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4036ec | 103 |
| expr_207 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000185, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4036ec | 104 |
| expr_209 | ExprNode | (unique, 0x10000545, 8) (register, 0x4030, 8), (const, 0x2800, 8), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x4036ec | 105 |
| expr_211 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1a5b00, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4036ec | 106 |
| expr_213 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000545, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4036f0 | 107 |
| expr_215 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1000054d, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4036f0 | 108 |
| expr_217 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4036f0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4036f0 | 110 |
| expr_221 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000018d, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4036f0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4036f0 | 112 |
| expr_225 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000019d, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4036f0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000055d, 8) (unique, 0x10000555, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4036f0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000054d, 8) (unique, 0xef00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4036f0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000555, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4036f0 | 116 |
| expr_233 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000055d, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4036f4 | 117 |
| expr_235 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4036f4 | 118 |
| expr_237 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x200... | — | — |
| stmt_238 | StmtNode | assignment | 0x4036f4 | 119 |
| expr_239 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4036f4 | 120 |
| expr_241 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001bd, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_242 | StmtNode | load | 0x4036f8 | 121 |
| expr_243 | ExprNode | (register, 0x5300, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4036f8 | 122 |
| expr_245 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4018, 8), (const, 0x3, 8), (const, 0x200... | — | — |
| stmt_246 | StmtNode | assignment | 0x4036f8 | 123 |
| expr_247 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4036f8 | 124 |
| expr_249 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001d5, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_250 | StmtNode | load | 0x4036fc | 125 |
| expr_251 | ExprNode | (register, 0x5340, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4036fc | 126 |
| expr_253 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4018, 8), (const, 0x6, 8), (const, 0x200... | — | — |
| stmt_254 | StmtNode | assignment | 0x4036fc | 127 |
| expr_255 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4036fc | 128 |
| expr_257 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001ed, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_258 | StmtNode | load | 0x403700 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x403700 | 130 |
| expr_261 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4018, 8), (const, 0x7, 8), (const, 0x200... | — | — |
| stmt_262 | StmtNode | assignment | 0x403700 | 131 |
| expr_263 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x403700 | 132 |
| expr_265 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000205, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_266 | StmtNode | load | 0x403704 | 133 |
| expr_267 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x403704 | 134 |
| expr_269 | ExprNode | (unique, 0x10000215, 8) (register, 0x4018, 8), (const, 0x8, 8), (const, 0x200... | — | — |
| stmt_270 | StmtNode | assignment | 0x403704 | 135 |
| expr_271 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x403704 | 136 |
| expr_273 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000021d, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_274 | StmtNode | store | 0x403708 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | load | 0x40370c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000565, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x40370c | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x40370c | 140 |
| expr_281 | ExprNode | (unique, 0x10000235, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x40370c | 141 |
| expr_283 | ExprNode | (unique, 0x10000565, 8) (unique, 0x10000235, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x403710 | 142 |
| expr_285 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x52e0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x403710 | 143 |
| expr_287 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x403714 | 144 |
| expr_289 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x52e0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x403714 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x403718 | 146 |
| expr_293 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x40371c | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5320, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x40371c | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | store | 0x403720 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000245, 8), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x403720 | 150 |
| expr_301 | ExprNode | (unique, 0x1000056d, 8) (register, 0x4030, 8), (const, 0x800, 8), (const, 0x4... | — | — |
| stmt_302 | StmtNode | assignment | 0x403720 | 151 |
| expr_303 | ExprNode | (unique, 0x10000245, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x403720 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000056d, 8) | — | — |
| stmt_306 | StmtNode | load | 0x403724 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x403724 | 154 |
| expr_309 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x403724 | 155 |
| expr_311 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x403724 | 156 |
| expr_313 | ExprNode | (unique, 0x1000057d, 8) (unique, 0x10000575, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x403724 | 157 |
| expr_315 | ExprNode | (unique, 0x10000575, 8) (unique, 0x10000255, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x403724 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057d, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x403728 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x52e0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x403728 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x40372c | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x403730 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x403734 | 163 |
| expr_327 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5320, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x403734 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_330 | StmtNode | store | 0x403738 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x403738 | 166 |
| expr_333 | ExprNode | (unique, 0x10000265, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x200... | — | — |
| stmt_334 | StmtNode | assignment | 0x403738 | 167 |
| expr_335 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x403738 | 168 |
| expr_337 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000026d, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_338 | StmtNode | load | 0x40373c | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000585, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x40373c | 170 |
| expr_341 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x40373c | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027d, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x40373c | 172 |
| expr_345 | ExprNode | (unique, 0x10000585, 8) (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x403740 | 173 |
| expr_347 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x52e0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x403740 | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (register, 0x5300, 4), (unique, 0x176400, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x403744 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5320, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x403744 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | store | 0x403748 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x403748 | 178 |
| expr_357 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4018, 8), (const, 0x3, 8), (const, 0x200... | — | — |
| stmt_358 | StmtNode | assignment | 0x403748 | 179 |
| expr_359 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x403748 | 180 |
| expr_361 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000295, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_362 | StmtNode | load | 0x40374c | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x40374c | 182 |
| expr_365 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x40374c | 183 |
| expr_367 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x40374c | 184 |
| expr_369 | ExprNode | (unique, 0x10000595, 8) (unique, 0x1000058d, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x40374c | 185 |
| expr_371 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x40374c | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000595, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x403750 | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x52e0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x403750 | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x403754 | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5320, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x403754 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_382 | StmtNode | store | 0x403758 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c5, 8), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x403758 | 192 |
| expr_385 | ExprNode | (unique, 0x1000059d, 8) (register, 0x4030, 8), (const, 0x2000, 8), (const, 0x... | — | — |
| stmt_386 | StmtNode | assignment | 0x403758 | 193 |
| expr_387 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x403758 | 194 |
| expr_389 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000059d, 8) | — | — |
| stmt_390 | StmtNode | load | 0x40375c | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005a5, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x40375c | 196 |
| expr_393 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x40375c | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cd, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x40375c | 198 |
| expr_397 | ExprNode | (unique, 0x100005a5, 8) (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x403760 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x52e0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x403760 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x403764 | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5320, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x403764 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_406 | StmtNode | store | 0x403768 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e5, 8), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x403768 | 204 |
| expr_409 | ExprNode | (unique, 0x100005ad, 8) (register, 0x4030, 8), (const, 0x2800, 8), (const, 0x... | — | — |
| stmt_410 | StmtNode | assignment | 0x403768 | 205 |
| expr_411 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x403768 | 206 |
| expr_413 | ExprNode | (unique, 0x284300, 8) (unique, 0x100005ad, 8) | — | — |
| stmt_414 | StmtNode | load | 0x40376c | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x40376c | 208 |
| expr_417 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x40376c | 209 |
| expr_419 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x40376c | 210 |
| expr_421 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x100005b5, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x40376c | 211 |
| expr_423 | ExprNode | (unique, 0x100005b5, 8) (unique, 0x100002f5, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x40376c | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005bd, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x403770 | 213 |
| expr_427 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x52e0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x403770 | 214 |
| expr_429 | ExprNode | (register, 0x5040, 4) (register, 0x5340, 4), (unique, 0x176400, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x403774 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x4030, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x403778 | 216 |
| expr_433 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5320, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x403778 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_436 | StmtNode | store | 0x40377c | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x40377c | 219 |
| expr_439 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4018, 8), (const, 0x6, 8), (const, 0x200... | — | — |
| stmt_440 | StmtNode | assignment | 0x40377c | 220 |
| expr_441 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x40377c | 221 |
| expr_443 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000315, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_444 | StmtNode | load | 0x403780 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005c5, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x403780 | 223 |
| expr_447 | ExprNode | (unique, 0x10000325, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x403780 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000325, 8), (const, 0x18, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x403780 | 225 |
| expr_451 | ExprNode | (unique, 0x100005c5, 8) (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | load | 0x403784 | 226 |
| expr_453 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x403784 | 227 |
| expr_455 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4010, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_456 | StmtNode | assignment | 0x403788 | 228 |
| expr_457 | ExprNode | (unique, 0x24900, 4) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x40378c | 229 |
| expr_459 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5320, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x40378c | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_462 | StmtNode | store | 0x403790 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x403790 | 232 |
| expr_465 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4018, 8), (const, 0x7, 8), (const, 0x200... | — | — |
| stmt_466 | StmtNode | assignment | 0x403790 | 233 |
| expr_467 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000033d, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x403790 | 234 |
| expr_469 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000345, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_470 | StmtNode | load | 0x403794 | 235 |
| expr_471 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x403794 | 236 |
| expr_473 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x403794 | 237 |
| expr_475 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000355, 8), (const, 0x18, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x403794 | 238 |
| expr_477 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x100005cd, 8), (const, 0x4, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x403794 | 239 |
| expr_479 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x1000035d, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x403794 | 240 |
| expr_481 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d5, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x403798 | 241 |
| expr_483 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x52e0, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x403798 | 242 |
| expr_485 | ExprNode | (register, 0x5020, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x40379c | 243 |
| expr_487 | ExprNode | (register, 0x5040, 4) (register, 0x5320, 4), (register, 0x5040, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x4037a0 | 244 |
| expr_489 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5320, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x4037a0 | 245 |
| expr_491 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_492 | StmtNode | store | 0x4037a4 | 246 |
| expr_493 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x403650 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x403650 | (unique, 0x1000000d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 2 | 0x403650 | (unique, 0x10000015, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0x10, 8)) | (unique, 0x10000015, 8) | (unique, 0x1000000d, 8), (const, 0x10, 8) | inferred |
| 3 | 0x403650 | (unique, 0x10000495, 8) = (unique, 0x1000048d, 8) + (const, 0x4, 8) | (unique, 0x10000495, 8) | (unique, 0x1000048d, 8), (const, 0x4, 8) | exact |
| 4 | 0x403650 | (unique, 0x1000048d, 8) = cast((unique, 0x10000015, 8)) | (unique, 0x1000048d, 8) | (unique, 0x10000015, 8) | inferred |
| 5 | 0x403650 | (unique, 0xc000, 8) = cast((unique, 0x10000495, 8)) | (unique, 0xc000, 8) | (unique, 0x10000495, 8) | inferred |
| 6 | 0x403654 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 7 | 0x403654 | if ((unique, 0x31500, 1)) goto (ram, 0x4037e8, 1) |  | (ram, 0x4037e8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x403660 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000049d, 8) | exact |
| 9 | 0x403660 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 10 | 0x403660 | (unique, 0x10000025, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 11 | 0x403660 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000025, 8), (const, 0x8, 8) | inferred |
| 12 | 0x403660 | (unique, 0x10000035, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 13 | 0x403660 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x8, 8)) | (unique, 0x1000003d, 8) | (unique, 0x10000035, 8), (const, 0x8, 8) | inferred |
| 14 | 0x403660 | (unique, 0x100004ad, 8) = (unique, 0x100004a5, 8) + (const, 0x4, 8) | (unique, 0x100004ad, 8) | (unique, 0x100004a5, 8), (const, 0x4, 8) | exact |
| 15 | 0x403660 | (unique, 0x1000049d, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000049d, 8) | (unique, 0xef00, 8) | inferred |
| 16 | 0x403660 | (unique, 0x100004a5, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x100004a5, 8) | (unique, 0x1000003d, 8) | inferred |
| 17 | 0x403660 | (unique, 0x47f00, 8) = cast((unique, 0x100004ad, 8)) | (unique, 0x47f00, 8) | (unique, 0x100004ad, 8) | inferred |
| 18 | 0x403664 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004b5, 8) | exact |
| 19 | 0x403664 | (unique, 0x1000004d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 20 | 0x403664 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8), (const, 0x10, 8) | inferred |
| 21 | 0x403664 | (unique, 0x100004b5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004b5, 8) | (unique, 0xc000, 8) | inferred |
| 22 | 0x403668 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x40366c | (register, 0x4050, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x403690 | (unique, 0x78c00, 4) = (unique, 0x47c00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x47c00, 4), (const, 0x1, 4) | exact |
| 25 | 0x403694 | (unique, 0x24100, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x24100, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 26 | 0x403698 | (unique, 0x24100, 4) = (unique, 0x48f00, 4) - (unique, 0x48000, 4) | (unique, 0x24100, 4) | (unique, 0x48f00, 4), (unique, 0x48000, 4) | exact |
| 27 | 0x4036a0 | (unique, 0x10000475, 8) = copy((unique, 0x100004bd, 8)) | (unique, 0x10000475, 8) | (unique, 0x100004bd, 8) | inferred |
| 28 | 0x4036a0 | (unique, 0x1000047d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000047d, 8) | (register, 0x4048, 8) | inferred |
| 29 | 0x4036a0 | (unique, 0x100004bd, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 4)) | (unique, 0x100004bd, 8) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 30 | 0x4036a4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 31 | 0x4036a4 | (register, 0x4030, 8) = phi((unique, 0x10000475, 8), (unique, 0x23700, 8)) | (register, 0x4030, 8) | (unique, 0x10000475, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x4036a4 | (register, 0x4048, 8) = phi((unique, 0x1000047d, 8), (unique, 0x10000485, 8)) | (register, 0x4048, 8) | (unique, 0x1000047d, 8), (unique, 0x10000485, 8) | inferred |
| 33 | 0x4036a4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 34 | 0x4036a4 | (unique, 0x10000065, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4036a8 | (unique, 0x23d00, 4) = (unique, 0x24100, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x24100, 4), (register, 0x4048, 4) | exact |
| 36 | 0x4036a8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 37 | 0x4036ac | (unique, 0x23d00, 4) = (unique, 0x24100, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x24100, 4), (register, 0x4048, 4) | exact |
| 38 | 0x4036b0 | (unique, 0x24900, 4) = int_and((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x24900, 4) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 39 | 0x4036b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 40 | 0x4036b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004c5, 8) | exact |
| 41 | 0x4036b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 42 | 0x4036b8 | (unique, 0x1000006d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 43 | 0x4036b8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000006d, 8), (const, 0x18, 8) | inferred |
| 44 | 0x4036b8 | (unique, 0x1000007d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 45 | 0x4036b8 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x18, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (const, 0x18, 8) | inferred |
| 46 | 0x4036b8 | (unique, 0x100004d5, 8) = (unique, 0x100004cd, 8) + (const, 0x4, 8) | (unique, 0x100004d5, 8) | (unique, 0x100004cd, 8), (const, 0x4, 8) | exact |
| 47 | 0x4036b8 | (unique, 0x100004c5, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100004c5, 8) | (unique, 0xef00, 8) | inferred |
| 48 | 0x4036b8 | (unique, 0x100004cd, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x100004cd, 8) | (unique, 0x10000085, 8) | inferred |
| 49 | 0x4036b8 | (unique, 0x1a2300, 8) = cast((unique, 0x100004d5, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004d5, 8) | inferred |
| 50 | 0x4036bc | (unique, 0x24900, 4) = int_and((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x24900, 4) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 51 | 0x4036c0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 52 | 0x4036c0 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 53 | 0x4036c0 | (unique, 0x1a5600, 8) = ptradd((register, 0x4098, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4098, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4036c0 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0x100004dd, 8) | exact |
| 55 | 0x4036c0 | (unique, 0x100004dd, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100004dd, 8) | (unique, 0x1a5600, 8) | inferred |
| 56 | 0x4036c4 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x100004e5, 8) | exact |
| 57 | 0x4036c4 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x4036c4 | (unique, 0x10000095, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 59 | 0x4036c4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000095, 8), (const, 0x18, 8) | inferred |
| 60 | 0x4036c4 | (unique, 0x100000a5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 61 | 0x4036c4 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x18, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x18, 8) | inferred |
| 62 | 0x4036c4 | (unique, 0x100004f5, 8) = (unique, 0x100004ed, 8) + (const, 0x4, 8) | (unique, 0x100004f5, 8) | (unique, 0x100004ed, 8), (const, 0x4, 8) | exact |
| 63 | 0x4036c4 | (unique, 0x100004e5, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100004e5, 8) | (unique, 0xef00, 8) | inferred |
| 64 | 0x4036c4 | (unique, 0x100004ed, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0x100004ed, 8) | (unique, 0x100000ad, 8) | inferred |
| 65 | 0x4036c4 | (unique, 0x1a2300, 8) = cast((unique, 0x100004f5, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004f5, 8) | inferred |
| 66 | 0x4036c8 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 67 | 0x4036c8 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 68 | 0x4036c8 | (unique, 0x1a5600, 8) = ptradd((register, 0x4098, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4098, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 69 | 0x4036c8 | (register, 0x5320, 4) = *((const, 0x1b1, 4)) | (register, 0x5320, 4) | (const, 0x1b1, 4), (unique, 0x100004fd, 8) | exact |
| 70 | 0x4036c8 | (unique, 0x100004fd, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100004fd, 8) | (unique, 0x1a5600, 8) | inferred |
| 71 | 0x4036d0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x52e0, 4) | inferred |
| 72 | 0x4036d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x4036d8 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5320, 4) | inferred |
| 74 | 0x4036d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x4036dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 76 | 0x4036dc | (unique, 0x10000505, 8) = ptradd((register, 0x4030, 8), (const, 0x800, 8), (const, 0x4, 8)) | (unique, 0x10000505, 8) | (register, 0x4030, 8), (const, 0x800, 8), (const, 0x4, 8) | inferred |
| 77 | 0x4036dc | (unique, 0x10000115, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4036dc | (unique, 0xc000, 8) = cast((unique, 0x10000505, 8)) | (unique, 0xc000, 8) | (unique, 0x10000505, 8) | inferred |
| 79 | 0x4036e0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000050d, 8) | exact |
| 80 | 0x4036e0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x4036e0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 82 | 0x4036e0 | (unique, 0x10000125, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4036e0 | (unique, 0x1000012d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 84 | 0x4036e0 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4036e0 | (unique, 0x1000051d, 8) = (unique, 0x10000515, 8) + (const, 0x4, 8) | (unique, 0x1000051d, 8) | (unique, 0x10000515, 8), (const, 0x4, 8) | exact |
| 86 | 0x4036e0 | (unique, 0x1000050d, 8) = cast((unique, 0x10000125, 8)) | (unique, 0x1000050d, 8) | (unique, 0x10000125, 8) | inferred |
| 87 | 0x4036e0 | (unique, 0x10000515, 8) = cast((unique, 0x10000135, 8)) | (unique, 0x10000515, 8) | (unique, 0x10000135, 8) | inferred |
| 88 | 0x4036e0 | (unique, 0x1a2300, 8) = cast((unique, 0x1000051d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000051d, 8) | inferred |
| 89 | 0x4036e4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 90 | 0x4036e4 | (unique, 0x10000525, 8) = ptradd((register, 0x4030, 8), (const, 0x2000, 8), (const, 0x4, 8)) | (unique, 0x10000525, 8) | (register, 0x4030, 8), (const, 0x2000, 8), (const, 0x4, 8) | inferred |
| 91 | 0x4036e4 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x1a5b00, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x1a5b00, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4036e4 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000525, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000525, 8) | inferred |
| 93 | 0x4036e8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1000052d, 8) | exact |
| 94 | 0x4036e8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 95 | 0x4036e8 | (unique, 0x10000155, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 96 | 0x4036e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000155, 8), (const, 0x8, 8) | inferred |
| 97 | 0x4036e8 | (unique, 0x10000165, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 98 | 0x4036e8 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x8, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x8, 8) | inferred |
| 99 | 0x4036e8 | (unique, 0x1000053d, 8) = (unique, 0x10000535, 8) + (const, 0x4, 8) | (unique, 0x1000053d, 8) | (unique, 0x10000535, 8), (const, 0x4, 8) | exact |
| 100 | 0x4036e8 | (unique, 0x1000052d, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000052d, 8) | (unique, 0xef00, 8) | inferred |
| 101 | 0x4036e8 | (unique, 0x10000535, 8) = cast((unique, 0x1000016d, 8)) | (unique, 0x10000535, 8) | (unique, 0x1000016d, 8) | inferred |
| 102 | 0x4036e8 | (unique, 0x1a2300, 8) = cast((unique, 0x1000053d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000053d, 8) | inferred |
| 103 | 0x4036ec | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000185, 8) | exact |
| 104 | 0x4036ec | (unique, 0x10000545, 8) = ptradd((register, 0x4030, 8), (const, 0x2800, 8), (const, 0x4, 8)) | (unique, 0x10000545, 8) | (register, 0x4030, 8), (const, 0x2800, 8), (const, 0x4, 8) | inferred |
| 105 | 0x4036ec | (unique, 0x10000185, 8) = ptrsub((unique, 0x1a5b00, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x1a5b00, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4036ec | (unique, 0x1a5b00, 8) = cast((unique, 0x10000545, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000545, 8) | inferred |
| 107 | 0x4036f0 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1000054d, 8) | exact |
| 108 | 0x4036f0 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 109 | 0x4036f0 | (unique, 0x1000018d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 110 | 0x4036f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000018d, 8), (const, 0x10, 8) | inferred |
| 111 | 0x4036f0 | (unique, 0x1000019d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 112 | 0x4036f0 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x10, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000019d, 8), (const, 0x10, 8) | inferred |
| 113 | 0x4036f0 | (unique, 0x1000055d, 8) = (unique, 0x10000555, 8) + (const, 0x4, 8) | (unique, 0x1000055d, 8) | (unique, 0x10000555, 8), (const, 0x4, 8) | exact |
| 114 | 0x4036f0 | (unique, 0x1000054d, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000054d, 8) | (unique, 0xef00, 8) | inferred |
| 115 | 0x4036f0 | (unique, 0x10000555, 8) = cast((unique, 0x100001a5, 8)) | (unique, 0x10000555, 8) | (unique, 0x100001a5, 8) | inferred |
| 116 | 0x4036f0 | (unique, 0x1a2300, 8) = cast((unique, 0x1000055d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000055d, 8) | inferred |
| 117 | 0x4036f4 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 118 | 0x4036f4 | (unique, 0x100001b5, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x2000, 8)) | (unique, 0x100001b5, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x2000, 8) | inferred |
| 119 | 0x4036f4 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4036f4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001bd, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001bd, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 121 | 0x4036f8 | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 122 | 0x4036f8 | (unique, 0x100001cd, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x2000, 8)) | (unique, 0x100001cd, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x2000, 8) | inferred |
| 123 | 0x4036f8 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4036f8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001d5, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001d5, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 125 | 0x4036fc | (register, 0x5340, 4) = *((const, 0x1b1, 4)) | (register, 0x5340, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 126 | 0x4036fc | (unique, 0x100001e5, 8) = ptradd((register, 0x4018, 8), (const, 0x6, 8), (const, 0x2000, 8)) | (unique, 0x100001e5, 8) | (register, 0x4018, 8), (const, 0x6, 8), (const, 0x2000, 8) | inferred |
| 127 | 0x4036fc | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4036fc | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001ed, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001ed, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 129 | 0x403700 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 130 | 0x403700 | (unique, 0x100001fd, 8) = ptradd((register, 0x4018, 8), (const, 0x7, 8), (const, 0x2000, 8)) | (unique, 0x100001fd, 8) | (register, 0x4018, 8), (const, 0x7, 8), (const, 0x2000, 8) | inferred |
| 131 | 0x403700 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 132 | 0x403700 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000205, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000205, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 133 | 0x403704 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 134 | 0x403704 | (unique, 0x10000215, 8) = ptradd((register, 0x4018, 8), (const, 0x8, 8), (const, 0x2000, 8)) | (unique, 0x10000215, 8) | (register, 0x4018, 8), (const, 0x8, 8), (const, 0x2000, 8) | inferred |
| 135 | 0x403704 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 136 | 0x403704 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000021d, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000021d, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 137 | 0x403708 | *((register, 0x4030, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x5000, 4) | exact |
| 138 | 0x40370c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000565, 8) | exact |
| 139 | 0x40370c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 140 | 0x40370c | (unique, 0x10000235, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x40370c | (unique, 0x10000565, 8) = cast((unique, 0x10000235, 8)) | (unique, 0x10000565, 8) | (unique, 0x10000235, 8) | inferred |
| 142 | 0x403710 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x52e0, 4) | inferred |
| 143 | 0x403710 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 144 | 0x403714 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x52e0, 4) | inferred |
| 145 | 0x403714 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 146 | 0x403718 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 147 | 0x40371c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5320, 4) | inferred |
| 148 | 0x40371c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x403720 | *((unique, 0x10000245, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000245, 8), (register, 0x5000, 4) | exact |
| 150 | 0x403720 | (unique, 0x1000056d, 8) = ptradd((register, 0x4030, 8), (const, 0x800, 8), (const, 0x4, 8)) | (unique, 0x1000056d, 8) | (register, 0x4030, 8), (const, 0x800, 8), (const, 0x4, 8) | inferred |
| 151 | 0x403720 | (unique, 0x10000245, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x403720 | (unique, 0xc000, 8) = cast((unique, 0x1000056d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056d, 8) | inferred |
| 153 | 0x403724 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x403724 | (unique, 0x1000024d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 155 | 0x403724 | (unique, 0x10000255, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 156 | 0x403724 | (unique, 0x1000057d, 8) = (unique, 0x10000575, 8) + (const, 0x4, 8) | (unique, 0x1000057d, 8) | (unique, 0x10000575, 8), (const, 0x4, 8) | exact |
| 157 | 0x403724 | (unique, 0x10000575, 8) = cast((unique, 0x10000255, 8)) | (unique, 0x10000575, 8) | (unique, 0x10000255, 8) | inferred |
| 158 | 0x403724 | (unique, 0xc000, 8) = cast((unique, 0x1000057d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057d, 8) | inferred |
| 159 | 0x403728 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x52e0, 4) | inferred |
| 160 | 0x403728 | (register, 0x5040, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x40372c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 162 | 0x403730 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 163 | 0x403734 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5320, 4) | inferred |
| 164 | 0x403734 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 165 | 0x403738 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 166 | 0x403738 | (unique, 0x10000265, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x2000, 8)) | (unique, 0x10000265, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x2000, 8) | inferred |
| 167 | 0x403738 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 168 | 0x403738 | (unique, 0x284300, 8) = ptradd((unique, 0x1000026d, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000026d, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 169 | 0x40373c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000585, 8) | exact |
| 170 | 0x40373c | (unique, 0x1000027d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 171 | 0x40373c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0x8, 8) | inferred |
| 172 | 0x40373c | (unique, 0x10000585, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000585, 8) | (unique, 0xc000, 8) | inferred |
| 173 | 0x403740 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x52e0, 4) | inferred |
| 174 | 0x403740 | (register, 0x5040, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 175 | 0x403744 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5320, 4) | inferred |
| 176 | 0x403744 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x403748 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 178 | 0x403748 | (unique, 0x1000028d, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x2000, 8)) | (unique, 0x1000028d, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x2000, 8) | inferred |
| 179 | 0x403748 | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 180 | 0x403748 | (unique, 0x284300, 8) = ptradd((unique, 0x10000295, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000295, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 181 | 0x40374c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x40374c | (unique, 0x100002a5, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 183 | 0x40374c | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x8, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0x8, 8) | inferred |
| 184 | 0x40374c | (unique, 0x10000595, 8) = (unique, 0x1000058d, 8) + (const, 0x4, 8) | (unique, 0x10000595, 8) | (unique, 0x1000058d, 8), (const, 0x4, 8) | exact |
| 185 | 0x40374c | (unique, 0x1000058d, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0x1000058d, 8) | (unique, 0x100002ad, 8) | inferred |
| 186 | 0x40374c | (unique, 0xc000, 8) = cast((unique, 0x10000595, 8)) | (unique, 0xc000, 8) | (unique, 0x10000595, 8) | inferred |
| 187 | 0x403750 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x52e0, 4) | inferred |
| 188 | 0x403750 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x403754 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5320, 4) | inferred |
| 190 | 0x403754 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 191 | 0x403758 | *((unique, 0x100002c5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c5, 8), (register, 0x5000, 4) | exact |
| 192 | 0x403758 | (unique, 0x1000059d, 8) = ptradd((register, 0x4030, 8), (const, 0x2000, 8), (const, 0x4, 8)) | (unique, 0x1000059d, 8) | (register, 0x4030, 8), (const, 0x2000, 8), (const, 0x4, 8) | inferred |
| 193 | 0x403758 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 194 | 0x403758 | (unique, 0x284300, 8) = cast((unique, 0x1000059d, 8)) | (unique, 0x284300, 8) | (unique, 0x1000059d, 8) | inferred |
| 195 | 0x40375c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005a5, 8) | exact |
| 196 | 0x40375c | (unique, 0x100002cd, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 197 | 0x40375c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cd, 8), (const, 0x10, 8) | inferred |
| 198 | 0x40375c | (unique, 0x100005a5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005a5, 8) | (unique, 0xc000, 8) | inferred |
| 199 | 0x403760 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x52e0, 4) | inferred |
| 200 | 0x403760 | (register, 0x5040, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x403764 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5320, 4) | inferred |
| 202 | 0x403764 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 203 | 0x403768 | *((unique, 0x100002e5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e5, 8), (register, 0x5000, 4) | exact |
| 204 | 0x403768 | (unique, 0x100005ad, 8) = ptradd((register, 0x4030, 8), (const, 0x2800, 8), (const, 0x4, 8)) | (unique, 0x100005ad, 8) | (register, 0x4030, 8), (const, 0x2800, 8), (const, 0x4, 8) | inferred |
| 205 | 0x403768 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 206 | 0x403768 | (unique, 0x284300, 8) = cast((unique, 0x100005ad, 8)) | (unique, 0x284300, 8) | (unique, 0x100005ad, 8) | inferred |
| 207 | 0x40376c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x40376c | (unique, 0x100002ed, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 209 | 0x40376c | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x10, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x10, 8) | inferred |
| 210 | 0x40376c | (unique, 0x100005bd, 8) = (unique, 0x100005b5, 8) + (const, 0x4, 8) | (unique, 0x100005bd, 8) | (unique, 0x100005b5, 8), (const, 0x4, 8) | exact |
| 211 | 0x40376c | (unique, 0x100005b5, 8) = cast((unique, 0x100002f5, 8)) | (unique, 0x100005b5, 8) | (unique, 0x100002f5, 8) | inferred |
| 212 | 0x40376c | (unique, 0xc000, 8) = cast((unique, 0x100005bd, 8)) | (unique, 0xc000, 8) | (unique, 0x100005bd, 8) | inferred |
| 213 | 0x403770 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x52e0, 4) | inferred |
| 214 | 0x403770 | (register, 0x5040, 4) = float_add((register, 0x5340, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5340, 4), (unique, 0x176400, 4) | inferred |
| 215 | 0x403774 | (unique, 0x23700, 8) = ptradd((register, 0x4030, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 216 | 0x403778 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5320, 4) | inferred |
| 217 | 0x403778 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 218 | 0x40377c | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 219 | 0x40377c | (unique, 0x1000030d, 8) = ptradd((register, 0x4018, 8), (const, 0x6, 8), (const, 0x2000, 8)) | (unique, 0x1000030d, 8) | (register, 0x4018, 8), (const, 0x6, 8), (const, 0x2000, 8) | inferred |
| 220 | 0x40377c | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 221 | 0x40377c | (unique, 0x284300, 8) = ptradd((unique, 0x10000315, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000315, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 222 | 0x403780 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005c5, 8) | exact |
| 223 | 0x403780 | (unique, 0x10000325, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000325, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 224 | 0x403780 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000325, 8), (const, 0x18, 8) | inferred |
| 225 | 0x403780 | (unique, 0x100005c5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005c5, 8) | (unique, 0xc000, 8) | inferred |
| 226 | 0x403784 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 227 | 0x403784 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 228 | 0x403788 | (unique, 0x24900, 4) = int_and((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x24900, 4) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 229 | 0x40378c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5320, 4) | inferred |
| 230 | 0x40378c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 231 | 0x403790 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 232 | 0x403790 | (unique, 0x1000033d, 8) = ptradd((register, 0x4018, 8), (const, 0x7, 8), (const, 0x2000, 8)) | (unique, 0x1000033d, 8) | (register, 0x4018, 8), (const, 0x7, 8), (const, 0x2000, 8) | inferred |
| 233 | 0x403790 | (unique, 0x10000345, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 234 | 0x403790 | (unique, 0x284300, 8) = ptradd((unique, 0x10000345, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000345, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 235 | 0x403794 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x403794 | (unique, 0x10000355, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 237 | 0x403794 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x18, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000355, 8), (const, 0x18, 8) | inferred |
| 238 | 0x403794 | (unique, 0x100005d5, 8) = (unique, 0x100005cd, 8) + (const, 0x4, 8) | (unique, 0x100005d5, 8) | (unique, 0x100005cd, 8), (const, 0x4, 8) | exact |
| 239 | 0x403794 | (unique, 0x100005cd, 8) = cast((unique, 0x1000035d, 8)) | (unique, 0x100005cd, 8) | (unique, 0x1000035d, 8) | inferred |
| 240 | 0x403794 | (unique, 0xc000, 8) = cast((unique, 0x100005d5, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d5, 8) | inferred |
| 241 | 0x403798 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x52e0, 4) | inferred |
| 242 | 0x403798 | (register, 0x5020, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 243 | 0x40379c | (register, 0x5040, 4) = float_add((register, 0x5320, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5320, 4), (register, 0x5040, 4) | inferred |
| 244 | 0x4037a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5320, 4) | inferred |
| 245 | 0x4037a0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x4037a4 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 247 | 0x4037a4 | (unique, 0x1000036d, 8) = ptradd((register, 0x4018, 8), (const, 0x8, 8), (const, 0x2000, 8)) | (unique, 0x1000036d, 8) | (register, 0x4018, 8), (const, 0x8, 8), (const, 0x2000, 8) | inferred |
| 248 | 0x4037a4 | (unique, 0x10000375, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4037a4 | (unique, 0x284300, 8) = ptradd((unique, 0x10000375, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000375, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 250 | 0x4037a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 251 | 0x4037a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005ed, 8) | exact |
| 252 | 0x4037a8 | (unique, 0x10000385, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 253 | 0x4037a8 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 254 | 0x4037a8 | (unique, 0x100005e5, 8) = (unique, 0x100005dd, 8) + (const, 0x4, 8) | (unique, 0x100005e5, 8) | (unique, 0x100005dd, 8), (const, 0x4, 8) | exact |
| 255 | 0x4037a8 | (unique, 0x1000039d, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000039d, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 256 | 0x4037a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000039d, 8), (const, 0x8, 8) | inferred |
| 257 | 0x4037a8 | (unique, 0x100005dd, 8) = cast((unique, 0x1000038d, 8)) | (unique, 0x100005dd, 8) | (unique, 0x1000038d, 8) | inferred |
| 258 | 0x4037a8 | (unique, 0xef00, 8) = cast((unique, 0x100005e5, 8)) | (unique, 0xef00, 8) | (unique, 0x100005e5, 8) | inferred |
| 259 | 0x4037a8 | (unique, 0x100005ed, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100005ed, 8) | (unique, 0x1a2300, 8) | inferred |
| 260 | 0x4037ac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x4037ac | (unique, 0x100003ad, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 262 | 0x4037ac | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x8, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (const, 0x8, 8) | inferred |
| 263 | 0x4037ac | (unique, 0x100005fd, 8) = (unique, 0x100005f5, 8) + (const, 0x4, 8) | (unique, 0x100005fd, 8) | (unique, 0x100005f5, 8), (const, 0x4, 8) | exact |
| 264 | 0x4037ac | (unique, 0x100005f5, 8) = cast((unique, 0x100003b5, 8)) | (unique, 0x100005f5, 8) | (unique, 0x100003b5, 8) | inferred |
| 265 | 0x4037ac | (unique, 0xc000, 8) = cast((unique, 0x100005fd, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fd, 8) | inferred |
| 266 | 0x4037b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000605, 8) | exact |
| 267 | 0x4037b0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 268 | 0x4037b0 | (unique, 0x100003cd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x4037b0 | (unique, 0x10000605, 8) = cast((unique, 0x100003cd, 8)) | (unique, 0x10000605, 8) | (unique, 0x100003cd, 8) | inferred |
| 270 | 0x4037b4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100003dd, 8) | exact |
| 271 | 0x4037b4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 272 | 0x4037b4 | (unique, 0x100003dd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4037b8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 274 | 0x4037bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 275 | 0x4037bc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 276 | 0x4037c0 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 277 | 0x4037c4 | *((unique, 0x1000060d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060d, 8), (register, 0x5000, 4) | exact |
| 278 | 0x4037c4 | (unique, 0x100003e5, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 279 | 0x4037c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e5, 8), (const, 0x8, 8) | inferred |
| 280 | 0x4037c4 | (unique, 0x1000060d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000060d, 8) | (unique, 0xc000, 8) | inferred |
| 281 | 0x4037c8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 282 | 0x4037c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 283 | 0x4037cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 284 | 0x4037cc | (unique, 0x100003f5, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 285 | 0x4037cc | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x8, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003f5, 8), (const, 0x8, 8) | inferred |
| 286 | 0x4037cc | (unique, 0x1000061d, 8) = (unique, 0x10000615, 8) + (const, 0x4, 8) | (unique, 0x1000061d, 8) | (unique, 0x10000615, 8), (const, 0x4, 8) | exact |
| 287 | 0x4037cc | (unique, 0x10000615, 8) = cast((unique, 0x100003fd, 8)) | (unique, 0x10000615, 8) | (unique, 0x100003fd, 8) | inferred |
| 288 | 0x4037cc | (unique, 0xc000, 8) = cast((unique, 0x1000061d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000061d, 8) | inferred |
| 289 | 0x4037d0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 290 | 0x4037d4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 291 | 0x4037d4 | (unique, 0x283d00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283d00, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 292 | 0x4037d4 | (unique, 0x283f00, 8) = ptradd((register, 0x4098, 8), (unique, 0x283d00, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (register, 0x4098, 8), (unique, 0x283d00, 8), (const, 0x1, 8) | inferred |
| 293 | 0x4037d4 | *((unique, 0x10000625, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000625, 8), (register, 0x5000, 4) | exact |
| 294 | 0x4037d4 | (unique, 0x10000625, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x10000625, 8) | (unique, 0x283f00, 8) | inferred |
| 295 | 0x4037d8 | if ((register, 0x108, 1)) goto (ram, 0x4036a4, 1) |  | (ram, 0x4036a4, 1), (register, 0x108, 1) | inferred |
| 296 | 0x4037d8 | (unique, 0x10000485, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000485, 8) | (unique, 0x23700, 8) | inferred |
| 297 | 0x4037e0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 298 | 0x4037e8 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 299 | 0x4037e8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 300 | 0x4037e8 | (unique, 0x1000040d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 301 | 0x4037e8 | (unique, 0x10000415, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x10, 8)) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (const, 0x10, 8) | inferred |
| 302 | 0x4037e8 | (unique, 0x10000635, 8) = (unique, 0x1000062d, 8) + (const, 0x4, 8) | (unique, 0x10000635, 8) | (unique, 0x1000062d, 8), (const, 0x4, 8) | exact |
| 303 | 0x4037e8 | (unique, 0x1000062d, 8) = cast((unique, 0x10000415, 8)) | (unique, 0x1000062d, 8) | (unique, 0x10000415, 8) | inferred |
| 304 | 0x4037e8 | (unique, 0xc000, 8) = cast((unique, 0x10000635, 8)) | (unique, 0xc000, 8) | (unique, 0x10000635, 8) | inferred |
| 305 | 0x4037ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x403650\n0x403654"]
    BB1["Block 1\n0x403658\n0x4036a0"]
    BB2["Block 2\n0x4036a4\n0x4037d8"]
    BB3["Block 3\n0x4037dc\n0x4037e4"]
    BB4["Block 4\n0x4037e8\n0x4037ec"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403650 | 0x403654 | 0 | 2 |
| 1 | 0x403658 | 0x4036a0 | 1 | 1 |
| 2 | 0x4036a4 | 0x4037d8 | 2 | 2 |
| 3 | 0x4037dc | 0x4037e4 | 1 | 1 |
| 4 | 0x4037e8 | 0x4037ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x403650\n0x403657"]
    BB1["Block 1\n0x403658\n0x4036a3"]
    BB2["Block 2\n0x4036a4\n0x4037db"]
    BB3["Block 3\n0x4037dc\n0x4037e7"]
    BB4["Block 4\n0x4037e8\n0x4037ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x403650 | 0x403657 | 2 |
| 1 | 0x403658 | 0x4036a3 | 19 |
| 2 | 0x4036a4 | 0x4037db | 78 |
| 3 | 0x4037dc | 0x4037e7 | 3 |
| 4 | 0x4037e8 | 0x4037ef | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffectState * |
| parameter | SamplesToDo | typedef ALuint uint |
| parameter | SamplesIn | ALfloat * |
| parameter | SamplesOut | ALfloat[2048] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (unique, 0x10000245, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x100002c5, 8) |
| global_write | addr: (unique, 0x100002e5, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x1000060d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000625, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c570` | — | — | INDIRECTION | No | Yes |
| `0x89e2c0` | — | — | DATA | No | Yes |
| `0x3edf98` | EchoCreate | — | DATA | No | Yes |
| `0x3ed4a8` | InitializeEffect | — | DATA | No | Yes |
