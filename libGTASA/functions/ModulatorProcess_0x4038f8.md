# Function: `ModulatorProcess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4038f8` |
| **Signature** | `ALvoid ModulatorProcess(ALeffectState * effect, ALuint SamplesToDo, ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 237 |
| **Body Range** | `0x4038f8` .. `0x403cab` |

## Function Metadata

**Comment:**

alcModulator.c:164
DWARF DIE: 217550
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4038f8
 * Signature: ALvoid ModulatorProcess(ALeffectState * effect, ALuint SamplesToDo, ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALfloat[2048] * | ALfloat[2048
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcModulator.c:164
   DWARF DIE: 217550
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid ModulatorProcess(ALeffectState *effect,ALuint SamplesToDo,ALfloat *SamplesIn,
                       ALfloat (*SamplesOut) [2048])

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
                    /* Unresolved local var: ALmodulatorState * state@[???] */
  iVar2 = *(int *)&effect[1].Destroy;
  if (iVar2 == 2) {
                    /* Begin: inline void ProcessSquare(ALmodulatorState * state, ALuint
                       SamplesToDo, ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint index@[???]
                       Unresolved local var: ALuint step@[???]
                       Unresolved local var: ALfloat samp@[???] */
    uVar3 = *(uint *)((long)&effect[1].Destroy + 4);
    if (SamplesToDo != 0) {
      iVar2 = *(int *)&effect[1].DeviceUpdate;
      fVar7 = *(float *)((long)&effect[2].DeviceUpdate + 4);
      fVar8 = *(float *)&effect[2].Update;
      fVar6 = *(float *)((long)&effect[2].Update + 4);
      fVar9 = *(float *)((long)&effect[1].DeviceUpdate + 4);
      fVar10 = *(float *)&effect[1].Update;
      fVar12 = *(float *)((long)&effect[1].Update + 4);
      fVar13 = *(float *)&effect[1].Process;
      fVar14 = *(float *)((long)&effect[1].Process + 4);
      fVar16 = *(float *)&effect[2].Destroy;
      fVar17 = *(float *)((long)&effect[2].Destroy + 4);
      fVar18 = *(float *)&effect[2].DeviceUpdate;
                    /* Begin: inline ALfloat hpFilter1P(FILTER * iir, ALuint offset, ALfloat input)
                       Unresolved local var: ALfloat a@[???]
                       Unresolved local var: ALfloat output@[???] */
      lVar4 = 0;
      uVar5 = (ulong)SamplesToDo;
      do {
        uVar3 = uVar3 + iVar2;
                    /* Begin: inline ALfloat Square(ALuint index) */
        fVar11 = (float)(uVar3 >> 0xf & 1);
        pfVar1 = (float *)((long)*SamplesOut + lVar4);
        fVar11 = (fVar11 + fVar11) * *(float *)((long)SamplesIn + lVar4) -
                 *(float *)((long)SamplesIn + lVar4);
        fVar6 = fVar11 + (fVar6 - fVar11) * fVar8;
        fVar11 = fVar11 - fVar6;
        *pfVar1 = *pfVar1 + fVar11 * fVar9;
        pfVar1[0x800] = pfVar1[0x800] + fVar11 * fVar10;
        uVar5 = uVar5 - 1;
        uVar3 = uVar3 & 0xffff;
        lVar4 = lVar4 + 4;
        pfVar1[0x1000] = pfVar1[0x1000] + fVar11 * fVar12;
        pfVar1[0x1800] = pfVar1[0x1800] + fVar11 * fVar13;
        pfVar1[0x2000] = pfVar1[0x2000] + fVar11 * fVar14;
        pfVar1[0x2800] = pfVar1[0x2800] + fVar11 * fVar16;
        pfVar1[0x3000] = pfVar1[0x3000] + fVar11 * fVar17;
        pfVar1[0x3800] = pfVar1[0x3800] + fVar11 * fVar18;
        pfVar1[0x4000] = pfVar1[0x4000] + fVar11 * fVar7;
      } while (uVar5 != 0);
      *(float *)((long)&effect[2].Update + 4) = fVar6;
    }
    *(uint *)((long)&effect[1].Destroy + 4) = uVar3;
  }
  else if (iVar2 == 1) {
                    /* Begin: inline void ProcessSaw(ALmodulatorState * state, ALuint SamplesToDo,
                       ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint index@[???]
                       Unresolved local var: ALuint step@[???]
                       Unresolved local var: ALfloat samp@[???] */
    uVar3 = *(uint *)((long)&effect[1].Destroy + 4);
    if (SamplesToDo != 0) {
      iVar2 = *(int *)&effect[1].DeviceUpdate;
      fVar7 = *(float *)((long)&effect[2].DeviceUpdate + 4);
      fVar8 = *(float *)&effect[2].Update;
      fVar6 = *(float *)((long)&effect[2].Update + 4);
      fVar9 = *(float *)((long)&effect[1].DeviceUpdate + 4);
      fVar10 = *(float *)&effect[1].Update;
      fVar12 = *(float *)((long)&effect[1].Update + 4);
      fVar13 = *(float *)&effect[1].Process;
      fVar14 = *(float *)((long)&effect[1].Process + 4);
      fVar16 = *(float *)&effect[2].Destroy;
      fVar17 = *(float *)((long)&effect[2].Destroy + 4);
      fVar18 = *(float *)&effect[2].DeviceUpdate;
                    /* Begin: inline ALfloat hpFilter1P(FILTER * iir, ALuint offset, ALfloat input)
                       Unresolved local var: ALfloat a@[???]
                       Unresolved local var: ALfloat output@[???] */
      lVar4 = 0;
      uVar5 = (ulong)SamplesToDo;
      do {
        uVar3 = uVar3 + iVar2 & 0xffff;
                    /* Begin: inline ALfloat Saw(ALuint index) */
        pfVar1 = (float *)((long)*SamplesOut + lVar4);
        fVar11 = (float)uVar3 * 3.0517578e-05 * *(float *)((long)SamplesIn + lVar4) -
                 *(float *)((long)SamplesIn + lVar4);
        fVar6 = fVar11 + (fVar6 - fVar11) * fVar8;
        fVar11 = fVar11 - fVar6;
        *pfVar1 = *pfVar1 + fVar11 * fVar9;
        pfVar1[0x800] = pfVar1[0x800] + fVar11 * fVar10;
        uVar5 = uVar5 - 1;
        lVar4 = lVar4 + 4;
        pfVar1[0x1000] = pfVar1[0x1000] + fVar11 * fVar12;
        pfVar1[0x1800] = pfVar1[0x1800] + fVar11 * fVar13;
        pfVar1[0x2000] = pfVar1[0x2000] + fVar11 * fVar14;
        pfVar1[0x2800] = pfVar1[0x2800] + fVar11 * fVar16;
        pfVar1[0x3000] = pfVar1[0x3000] + fVar11 * fVar17;
        pfVar1[0x3800] = pfVar1[0x3800] + fVar11 * fVar18;
        pfVar1[0x4000] = pfVar1[0x4000] + fVar11 * fVar7;
      } while (uVar5 != 0);
      *(float *)((long)&effect[2].Update + 4) = fVar6;
    }
    *(uint *)((long)&effect[1].Destroy + 4) = uVar3;
  }
  else if (iVar2 == 0) {
                    /* Begin: inline void ProcessSin(ALmodulatorState * state, ALuint SamplesToDo,
                       ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint index@[???]
                       Unresolved local var: ALuint step@[???]
                       Unresolved local var: ALfloat samp@[???] */
    uVar3 = *(uint *)((long)&effect[1].Destroy + 4);
    if (SamplesToDo != 0) {
      iVar2 = *(int *)&effect[1].DeviceUpdate;
                    /* Begin: inline ALfloat hpFilter1P(FILTER * iir, ALuint offset, ALfloat input)
                       Unresolved local var: ALfloat a@[???]
                       Unresolved local var: ALfloat output@[???] */
      lVar4 = 0;
      uVar5 = (ulong)SamplesToDo;
      fVar6 = *(float *)((long)&effect[2].DeviceUpdate + 4);
      fVar7 = *(float *)&effect[2].Update;
      fVar8 = *(float *)((long)&effect[1].DeviceUpdate + 4);
      fVar18 = *(float *)((long)&effect[2].Update + 4);
      fVar9 = *(float *)&effect[1].Update;
      fVar10 = *(float *)((long)&effect[1].Update + 4);
      fVar16 = *(float *)&effect[1].Process;
      fVar17 = *(float *)((long)&effect[1].Process + 4);
      fVar12 = *(float *)&effect[2].Destroy;
      fVar13 = *(float *)((long)&effect[2].Destroy + 4);
      fVar14 = *(float *)&effect[2].DeviceUpdate;
      do {
        fVar15 = *(float *)((long)SamplesIn + lVar4);
        uVar3 = uVar3 + iVar2 & 0xffff;
                    /* Begin: inline ALfloat Sin(ALuint index) */
        fVar11 = sinf((float)uVar3 * 9.58738e-05);
        fVar15 = fVar15 * fVar11;
        pfVar1 = (float *)((long)*SamplesOut + lVar4);
        fVar18 = fVar15 + (fVar18 - fVar15) * fVar7;
        fVar15 = fVar15 - fVar18;
        *pfVar1 = *pfVar1 + fVar15 * fVar8;
        uVar5 = uVar5 - 1;
        lVar4 = lVar4 + 4;
        pfVar1[0x800] = pfVar1[0x800] + fVar15 * fVar9;
        pfVar1[0x1000] = pfVar1[0x1000] + fVar15 * fVar10;
        pfVar1[0x1800] = pfVar1[0x1800] + fVar15 * fVar16;
        pfVar1[0x2000] = pfVar1[0x2000] + fVar15 * fVar17;
        pfVar1[0x2800] = pfVar1[0x2800] + fVar15 * fVar12;
        pfVar1[0x3000] = pfVar1[0x3000] + fVar15 * fVar13;
        pfVar1[0x3800] = pfVar1[0x3800] + fVar15 * fVar14;
        pfVar1[0x4000] = pfVar1[0x4000] + fVar15 * fVar6;
      } while (uVar5 != 0);
      *(float *)((long)&effect[2].Update + 4) = fVar18;
    }
    *(uint *)((long)&effect[1].Destroy + 4) = uVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a1, 8)` | Load value from memory address |
| 1 | `0x403928` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x403928` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x403928` | **CAST** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 4 | `0x403934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5 | `0x403938` | **CBRANCH** | `` | `(ram, 0x403a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x40393c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7 | `0x403940` | **CBRANCH** | `` | `(ram, 0x403b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x403944` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x403944` | **CBRANCH** | `` | `(ram, 0x403c7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x403948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x403948` | **PTRADD** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x403948` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x403948` | **INT_ADD** | `(unique, 0x10000771, 8)` | `(unique, 0x10000769, 8), (const, 0x4, 8)` | Integer addition |
| 14 | `0x403948` | **CAST** | `(unique, 0x10000769, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 15 | `0x403948` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000771, 8)` | Type cast without changing bit representation |
| 16 | `0x40394c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x40394c` | **CBRANCH** | `` | `(ram, 0x403a84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x403950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000779, 8)` | Load value from memory address |
| 19 | `0x403950` | **PTRADD** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x403950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x403950` | **CAST** | `(unique, 0x10000779, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 22 | `0x403954` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x403958` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x403964` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x403964` | **PTRADD** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x403964` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x403964` | **INT_ADD** | `(unique, 0x10000789, 8)` | `(unique, 0x10000781, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x403964` | **CAST** | `(unique, 0x10000781, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 29 | `0x403964` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000789, 8)` | Type cast without changing bit representation |
| 30 | `0x403978` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000791, 8)` | Load value from memory address |
| 31 | `0x403978` | **PTRADD** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x403978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000089, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x403978` | **CAST** | `(unique, 0x10000791, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 34 | `0x40398c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x40398c` | **PTRADD** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x40398c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x40398c` | **INT_ADD** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000799, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x40398c` | **CAST** | `(unique, 0x10000799, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 39 | `0x40398c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007a1, 8)` | Type cast without changing bit representation |
| 40 | `0x403990` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x403990` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x403990` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x403990` | **INT_ADD** | `(unique, 0x100007b1, 8)` | `(unique, 0x100007a9, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x403990` | **CAST** | `(unique, 0x100007a9, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 45 | `0x403990` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007b1, 8)` | Type cast without changing bit representation |
| 46 | `0x403998` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b9, 8)` | Load value from memory address |
| 47 | `0x403998` | **PTRADD** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x403998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x403998` | **CAST** | `(unique, 0x100007b9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 50 | `0x4039a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x4039a0` | **PTRADD** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4039a0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4039a0` | **INT_ADD** | `(unique, 0x100007c9, 8)` | `(unique, 0x100007c1, 8), (const, 0x4, 8)` | Integer addition |
| 54 | `0x4039a0` | **CAST** | `(unique, 0x100007c1, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 55 | `0x4039a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007c9, 8)` | Type cast without changing bit representation |
| 56 | `0x4039a8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d1, 8)` | Load value from memory address |
| 57 | `0x4039a8` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x4039a8` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4039a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4039a8` | **PTRADD** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4039a8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4039a8` | **INT_ADD** | `(unique, 0x100007e1, 8)` | `(unique, 0x100007d9, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x4039a8` | **CAST** | `(unique, 0x100007d1, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 64 | `0x4039a8` | **CAST** | `(unique, 0x100007d9, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 65 | `0x4039a8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007e1, 8)` | Type cast without changing bit representation |
| 66 | `0x4039ac` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e9, 8)` | Load value from memory address |
| 67 | `0x4039ac` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x4039ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4039ac` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4039ac` | **PTRADD** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4039ac` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4039ac` | **INT_ADD** | `(unique, 0x100007f9, 8)` | `(unique, 0x100007f1, 8), (const, 0x4, 8)` | Integer addition |
| 73 | `0x4039ac` | **CAST** | `(unique, 0x100007e9, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 74 | `0x4039ac` | **CAST** | `(unique, 0x100007f1, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 75 | `0x4039ac` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007f9, 8)` | Type cast without changing bit representation |
| 76 | `0x4039b4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000801, 8)` | Load value from memory address |
| 77 | `0x4039b4` | **PTRADD** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4039b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4039b4` | **CAST** | `(unique, 0x10000801, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 80 | `0x4039b8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4039b8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4039b8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4039b8` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4039bc` | **INT_ADD** | `(unique, 0x10000811, 8)` | `(unique, 0x10000809, 8), (register, 0x40b8, 8)` | Integer addition |
| 85 | `0x4039bc` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 86 | `0x4039bc` | **CAST** | `(unique, 0x10000809, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 87 | `0x4039bc` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000811, 8)` | Type cast without changing bit representation |
| 88 | `0x4039c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | Integer addition |
| 89 | `0x4039c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 90 | `0x4039c8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x4039c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 92 | `0x4039cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38c90fdb, 4)` | Floating-point multiplication |
| 93 | `0x4039d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 94 | `0x4039d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 95 | `0x4039dc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4039dc` | **INT_ADD** | `(unique, 0x10000821, 8)` | `(unique, 0x10000819, 8), (register, 0x40b8, 8)` | Integer addition |
| 97 | `0x4039dc` | **CAST** | `(unique, 0x10000819, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 98 | `0x4039dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000821, 8)` | Type cast without changing bit representation |
| 99 | `0x4039e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 100 | `0x4039e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 101 | `0x4039e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 102 | `0x4039e8` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x4039f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 104 | `0x4039f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x4039f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4039fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 107 | `0x4039fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x403a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5020, 4)` | Store value to memory address |
| 109 | `0x403a0c` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 110 | `0x403a10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 111 | `0x403a14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 112 | `0x403a14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x403a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 114 | `0x403a18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x403a1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 116 | `0x403a1c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x403a20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 118 | `0x403a20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x403a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 120 | `0x403a24` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x403a2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 122 | `0x403a2c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x403a34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 124 | `0x403a34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x403a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 126 | `0x403a38` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x403a3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 128 | `0x403a3c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x403a40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 130 | `0x403a40` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x403a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 132 | `0x403a44` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x403a48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 134 | `0x403a48` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x403a4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 136 | `0x403a4c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x403a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 138 | `0x403a50` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x403a54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 140 | `0x403a54` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x403a58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 142 | `0x403a58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x403a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 144 | `0x403a5c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x403a60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 146 | `0x403a60` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x403a64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 148 | `0x403a64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x403a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 150 | `0x403a68` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x403a6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 152 | `0x403a6c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x403a70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 154 | `0x403a70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x403a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 156 | `0x403a74` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x403a78` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x403a78` | **CBRANCH** | `` | `(ram, 0x4039b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 159 | `0x403a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 160 | `0x403a80` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x403a80` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x403a80` | **INT_ADD** | `(unique, 0x10000831, 8)` | `(unique, 0x10000829, 8), (const, 0x4, 8)` | Integer addition |
| 163 | `0x403a80` | **CAST** | `(unique, 0x10000829, 8)` | `(unique, 0x100001e9, 8)` | Type cast without changing bit representation |
| 164 | `0x403a80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000831, 8)` | Type cast without changing bit representation |
| 165 | `0x403a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 166 | `0x403a84` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x403a84` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x403a84` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x403a84` | **INT_ADD** | `(unique, 0x10000841, 8)` | `(unique, 0x10000839, 8), (const, 0x4, 8)` | Integer addition |
| 170 | `0x403a84` | **CAST** | `(unique, 0x10000839, 8)` | `(unique, 0x10000201, 8)` | Type cast without changing bit representation |
| 171 | `0x403a84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000841, 8)` | Type cast without changing bit representation |
| 172 | `0x403a88` | **BRANCH** | `` | `(ram, 0x403c7c, 1)` | Unconditional jump to target address |
| 173 | `0x403a8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x403a8c` | **PTRADD** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x403a8c` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x403a8c` | **INT_ADD** | `(unique, 0x100005b1, 8)` | `(unique, 0x100005a9, 8), (const, 0x4, 8)` | Integer addition |
| 177 | `0x403a8c` | **CAST** | `(unique, 0x100005a9, 8)` | `(unique, 0x10000219, 8)` | Type cast without changing bit representation |
| 178 | `0x403a8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005b1, 8)` | Type cast without changing bit representation |
| 179 | `0x403a90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 180 | `0x403a90` | **CBRANCH** | `` | `(ram, 0x403b7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 181 | `0x403a94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b9, 8)` | Load value from memory address |
| 182 | `0x403a94` | **PTRADD** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x403a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000229, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x403a94` | **CAST** | `(unique, 0x100005b9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 185 | `0x403a98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 186 | `0x403a98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d1, 8)` | Load value from memory address |
| 187 | `0x403a98` | **PTRADD** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x403a98` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x403a98` | **INT_ADD** | `(unique, 0x100005c9, 8)` | `(unique, 0x100005c1, 8), (const, 0x4, 8)` | Integer addition |
| 190 | `0x403a98` | **PTRADD** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x403a98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000251, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x403a98` | **CAST** | `(unique, 0x100005c1, 8)` | `(unique, 0x10000241, 8)` | Type cast without changing bit representation |
| 193 | `0x403a98` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100005c9, 8)` | Type cast without changing bit representation |
| 194 | `0x403a98` | **CAST** | `(unique, 0x100005d1, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 195 | `0x403a9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x403a9c` | **PTRADD** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x403a9c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000261, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x403a9c` | **INT_ADD** | `(unique, 0x100005e1, 8)` | `(unique, 0x100005d9, 8), (const, 0x4, 8)` | Integer addition |
| 199 | `0x403a9c` | **CAST** | `(unique, 0x100005d9, 8)` | `(unique, 0x10000269, 8)` | Type cast without changing bit representation |
| 200 | `0x403a9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005e1, 8)` | Type cast without changing bit representation |
| 201 | `0x403aa0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 202 | `0x403aa0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f9, 8)` | Load value from memory address |
| 203 | `0x403aa0` | **PTRADD** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x403aa0` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x403aa0` | **INT_ADD** | `(unique, 0x100005f1, 8)` | `(unique, 0x100005e9, 8), (const, 0x4, 8)` | Integer addition |
| 206 | `0x403aa0` | **PTRADD** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x403aa0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000291, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x403aa0` | **CAST** | `(unique, 0x100005e9, 8)` | `(unique, 0x10000281, 8)` | Type cast without changing bit representation |
| 209 | `0x403aa0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100005f1, 8)` | Type cast without changing bit representation |
| 210 | `0x403aa0` | **CAST** | `(unique, 0x100005f9, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 211 | `0x403aa4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 212 | `0x403aa4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000611, 8)` | Load value from memory address |
| 213 | `0x403aa4` | **PTRADD** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x403aa4` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x403aa4` | **INT_ADD** | `(unique, 0x10000609, 8)` | `(unique, 0x10000601, 8), (const, 0x4, 8)` | Integer addition |
| 216 | `0x403aa4` | **PTRADD** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x403aa4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x403aa4` | **CAST** | `(unique, 0x10000601, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 219 | `0x403aa4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000609, 8)` | Type cast without changing bit representation |
| 220 | `0x403aa4` | **CAST** | `(unique, 0x10000611, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 221 | `0x403aa8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 222 | `0x403aa8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000629, 8)` | Load value from memory address |
| 223 | `0x403aa8` | **PTRADD** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x403aa8` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x403aa8` | **INT_ADD** | `(unique, 0x10000621, 8)` | `(unique, 0x10000619, 8), (const, 0x4, 8)` | Integer addition |
| 226 | `0x403aa8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x403aa8` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x403aa8` | **CAST** | `(unique, 0x10000619, 8)` | `(unique, 0x100002d1, 8)` | Type cast without changing bit representation |
| 229 | `0x403aa8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000621, 8)` | Type cast without changing bit representation |
| 230 | `0x403aa8` | **CAST** | `(unique, 0x10000629, 8)` | `(unique, 0x100002e9, 8)` | Type cast without changing bit representation |
| 231 | `0x403aac` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 232 | `0x403aac` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10000641, 8)` | Load value from memory address |
| 233 | `0x403aac` | **PTRADD** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x403aac` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x403aac` | **INT_ADD** | `(unique, 0x10000639, 8)` | `(unique, 0x10000631, 8), (const, 0x4, 8)` | Integer addition |
| 236 | `0x403aac` | **PTRADD** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x403aac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000309, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x403aac` | **CAST** | `(unique, 0x10000631, 8)` | `(unique, 0x100002f9, 8)` | Type cast without changing bit representation |
| 239 | `0x403aac` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000639, 8)` | Type cast without changing bit representation |
| 240 | `0x403aac` | **CAST** | `(unique, 0x10000641, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 241 | `0x403ab0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 242 | `0x403ab4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 243 | `0x403ad4` | **INT_ADD** | `(unique, 0x10000651, 8)` | `(unique, 0x10000649, 8), (register, 0x4040, 8)` | Integer addition |
| 244 | `0x403ad4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 245 | `0x403ad4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x403ad4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x403ad4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x403ad4` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x403ad4` | **CAST** | `(unique, 0x10000649, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 250 | `0x403ad4` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000651, 8)` | Type cast without changing bit representation |
| 251 | `0x403ad8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (unique, 0x48f00, 4)` | Integer addition |
| 252 | `0x403adc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x403adc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 254 | `0x403ae0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 255 | `0x403ae0` | **INT2FLOAT** | `(register, 0x5280, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 256 | `0x403ae4` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x403ae4` | **INT_ADD** | `(unique, 0x10000661, 8)` | `(unique, 0x10000659, 8), (register, 0x4040, 8)` | Integer addition |
| 258 | `0x403ae4` | **CAST** | `(unique, 0x10000659, 8)` | `(unique, 0x10000319, 8)` | Type cast without changing bit representation |
| 259 | `0x403ae4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000661, 8)` | Type cast without changing bit representation |
| 260 | `0x403ae8` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point addition |
| 261 | `0x403aec` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 262 | `0x403af0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 263 | `0x403af0` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(unique, 0x199c00, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 264 | `0x403af4` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x403af4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x403af8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 267 | `0x403afc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 268 | `0x403afc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x403b00` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 270 | `0x403b04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 271 | `0x403b04` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 272 | `0x403b08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 273 | `0x403b08` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 274 | `0x403b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 275 | `0x403b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5280, 4)` | Store value to memory address |
| 276 | `0x403b10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x403b14` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 278 | `0x403b14` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x403b18` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 280 | `0x403b1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 281 | `0x403b20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 282 | `0x403b24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 283 | `0x403b24` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 284 | `0x403b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4)` | Store value to memory address |
| 285 | `0x403b28` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x403b2c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 287 | `0x403b2c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x403b30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 289 | `0x403b30` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 290 | `0x403b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4)` | Store value to memory address |
| 291 | `0x403b34` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x403b38` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 293 | `0x403b38` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x403b3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 295 | `0x403b3c` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 296 | `0x403b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4)` | Store value to memory address |
| 297 | `0x403b40` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x403b44` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 299 | `0x403b44` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x403b48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 301 | `0x403b48` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 302 | `0x403b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4)` | Store value to memory address |
| 303 | `0x403b4c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x403b50` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 305 | `0x403b50` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x403b54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 307 | `0x403b54` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 308 | `0x403b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4)` | Store value to memory address |
| 309 | `0x403b58` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x403b5c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 311 | `0x403b5c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x403b60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 313 | `0x403b60` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 314 | `0x403b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4)` | Store value to memory address |
| 315 | `0x403b64` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x403b68` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 317 | `0x403b68` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x403b6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 319 | `0x403b6c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 320 | `0x403b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5260, 4)` | Store value to memory address |
| 321 | `0x403b70` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x403b74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 323 | `0x403b74` | **CBRANCH** | `` | `(ram, 0x403ad4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 324 | `0x403b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 325 | `0x403b78` | **PTRADD** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x403b78` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x403b78` | **INT_ADD** | `(unique, 0x10000671, 8)` | `(unique, 0x10000669, 8), (const, 0x4, 8)` | Integer addition |
| 328 | `0x403b78` | **CAST** | `(unique, 0x10000669, 8)` | `(unique, 0x100003b1, 8)` | Type cast without changing bit representation |
| 329 | `0x403b78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000671, 8)` | Type cast without changing bit representation |
| 330 | `0x403b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4088, 4)` | Store value to memory address |
| 331 | `0x403b7c` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x403b7c` | **PTRADD** | `(unique, 0x100003c1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x403b7c` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x403b7c` | **INT_ADD** | `(unique, 0x10000681, 8)` | `(unique, 0x10000679, 8), (const, 0x4, 8)` | Integer addition |
| 335 | `0x403b7c` | **CAST** | `(unique, 0x10000679, 8)` | `(unique, 0x100003c9, 8)` | Type cast without changing bit representation |
| 336 | `0x403b7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000681, 8)` | Type cast without changing bit representation |
| 337 | `0x403b80` | **BRANCH** | `` | `(ram, 0x403c7c, 1)` | Unconditional jump to target address |
| 338 | `0x403b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 339 | `0x403b84` | **PTRADD** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x403b84` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x403b84` | **INT_ADD** | `(unique, 0x10000691, 8)` | `(unique, 0x10000689, 8), (const, 0x4, 8)` | Integer addition |
| 342 | `0x403b84` | **CAST** | `(unique, 0x10000689, 8)` | `(unique, 0x100003e1, 8)` | Type cast without changing bit representation |
| 343 | `0x403b84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000691, 8)` | Type cast without changing bit representation |
| 344 | `0x403b88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 345 | `0x403b88` | **CBRANCH** | `` | `(ram, 0x403c78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 346 | `0x403b90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000699, 8)` | Load value from memory address |
| 347 | `0x403b90` | **PTRADD** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x403b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x403b90` | **CAST** | `(unique, 0x10000699, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 350 | `0x403b94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 351 | `0x403b94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b1, 8)` | Load value from memory address |
| 352 | `0x403b94` | **PTRADD** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x403b94` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000401, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x403b94` | **INT_ADD** | `(unique, 0x100006a9, 8)` | `(unique, 0x100006a1, 8), (const, 0x4, 8)` | Integer addition |
| 355 | `0x403b94` | **PTRADD** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x403b94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000419, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x403b94` | **CAST** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000409, 8)` | Type cast without changing bit representation |
| 358 | `0x403b94` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100006a9, 8)` | Type cast without changing bit representation |
| 359 | `0x403b94` | **CAST** | `(unique, 0x100006b1, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 360 | `0x403b98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x403b98` | **PTRADD** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x403b98` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x403b98` | **INT_ADD** | `(unique, 0x100006c1, 8)` | `(unique, 0x100006b9, 8), (const, 0x4, 8)` | Integer addition |
| 364 | `0x403b98` | **CAST** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 365 | `0x403b98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006c1, 8)` | Type cast without changing bit representation |
| 366 | `0x403b9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 367 | `0x403b9c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d9, 8)` | Load value from memory address |
| 368 | `0x403b9c` | **PTRADD** | `(unique, 0x10000441, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x403b9c` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000441, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x403b9c` | **INT_ADD** | `(unique, 0x100006d1, 8)` | `(unique, 0x100006c9, 8), (const, 0x4, 8)` | Integer addition |
| 371 | `0x403b9c` | **PTRADD** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x403b9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000459, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x403b9c` | **CAST** | `(unique, 0x100006c9, 8)` | `(unique, 0x10000449, 8)` | Type cast without changing bit representation |
| 374 | `0x403b9c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100006d1, 8)` | Type cast without changing bit representation |
| 375 | `0x403b9c` | **CAST** | `(unique, 0x100006d9, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 376 | `0x403ba0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 377 | `0x403ba0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f1, 8)` | Load value from memory address |
| 378 | `0x403ba0` | **PTRADD** | `(unique, 0x10000469, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x403ba0` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000469, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x403ba0` | **INT_ADD** | `(unique, 0x100006e9, 8)` | `(unique, 0x100006e1, 8), (const, 0x4, 8)` | Integer addition |
| 381 | `0x403ba0` | **PTRADD** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x403ba0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000481, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x403ba0` | **CAST** | `(unique, 0x100006e1, 8)` | `(unique, 0x10000471, 8)` | Type cast without changing bit representation |
| 384 | `0x403ba0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100006e9, 8)` | Type cast without changing bit representation |
| 385 | `0x403ba0` | **CAST** | `(unique, 0x100006f1, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 386 | `0x403ba4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 387 | `0x403ba4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000709, 8)` | Load value from memory address |
| 388 | `0x403ba4` | **PTRADD** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x403ba4` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000491, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x403ba4` | **INT_ADD** | `(unique, 0x10000701, 8)` | `(unique, 0x100006f9, 8), (const, 0x4, 8)` | Integer addition |
| 391 | `0x403ba4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x403ba4` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x403ba4` | **CAST** | `(unique, 0x100006f9, 8)` | `(unique, 0x10000499, 8)` | Type cast without changing bit representation |
| 394 | `0x403ba4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000701, 8)` | Type cast without changing bit representation |
| 395 | `0x403ba4` | **CAST** | `(unique, 0x10000709, 8)` | `(unique, 0x100004b1, 8)` | Type cast without changing bit representation |
| 396 | `0x403ba8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 397 | `0x403ba8` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10000721, 8)` | Load value from memory address |
| 398 | `0x403ba8` | **PTRADD** | `(unique, 0x100004b9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x403ba8` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x403ba8` | **INT_ADD** | `(unique, 0x10000719, 8)` | `(unique, 0x10000711, 8), (const, 0x4, 8)` | Integer addition |
| 401 | `0x403ba8` | **PTRADD** | `(unique, 0x100004d1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x403ba8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x403ba8` | **CAST** | `(unique, 0x10000711, 8)` | `(unique, 0x100004c1, 8)` | Type cast without changing bit representation |
| 404 | `0x403ba8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000719, 8)` | Type cast without changing bit representation |
| 405 | `0x403ba8` | **CAST** | `(unique, 0x10000721, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 406 | `0x403bb0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 407 | `0x403bb4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 408 | `0x403bd4` | **INT_ADD** | `(unique, 0x10000731, 8)` | `(unique, 0x10000729, 8), (register, 0x4048, 8)` | Integer addition |
| 409 | `0x403bd4` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 410 | `0x403bd4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x403bd4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x403bd4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x403bd4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x403bd4` | **CAST** | `(unique, 0x10000729, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 415 | `0x403bd4` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000731, 8)` | Type cast without changing bit representation |
| 416 | `0x403bd8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Integer addition |
| 417 | `0x403bdc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 418 | `0x403be0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 419 | `0x403be0` | **INT2FLOAT** | `(register, 0x52c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 420 | `0x403be4` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x403be4` | **INT_ADD** | `(unique, 0x10000741, 8)` | `(unique, 0x10000739, 8), (register, 0x4048, 8)` | Integer addition |
| 422 | `0x403be4` | **CAST** | `(unique, 0x10000739, 8)` | `(unique, 0x100004e1, 8)` | Type cast without changing bit representation |
| 423 | `0x403be4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000741, 8)` | Type cast without changing bit representation |
| 424 | `0x403be8` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (const, 0x38000000, 4)` | Floating-point multiplication |
| 425 | `0x403bec` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 426 | `0x403bf0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x52c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 427 | `0x403bf0` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(unique, 0x199c00, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 428 | `0x403bf4` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 429 | `0x403bf4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x403bf8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 431 | `0x403bfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 432 | `0x403bfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 433 | `0x403c00` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 434 | `0x403c04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 435 | `0x403c04` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 436 | `0x403c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 437 | `0x403c0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 438 | `0x403c0c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 439 | `0x403c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 440 | `0x403c10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x403c14` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 442 | `0x403c14` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x403c18` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 444 | `0x403c1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 445 | `0x403c20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 446 | `0x403c20` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 447 | `0x403c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 448 | `0x403c24` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x403c28` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 450 | `0x403c28` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x403c2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 452 | `0x403c2c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 453 | `0x403c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 454 | `0x403c30` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x403c34` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 456 | `0x403c34` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x403c38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 458 | `0x403c38` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 459 | `0x403c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 460 | `0x403c3c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x403c40` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 462 | `0x403c40` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x403c44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 464 | `0x403c44` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 465 | `0x403c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 466 | `0x403c48` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x403c4c` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 468 | `0x403c4c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x403c50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 470 | `0x403c50` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 471 | `0x403c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 472 | `0x403c54` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x403c58` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 474 | `0x403c58` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x403c5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 476 | `0x403c5c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 477 | `0x403c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 478 | `0x403c60` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x403c64` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 480 | `0x403c64` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x403c68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 482 | `0x403c68` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 483 | `0x403c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4)` | Store value to memory address |
| 484 | `0x403c6c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x403c70` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 486 | `0x403c70` | **CBRANCH** | `` | `(ram, 0x403bd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 487 | `0x403c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 488 | `0x403c74` | **PTRADD** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x403c74` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000571, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x403c74` | **INT_ADD** | `(unique, 0x10000751, 8)` | `(unique, 0x10000749, 8), (const, 0x4, 8)` | Integer addition |
| 491 | `0x403c74` | **CAST** | `(unique, 0x10000749, 8)` | `(unique, 0x10000579, 8)` | Type cast without changing bit representation |
| 492 | `0x403c74` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000751, 8)` | Type cast without changing bit representation |
| 493 | `0x403c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 494 | `0x403c78` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x403c78` | **PTRADD** | `(unique, 0x10000589, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x403c78` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x403c78` | **INT_ADD** | `(unique, 0x10000761, 8)` | `(unique, 0x10000759, 8), (const, 0x4, 8)` | Integer addition |
| 498 | `0x403c78` | **CAST** | `(unique, 0x10000759, 8)` | `(unique, 0x10000591, 8)` | Type cast without changing bit representation |
| 499 | `0x403c78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000761, 8)` | Type cast without changing bit representation |
| 500 | `0x403ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 937 | 1297 | 360 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 670 | 1304 | 634 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 296 | 1385 | 1089 |
| lVar4 | (register, 0x4040, 8) | ? | — | 847 | 2292 | 1445 |
| lVar4 | (register, 0x4040, 8) | ? | — | 831 | 1297 | 466 |
| lVar4 | (register, 0x4048, 8) | ? | — | 588 | 2349 | 1761 |
| lVar4 | (register, 0x4048, 8) | ? | — | 572 | 1304 | 732 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 199 | 2235 | 2036 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 97 | 1385 | 1288 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 856 | 932 | 76 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 932 | 2073 | 1141 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 601 | 2082 | 1481 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 212 | 2047 | 1835 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 758 | 2073 | 1315 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 492 | 2082 | 1590 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 90 | 2047 | 1957 |
| uVar3 | (register, 0x4040, 4) | ? | — | 597 | 2082 | 1485 |
| uVar3 | (register, 0x4040, 4) | ? | — | 756 | 2081 | 1325 |
| uVar3 | (register, 0x4088, 4) | ? | — | 856 | 2073 | 1217 |
| uVar3 | (register, 0x4088, 4) | ? | — | 1023 | 2072 | 1049 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 208 | 2047 | 1839 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 404 | 2046 | 1642 |
| fVar6 | (register, 0x5000, 4) | ? | — | 904 | 1403 | 499 |
| fVar6 | (register, 0x5000, 4) | ? | — | 778 | 1403 | 625 |
| fVar6 | (register, 0x5000, 4) | ? | — | 910 | 1403 | 493 |
| fVar6 | (register, 0x5000, 4) | ? | — | 639 | 1401 | 762 |
| fVar6 | (register, 0x5000, 4) | ? | — | 513 | 1401 | 888 |
| fVar6 | (register, 0x5000, 4) | ? | — | 645 | 1401 | 756 |
| fVar6 | (register, 0x5000, 4) | ? | — | 103 | 392 | 289 |
| uVar5 | (register, 0x4050, 8) | ? | — | 931 | 1313 | 382 |
| uVar5 | (register, 0x4050, 8) | ? | — | 832 | 1313 | 481 |
| uVar5 | (register, 0x4050, 8) | ? | — | 931 | 1313 | 382 |
| uVar5 | (register, 0x4058, 8) | ? | — | 666 | 1319 | 653 |
| uVar5 | (register, 0x4058, 8) | ? | — | 573 | 1319 | 746 |
| uVar5 | (register, 0x4058, 8) | ? | — | 666 | 1319 | 653 |
| uVar5 | (register, 0x40c8, 8) | ? | — | 292 | 1390 | 1098 |
| uVar5 | (register, 0x40c8, 8) | ? | — | 98 | 1390 | 1292 |
| uVar5 | (register, 0x40c8, 8) | ? | — | 292 | 1390 | 1098 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 61 | 87 | 26 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 763 | 856 | 93 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 498 | 597 | 99 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 95 | 208 | 113 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 887 | 2396 | 1509 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 622 | 2424 | 1802 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 251 | 2452 | 2201 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 796 | 941 | 145 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 531 | 674 | 143 |
| fVar12 | (register, 0x5100, 4) | ? | — | 176 | 356 | 180 |
| fVar11 | (register, 0x5000, 4) | ? | — | 226 | 233 | 7 |
| fVar11 | (register, 0x5260, 4) | ? | — | 911 | 1013 | 102 |
| fVar11 | (register, 0x5260, 4) | ? | — | 893 | 911 | 18 |
| fVar11 | (register, 0x5280, 4) | ? | — | 869 | 881 | 12 |
| fVar11 | (register, 0x5280, 4) | ? | — | 646 | 746 | 100 |
| fVar11 | (register, 0x5280, 4) | ? | — | 628 | 646 | 18 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 808 | 965 | 157 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 543 | 698 | 155 |
| fVar14 | (register, 0x5140, 4) | ? | — | 190 | 380 | 190 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 802 | 953 | 151 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 537 | 686 | 149 |
| fVar13 | (register, 0x5120, 4) | ? | — | 182 | 368 | 186 |
| fVar8 | (register, 0x5000, 4) | ? | — | 134 | 276 | 142 |
| fVar8 | (register, 0x5040, 4) | ? | — | 772 | 909 | 137 |
| fVar8 | (register, 0x5040, 4) | ? | — | 507 | 644 | 137 |
| fVar7 | (register, 0x5000, 4) | ? | — | 119 | 256 | 137 |
| fVar7 | (register, 0x5020, 4) | ? | — | 766 | 1013 | 247 |
| fVar7 | (register, 0x5020, 4) | ? | — | 501 | 746 | 245 |
| fVar10 | (register, 0x5000, 4) | ? | — | 156 | 311 | 155 |
| fVar10 | (register, 0x5080, 4) | ? | — | 790 | 918 | 128 |
| fVar10 | (register, 0x5080, 4) | ? | — | 525 | 655 | 130 |
| fVar9 | (register, 0x5000, 4) | ? | — | 148 | 300 | 152 |
| fVar9 | (register, 0x5060, 4) | ? | — | 784 | 916 | 132 |
| fVar9 | (register, 0x5060, 4) | ? | — | 519 | 651 | 132 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 164 | 332 | 168 |
| fVar16 | (register, 0x5200, 4) | ? | — | 814 | 977 | 163 |
| fVar16 | (register, 0x5200, 4) | ? | — | 549 | 710 | 161 |
| fVar15 | (register, 0x5000, 4) | ? | — | 264 | 392 | 128 |
| fVar15 | (register, 0x5000, 4) | ? | — | 233 | 264 | 31 |
| fVar15 | (register, 0x5180, 4) | ? | — | 200 | 233 | 33 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 245 | 2054 | 1809 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 140 | 2054 | 1914 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 257 | 2054 | 1797 |
| fVar18 | (register, 0x5240, 4) | ? | — | 826 | 1001 | 175 |
| fVar18 | (register, 0x5240, 4) | ? | — | 561 | 734 | 173 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 170 | 344 | 174 |
| fVar17 | (register, 0x5220, 4) | ? | — | 820 | 989 | 169 |
| fVar17 | (register, 0x5220, 4) | ? | — | 555 | 722 | 167 |
| effect | (register, 0x4000, 8) | ? | — | 2199 | 2369 | 170 |
| SamplesToDo | (register, 0x4008, 4) | ? | — | 92 | 832 | 740 |
| SamplesIn | (register, 0x4010, 8) | ? | — | 2393 | 2449 | 56 |
| SamplesOut | (register, 0x4018, 8) | ? | — | 2234 | 2348 | 114 |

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
| lVar4 | (register, 0x4040, 8) | 0x403ad4 | INT_ADD@0x403ad4, INT_ADD@0x403ae4, INT_ADD@0x403b20 |
| lVar4 | (register, 0x4048, 8) | 0x403bd4 | INT_ADD@0x403bd4, INT_ADD@0x403be4, INT_ADD@0x403c1c |
| lVar4 | (register, 0x40b8, 8) | 0x4039b8 | INT_ADD@0x4039bc, INT_ADD@0x4039dc, INT_ADD@0x403a10 |
| uVar3 | (register, 0x4040, 4) | 0x403bd4 | INT_ADD@0x403bd8 |
| uVar3 | (register, 0x4040, 4) | 0x403c78 | STORE@0x403c78 |
| uVar3 | (register, 0x4088, 4) | 0x403ad4 | INT_ADD@0x403ad8 |
| uVar3 | (register, 0x4088, 4) | 0x403b7c | STORE@0x403b7c |
| uVar3 | (register, 0x40b0, 4) | 0x4039b8 | INT_ADD@0x4039c0 |
| uVar3 | (register, 0x40b0, 4) | 0x403a84 | STORE@0x403a84 |
| fVar6 | (register, 0x5000, 4) | 0x403ad4 | FLOAT_SUB@0x403af8 |
| fVar6 | (register, 0x5000, 4) | 0x403bd4 | FLOAT_SUB@0x403bf8 |
| uVar5 | (register, 0x4050, 8) | 0x403ad4 | INT_SUB@0x403b18 |
| uVar5 | (register, 0x4058, 8) | 0x403bd4 | INT_SUB@0x403c18 |
| uVar5 | (register, 0x40c8, 8) | 0x4039b8 | INT_SUB@0x403a0c |
| fVar18 | (register, 0x51e0, 4) | 0x4039b8 | FLOAT_SUB@0x4039e0 |

### SSA Def-Use Graph

Nodes: 90 | Edges: 338

## Decompiler AST

Nodes: 1022 | Edges: 1021

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4038f8 | — |
| block_1 | BlockNode | B1 | 0x403a8c | — |
| block_2 | BlockNode | B2 | 0x403a94 | — |
| block_3 | BlockNode | B3 | 0x403ad4 | — |
| block_4 | BlockNode | B4 | 0x403b78 | — |
| block_5 | BlockNode | B5 | 0x403b7c | — |
| block_6 | BlockNode | B6 | 0x40393c | — |
| block_7 | BlockNode | B7 | 0x403b84 | — |
| block_8 | BlockNode | B8 | 0x403b8c | — |
| block_9 | BlockNode | B9 | 0x403bd4 | — |
| block_10 | BlockNode | B10 | 0x403c74 | — |
| block_11 | BlockNode | B11 | 0x403c78 | — |
| block_12 | BlockNode | B12 | 0x403944 | — |
| block_13 | BlockNode | B13 | 0x403948 | — |
| block_14 | BlockNode | B14 | 0x403950 | — |
| block_15 | BlockNode | B15 | 0x4039b8 | — |
| block_16 | BlockNode | B16 | 0x403a7c | — |
| block_17 | BlockNode | B17 | 0x403a84 | — |
| block_18 | BlockNode | B18 | 0x403c7c | — |
| stmt_0 | StmtNode | load | 0x403928 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005a1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x403928 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x403928 | 2 |
| expr_5 | ExprNode | (unique, 0x10000041, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x403928 | 3 |
| expr_7 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000041, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x403934 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x403938 | 5 |
| expr_11 | ExprNode | None (ram, 0x403a8c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x40393c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x403940 | 7 |
| expr_15 | ExprNode | None (ram, 0x403b84, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x403944 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x403944 | 9 |
| expr_19 | ExprNode | None (ram, 0x403c7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | load | 0x403948 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x403948 | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x403948 | 12 |
| expr_25 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x403948 | 13 |
| expr_27 | ExprNode | (unique, 0x10000771, 8) (unique, 0x10000769, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x403948 | 14 |
| expr_29 | ExprNode | (unique, 0x10000769, 8) (unique, 0x10000051, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x403948 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000771, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x40394c | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x40394c | 17 |
| expr_35 | ExprNode | None (ram, 0x403a84, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x403950 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000779, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x403950 | 19 |
| expr_39 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x403950 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x403950 | 21 |
| expr_43 | ExprNode | (unique, 0x10000779, 8) (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x403954 | 22 |
| expr_45 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x403958 | 23 |
| expr_47 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | load | 0x403964 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x403964 | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x403964 | 26 |
| expr_53 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x403964 | 27 |
| expr_55 | ExprNode | (unique, 0x10000789, 8) (unique, 0x10000781, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x403964 | 28 |
| expr_57 | ExprNode | (unique, 0x10000781, 8) (unique, 0x10000079, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x403964 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000789, 8) | — | — |
| stmt_60 | StmtNode | load | 0x403978 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000791, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x403978 | 31 |
| expr_63 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x403978 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000089, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x403978 | 33 |
| expr_67 | ExprNode | (unique, 0x10000791, 8) (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | load | 0x40398c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x40398c | 35 |
| expr_71 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x40398c | 36 |
| expr_73 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x40398c | 37 |
| expr_75 | ExprNode | (unique, 0x100007a1, 8) (unique, 0x10000799, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x40398c | 38 |
| expr_77 | ExprNode | (unique, 0x10000799, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x40398c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007a1, 8) | — | — |
| stmt_80 | StmtNode | load | 0x403990 | 40 |
| expr_81 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x403990 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x403990 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x403990 | 43 |
| expr_87 | ExprNode | (unique, 0x100007b1, 8) (unique, 0x100007a9, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x403990 | 44 |
| expr_89 | ExprNode | (unique, 0x100007a9, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x403990 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007b1, 8) | — | — |
| stmt_92 | StmtNode | load | 0x403998 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100007b9, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x403998 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x403998 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c9, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x403998 | 49 |
| expr_99 | ExprNode | (unique, 0x100007b9, 8) (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4039a0 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4039a0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4039a0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4039a0 | 53 |
| expr_107 | ExprNode | (unique, 0x100007c9, 8) (unique, 0x100007c1, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4039a0 | 54 |
| expr_109 | ExprNode | (unique, 0x100007c1, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4039a0 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007c9, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4039a8 | 56 |
| expr_113 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x100007d1, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4039a8 | 57 |
| expr_115 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4039a8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4039a8 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f1, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4039a8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4039a8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4039a8 | 62 |
| expr_125 | ExprNode | (unique, 0x100007e1, 8) (unique, 0x100007d9, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4039a8 | 63 |
| expr_127 | ExprNode | (unique, 0x100007d1, 8) (unique, 0xef00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4039a8 | 64 |
| expr_129 | ExprNode | (unique, 0x100007d9, 8) (unique, 0x10000109, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4039a8 | 65 |
| expr_131 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100007e1, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4039ac | 66 |
| expr_133 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x100007e9, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4039ac | 67 |
| expr_135 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4039ac | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4039ac | 69 |
| expr_139 | ExprNode | (unique, 0x10000121, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4039ac | 70 |
| expr_141 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4039ac | 71 |
| expr_143 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4039ac | 72 |
| expr_145 | ExprNode | (unique, 0x100007f9, 8) (unique, 0x100007f1, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4039ac | 73 |
| expr_147 | ExprNode | (unique, 0x100007e9, 8) (unique, 0x10000121, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4039ac | 74 |
| expr_149 | ExprNode | (unique, 0x100007f1, 8) (unique, 0x10000131, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4039ac | 75 |
| expr_151 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100007f9, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4039b4 | 76 |
| expr_153 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x10000801, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4039b4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4039b4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4039b4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000801, 8) (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4039b8 | 80 |
| expr_161 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4039b8 | 81 |
| expr_163 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4039b8 | 82 |
| expr_165 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4039b8 | 83 |
| expr_167 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4039bc | 84 |
| expr_169 | ExprNode | (unique, 0x10000811, 8) (unique, 0x10000809, 8), (register, 0x40b8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4039bc | 85 |
| expr_171 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4039bc | 86 |
| expr_173 | ExprNode | (unique, 0x10000809, 8) (register, 0x4010, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4039bc | 87 |
| expr_175 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000811, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4039c0 | 88 |
| expr_177 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4039c4 | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0xffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4039c8 | 90 |
| expr_181 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4039c8 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4039cc | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x38c90fdb, 4) | — | — |
| stmt_186 | StmtNode | call | 0x4039d0 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4039d8 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4039dc | 95 |
| expr_191 | ExprNode | (unique, 0x10000151, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4039dc | 96 |
| expr_193 | ExprNode | (unique, 0x10000821, 8) (unique, 0x10000819, 8), (register, 0x40b8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4039dc | 97 |
| expr_195 | ExprNode | (unique, 0x10000819, 8) (unique, 0x10000151, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4039dc | 98 |
| expr_197 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000821, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4039e0 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | load | 0x4039e4 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4039e8 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4039e8 | 102 |
| expr_205 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4039f0 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_208 | StmtNode | load | 0x4039f4 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4039f4 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4039fc | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4039fc | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | store | 0x403a00 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x403a0c | 109 |
| expr_219 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x403a10 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x403a14 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x403a14 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | store | 0x403a18 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x403a18 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | load | 0x403a1c | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x403a1c | 116 |
| expr_233 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x403a20 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x403a20 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | store | 0x403a24 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x403a24 | 120 |
| expr_241 | ExprNode | (unique, 0x284300, 8) (unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | load | 0x403a2c | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x403a2c | 122 |
| expr_245 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x403a34 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x403a34 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | store | 0x403a38 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x403a38 | 126 |
| expr_253 | ExprNode | (unique, 0x284300, 8) (unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | load | 0x403a3c | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x403a3c | 128 |
| expr_257 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x403a40 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x403a40 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | store | 0x403a44 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x403a44 | 132 |
| expr_265 | ExprNode | (unique, 0x284300, 8) (unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | load | 0x403a48 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x403a48 | 134 |
| expr_269 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x403a4c | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x403a4c | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | store | 0x403a50 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x403a50 | 138 |
| expr_277 | ExprNode | (unique, 0x284300, 8) (unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | load | 0x403a54 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x403a54 | 140 |
| expr_281 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x403a58 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x403a58 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | store | 0x403a5c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x403a5c | 144 |
| expr_289 | ExprNode | (unique, 0x284300, 8) (unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | load | 0x403a60 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x403a60 | 146 |
| expr_293 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x403a64 | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x403a64 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | store | 0x403a68 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x403a68 | 150 |
| expr_301 | ExprNode | (unique, 0x284300, 8) (unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | load | 0x403a6c | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x403a6c | 152 |
| expr_305 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x403a70 | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x403a70 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | store | 0x403a74 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x403a74 | 156 |
| expr_313 | ExprNode | (unique, 0x284300, 8) (unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x403a78 | 157 |
| expr_315 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x403a78 | 158 |
| expr_317 | ExprNode | None (ram, 0x4039b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_318 | StmtNode | store | 0x403a80 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51e0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x403a80 | 160 |
| expr_321 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x403a80 | 161 |
| expr_323 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x403a80 | 162 |
| expr_325 | ExprNode | (unique, 0x10000831, 8) (unique, 0x10000829, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x403a80 | 163 |
| expr_327 | ExprNode | (unique, 0x10000829, 8) (unique, 0x100001e9, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x403a80 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000831, 8) | — | — |
| stmt_330 | StmtNode | store | 0x403a84 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x403a84 | 166 |
| expr_333 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x403a84 | 167 |
| expr_335 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x403a84 | 168 |
| expr_337 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x403a84 | 169 |
| expr_339 | ExprNode | (unique, 0x10000841, 8) (unique, 0x10000839, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x403a84 | 170 |
| expr_341 | ExprNode | (unique, 0x10000839, 8) (unique, 0x10000201, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x403a84 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000841, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x403a88 | 172 |
| expr_345 | ExprNode | None (ram, 0x403c7c, 1) | — | — |
| stmt_346 | StmtNode | load | 0x403a8c | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x403a8c | 174 |
| expr_349 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x403a8c | 175 |
| expr_351 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x403a8c | 176 |
| expr_353 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x100005a9, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x403a8c | 177 |
| expr_355 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x10000219, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x403a8c | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b1, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x403a90 | 179 |
| expr_359 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x403a90 | 180 |
| expr_361 | ExprNode | None (ram, 0x403b7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_362 | StmtNode | load | 0x403a94 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005b9, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x403a94 | 182 |
| expr_365 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x403a94 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000229, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x403a94 | 184 |
| expr_369 | ExprNode | (unique, 0x100005b9, 8) (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | load | 0x403a98 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_372 | StmtNode | load | 0x403a98 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100005d1, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x403a98 | 187 |
| expr_375 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x403a98 | 188 |
| expr_377 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x403a98 | 189 |
| expr_379 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x100005c1, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x403a98 | 190 |
| expr_381 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x403a98 | 191 |
| expr_383 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000251, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x403a98 | 192 |
| expr_385 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x10000241, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x403a98 | 193 |
| expr_387 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005c9, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x403a98 | 194 |
| expr_389 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_390 | StmtNode | load | 0x403a9c | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x403a9c | 196 |
| expr_393 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x403a9c | 197 |
| expr_395 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000261, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x403a9c | 198 |
| expr_397 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x100005d9, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x403a9c | 199 |
| expr_399 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x10000269, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x403a9c | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005e1, 8) | — | — |
| stmt_402 | StmtNode | load | 0x403aa0 | 201 |
| expr_403 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_404 | StmtNode | load | 0x403aa0 | 202 |
| expr_405 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100005f9, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x403aa0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x403aa0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x403aa0 | 205 |
| expr_411 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x100005e9, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x403aa0 | 206 |
| expr_413 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x403aa0 | 207 |
| expr_415 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000291, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x403aa0 | 208 |
| expr_417 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x10000281, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x403aa0 | 209 |
| expr_419 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005f1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x403aa0 | 210 |
| expr_421 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_422 | StmtNode | load | 0x403aa4 | 211 |
| expr_423 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_424 | StmtNode | load | 0x403aa4 | 212 |
| expr_425 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000611, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x403aa4 | 213 |
| expr_427 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x403aa4 | 214 |
| expr_429 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x403aa4 | 215 |
| expr_431 | ExprNode | (unique, 0x10000609, 8) (unique, 0x10000601, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x403aa4 | 216 |
| expr_433 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x403aa4 | 217 |
| expr_435 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b9, 8), (const, 0x18, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x403aa4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000601, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x403aa4 | 219 |
| expr_439 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000609, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x403aa4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000611, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_442 | StmtNode | load | 0x403aa8 | 221 |
| expr_443 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_444 | StmtNode | load | 0x403aa8 | 222 |
| expr_445 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x10000629, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x403aa8 | 223 |
| expr_447 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x403aa8 | 224 |
| expr_449 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x18, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x403aa8 | 225 |
| expr_451 | ExprNode | (unique, 0x10000621, 8) (unique, 0x10000619, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x403aa8 | 226 |
| expr_453 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x403aa8 | 227 |
| expr_455 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x403aa8 | 228 |
| expr_457 | ExprNode | (unique, 0x10000619, 8) (unique, 0x100002d1, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x403aa8 | 229 |
| expr_459 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000621, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x403aa8 | 230 |
| expr_461 | ExprNode | (unique, 0x10000629, 8) (unique, 0x100002e9, 8) | — | — |
| stmt_462 | StmtNode | load | 0x403aac | 231 |
| expr_463 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_464 | StmtNode | load | 0x403aac | 232 |
| expr_465 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x10000641, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x403aac | 233 |
| expr_467 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x403aac | 234 |
| expr_469 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x403aac | 235 |
| expr_471 | ExprNode | (unique, 0x10000639, 8) (unique, 0x10000631, 8), (const, 0x4, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x403aac | 236 |
| expr_473 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x403aac | 237 |
| expr_475 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000309, 8), (const, 0x8, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x403aac | 238 |
| expr_477 | ExprNode | (unique, 0x10000631, 8) (unique, 0x100002f9, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x403aac | 239 |
| expr_479 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000639, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x403928 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005a1, 8) | exact |
| 1 | 0x403928 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 2 | 0x403928 | (unique, 0x10000041, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x403928 | (unique, 0x100005a1, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000041, 8) | inferred |
| 4 | 0x403934 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 5 | 0x403938 | if ((register, 0x108, 1)) goto (ram, 0x403a8c, 1) |  | (ram, 0x403a8c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x40393c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x403940 | if ((register, 0x108, 1)) goto (ram, 0x403b84, 1) |  | (ram, 0x403b84, 1), (register, 0x108, 1) | inferred |
| 8 | 0x403944 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x403944 | if ((unique, 0x31300, 1)) goto (ram, 0x403c7c, 1) |  | (ram, 0x403c7c, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x403948 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x403948 | (unique, 0x10000049, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 12 | 0x403948 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 13 | 0x403948 | (unique, 0x10000771, 8) = (unique, 0x10000769, 8) + (const, 0x4, 8) | (unique, 0x10000771, 8) | (unique, 0x10000769, 8), (const, 0x4, 8) | exact |
| 14 | 0x403948 | (unique, 0x10000769, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x10000769, 8) | (unique, 0x10000051, 8) | inferred |
| 15 | 0x403948 | (unique, 0xc000, 8) = cast((unique, 0x10000771, 8)) | (unique, 0xc000, 8) | (unique, 0x10000771, 8) | inferred |
| 16 | 0x40394c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 17 | 0x40394c | if ((unique, 0x31500, 1)) goto (ram, 0x403a84, 1) |  | (ram, 0x403a84, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x403950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000779, 8) | exact |
| 19 | 0x403950 | (unique, 0x10000061, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 20 | 0x403950 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 21 | 0x403950 | (unique, 0x10000779, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000779, 8) | (unique, 0xc000, 8) | inferred |
| 22 | 0x403954 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x403958 | (register, 0x40c8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x403964 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x403964 | (unique, 0x10000071, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 26 | 0x403964 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 27 | 0x403964 | (unique, 0x10000789, 8) = (unique, 0x10000781, 8) + (const, 0x4, 8) | (unique, 0x10000789, 8) | (unique, 0x10000781, 8), (const, 0x4, 8) | exact |
| 28 | 0x403964 | (unique, 0x10000781, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x10000781, 8) | (unique, 0x10000079, 8) | inferred |
| 29 | 0x403964 | (unique, 0xc000, 8) = cast((unique, 0x10000789, 8)) | (unique, 0xc000, 8) | (unique, 0x10000789, 8) | inferred |
| 30 | 0x403978 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000791, 8) | exact |
| 31 | 0x403978 | (unique, 0x10000089, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 32 | 0x403978 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000089, 8), (const, 0x10, 8) | inferred |
| 33 | 0x403978 | (unique, 0x10000791, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000791, 8) | (unique, 0xc000, 8) | inferred |
| 34 | 0x40398c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x40398c | (unique, 0x10000099, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 36 | 0x40398c | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x8, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x8, 8) | inferred |
| 37 | 0x40398c | (unique, 0x100007a1, 8) = (unique, 0x10000799, 8) + (const, 0x4, 8) | (unique, 0x100007a1, 8) | (unique, 0x10000799, 8), (const, 0x4, 8) | exact |
| 38 | 0x40398c | (unique, 0x10000799, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0x10000799, 8) | (unique, 0x100000a1, 8) | inferred |
| 39 | 0x40398c | (unique, 0xc000, 8) = cast((unique, 0x100007a1, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a1, 8) | inferred |
| 40 | 0x403990 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x403990 | (unique, 0x100000b1, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 42 | 0x403990 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x10, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x10, 8) | inferred |
| 43 | 0x403990 | (unique, 0x100007b1, 8) = (unique, 0x100007a9, 8) + (const, 0x4, 8) | (unique, 0x100007b1, 8) | (unique, 0x100007a9, 8), (const, 0x4, 8) | exact |
| 44 | 0x403990 | (unique, 0x100007a9, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x100007a9, 8) | (unique, 0x100000b9, 8) | inferred |
| 45 | 0x403990 | (unique, 0xc000, 8) = cast((unique, 0x100007b1, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b1, 8) | inferred |
| 46 | 0x403998 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007b9, 8) | exact |
| 47 | 0x403998 | (unique, 0x100000c9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 48 | 0x403998 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c9, 8), (const, 0x10, 8) | inferred |
| 49 | 0x403998 | (unique, 0x100007b9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007b9, 8) | (unique, 0xc000, 8) | inferred |
| 50 | 0x4039a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x4039a0 | (unique, 0x100000d9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 52 | 0x4039a0 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x10, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x10, 8) | inferred |
| 53 | 0x4039a0 | (unique, 0x100007c9, 8) = (unique, 0x100007c1, 8) + (const, 0x4, 8) | (unique, 0x100007c9, 8) | (unique, 0x100007c1, 8), (const, 0x4, 8) | exact |
| 54 | 0x4039a0 | (unique, 0x100007c1, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x100007c1, 8) | (unique, 0x100000e1, 8) | inferred |
| 55 | 0x4039a0 | (unique, 0xc000, 8) = cast((unique, 0x100007c9, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c9, 8) | inferred |
| 56 | 0x4039a8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x100007d1, 8) | exact |
| 57 | 0x4039a8 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x4039a8 | (unique, 0x100000f1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 59 | 0x4039a8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f1, 8), (const, 0x18, 8) | inferred |
| 60 | 0x4039a8 | (unique, 0x10000101, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 61 | 0x4039a8 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x18, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x18, 8) | inferred |
| 62 | 0x4039a8 | (unique, 0x100007e1, 8) = (unique, 0x100007d9, 8) + (const, 0x4, 8) | (unique, 0x100007e1, 8) | (unique, 0x100007d9, 8), (const, 0x4, 8) | exact |
| 63 | 0x4039a8 | (unique, 0x100007d1, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100007d1, 8) | (unique, 0xef00, 8) | inferred |
| 64 | 0x4039a8 | (unique, 0x100007d9, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x100007d9, 8) | (unique, 0x10000109, 8) | inferred |
| 65 | 0x4039a8 | (unique, 0x1a2300, 8) = cast((unique, 0x100007e1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007e1, 8) | inferred |
| 66 | 0x4039ac | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100007e9, 8) | exact |
| 67 | 0x4039ac | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x4039ac | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 69 | 0x4039ac | (unique, 0x10000121, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4039ac | (unique, 0x10000129, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 71 | 0x4039ac | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4039ac | (unique, 0x100007f9, 8) = (unique, 0x100007f1, 8) + (const, 0x4, 8) | (unique, 0x100007f9, 8) | (unique, 0x100007f1, 8), (const, 0x4, 8) | exact |
| 73 | 0x4039ac | (unique, 0x100007e9, 8) = cast((unique, 0x10000121, 8)) | (unique, 0x100007e9, 8) | (unique, 0x10000121, 8) | inferred |
| 74 | 0x4039ac | (unique, 0x100007f1, 8) = cast((unique, 0x10000131, 8)) | (unique, 0x100007f1, 8) | (unique, 0x10000131, 8) | inferred |
| 75 | 0x4039ac | (unique, 0x1a2300, 8) = cast((unique, 0x100007f9, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007f9, 8) | inferred |
| 76 | 0x4039b4 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000801, 8) | exact |
| 77 | 0x4039b4 | (unique, 0x10000141, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 78 | 0x4039b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x8, 8) | inferred |
| 79 | 0x4039b4 | (unique, 0x10000801, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000801, 8) | (unique, 0xc000, 8) | inferred |
| 80 | 0x4039b8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x4039b8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 82 | 0x4039b8 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 83 | 0x4039b8 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 84 | 0x4039bc | (unique, 0x10000811, 8) = (unique, 0x10000809, 8) + (register, 0x40b8, 8) | (unique, 0x10000811, 8) | (unique, 0x10000809, 8), (register, 0x40b8, 8) | exact |
| 85 | 0x4039bc | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 86 | 0x4039bc | (unique, 0x10000809, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000809, 8) | (register, 0x4010, 8) | inferred |
| 87 | 0x4039bc | (unique, 0x1a5b00, 8) = cast((unique, 0x10000811, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000811, 8) | inferred |
| 88 | 0x4039c0 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | exact |
| 89 | 0x4039c4 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0xffff, 4) | inferred |
| 90 | 0x4039c8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 91 | 0x4039c8 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 92 | 0x4039cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x38c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x38c90fdb, 4) | inferred |
| 93 | 0x4039d0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 94 | 0x4039d8 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x4039dc | (unique, 0x10000151, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4039dc | (unique, 0x10000821, 8) = (unique, 0x10000819, 8) + (register, 0x40b8, 8) | (unique, 0x10000821, 8) | (unique, 0x10000819, 8), (register, 0x40b8, 8) | exact |
| 97 | 0x4039dc | (unique, 0x10000819, 8) = cast((unique, 0x10000151, 8)) | (unique, 0x10000819, 8) | (unique, 0x10000151, 8) | inferred |
| 98 | 0x4039dc | (unique, 0x24100, 8) = cast((unique, 0x10000821, 8)) | (unique, 0x24100, 8) | (unique, 0x10000821, 8) | inferred |
| 99 | 0x4039e0 | (register, 0x5020, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x4039e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 101 | 0x4039e8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x4039e8 | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x4039f0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 104 | 0x4039f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x4039f4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8) | inferred |
| 106 | 0x4039fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x4039fc | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x403a00 | *((unique, 0x24100, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5020, 4) | exact |
| 109 | 0x403a0c | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 110 | 0x403a10 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | exact |
| 111 | 0x403a14 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x403a14 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x403a18 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 114 | 0x403a18 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8) | inferred |
| 115 | 0x403a1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 116 | 0x403a1c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8) | inferred |
| 117 | 0x403a20 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x403a20 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x403a24 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 120 | 0x403a24 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8) | inferred |
| 121 | 0x403a2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 122 | 0x403a2c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8) | inferred |
| 123 | 0x403a34 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 124 | 0x403a34 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x403a38 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 126 | 0x403a38 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8) | inferred |
| 127 | 0x403a3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 128 | 0x403a3c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8) | inferred |
| 129 | 0x403a40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 130 | 0x403a40 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x403a44 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 132 | 0x403a44 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8) | inferred |
| 133 | 0x403a48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 134 | 0x403a48 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8) | inferred |
| 135 | 0x403a4c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 136 | 0x403a4c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x403a50 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 138 | 0x403a50 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8) | inferred |
| 139 | 0x403a54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 140 | 0x403a54 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8) | inferred |
| 141 | 0x403a58 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 142 | 0x403a58 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x403a5c | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 144 | 0x403a5c | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8) | inferred |
| 145 | 0x403a60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 146 | 0x403a60 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8) | inferred |
| 147 | 0x403a64 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 148 | 0x403a64 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x403a68 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 150 | 0x403a68 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8) | inferred |
| 151 | 0x403a6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 152 | 0x403a6c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8) | inferred |
| 153 | 0x403a70 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x403a70 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x403a74 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 156 | 0x403a74 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8) | inferred |
| 157 | 0x403a78 | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 158 | 0x403a78 | if ((unique, 0x31400, 1)) goto (ram, 0x4039b8, 1) |  | (ram, 0x4039b8, 1), (unique, 0x31400, 1) | inferred |
| 159 | 0x403a80 | *((unique, 0xc000, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51e0, 4) | exact |
| 160 | 0x403a80 | (unique, 0x100001e1, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 161 | 0x403a80 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x10, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x10, 8) | inferred |
| 162 | 0x403a80 | (unique, 0x10000831, 8) = (unique, 0x10000829, 8) + (const, 0x4, 8) | (unique, 0x10000831, 8) | (unique, 0x10000829, 8), (const, 0x4, 8) | exact |
| 163 | 0x403a80 | (unique, 0x10000829, 8) = cast((unique, 0x100001e9, 8)) | (unique, 0x10000829, 8) | (unique, 0x100001e9, 8) | inferred |
| 164 | 0x403a80 | (unique, 0xc000, 8) = cast((unique, 0x10000831, 8)) | (unique, 0xc000, 8) | (unique, 0x10000831, 8) | inferred |
| 165 | 0x403a84 | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 166 | 0x403a84 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 167 | 0x403a84 | (unique, 0x100001f9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 168 | 0x403a84 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 169 | 0x403a84 | (unique, 0x10000841, 8) = (unique, 0x10000839, 8) + (const, 0x4, 8) | (unique, 0x10000841, 8) | (unique, 0x10000839, 8), (const, 0x4, 8) | exact |
| 170 | 0x403a84 | (unique, 0x10000839, 8) = cast((unique, 0x10000201, 8)) | (unique, 0x10000839, 8) | (unique, 0x10000201, 8) | inferred |
| 171 | 0x403a84 | (unique, 0xc000, 8) = cast((unique, 0x10000841, 8)) | (unique, 0xc000, 8) | (unique, 0x10000841, 8) | inferred |
| 172 | 0x403a88 | branch((ram, 0x403c7c, 1)) |  | (ram, 0x403c7c, 1) | inferred |
| 173 | 0x403a8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x403a8c | (unique, 0x10000211, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 175 | 0x403a8c | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 176 | 0x403a8c | (unique, 0x100005b1, 8) = (unique, 0x100005a9, 8) + (const, 0x4, 8) | (unique, 0x100005b1, 8) | (unique, 0x100005a9, 8), (const, 0x4, 8) | exact |
| 177 | 0x403a8c | (unique, 0x100005a9, 8) = cast((unique, 0x10000219, 8)) | (unique, 0x100005a9, 8) | (unique, 0x10000219, 8) | inferred |
| 178 | 0x403a8c | (unique, 0xc000, 8) = cast((unique, 0x100005b1, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b1, 8) | inferred |
| 179 | 0x403a90 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 180 | 0x403a90 | if ((unique, 0x31500, 1)) goto (ram, 0x403b7c, 1) |  | (ram, 0x403b7c, 1), (unique, 0x31500, 1) | inferred |
| 181 | 0x403a94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005b9, 8) | exact |
| 182 | 0x403a94 | (unique, 0x10000229, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 183 | 0x403a94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000229, 8), (const, 0x8, 8) | inferred |
| 184 | 0x403a94 | (unique, 0x100005b9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005b9, 8) | (unique, 0xc000, 8) | inferred |
| 185 | 0x403a98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 186 | 0x403a98 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005d1, 8) | exact |
| 187 | 0x403a98 | (unique, 0x10000239, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 188 | 0x403a98 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x8, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0x8, 8) | inferred |
| 189 | 0x403a98 | (unique, 0x100005c9, 8) = (unique, 0x100005c1, 8) + (const, 0x4, 8) | (unique, 0x100005c9, 8) | (unique, 0x100005c1, 8), (const, 0x4, 8) | exact |
| 190 | 0x403a98 | (unique, 0x10000251, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 191 | 0x403a98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000251, 8), (const, 0x10, 8) | inferred |
| 192 | 0x403a98 | (unique, 0x100005c1, 8) = cast((unique, 0x10000241, 8)) | (unique, 0x100005c1, 8) | (unique, 0x10000241, 8) | inferred |
| 193 | 0x403a98 | (unique, 0xef00, 8) = cast((unique, 0x100005c9, 8)) | (unique, 0xef00, 8) | (unique, 0x100005c9, 8) | inferred |
| 194 | 0x403a98 | (unique, 0x100005d1, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100005d1, 8) | (unique, 0x1a2300, 8) | inferred |
| 195 | 0x403a9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x403a9c | (unique, 0x10000261, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 197 | 0x403a9c | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x10, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000261, 8), (const, 0x10, 8) | inferred |
| 198 | 0x403a9c | (unique, 0x100005e1, 8) = (unique, 0x100005d9, 8) + (const, 0x4, 8) | (unique, 0x100005e1, 8) | (unique, 0x100005d9, 8), (const, 0x4, 8) | exact |
| 199 | 0x403a9c | (unique, 0x100005d9, 8) = cast((unique, 0x10000269, 8)) | (unique, 0x100005d9, 8) | (unique, 0x10000269, 8) | inferred |
| 200 | 0x403a9c | (unique, 0xc000, 8) = cast((unique, 0x100005e1, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e1, 8) | inferred |
| 201 | 0x403aa0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 202 | 0x403aa0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100005f9, 8) | exact |
| 203 | 0x403aa0 | (unique, 0x10000279, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 204 | 0x403aa0 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x8, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (const, 0x8, 8) | inferred |
| 205 | 0x403aa0 | (unique, 0x100005f1, 8) = (unique, 0x100005e9, 8) + (const, 0x4, 8) | (unique, 0x100005f1, 8) | (unique, 0x100005e9, 8), (const, 0x4, 8) | exact |
| 206 | 0x403aa0 | (unique, 0x10000291, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 207 | 0x403aa0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000291, 8), (const, 0x10, 8) | inferred |
| 208 | 0x403aa0 | (unique, 0x100005e9, 8) = cast((unique, 0x10000281, 8)) | (unique, 0x100005e9, 8) | (unique, 0x10000281, 8) | inferred |
| 209 | 0x403aa0 | (unique, 0xef00, 8) = cast((unique, 0x100005f1, 8)) | (unique, 0xef00, 8) | (unique, 0x100005f1, 8) | inferred |
| 210 | 0x403aa0 | (unique, 0x100005f9, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100005f9, 8) | (unique, 0x1a2300, 8) | inferred |
| 211 | 0x403aa4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 212 | 0x403aa4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000611, 8) | exact |
| 213 | 0x403aa4 | (unique, 0x100002a1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 214 | 0x403aa4 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x10, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x10, 8) | inferred |
| 215 | 0x403aa4 | (unique, 0x10000609, 8) = (unique, 0x10000601, 8) + (const, 0x4, 8) | (unique, 0x10000609, 8) | (unique, 0x10000601, 8), (const, 0x4, 8) | exact |
| 216 | 0x403aa4 | (unique, 0x100002b9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 217 | 0x403aa4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b9, 8), (const, 0x18, 8) | inferred |
| 218 | 0x403aa4 | (unique, 0x10000601, 8) = cast((unique, 0x100002a9, 8)) | (unique, 0x10000601, 8) | (unique, 0x100002a9, 8) | inferred |
| 219 | 0x403aa4 | (unique, 0xef00, 8) = cast((unique, 0x10000609, 8)) | (unique, 0xef00, 8) | (unique, 0x10000609, 8) | inferred |
| 220 | 0x403aa4 | (unique, 0x10000611, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000611, 8) | (unique, 0x1a2300, 8) | inferred |
| 221 | 0x403aa8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 222 | 0x403aa8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000629, 8) | exact |
| 223 | 0x403aa8 | (unique, 0x100002c9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 224 | 0x403aa8 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x18, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x18, 8) | inferred |
| 225 | 0x403aa8 | (unique, 0x10000621, 8) = (unique, 0x10000619, 8) + (const, 0x4, 8) | (unique, 0x10000621, 8) | (unique, 0x10000619, 8), (const, 0x4, 8) | exact |
| 226 | 0x403aa8 | (unique, 0x1a2300, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 227 | 0x403aa8 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 228 | 0x403aa8 | (unique, 0x10000619, 8) = cast((unique, 0x100002d1, 8)) | (unique, 0x10000619, 8) | (unique, 0x100002d1, 8) | inferred |
| 229 | 0x403aa8 | (unique, 0xef00, 8) = cast((unique, 0x10000621, 8)) | (unique, 0xef00, 8) | (unique, 0x10000621, 8) | inferred |
| 230 | 0x403aa8 | (unique, 0x10000629, 8) = cast((unique, 0x100002e9, 8)) | (unique, 0x10000629, 8) | (unique, 0x100002e9, 8) | inferred |
| 231 | 0x403aac | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 232 | 0x403aac | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x10000641, 8) | exact |
| 233 | 0x403aac | (unique, 0x100002f1, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 234 | 0x403aac | (unique, 0x100002f9, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 235 | 0x403aac | (unique, 0x10000639, 8) = (unique, 0x10000631, 8) + (const, 0x4, 8) | (unique, 0x10000639, 8) | (unique, 0x10000631, 8), (const, 0x4, 8) | exact |
| 236 | 0x403aac | (unique, 0x10000309, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 237 | 0x403aac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000309, 8), (const, 0x8, 8) | inferred |
| 238 | 0x403aac | (unique, 0x10000631, 8) = cast((unique, 0x100002f9, 8)) | (unique, 0x10000631, 8) | (unique, 0x100002f9, 8) | inferred |
| 239 | 0x403aac | (unique, 0xef00, 8) = cast((unique, 0x10000639, 8)) | (unique, 0xef00, 8) | (unique, 0x10000639, 8) | inferred |
| 240 | 0x403aac | (unique, 0x10000641, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000641, 8) | (unique, 0x1a2300, 8) | inferred |
| 241 | 0x403ab0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 242 | 0x403ab4 | (register, 0x4050, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 243 | 0x403ad4 | (unique, 0x10000651, 8) = (unique, 0x10000649, 8) + (register, 0x4040, 8) | (unique, 0x10000651, 8) | (unique, 0x10000649, 8), (register, 0x4040, 8) | exact |
| 244 | 0x403ad4 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 245 | 0x403ad4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 246 | 0x403ad4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 247 | 0x403ad4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x403ad4 | (register, 0x4088, 4) = phi((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (register, 0x4088, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 249 | 0x403ad4 | (unique, 0x10000649, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000649, 8) | (register, 0x4010, 8) | inferred |
| 250 | 0x403ad4 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000651, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000651, 8) | inferred |
| 251 | 0x403ad8 | (unique, 0x23d00, 4) = (register, 0x4088, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x4088, 4), (unique, 0x48f00, 4) | exact |
| 252 | 0x403adc | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0xf, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0xf, 4) | inferred |
| 253 | 0x403adc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 254 | 0x403ae0 | (unique, 0x2b9700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x81f00, 4) | inferred |
| 255 | 0x403ae0 | (register, 0x5280, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5280, 4) | (unique, 0x2b9700, 8) | inferred |
| 256 | 0x403ae4 | (unique, 0x10000319, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 257 | 0x403ae4 | (unique, 0x10000661, 8) = (unique, 0x10000659, 8) + (register, 0x4040, 8) | (unique, 0x10000661, 8) | (unique, 0x10000659, 8), (register, 0x4040, 8) | exact |
| 258 | 0x403ae4 | (unique, 0x10000659, 8) = cast((unique, 0x10000319, 8)) | (unique, 0x10000659, 8) | (unique, 0x10000319, 8) | inferred |
| 259 | 0x403ae4 | (unique, 0x24100, 8) = cast((unique, 0x10000661, 8)) | (unique, 0x24100, 8) | (unique, 0x10000661, 8) | inferred |
| 260 | 0x403ae8 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 261 | 0x403aec | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 262 | 0x403af0 | (unique, 0x199c00, 4) = float_mult((register, 0x5280, 4), (register, 0x5260, 4)) | (unique, 0x199c00, 4) | (register, 0x5280, 4), (register, 0x5260, 4) | inferred |
| 263 | 0x403af0 | (register, 0x5260, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (unique, 0x199c00, 4), (register, 0x5260, 4) | inferred |
| 264 | 0x403af4 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x403af4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8) | inferred |
| 266 | 0x403af8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5260, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5260, 4) | inferred |
| 267 | 0x403afc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 268 | 0x403afc | (register, 0x5000, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x403b00 | (register, 0x5260, 4) = float_sub((register, 0x5260, 4), (register, 0x5000, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 270 | 0x403b04 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5060, 4) | inferred |
| 271 | 0x403b04 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 272 | 0x403b08 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5080, 4) | inferred |
| 273 | 0x403b08 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 274 | 0x403b0c | *((unique, 0x24100, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x52a0, 4) | exact |
| 275 | 0x403b10 | *((unique, 0xc000, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5280, 4) | exact |
| 276 | 0x403b10 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8) | inferred |
| 277 | 0x403b14 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 278 | 0x403b14 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8) | inferred |
| 279 | 0x403b18 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 280 | 0x403b1c | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0xffff, 4) | inferred |
| 281 | 0x403b20 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 282 | 0x403b24 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x50a0, 4) | inferred |
| 283 | 0x403b24 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 284 | 0x403b28 | *((unique, 0x284300, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4) | exact |
| 285 | 0x403b28 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8) | inferred |
| 286 | 0x403b2c | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 287 | 0x403b2c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8) | inferred |
| 288 | 0x403b30 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x50c0, 4) | inferred |
| 289 | 0x403b30 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 290 | 0x403b34 | *((unique, 0x284300, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4) | exact |
| 291 | 0x403b34 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8) | inferred |
| 292 | 0x403b38 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 293 | 0x403b38 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8) | inferred |
| 294 | 0x403b3c | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x50e0, 4) | inferred |
| 295 | 0x403b3c | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 296 | 0x403b40 | *((unique, 0x284300, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4) | exact |
| 297 | 0x403b40 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8) | inferred |
| 298 | 0x403b44 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 299 | 0x403b44 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8) | inferred |
| 300 | 0x403b48 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 301 | 0x403b48 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 302 | 0x403b4c | *((unique, 0x284300, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4) | exact |
| 303 | 0x403b4c | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8) | inferred |
| 304 | 0x403b50 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 305 | 0x403b50 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8) | inferred |
| 306 | 0x403b54 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5220, 4) | inferred |
| 307 | 0x403b54 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 308 | 0x403b58 | *((unique, 0x284300, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4) | exact |
| 309 | 0x403b58 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8) | inferred |
| 310 | 0x403b5c | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 311 | 0x403b5c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8) | inferred |
| 312 | 0x403b60 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5240, 4) | inferred |
| 313 | 0x403b60 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 314 | 0x403b64 | *((unique, 0x284300, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4) | exact |
| 315 | 0x403b64 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8) | inferred |
| 316 | 0x403b68 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 317 | 0x403b68 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8) | inferred |
| 318 | 0x403b6c | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5020, 4) | inferred |
| 319 | 0x403b6c | (register, 0x5260, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 320 | 0x403b70 | *((unique, 0x284300, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5260, 4) | exact |
| 321 | 0x403b70 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8) | inferred |
| 322 | 0x403b74 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 323 | 0x403b74 | if ((unique, 0x31400, 1)) goto (ram, 0x403ad4, 1) |  | (ram, 0x403ad4, 1), (unique, 0x31400, 1) | inferred |
| 324 | 0x403b78 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 325 | 0x403b78 | (unique, 0x100003a9, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 326 | 0x403b78 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x10, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100003a9, 8), (const, 0x10, 8) | inferred |
| 327 | 0x403b78 | (unique, 0x10000671, 8) = (unique, 0x10000669, 8) + (const, 0x4, 8) | (unique, 0x10000671, 8) | (unique, 0x10000669, 8), (const, 0x4, 8) | exact |
| 328 | 0x403b78 | (unique, 0x10000669, 8) = cast((unique, 0x100003b1, 8)) | (unique, 0x10000669, 8) | (unique, 0x100003b1, 8) | inferred |
| 329 | 0x403b78 | (unique, 0xc000, 8) = cast((unique, 0x10000671, 8)) | (unique, 0xc000, 8) | (unique, 0x10000671, 8) | inferred |
| 330 | 0x403b7c | *((unique, 0xc000, 8)) = (register, 0x4088, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4088, 4) | exact |
| 331 | 0x403b7c | (register, 0x4088, 4) = phi((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (register, 0x4088, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 332 | 0x403b7c | (unique, 0x100003c1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100003c1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 333 | 0x403b7c | (unique, 0x100003c9, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 334 | 0x403b7c | (unique, 0x10000681, 8) = (unique, 0x10000679, 8) + (const, 0x4, 8) | (unique, 0x10000681, 8) | (unique, 0x10000679, 8), (const, 0x4, 8) | exact |
| 335 | 0x403b7c | (unique, 0x10000679, 8) = cast((unique, 0x100003c9, 8)) | (unique, 0x10000679, 8) | (unique, 0x100003c9, 8) | inferred |
| 336 | 0x403b7c | (unique, 0xc000, 8) = cast((unique, 0x10000681, 8)) | (unique, 0xc000, 8) | (unique, 0x10000681, 8) | inferred |
| 337 | 0x403b80 | branch((ram, 0x403c7c, 1)) |  | (ram, 0x403c7c, 1) | inferred |
| 338 | 0x403b84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 339 | 0x403b84 | (unique, 0x100003d9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 340 | 0x403b84 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 341 | 0x403b84 | (unique, 0x10000691, 8) = (unique, 0x10000689, 8) + (const, 0x4, 8) | (unique, 0x10000691, 8) | (unique, 0x10000689, 8), (const, 0x4, 8) | exact |
| 342 | 0x403b84 | (unique, 0x10000689, 8) = cast((unique, 0x100003e1, 8)) | (unique, 0x10000689, 8) | (unique, 0x100003e1, 8) | inferred |
| 343 | 0x403b84 | (unique, 0xc000, 8) = cast((unique, 0x10000691, 8)) | (unique, 0xc000, 8) | (unique, 0x10000691, 8) | inferred |
| 344 | 0x403b88 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 345 | 0x403b88 | if ((unique, 0x31500, 1)) goto (ram, 0x403c78, 1) |  | (ram, 0x403c78, 1), (unique, 0x31500, 1) | inferred |
| 346 | 0x403b90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000699, 8) | exact |
| 347 | 0x403b90 | (unique, 0x100003f1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 348 | 0x403b90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f1, 8), (const, 0x8, 8) | inferred |
| 349 | 0x403b90 | (unique, 0x10000699, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000699, 8) | (unique, 0xc000, 8) | inferred |
| 350 | 0x403b94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 351 | 0x403b94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006b1, 8) | exact |
| 352 | 0x403b94 | (unique, 0x10000401, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 353 | 0x403b94 | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x8, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000401, 8), (const, 0x8, 8) | inferred |
| 354 | 0x403b94 | (unique, 0x100006a9, 8) = (unique, 0x100006a1, 8) + (const, 0x4, 8) | (unique, 0x100006a9, 8) | (unique, 0x100006a1, 8), (const, 0x4, 8) | exact |
| 355 | 0x403b94 | (unique, 0x10000419, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 356 | 0x403b94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000419, 8), (const, 0x10, 8) | inferred |
| 357 | 0x403b94 | (unique, 0x100006a1, 8) = cast((unique, 0x10000409, 8)) | (unique, 0x100006a1, 8) | (unique, 0x10000409, 8) | inferred |
| 358 | 0x403b94 | (unique, 0xef00, 8) = cast((unique, 0x100006a9, 8)) | (unique, 0xef00, 8) | (unique, 0x100006a9, 8) | inferred |
| 359 | 0x403b94 | (unique, 0x100006b1, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100006b1, 8) | (unique, 0x1a2300, 8) | inferred |
| 360 | 0x403b98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x403b98 | (unique, 0x10000429, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000429, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 362 | 0x403b98 | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x10, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000429, 8), (const, 0x10, 8) | inferred |
| 363 | 0x403b98 | (unique, 0x100006c1, 8) = (unique, 0x100006b9, 8) + (const, 0x4, 8) | (unique, 0x100006c1, 8) | (unique, 0x100006b9, 8), (const, 0x4, 8) | exact |
| 364 | 0x403b98 | (unique, 0x100006b9, 8) = cast((unique, 0x10000431, 8)) | (unique, 0x100006b9, 8) | (unique, 0x10000431, 8) | inferred |
| 365 | 0x403b98 | (unique, 0xc000, 8) = cast((unique, 0x100006c1, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c1, 8) | inferred |
| 366 | 0x403b9c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 367 | 0x403b9c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100006d9, 8) | exact |
| 368 | 0x403b9c | (unique, 0x10000441, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000441, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 369 | 0x403b9c | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x8, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000441, 8), (const, 0x8, 8) | inferred |
| 370 | 0x403b9c | (unique, 0x100006d1, 8) = (unique, 0x100006c9, 8) + (const, 0x4, 8) | (unique, 0x100006d1, 8) | (unique, 0x100006c9, 8), (const, 0x4, 8) | exact |
| 371 | 0x403b9c | (unique, 0x10000459, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000459, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 372 | 0x403b9c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000459, 8), (const, 0x10, 8) | inferred |
| 373 | 0x403b9c | (unique, 0x100006c9, 8) = cast((unique, 0x10000449, 8)) | (unique, 0x100006c9, 8) | (unique, 0x10000449, 8) | inferred |
| 374 | 0x403b9c | (unique, 0xef00, 8) = cast((unique, 0x100006d1, 8)) | (unique, 0xef00, 8) | (unique, 0x100006d1, 8) | inferred |
| 375 | 0x403b9c | (unique, 0x100006d9, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100006d9, 8) | (unique, 0x1a2300, 8) | inferred |
| 376 | 0x403ba0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 377 | 0x403ba0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100006f1, 8) | exact |
| 378 | 0x403ba0 | (unique, 0x10000469, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000469, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 379 | 0x403ba0 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x10, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000469, 8), (const, 0x10, 8) | inferred |
| 380 | 0x403ba0 | (unique, 0x100006e9, 8) = (unique, 0x100006e1, 8) + (const, 0x4, 8) | (unique, 0x100006e9, 8) | (unique, 0x100006e1, 8), (const, 0x4, 8) | exact |
| 381 | 0x403ba0 | (unique, 0x10000481, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000481, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 382 | 0x403ba0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000481, 8), (const, 0x18, 8) | inferred |
| 383 | 0x403ba0 | (unique, 0x100006e1, 8) = cast((unique, 0x10000471, 8)) | (unique, 0x100006e1, 8) | (unique, 0x10000471, 8) | inferred |
| 384 | 0x403ba0 | (unique, 0xef00, 8) = cast((unique, 0x100006e9, 8)) | (unique, 0xef00, 8) | (unique, 0x100006e9, 8) | inferred |
| 385 | 0x403ba0 | (unique, 0x100006f1, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100006f1, 8) | (unique, 0x1a2300, 8) | inferred |
| 386 | 0x403ba4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 387 | 0x403ba4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000709, 8) | exact |
| 388 | 0x403ba4 | (unique, 0x10000491, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000491, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 389 | 0x403ba4 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x18, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000491, 8), (const, 0x18, 8) | inferred |
| 390 | 0x403ba4 | (unique, 0x10000701, 8) = (unique, 0x100006f9, 8) + (const, 0x4, 8) | (unique, 0x10000701, 8) | (unique, 0x100006f9, 8), (const, 0x4, 8) | exact |
| 391 | 0x403ba4 | (unique, 0x1a2300, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 392 | 0x403ba4 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 393 | 0x403ba4 | (unique, 0x100006f9, 8) = cast((unique, 0x10000499, 8)) | (unique, 0x100006f9, 8) | (unique, 0x10000499, 8) | inferred |
| 394 | 0x403ba4 | (unique, 0xef00, 8) = cast((unique, 0x10000701, 8)) | (unique, 0xef00, 8) | (unique, 0x10000701, 8) | inferred |
| 395 | 0x403ba4 | (unique, 0x10000709, 8) = cast((unique, 0x100004b1, 8)) | (unique, 0x10000709, 8) | (unique, 0x100004b1, 8) | inferred |
| 396 | 0x403ba8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 397 | 0x403ba8 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x10000721, 8) | exact |
| 398 | 0x403ba8 | (unique, 0x100004b9, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100004b9, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 399 | 0x403ba8 | (unique, 0x100004c1, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 400 | 0x403ba8 | (unique, 0x10000719, 8) = (unique, 0x10000711, 8) + (const, 0x4, 8) | (unique, 0x10000719, 8) | (unique, 0x10000711, 8), (const, 0x4, 8) | exact |
| 401 | 0x403ba8 | (unique, 0x100004d1, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100004d1, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 402 | 0x403ba8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004d1, 8), (const, 0x8, 8) | inferred |
| 403 | 0x403ba8 | (unique, 0x10000711, 8) = cast((unique, 0x100004c1, 8)) | (unique, 0x10000711, 8) | (unique, 0x100004c1, 8) | inferred |
| 404 | 0x403ba8 | (unique, 0xef00, 8) = cast((unique, 0x10000719, 8)) | (unique, 0xef00, 8) | (unique, 0x10000719, 8) | inferred |
| 405 | 0x403ba8 | (unique, 0x10000721, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000721, 8) | (unique, 0x1a2300, 8) | inferred |
| 406 | 0x403bb0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 407 | 0x403bb4 | (register, 0x4058, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4058, 8) | (register, 0x4008, 4) | inferred |
| 408 | 0x403bd4 | (unique, 0x10000731, 8) = (unique, 0x10000729, 8) + (register, 0x4048, 8) | (unique, 0x10000731, 8) | (unique, 0x10000729, 8), (register, 0x4048, 8) | exact |
| 409 | 0x403bd4 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 410 | 0x403bd4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 411 | 0x403bd4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 412 | 0x403bd4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 413 | 0x403bd4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 414 | 0x403bd4 | (unique, 0x10000729, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000729, 8) | (register, 0x4010, 8) | inferred |
| 415 | 0x403bd4 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000731, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000731, 8) | inferred |
| 416 | 0x403bd8 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | exact |
| 417 | 0x403bdc | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0xffff, 4) | inferred |
| 418 | 0x403be0 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 419 | 0x403be0 | (register, 0x52c0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x52c0, 4) | (unique, 0x2b9700, 8) | inferred |
| 420 | 0x403be4 | (unique, 0x100004e1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 421 | 0x403be4 | (unique, 0x10000741, 8) = (unique, 0x10000739, 8) + (register, 0x4048, 8) | (unique, 0x10000741, 8) | (unique, 0x10000739, 8), (register, 0x4048, 8) | exact |
| 422 | 0x403be4 | (unique, 0x10000739, 8) = cast((unique, 0x100004e1, 8)) | (unique, 0x10000739, 8) | (unique, 0x100004e1, 8) | inferred |
| 423 | 0x403be4 | (unique, 0x24100, 8) = cast((unique, 0x10000741, 8)) | (unique, 0x24100, 8) | (unique, 0x10000741, 8) | inferred |
| 424 | 0x403be8 | (register, 0x52c0, 4) = float_mult((register, 0x52c0, 4), (const, 0x38000000, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (const, 0x38000000, 4) | inferred |
| 425 | 0x403bec | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 426 | 0x403bf0 | (unique, 0x199c00, 4) = float_mult((register, 0x52c0, 4), (register, 0x5280, 4)) | (unique, 0x199c00, 4) | (register, 0x52c0, 4), (register, 0x5280, 4) | inferred |
| 427 | 0x403bf0 | (register, 0x5280, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (unique, 0x199c00, 4), (register, 0x5280, 4) | inferred |
| 428 | 0x403bf4 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 429 | 0x403bf4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8) | inferred |
| 430 | 0x403bf8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5280, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5280, 4) | inferred |
| 431 | 0x403bfc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 432 | 0x403bfc | (register, 0x5000, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 433 | 0x403c00 | (register, 0x5280, 4) = float_sub((register, 0x5280, 4), (register, 0x5000, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x5000, 4) | inferred |
| 434 | 0x403c04 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 435 | 0x403c04 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 436 | 0x403c08 | *((unique, 0x24100, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x52a0, 4) | exact |
| 437 | 0x403c0c | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5080, 4) | inferred |
| 438 | 0x403c0c | (register, 0x52a0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 439 | 0x403c10 | *((unique, 0xc000, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x52a0, 4) | exact |
| 440 | 0x403c10 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x800, 8), (const, 0x4, 8) | inferred |
| 441 | 0x403c14 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 442 | 0x403c14 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8) | inferred |
| 443 | 0x403c18 | (register, 0x4058, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 444 | 0x403c1c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 445 | 0x403c20 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x50a0, 4) | inferred |
| 446 | 0x403c20 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 447 | 0x403c24 | *((unique, 0x284300, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4) | exact |
| 448 | 0x403c24 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x4, 8) | inferred |
| 449 | 0x403c28 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 450 | 0x403c28 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8) | inferred |
| 451 | 0x403c2c | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x50c0, 4) | inferred |
| 452 | 0x403c2c | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 453 | 0x403c30 | *((unique, 0x284300, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4) | exact |
| 454 | 0x403c30 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x4, 8) | inferred |
| 455 | 0x403c34 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 456 | 0x403c34 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8) | inferred |
| 457 | 0x403c38 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x50e0, 4) | inferred |
| 458 | 0x403c38 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 459 | 0x403c3c | *((unique, 0x284300, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4) | exact |
| 460 | 0x403c3c | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x2000, 8), (const, 0x4, 8) | inferred |
| 461 | 0x403c40 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 462 | 0x403c40 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8) | inferred |
| 463 | 0x403c44 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5200, 4) | inferred |
| 464 | 0x403c44 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 465 | 0x403c48 | *((unique, 0x284300, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4) | exact |
| 466 | 0x403c48 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x2800, 8), (const, 0x4, 8) | inferred |
| 467 | 0x403c4c | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 468 | 0x403c4c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8) | inferred |
| 469 | 0x403c50 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5220, 4) | inferred |
| 470 | 0x403c50 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 471 | 0x403c54 | *((unique, 0x284300, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4) | exact |
| 472 | 0x403c54 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x3000, 8), (const, 0x4, 8) | inferred |
| 473 | 0x403c58 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 474 | 0x403c58 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8) | inferred |
| 475 | 0x403c5c | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5240, 4) | inferred |
| 476 | 0x403c5c | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 477 | 0x403c60 | *((unique, 0x284300, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4) | exact |
| 478 | 0x403c60 | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x3800, 8), (const, 0x4, 8) | inferred |
| 479 | 0x403c64 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 480 | 0x403c64 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8) | inferred |
| 481 | 0x403c68 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5020, 4) | inferred |
| 482 | 0x403c68 | (register, 0x5280, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 483 | 0x403c6c | *((unique, 0x284300, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4) | exact |
| 484 | 0x403c6c | (unique, 0x284300, 8) = ptradd((unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x24100, 8), (const, 0x4000, 8), (const, 0x4, 8) | inferred |
| 485 | 0x403c70 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 486 | 0x403c70 | if ((unique, 0x31400, 1)) goto (ram, 0x403bd4, 1) |  | (ram, 0x403bd4, 1), (unique, 0x31400, 1) | inferred |
| 487 | 0x403c74 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 488 | 0x403c74 | (unique, 0x10000571, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000571, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 489 | 0x403c74 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x10, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000571, 8), (const, 0x10, 8) | inferred |
| 490 | 0x403c74 | (unique, 0x10000751, 8) = (unique, 0x10000749, 8) + (const, 0x4, 8) | (unique, 0x10000751, 8) | (unique, 0x10000749, 8), (const, 0x4, 8) | exact |
| 491 | 0x403c74 | (unique, 0x10000749, 8) = cast((unique, 0x10000579, 8)) | (unique, 0x10000749, 8) | (unique, 0x10000579, 8) | inferred |
| 492 | 0x403c74 | (unique, 0xc000, 8) = cast((unique, 0x10000751, 8)) | (unique, 0xc000, 8) | (unique, 0x10000751, 8) | inferred |
| 493 | 0x403c78 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 494 | 0x403c78 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 495 | 0x403c78 | (unique, 0x10000589, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000589, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 496 | 0x403c78 | (unique, 0x10000591, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x10000589, 8), (const, 0x0, 8) | inferred |
| 497 | 0x403c78 | (unique, 0x10000761, 8) = (unique, 0x10000759, 8) + (const, 0x4, 8) | (unique, 0x10000761, 8) | (unique, 0x10000759, 8), (const, 0x4, 8) | exact |
| 498 | 0x403c78 | (unique, 0x10000759, 8) = cast((unique, 0x10000591, 8)) | (unique, 0x10000759, 8) | (unique, 0x10000591, 8) | inferred |
| 499 | 0x403c78 | (unique, 0xc000, 8) = cast((unique, 0x10000761, 8)) | (unique, 0xc000, 8) | (unique, 0x10000761, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4038f8\n0x403938"]
    BB1["Block 1\n0x403a8c\n0x403a90"]
    BB2["Block 2\n0x403a94\n0x403ad0"]
    BB3["Block 3\n0x403ad4\n0x403b74"]
    BB4["Block 4\n0x403b78\n0x403b78"]
    BB5["Block 5\n0x403b7c\n0x403b80"]
    BB6["Block 6\n0x40393c\n0x403940"]
    BB7["Block 7\n0x403b84\n0x403b88"]
    BB8["Block 8\n0x403b8c\n0x403bd0"]
    BB9["Block 9\n0x403bd4\n0x403c70"]
    BB10["Block 10\n0x403c74\n0x403c74"]
    BB11["Block 11\n0x403c78\n0x403c78"]
    BB12["Block 12\n0x403944\n0x403944"]
    BB13["Block 13\n0x403948\n0x40394c"]
    BB14["Block 14\n0x403950\n0x4039b4"]
    BB15["Block 15\n0x4039b8\n0x403a78"]
    BB16["Block 16\n0x403a7c\n0x403a80"]
    BB17["Block 17\n0x403a84\n0x403a88"]
    BB18["Block 18\n0x403c7c\n0x403ca8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB18
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4038f8 | 0x403938 | 0 | 2 |
| 1 | 0x403a8c | 0x403a90 | 1 | 2 |
| 2 | 0x403a94 | 0x403ad0 | 1 | 1 |
| 3 | 0x403ad4 | 0x403b74 | 2 | 2 |
| 4 | 0x403b78 | 0x403b78 | 1 | 1 |
| 5 | 0x403b7c | 0x403b80 | 2 | 1 |
| 6 | 0x40393c | 0x403940 | 1 | 2 |
| 7 | 0x403b84 | 0x403b88 | 1 | 2 |
| 8 | 0x403b8c | 0x403bd0 | 1 | 1 |
| 9 | 0x403bd4 | 0x403c70 | 2 | 2 |
| 10 | 0x403c74 | 0x403c74 | 1 | 1 |
| 11 | 0x403c78 | 0x403c78 | 2 | 1 |
| 12 | 0x403944 | 0x403944 | 1 | 2 |
| 13 | 0x403948 | 0x40394c | 1 | 2 |
| 14 | 0x403950 | 0x4039b4 | 1 | 1 |
| 15 | 0x4039b8 | 0x403a78 | 2 | 2 |
| 16 | 0x403a7c | 0x403a80 | 1 | 1 |
| 17 | 0x403a84 | 0x403a88 | 2 | 1 |
| 18 | 0x403c7c | 0x403ca8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4038f8\n0x40393b"]
    BB1["Block 1\n0x40393c\n0x403943"]
    BB2["Block 2\n0x403944\n0x403947"]
    BB3["Block 3\n0x403948\n0x40394f"]
    BB4["Block 4\n0x403950\n0x4039b7"]
    BB5["Block 5\n0x4039b8\n0x403a7b"]
    BB6["Block 6\n0x403a7c\n0x403a83"]
    BB7["Block 7\n0x403a84\n0x403a8b"]
    BB8["Block 8\n0x403a8c\n0x403a93"]
    BB9["Block 9\n0x403a94\n0x403ad3"]
    BB10["Block 10\n0x403ad4\n0x403b77"]
    BB11["Block 11\n0x403b78\n0x403b7b"]
    BB12["Block 12\n0x403b7c\n0x403b83"]
    BB13["Block 13\n0x403b84\n0x403b8b"]
    BB14["Block 14\n0x403b8c\n0x403bd3"]
    BB15["Block 15\n0x403bd4\n0x403c73"]
    BB16["Block 16\n0x403c74\n0x403c77"]
    BB17["Block 17\n0x403c78\n0x403c7b"]
    BB18["Block 18\n0x403c7c\n0x403cab"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB18
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4038f8 | 0x40393b | 17 |
| 1 | 0x40393c | 0x403943 | 2 |
| 2 | 0x403944 | 0x403947 | 1 |
| 3 | 0x403948 | 0x40394f | 2 |
| 4 | 0x403950 | 0x4039b7 | 26 |
| 5 | 0x4039b8 | 0x403a7b | 49 |
| 6 | 0x403a7c | 0x403a83 | 2 |
| 7 | 0x403a84 | 0x403a8b | 2 |
| 8 | 0x403a8c | 0x403a93 | 2 |
| 9 | 0x403a94 | 0x403ad3 | 16 |
| 10 | 0x403ad4 | 0x403b77 | 41 |
| 11 | 0x403b78 | 0x403b7b | 1 |
| 12 | 0x403b7c | 0x403b83 | 2 |
| 13 | 0x403b84 | 0x403b8b | 2 |
| 14 | 0x403b8c | 0x403bd3 | 18 |
| 15 | 0x403bd4 | 0x403c73 | 40 |
| 16 | 0x403c74 | 0x403c77 | 1 |
| 17 | 0x403c78 | 0x403c7b | 1 |
| 18 | 0x403c7c | 0x403cab | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 0 | 18 |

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
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |

## Call Graph

```mermaid
flowchart LR
    ModulatorProcess["ModulatorProcess"]
    sinf_callee["sinf"]
    ModulatorProcess -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4039d0` | No | Yes | sinf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c590` | — | — | INDIRECTION | No | Yes |
| `0x89e330` | — | — | DATA | No | Yes |
| `0x3edfe4` | ModulatorCreate | — | DATA | No | Yes |
| `0x3ed6f0` | InitializeEffect | — | DATA | No | Yes |
