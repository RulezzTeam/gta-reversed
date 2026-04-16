# Function: `DedicatedProcess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4142e0` |
| **Signature** | `ALvoid DedicatedProcess(ALeffectState * effect, ALuint SamplesToDo, ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 298 |
| **Body Range** | `0x4142e0` .. `0x414787` |

## Function Metadata

**Comment:**

alcDedicated.c:69
DWARF DIE: 224616
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4142e0
 * Signature: ALvoid DedicatedProcess(ALeffectState * effect, ALuint SamplesToDo, ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ALfloat * | ALfloat
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALfloat[2048] * | ALfloat[2048
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcDedicated.c:69
   DWARF DIE: 224616
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALvoid DedicatedProcess(ALeffectState *effect,ALuint SamplesToDo,ALfloat *SamplesIn,
                       ALfloat (*SamplesOut) [2048])

{
  ALfloat *pAVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ALfloat *pAVar5;
  ALfloat *pAVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
                    /* Unresolved local var: ALdedicatedState * state@[DW_OP_reg0(x0)]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALfloat * gains@[???]
                       Unresolved local var: ALuint c@[???] */
  if (SamplesToDo == 0) {
    return;
  }
  fVar7 = *(float *)&effect[1].Destroy;
  uVar2 = (ulong)SamplesToDo;
  if (SamplesToDo < 8) {
    lVar3 = 0;
LAB_0041433c:
    lVar4 = uVar2 - lVar3;
    pAVar5 = SamplesIn + lVar3;
    pAVar6 = *SamplesOut + lVar3;
    do {
      lVar4 = lVar4 + -1;
      *pAVar6 = *pAVar5 * fVar7;
      pAVar5 = pAVar5 + 1;
      pAVar6 = pAVar6 + 1;
    } while (lVar4 != 0);
  }
  else {
    lVar3 = uVar2 - (SamplesToDo & 7);
    if (lVar3 == 0) goto LAB_0041433c;
    pAVar5 = SamplesIn + 4;
    pAVar6 = *SamplesOut + 4;
    lVar4 = lVar3;
    do {
      pAVar1 = pAVar5 + -2;
      uVar8 = *(undefined8 *)(pAVar5 + -4);
      uVar10 = *(undefined8 *)(pAVar5 + 2);
      uVar9 = *(undefined8 *)pAVar5;
      pAVar5 = pAVar5 + 8;
      lVar4 = lVar4 + -8;
      *(ulong *)(pAVar6 + -2) =
           CONCAT44((float)((ulong)*(undefined8 *)pAVar1 >> 0x20) * fVar7,
                    (float)*(undefined8 *)pAVar1 * fVar7);
      *(ulong *)*(ALfloat (*) [2048])(pAVar6 + -4) =
           CONCAT44((float)((ulong)uVar8 >> 0x20) * fVar7,(float)uVar8 * fVar7);
      *(ulong *)(pAVar6 + 2) =
           CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar7,(float)uVar10 * fVar7);
      *(ulong *)pAVar6 = CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar7,(float)uVar9 * fVar7);
      pAVar6 = pAVar6 + 8;
    } while (lVar4 != 0);
    if ((SamplesToDo & 7) != 0) goto LAB_0041433c;
  }
  if (SamplesToDo == 0) {
    return;
  }
  fVar7 = *(float *)((long)&effect[1].Destroy + 4);
  if (SamplesToDo < 8) {
    lVar3 = 0;
LAB_004143bc:
    lVar4 = uVar2 - lVar3;
    pAVar5 = SamplesOut[1] + lVar3;
    pAVar6 = SamplesIn + lVar3;
    do {
      lVar4 = lVar4 + -1;
      *pAVar5 = *pAVar6 * fVar7;
      pAVar5 = pAVar5 + 1;
      pAVar6 = pAVar6 + 1;
    } while (lVar4 != 0);
  }
  else {
    lVar3 = uVar2 - (SamplesToDo & 7);
    if (lVar3 == 0) goto LAB_004143bc;
    pAVar5 = SamplesIn + 4;
    pAVar6 = SamplesOut[1] + 4;
    lVar4 = lVar3;
    do {
      pAVar1 = pAVar5 + -2;
      uVar8 = *(undefined8 *)(pAVar5 + -4);
      uVar10 = *(undefined8 *)(pAVar5 + 2);
      uVar9 = *(undefined8 *)pAVar5;
      pAVar5 = pAVar5 + 8;
      lVar4 = lVar4 + -8;
      *(ulong *)(pAVar6 + -2) =
           CONCAT44((float)((ulong)*(undefined8 *)pAVar1 >> 0x20) * fVar7,
                    (float)*(undefined8 *)pAVar1 * fVar7);
      *(ulong *)*(ALfloat (*) [2048])(pAVar6 + -4) =
           CONCAT44((float)((ulong)uVar8 >> 0x20) * fVar7,(float)uVar8 * fVar7);
      *(ulong *)(pAVar6 + 2) =
           CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar7,(float)uVar10 * fVar7);
      *(ulong *)pAVar6 = CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar7,(float)uVar9 * fVar7);
      pAVar6 = pAVar6 + 8;
    } while (lVar4 != 0);
    if ((SamplesToDo & 7) != 0) goto LAB_004143bc;
  }
  if (SamplesToDo == 0) {
    return;
  }
  fVar7 = *(float *)&effect[1].DeviceUpdate;
  if (SamplesToDo < 8) {
    lVar3 = 0;
LAB_00414440:
    lVar4 = uVar2 - lVar3;
    pAVar5 = SamplesOut[2] + lVar3;
    pAVar6 = SamplesIn + lVar3;
    do {
      lVar4 = lVar4 + -1;
      *pAVar5 = *pAVar6 * fVar7;
      pAVar5 = pAVar5 + 1;
      pAVar6 = pAVar6 + 1;
    } while (lVar4 != 0);
  }
  else {
    lVar3 = uVar2 - (SamplesToDo & 7);
    if (lVar3 == 0) goto LAB_00414440;
    pAVar5 = SamplesIn + 4;
    pAVar6 = SamplesOut[2] + 4;
    lVar4 = lVar3;
    do {
      pAVar1 = pAVar5 + -2;
      uVar8 = *(undefined8 *)(pAVar5 + -4);
      uVar10 = *(undefined8 *)(pAVar5 + 2);
      uVar9 = *(undefined8 *)pAVar5;
      pAVar5 = pAVar5 + 8;
      lVar4 = lVar4 + -8;
      *(ulong *)(pAVar6 + -2) =
           CONCAT44((float)((ulong)*(undefined8 *)pAVar1 >> 0x20) * fVar7,
                    (float)*(undefined8 *)pAVar1 * fVar7);
      *(ulong *)*(ALfloat (*) [2048])(pAVar6 + -4) =
           CONCAT44((float)((ulong)uVar8 >> 0x20) * fVar7,(float)uVar8 * fVar7);
      *(ulong *)(pAVar6 + 2) =
           CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar7,(float)uVar10 * fVar7);
      *(ulong *)pAVar6 = CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar7,(float)uVar9 * fVar7);
      pAVar6 = pAVar6 + 8;
    } while (lVar4 != 0);
    if ((SamplesToDo & 7) != 0) goto LAB_00414440;
  }
  if (SamplesToDo == 0) {
    return;
  }
  fVar7 = *(float *)((long)&effect[1].DeviceUpdate + 4);
  if (SamplesToDo < 8) {
    lVar3 = 0;
LAB_004144c4:
    lVar4 = uVar2 - lVar3;
    pAVar5 = SamplesOut[3] + lVar3;
    pAVar6 = SamplesIn + lVar3;
    do {
      lVar4 = lVar4 + -1;
      *pAVar5 = *pAVar6 * fVar7;
      pAVar5 = pAVar5 + 1;
      pAVar6 = pAVar6 + 1;
    } while (lVar4 != 0);
  }
  else {
    lVar3 = uVar2 - (SamplesToDo & 7);
    if (lVar3 == 0) goto LAB_004144c4;
    pAVar5 = SamplesIn + 4;
    pAVar6 = SamplesOut[3] + 4;
    lVar4 = lVar3;
    do {
      pAVar1 = pAVar5 + -2;
      uVar8 = *(undefined8 *)(pAVar5 + -4);
      uVar10 = *(undefined8 *)(pAVar5 + 2);
      uVar9 = *(undefined8 *)pAVar5;
      pAVar5 = pAVar5 + 8;
      lVar4 = lVar4 + -8;
      *(ulong *)(pAVar6 + -2) =
           CONCAT44((float)((ulong)*(undefined8 *)pAVar1 >> 0x20) * fVar7,
                    (float)*(undefined8 *)pAVar1 * fVar7);
      *(ulong *)*(ALfloat (*) [2048])(pAVar6 + -4) =
           CONCAT44((float)((ulong)uVar8 >> 0x20) * fVar7,(float)uVar8 * fVar7);
      *(ulong *)(pAVar6 + 2) =
           CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar7,(float)uVar10 * fVar7);
      *(ulong *)pAVar6 = CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar7,(float)uVar9 * fVar7);
      pAVar6 = pAVar6 + 8;
    } while (lVar4 != 0);
    if ((SamplesToDo & 7) != 0) goto LAB_004144c4;
  }
  if (SamplesToDo == 0) {
    return;
  }
  fVar7 = *(float *)&effect[1].Update;
  if (SamplesToDo < 8) {
    lVar3 = 0;
LAB_00414548:
    lVar4 = uVar2 - lVar3;
    pAVar5 = SamplesOut[4] + lVar3;
    pAVar6 = SamplesIn + lVar3;
    do {
      lVar4 = lVar4 + -1;
      *pAVar5 = *pAVar6 * fVar7;
      pAVar5 = pAVar5 + 1;
      pAVar6 = pAVar6 + 1;
    } while (lVar4 != 0);
  }
  else {
    lVar3 = uVar2 - (SamplesToDo & 7);
    if (lVar3 == 0) goto LAB_00414548;
    pAVar5 = SamplesIn + 4;
    pAVar6 = SamplesOut[4] + 4;
    lVar4 = lVar3;
    do {
      pAVar1 = pAVar5 + -2;
      uVar8 = *(undefined8 *)(pAVar5 + -4);
      uVar10 = *(undefined8 *)(pAVar5 + 2);
      uVar9 = *(undefined8 *)pAVar5;
      pAVar5 = pAVar5 + 8;
      lVar4 = lVar4 + -8;
      *(ulong *)(pAVar6 + -2) =
           CONCAT44((float)((ulong)*(undefined8 *)pAVar1 >> 0x20) * fVar7,
                    (float)*(undefined8 *)pAVar1 * fVar7);
      *(ulong *)*(ALfloat (*) [2048])(pAVar6 + -4) =
           CONCAT44((float)((ulong)uVar8 >> 0x20) * fVar7,(float)uVar8 * fVar7);
      *(ulong *)(pAVar6 + 2) =
           CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar7,(float)uVar10 * fVar7);
      *(ulong *)pAVar6 = CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar7,(float)uVar9 * fVar7);
      pAVar6 = pAVar6 + 8;
    } while (lVar4 != 0);
    if ((SamplesToDo & 7) != 0) goto LAB_00414548;
  }
  if (SamplesToDo == 0) {
    return;
  }
  fVar7 = *(float *)((long)&effect[1].Update + 4);
  if (SamplesToDo < 8) {
    lVar3 = 0;
LAB_004145cc:
    lVar4 = uVar2 - lVar3;
    pAVar5 = SamplesOut[5] + lVar3;
    pAVar6 = SamplesIn + lVar3;
    do {
      lVar4 = lVar4 + -1;
      *pAVar5 = *pAVar6 * fVar7;
      pAVar5 = pAVar5 + 1;
      pAVar6 = pAVar6 + 1;
    } while (lVar4 != 0);
  }
  else {
    lVar3 = uVar2 - (SamplesToDo & 7);
    if (lVar3 == 0) goto LAB_004145cc;
    pAVar5 = SamplesIn + 4;
    pAVar6 = SamplesOut[5] + 4;
    lVar4 = lVar3;
    do {
      pAVar1 = pAVar5 + -2;
      uVar8 = *(undefined8 *)(pAVar5 + -4);
      uVar10 = *(undefined8 *)(pAVar5 + 2);
      uVar9 = *(undefined8 *)pAVar5;
      pAVar5 = pAVar5 + 8;
      lVar4 = lVar4 + -8;
      *(ulong *)(pAVar6 + -2) =
           CONCAT44((float)((ulong)*(undefined8 *)pAVar1 >> 0x20) * fVar7,
                    (float)*(undefined8 *)pAVar1 * fVar7);
      *(ulong *)*(ALfloat (*) [2048])(pAVar6 + -4) =
           CONCAT44((float)((ulong)uVar8 >> 0x20) * fVar7,(float)uVar8 * fVar7);
      *(ulong *)(pAVar6 + 2) =
           CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar7,(float)uVar10 * fVar7);
      *(ulong *)pAVar6 = CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar7,(float)uVar9 * fVar7);
      pAVar6 = pAVar6 + 8;
    } while (lVar4 != 0);
    if ((SamplesToDo & 7) != 0) goto LAB_004145cc;
  }
  if (SamplesToDo == 0) {
    return;
  }
  fVar7 = *(float *)&effect[1].Process;
  if (SamplesToDo < 8) {
    lVar3 = 0;
LAB_00414650:
    lVar4 = uVar2 - lVar3;
    pAVar5 = SamplesOut[6] + lVar3;
    pAVar6 = SamplesIn + lVar3;
    do {
      lVar4 = lVar4 + -1;
      *pAVar5 = *pAVar6 * fVar7;
      pAVar5 = pAVar5 + 1;
      pAVar6 = pAVar6 + 1;
    } while (lVar4 != 0);
  }
  else {
    lVar3 = uVar2 - (SamplesToDo & 7);
    if (lVar3 == 0) goto LAB_00414650;
    pAVar5 = SamplesIn + 4;
    pAVar6 = SamplesOut[6] + 4;
    lVar4 = lVar3;
    do {
      pAVar1 = pAVar5 + -2;
      uVar8 = *(undefined8 *)(pAVar5 + -4);
      uVar10 = *(undefined8 *)(pAVar5 + 2);
      uVar9 = *(undefined8 *)pAVar5;
      pAVar5 = pAVar5 + 8;
      lVar4 = lVar4 + -8;
      *(ulong *)(pAVar6 + -2) =
           CONCAT44((float)((ulong)*(undefined8 *)pAVar1 >> 0x20) * fVar7,
                    (float)*(undefined8 *)pAVar1 * fVar7);
      *(ulong *)*(ALfloat (*) [2048])(pAVar6 + -4) =
           CONCAT44((float)((ulong)uVar8 >> 0x20) * fVar7,(float)uVar8 * fVar7);
      *(ulong *)(pAVar6 + 2) =
           CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar7,(float)uVar10 * fVar7);
      *(ulong *)pAVar6 = CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar7,(float)uVar9 * fVar7);
      pAVar6 = pAVar6 + 8;
    } while (lVar4 != 0);
    if ((SamplesToDo & 7) != 0) goto LAB_00414650;
  }
  if (SamplesToDo == 0) {
    return;
  }
  fVar7 = *(float *)((long)&effect[1].Process + 4);
  if (SamplesToDo < 8) {
    lVar3 = 0;
  }
  else {
    lVar3 = uVar2 - (SamplesToDo & 7);
    if (lVar3 != 0) {
      pAVar5 = SamplesIn + 4;
      pAVar6 = SamplesOut[7] + 4;
      lVar4 = lVar3;
      do {
        pAVar1 = pAVar5 + -2;
        uVar8 = *(undefined8 *)(pAVar5 + -4);
        uVar10 = *(undefined8 *)(pAVar5 + 2);
        uVar9 = *(undefined8 *)pAVar5;
        pAVar5 = pAVar5 + 8;
        lVar4 = lVar4 + -8;
        *(ulong *)(pAVar6 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pAVar1 >> 0x20) * fVar7,
                      (float)*(undefined8 *)pAVar1 * fVar7);
        *(ulong *)*(ALfloat (*) [2048])(pAVar6 + -4) =
             CONCAT44((float)((ulong)uVar8 >> 0x20) * fVar7,(float)uVar8 * fVar7);
        *(ulong *)(pAVar6 + 2) =
             CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar7,(float)uVar10 * fVar7);
        *(ulong *)pAVar6 = CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar7,(float)uVar9 * fVar7);
        pAVar6 = pAVar6 + 8;
      } while (lVar4 != 0);
      if ((SamplesToDo & 7) == 0) goto LAB_004146fc;
    }
  }
  lVar4 = uVar2 - lVar3;
  pAVar5 = SamplesOut[7] + lVar3;
  pAVar6 = SamplesIn + lVar3;
  do {
    lVar4 = lVar4 + -1;
    *pAVar5 = *pAVar6 * fVar7;
    pAVar5 = pAVar5 + 1;
    pAVar6 = pAVar6 + 1;
  } while (lVar4 != 0);
LAB_004146fc:
  if (SamplesToDo != 0) {
    fVar7 = *(float *)&effect[2].Destroy;
    if (SamplesToDo < 8) {
      lVar3 = 0;
    }
    else {
      lVar3 = uVar2 - (SamplesToDo & 7);
      if (lVar3 != 0) {
        pAVar5 = SamplesIn + 4;
        pAVar6 = SamplesOut[8] + 4;
        lVar4 = lVar3;
        do {
          pAVar1 = pAVar5 + -2;
          uVar8 = *(undefined8 *)(pAVar5 + -4);
          uVar10 = *(undefined8 *)(pAVar5 + 2);
          uVar9 = *(undefined8 *)pAVar5;
          pAVar5 = pAVar5 + 8;
          lVar4 = lVar4 + -8;
          *(ulong *)(pAVar6 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)pAVar1 >> 0x20) * fVar7,
                        (float)*(undefined8 *)pAVar1 * fVar7);
          *(ulong *)*(ALfloat (*) [2048])(pAVar6 + -4) =
               CONCAT44((float)((ulong)uVar8 >> 0x20) * fVar7,(float)uVar8 * fVar7);
          *(ulong *)(pAVar6 + 2) =
               CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar7,(float)uVar10 * fVar7);
          *(ulong *)pAVar6 = CONCAT44((float)((ulong)uVar9 >> 0x20) * fVar7,(float)uVar9 * fVar7);
          pAVar6 = pAVar6 + 8;
        } while (lVar4 != 0);
        if ((SamplesToDo & 7) == 0) {
          return;
        }
      }
    }
    lVar4 = uVar2 - lVar3;
    pAVar5 = SamplesOut[8] + lVar3;
    pAVar6 = SamplesIn + lVar3;
    do {
      lVar4 = lVar4 + -1;
      *pAVar5 = *pAVar6 * fVar7;
      pAVar5 = pAVar5 + 1;
      pAVar6 = pAVar6 + 1;
    } while (lVar4 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4142e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x4142e0` | **CBRANCH** | `` | `(ram, 0x414784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4142e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b9c, 8)` | Load value from memory address |
| 3 | `0x4142e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4142e4` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4142e4` | **CAST** | `(unique, 0x10000b9c, 8)` | `(unique, 0x10000252, 8)` | Type cast without changing bit representation |
| 6 | `0x4142e8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 7 | `0x4142ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4142f0` | **CBRANCH** | `` | `(ram, 0x4142fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4142f4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x4142f8` | **BRANCH** | `` | `(ram, 0x41433c, 1)` | Unconditional jump to target address |
| 11 | `0x4142fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 12 | `0x4142fc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x414300` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 14 | `0x414304` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x414304` | **CBRANCH** | `` | `(ram, 0x41433c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x41430c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x414310` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x414310` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000262, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x414314` | **COPY** | `(unique, 0x10000b94, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 20 | `0x414318` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ba4, 8)` | Load value from memory address |
| 21 | `0x414318` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bac, 8)` | Load value from memory address |
| 22 | `0x414318` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bb4, 8)` | Load value from memory address |
| 23 | `0x414318` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bbc, 8)` | Load value from memory address |
| 24 | `0x414318` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x414318` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x414318` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000b94, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x414318` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x414318` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x414318` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x414318` | **CAST** | `(unique, 0x10000ba4, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 31 | `0x414318` | **CAST** | `(unique, 0x10000bac, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 32 | `0x414318` | **CAST** | `(unique, 0x10000bb4, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 33 | `0x414318` | **CAST** | `(unique, 0x10000bbc, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 34 | `0x41431c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x414320` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 36 | `0x414324` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x414324` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 38 | `0x414324` | **FLOAT_MULT** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x414324` | **FLOAT_MULT** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x414324` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x414324` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000914, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x414324` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 43 | `0x414324` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x414324` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x1000091c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x414324` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 46 | `0x414324` | **INT_RIGHT** | `(unique, 0x10000914, 8)` | `(unique, 0x10000bc4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x414324` | **INT_RIGHT** | `(unique, 0x1000091c, 8)` | `(unique, 0x10000bcc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x414324` | **CAST** | `(unique, 0x10000bc4, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 49 | `0x414324` | **CAST** | `(unique, 0x10000bcc, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 50 | `0x414328` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 51 | `0x414328` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 52 | `0x414328` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x414328` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x414328` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x414328` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000924, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x414328` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 57 | `0x414328` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x414328` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x1000092c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x414328` | **PIECE** | `(register, 0x5068, 8)` | `(register, 0x506c, 4), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 60 | `0x414328` | **INT_RIGHT** | `(unique, 0x10000924, 8)` | `(unique, 0x10000bd4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x414328` | **INT_RIGHT** | `(unique, 0x1000092c, 8)` | `(unique, 0x10000bdc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x414328` | **CAST** | `(unique, 0x10000bd4, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 63 | `0x414328` | **CAST** | `(unique, 0x10000bdc, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 64 | `0x41432c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bec, 8), (register, 0x5048, 8)` | Store value to memory address |
| 65 | `0x41432c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf4, 8), (register, 0x5040, 8)` | Store value to memory address |
| 66 | `0x41432c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bfc, 8), (register, 0x5068, 8)` | Store value to memory address |
| 67 | `0x41432c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c04, 8), (register, 0x5060, 8)` | Store value to memory address |
| 68 | `0x41432c` | **PTRADD** | `(unique, 0x10000be4, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x41432c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x41432c` | **PTRADD** | `(unique, 0x10000088, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x41432c` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x41432c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000be4, 8)` | Type cast without changing bit representation |
| 73 | `0x41432c` | **CAST** | `(unique, 0x10000bec, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 74 | `0x41432c` | **CAST** | `(unique, 0x10000bf4, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 75 | `0x41432c` | **CAST** | `(unique, 0x10000bfc, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 76 | `0x41432c` | **CAST** | `(unique, 0x10000c04, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 77 | `0x414330` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x414334` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x414334` | **CBRANCH** | `` | `(ram, 0x414318, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x414338` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x414338` | **CBRANCH** | `` | `(ram, 0x414360, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x41433c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x414340` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x414344` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x414344` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002c2, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x414348` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 87 | `0x414348` | **COPY** | `(unique, 0x10000ac4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 88 | `0x414348` | **COPY** | `(unique, 0x10000b44, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 89 | `0x41434c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 90 | `0x41434c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x41434c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000ac4, 8), (unique, 0x10000acc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x41434c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000b44, 8), (unique, 0x10000b4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x41434c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x414350` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 95 | `0x414354` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 96 | `0x414358` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5020, 4)` | Store value to memory address |
| 97 | `0x414358` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x41435c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x41435c` | **CBRANCH** | `` | `(ram, 0x41434c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x41435c` | **COPY** | `(unique, 0x10000acc, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 101 | `0x41435c` | **COPY** | `(unique, 0x10000b4c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 102 | `0x414360` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x414360` | **CBRANCH** | `` | `(ram, 0x414784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x414364` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x414364` | **PTRADD** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x414364` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x414364` | **INT_ADD** | `(unique, 0x10000c14, 8)` | `(unique, 0x10000c0c, 8), (const, 0x4, 8)` | Integer addition |
| 108 | `0x414364` | **CAST** | `(unique, 0x10000c0c, 8)` | `(unique, 0x100002ea, 8)` | Type cast without changing bit representation |
| 109 | `0x414364` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c14, 8)` | Type cast without changing bit representation |
| 110 | `0x414368` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 111 | `0x41436c` | **CBRANCH** | `` | `(ram, 0x414378, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 112 | `0x414370` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 113 | `0x414374` | **BRANCH** | `` | `(ram, 0x4143bc, 1)` | Unconditional jump to target address |
| 114 | `0x414378` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 115 | `0x414378` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x41437c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 117 | `0x414380` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 118 | `0x414380` | **CBRANCH** | `` | `(ram, 0x4143bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x41438c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x414390` | **PTRADD** | `(unique, 0x10000302, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x414390` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x414390` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000030a, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x414394` | **COPY** | `(unique, 0x10000b8c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 124 | `0x414398` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c1c, 8)` | Load value from memory address |
| 125 | `0x414398` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c24, 8)` | Load value from memory address |
| 126 | `0x414398` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c2c, 8)` | Load value from memory address |
| 127 | `0x414398` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c34, 8)` | Load value from memory address |
| 128 | `0x414398` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x414398` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x414398` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000b8c, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x414398` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x414398` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x414398` | **PTRADD** | `(unique, 0x10000098, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x414398` | **CAST** | `(unique, 0x10000c1c, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 135 | `0x414398` | **CAST** | `(unique, 0x10000c24, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 136 | `0x414398` | **CAST** | `(unique, 0x10000c2c, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 137 | `0x414398` | **CAST** | `(unique, 0x10000c34, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 138 | `0x41439c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4143a0` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 140 | `0x4143a4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 141 | `0x4143a4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 142 | `0x4143a4` | **FLOAT_MULT** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 143 | `0x4143a4` | **FLOAT_MULT** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 144 | `0x4143a4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x4143a4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000934, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x4143a4` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 147 | `0x4143a4` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x4143a4` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x1000093c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x4143a4` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 150 | `0x4143a4` | **INT_RIGHT** | `(unique, 0x10000934, 8)` | `(unique, 0x10000c3c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x4143a4` | **INT_RIGHT** | `(unique, 0x1000093c, 8)` | `(unique, 0x10000c44, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x4143a4` | **CAST** | `(unique, 0x10000c3c, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 153 | `0x4143a4` | **CAST** | `(unique, 0x10000c44, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 154 | `0x4143a8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 155 | `0x4143a8` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 156 | `0x4143a8` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 157 | `0x4143a8` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 158 | `0x4143a8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x4143a8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000944, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x4143a8` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 161 | `0x4143a8` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x4143a8` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x1000094c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x4143a8` | **PIECE** | `(register, 0x5068, 8)` | `(register, 0x506c, 4), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 164 | `0x4143a8` | **INT_RIGHT** | `(unique, 0x10000944, 8)` | `(unique, 0x10000c4c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 165 | `0x4143a8` | **INT_RIGHT** | `(unique, 0x1000094c, 8)` | `(unique, 0x10000c54, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x4143a8` | **CAST** | `(unique, 0x10000c4c, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 167 | `0x4143a8` | **CAST** | `(unique, 0x10000c54, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 168 | `0x4143ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c64, 8), (register, 0x5048, 8)` | Store value to memory address |
| 169 | `0x4143ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6c, 8), (register, 0x5040, 8)` | Store value to memory address |
| 170 | `0x4143ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c74, 8), (register, 0x5068, 8)` | Store value to memory address |
| 171 | `0x4143ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c7c, 8), (register, 0x5060, 8)` | Store value to memory address |
| 172 | `0x4143ac` | **PTRADD** | `(unique, 0x10000c5c, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x4143ac` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4143ac` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x4143ac` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x4143ac` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000c5c, 8)` | Type cast without changing bit representation |
| 177 | `0x4143ac` | **CAST** | `(unique, 0x10000c64, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 178 | `0x4143ac` | **CAST** | `(unique, 0x10000c6c, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 179 | `0x4143ac` | **CAST** | `(unique, 0x10000c74, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 180 | `0x4143ac` | **CAST** | `(unique, 0x10000c7c, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 181 | `0x4143b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x4143b4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x4143b4` | **CBRANCH** | `` | `(ram, 0x414398, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 184 | `0x4143b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 185 | `0x4143b8` | **CBRANCH** | `` | `(ram, 0x4143e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 186 | `0x4143bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4143c0` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 188 | `0x4143c8` | **PTRADD** | `(unique, 0x1000036a, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x4143c8` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4143c8` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x10000372, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x4143cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x4143cc` | **COPY** | `(unique, 0x10000aa4, 8)` | `(unique, 0x23a00, 8)` | Direct copy/assignment of a value |
| 193 | `0x4143cc` | **COPY** | `(unique, 0x10000b34, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 194 | `0x4143d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 195 | `0x4143d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000aa4, 8), (unique, 0x10000aac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4143d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4143d0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000b34, 8), (unique, 0x10000b3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4143d0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x4143d4` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 200 | `0x4143d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 201 | `0x4143dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4)` | Store value to memory address |
| 202 | `0x4143dc` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4143e0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 204 | `0x4143e0` | **CBRANCH** | `` | `(ram, 0x4143d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 205 | `0x4143e0` | **COPY** | `(unique, 0x10000aac, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 206 | `0x4143e0` | **COPY** | `(unique, 0x10000b3c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 207 | `0x4143e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 208 | `0x4143e4` | **CBRANCH** | `` | `(ram, 0x414784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 209 | `0x4143e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c84, 8)` | Load value from memory address |
| 210 | `0x4143e8` | **PTRADD** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4143e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4143e8` | **CAST** | `(unique, 0x10000c84, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 213 | `0x4143ec` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 214 | `0x4143f0` | **CBRANCH** | `` | `(ram, 0x4143fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 215 | `0x4143f4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 216 | `0x4143f8` | **BRANCH** | `` | `(ram, 0x414440, 1)` | Unconditional jump to target address |
| 217 | `0x4143fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 218 | `0x4143fc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 219 | `0x414400` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 220 | `0x414404` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 221 | `0x414404` | **CBRANCH** | `` | `(ram, 0x414440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 222 | `0x414410` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x414414` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x414414` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x414414` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003ba, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x414418` | **COPY** | `(unique, 0x10000b84, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 227 | `0x41441c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c8c, 8)` | Load value from memory address |
| 228 | `0x41441c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c94, 8)` | Load value from memory address |
| 229 | `0x41441c` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c9c, 8)` | Load value from memory address |
| 230 | `0x41441c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ca4, 8)` | Load value from memory address |
| 231 | `0x41441c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x41441c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x41441c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000b84, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x41441c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x41441c` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x41441c` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x41441c` | **CAST** | `(unique, 0x10000c8c, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 238 | `0x41441c` | **CAST** | `(unique, 0x10000c94, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 239 | `0x41441c` | **CAST** | `(unique, 0x10000c9c, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 240 | `0x41441c` | **CAST** | `(unique, 0x10000ca4, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 241 | `0x414420` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x414424` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 243 | `0x414428` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 244 | `0x414428` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 245 | `0x414428` | **FLOAT_MULT** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 246 | `0x414428` | **FLOAT_MULT** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 247 | `0x414428` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x414428` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000954, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x414428` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 250 | `0x414428` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x414428` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x1000095c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x414428` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 253 | `0x414428` | **INT_RIGHT** | `(unique, 0x10000954, 8)` | `(unique, 0x10000cac, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 254 | `0x414428` | **INT_RIGHT** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000cb4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 255 | `0x414428` | **CAST** | `(unique, 0x10000cac, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 256 | `0x414428` | **CAST** | `(unique, 0x10000cb4, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 257 | `0x41442c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 258 | `0x41442c` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 259 | `0x41442c` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 260 | `0x41442c` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 261 | `0x41442c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x41442c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000964, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x41442c` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 264 | `0x41442c` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x41442c` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x1000096c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x41442c` | **PIECE** | `(register, 0x5068, 8)` | `(register, 0x506c, 4), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 267 | `0x41442c` | **INT_RIGHT** | `(unique, 0x10000964, 8)` | `(unique, 0x10000cbc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 268 | `0x41442c` | **INT_RIGHT** | `(unique, 0x1000096c, 8)` | `(unique, 0x10000cc4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 269 | `0x41442c` | **CAST** | `(unique, 0x10000cbc, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 270 | `0x41442c` | **CAST** | `(unique, 0x10000cc4, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 271 | `0x414430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd4, 8), (register, 0x5048, 8)` | Store value to memory address |
| 272 | `0x414430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cdc, 8), (register, 0x5040, 8)` | Store value to memory address |
| 273 | `0x414430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ce4, 8), (register, 0x5068, 8)` | Store value to memory address |
| 274 | `0x414430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cec, 8), (register, 0x5060, 8)` | Store value to memory address |
| 275 | `0x414430` | **PTRADD** | `(unique, 0x10000ccc, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x414430` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x414430` | **PTRADD** | `(unique, 0x10000078, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x414430` | **PTRADD** | `(unique, 0x10000108, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x414430` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000ccc, 8)` | Type cast without changing bit representation |
| 280 | `0x414430` | **CAST** | `(unique, 0x10000cd4, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 281 | `0x414430` | **CAST** | `(unique, 0x10000cdc, 8)` | `(unique, 0x100003f2, 8)` | Type cast without changing bit representation |
| 282 | `0x414430` | **CAST** | `(unique, 0x10000ce4, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 283 | `0x414430` | **CAST** | `(unique, 0x10000cec, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 284 | `0x414434` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x414438` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x414438` | **CBRANCH** | `` | `(ram, 0x41441c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 287 | `0x41443c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 288 | `0x41443c` | **CBRANCH** | `` | `(ram, 0x414468, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 289 | `0x414440` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x414444` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 291 | `0x41444c` | **PTRADD** | `(unique, 0x1000041a, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x41444c` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x41444c` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x10000422, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x414450` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x414450` | **COPY** | `(unique, 0x10000a94, 8)` | `(unique, 0x23a00, 8)` | Direct copy/assignment of a value |
| 296 | `0x414450` | **COPY** | `(unique, 0x10000b24, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 297 | `0x414454` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 298 | `0x414454` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000a94, 8), (unique, 0x10000a9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x414454` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x414454` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000b24, 8), (unique, 0x10000b2c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x414454` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x414458` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 303 | `0x41445c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 304 | `0x414460` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4)` | Store value to memory address |
| 305 | `0x414460` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x414464` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 307 | `0x414464` | **CBRANCH** | `` | `(ram, 0x414454, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 308 | `0x414464` | **COPY** | `(unique, 0x10000a9c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 309 | `0x414464` | **COPY** | `(unique, 0x10000b2c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 310 | `0x414468` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 311 | `0x414468` | **CBRANCH** | `` | `(ram, 0x414784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 312 | `0x41446c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x41446c` | **PTRADD** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x41446c` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000044a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x41446c` | **INT_ADD** | `(unique, 0x10000cfc, 8)` | `(unique, 0x10000cf4, 8), (const, 0x4, 8)` | Integer addition |
| 316 | `0x41446c` | **CAST** | `(unique, 0x10000cf4, 8)` | `(unique, 0x10000452, 8)` | Type cast without changing bit representation |
| 317 | `0x41446c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000cfc, 8)` | Type cast without changing bit representation |
| 318 | `0x414470` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 319 | `0x414474` | **CBRANCH** | `` | `(ram, 0x414480, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 320 | `0x414478` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 321 | `0x41447c` | **BRANCH** | `` | `(ram, 0x4144c4, 1)` | Unconditional jump to target address |
| 322 | `0x414480` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 323 | `0x414480` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 324 | `0x414484` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 325 | `0x414488` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 326 | `0x414488` | **CBRANCH** | `` | `(ram, 0x4144c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 327 | `0x414494` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x414498` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x414498` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x414498` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000472, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x41449c` | **COPY** | `(unique, 0x10000b7c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 332 | `0x4144a0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d04, 8)` | Load value from memory address |
| 333 | `0x4144a0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d0c, 8)` | Load value from memory address |
| 334 | `0x4144a0` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d14, 8)` | Load value from memory address |
| 335 | `0x4144a0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d1c, 8)` | Load value from memory address |
| 336 | `0x4144a0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x4144a0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4144a0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000b7c, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x4144a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x4144a0` | **PTRADD** | `(unique, 0x10000018, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x4144a0` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x4144a0` | **CAST** | `(unique, 0x10000d04, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 343 | `0x4144a0` | **CAST** | `(unique, 0x10000d0c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 344 | `0x4144a0` | **CAST** | `(unique, 0x10000d14, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 345 | `0x4144a0` | **CAST** | `(unique, 0x10000d1c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 346 | `0x4144a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x4144a8` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 348 | `0x4144ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 349 | `0x4144ac` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 350 | `0x4144ac` | **FLOAT_MULT** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 351 | `0x4144ac` | **FLOAT_MULT** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 352 | `0x4144ac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 353 | `0x4144ac` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000974, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 354 | `0x4144ac` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 355 | `0x4144ac` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x4144ac` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x1000097c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x4144ac` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 358 | `0x4144ac` | **INT_RIGHT** | `(unique, 0x10000974, 8)` | `(unique, 0x10000d24, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 359 | `0x4144ac` | **INT_RIGHT** | `(unique, 0x1000097c, 8)` | `(unique, 0x10000d2c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 360 | `0x4144ac` | **CAST** | `(unique, 0x10000d24, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 361 | `0x4144ac` | **CAST** | `(unique, 0x10000d2c, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 362 | `0x4144b0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 363 | `0x4144b0` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 364 | `0x4144b0` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 365 | `0x4144b0` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 366 | `0x4144b0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 367 | `0x4144b0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000984, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x4144b0` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 369 | `0x4144b0` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 370 | `0x4144b0` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x1000098c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x4144b0` | **PIECE** | `(register, 0x5068, 8)` | `(register, 0x506c, 4), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 372 | `0x4144b0` | **INT_RIGHT** | `(unique, 0x10000984, 8)` | `(unique, 0x10000d34, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 373 | `0x4144b0` | **INT_RIGHT** | `(unique, 0x1000098c, 8)` | `(unique, 0x10000d3c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 374 | `0x4144b0` | **CAST** | `(unique, 0x10000d34, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 375 | `0x4144b0` | **CAST** | `(unique, 0x10000d3c, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 376 | `0x4144b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4c, 8), (register, 0x5048, 8)` | Store value to memory address |
| 377 | `0x4144b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d54, 8), (register, 0x5040, 8)` | Store value to memory address |
| 378 | `0x4144b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d5c, 8), (register, 0x5068, 8)` | Store value to memory address |
| 379 | `0x4144b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d64, 8), (register, 0x5060, 8)` | Store value to memory address |
| 380 | `0x4144b4` | **PTRADD** | `(unique, 0x10000d44, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x4144b4` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4144b4` | **PTRADD** | `(unique, 0x10000070, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x4144b4` | **PTRADD** | `(unique, 0x10000100, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x4144b4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000d44, 8)` | Type cast without changing bit representation |
| 385 | `0x4144b4` | **CAST** | `(unique, 0x10000d4c, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 386 | `0x4144b4` | **CAST** | `(unique, 0x10000d54, 8)` | `(unique, 0x100004aa, 8)` | Type cast without changing bit representation |
| 387 | `0x4144b4` | **CAST** | `(unique, 0x10000d5c, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 388 | `0x4144b4` | **CAST** | `(unique, 0x10000d64, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 389 | `0x4144b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x4144bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 391 | `0x4144bc` | **CBRANCH** | `` | `(ram, 0x4144a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 392 | `0x4144c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 393 | `0x4144c0` | **CBRANCH** | `` | `(ram, 0x4144ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 394 | `0x4144c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4144c8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 396 | `0x4144d0` | **PTRADD** | `(unique, 0x100004d2, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x4144d0` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4144d0` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x100004da, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x4144d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x4144d4` | **COPY** | `(unique, 0x10000a84, 8)` | `(unique, 0x23a00, 8)` | Direct copy/assignment of a value |
| 401 | `0x4144d4` | **COPY** | `(unique, 0x10000b14, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 402 | `0x4144d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 403 | `0x4144d8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000a84, 8), (unique, 0x10000a8c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x4144d8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x4144d8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000b14, 8), (unique, 0x10000b1c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x4144d8` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x4144dc` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 408 | `0x4144e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 409 | `0x4144e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4)` | Store value to memory address |
| 410 | `0x4144e4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x4144e8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 412 | `0x4144e8` | **CBRANCH** | `` | `(ram, 0x4144d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 413 | `0x4144e8` | **COPY** | `(unique, 0x10000a8c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 414 | `0x4144e8` | **COPY** | `(unique, 0x10000b1c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 415 | `0x4144ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 416 | `0x4144ec` | **CBRANCH** | `` | `(ram, 0x414784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 417 | `0x4144f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d6c, 8)` | Load value from memory address |
| 418 | `0x4144f0` | **PTRADD** | `(unique, 0x10000502, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x4144f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000502, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4144f0` | **CAST** | `(unique, 0x10000d6c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 421 | `0x4144f4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 422 | `0x4144f8` | **CBRANCH** | `` | `(ram, 0x414504, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 423 | `0x4144fc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 424 | `0x414500` | **BRANCH** | `` | `(ram, 0x414548, 1)` | Unconditional jump to target address |
| 425 | `0x414504` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 426 | `0x414504` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 427 | `0x414508` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 428 | `0x41450c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 429 | `0x41450c` | **CBRANCH** | `` | `(ram, 0x414548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 430 | `0x414518` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x41451c` | **PTRADD** | `(unique, 0x1000051a, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x41451c` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x41451c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000522, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x414520` | **COPY** | `(unique, 0x10000b74, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 435 | `0x414524` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d74, 8)` | Load value from memory address |
| 436 | `0x414524` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d7c, 8)` | Load value from memory address |
| 437 | `0x414524` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d84, 8)` | Load value from memory address |
| 438 | `0x414524` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d8c, 8)` | Load value from memory address |
| 439 | `0x414524` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x414524` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x414524` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000b74, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x414524` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x414524` | **PTRADD** | `(unique, 0x10000020, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x414524` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x414524` | **CAST** | `(unique, 0x10000d74, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 446 | `0x414524` | **CAST** | `(unique, 0x10000d7c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 447 | `0x414524` | **CAST** | `(unique, 0x10000d84, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 448 | `0x414524` | **CAST** | `(unique, 0x10000d8c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 449 | `0x414528` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x41452c` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 451 | `0x414530` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 452 | `0x414530` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 453 | `0x414530` | **FLOAT_MULT** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 454 | `0x414530` | **FLOAT_MULT** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 455 | `0x414530` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x414530` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000994, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 457 | `0x414530` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 458 | `0x414530` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 459 | `0x414530` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x1000099c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 460 | `0x414530` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 461 | `0x414530` | **INT_RIGHT** | `(unique, 0x10000994, 8)` | `(unique, 0x10000d94, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 462 | `0x414530` | **INT_RIGHT** | `(unique, 0x1000099c, 8)` | `(unique, 0x10000d9c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 463 | `0x414530` | **CAST** | `(unique, 0x10000d94, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 464 | `0x414530` | **CAST** | `(unique, 0x10000d9c, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 465 | `0x414534` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 466 | `0x414534` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 467 | `0x414534` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 468 | `0x414534` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 469 | `0x414534` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 470 | `0x414534` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100009a4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 471 | `0x414534` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 472 | `0x414534` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 473 | `0x414534` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x100009ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 474 | `0x414534` | **PIECE** | `(register, 0x5068, 8)` | `(register, 0x506c, 4), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 475 | `0x414534` | **INT_RIGHT** | `(unique, 0x100009a4, 8)` | `(unique, 0x10000da4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 476 | `0x414534` | **INT_RIGHT** | `(unique, 0x100009ac, 8)` | `(unique, 0x10000dac, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 477 | `0x414534` | **CAST** | `(unique, 0x10000da4, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 478 | `0x414534` | **CAST** | `(unique, 0x10000dac, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 479 | `0x414538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dbc, 8), (register, 0x5048, 8)` | Store value to memory address |
| 480 | `0x414538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc4, 8), (register, 0x5040, 8)` | Store value to memory address |
| 481 | `0x414538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dcc, 8), (register, 0x5068, 8)` | Store value to memory address |
| 482 | `0x414538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd4, 8), (register, 0x5060, 8)` | Store value to memory address |
| 483 | `0x414538` | **PTRADD** | `(unique, 0x10000db4, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x414538` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x414538` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x414538` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x414538` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000db4, 8)` | Type cast without changing bit representation |
| 488 | `0x414538` | **CAST** | `(unique, 0x10000dbc, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 489 | `0x414538` | **CAST** | `(unique, 0x10000dc4, 8)` | `(unique, 0x1000055a, 8)` | Type cast without changing bit representation |
| 490 | `0x414538` | **CAST** | `(unique, 0x10000dcc, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 491 | `0x414538` | **CAST** | `(unique, 0x10000dd4, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 492 | `0x41453c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x414540` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 494 | `0x414540` | **CBRANCH** | `` | `(ram, 0x414524, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 495 | `0x414544` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 496 | `0x414544` | **CBRANCH** | `` | `(ram, 0x414570, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 497 | `0x414548` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x41454c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 499 | `0x414554` | **PTRADD** | `(unique, 0x10000582, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x414554` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000582, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x414554` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x1000058a, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x414558` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x414558` | **COPY** | `(unique, 0x10000a74, 8)` | `(unique, 0x23a00, 8)` | Direct copy/assignment of a value |
| 504 | `0x414558` | **COPY** | `(unique, 0x10000b04, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 505 | `0x41455c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 506 | `0x41455c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000a74, 8), (unique, 0x10000a7c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x41455c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x41455c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000b04, 8), (unique, 0x10000b0c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x41455c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x414560` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 511 | `0x414564` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 512 | `0x414568` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4)` | Store value to memory address |
| 513 | `0x414568` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x41456c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 515 | `0x41456c` | **CBRANCH** | `` | `(ram, 0x41455c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 516 | `0x41456c` | **COPY** | `(unique, 0x10000a7c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 517 | `0x41456c` | **COPY** | `(unique, 0x10000b0c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 518 | `0x414570` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 519 | `0x414570` | **CBRANCH** | `` | `(ram, 0x414784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 520 | `0x414574` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x414574` | **PTRADD** | `(unique, 0x100005b2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x414574` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x100005b2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x414574` | **INT_ADD** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000ddc, 8), (const, 0x4, 8)` | Integer addition |
| 524 | `0x414574` | **CAST** | `(unique, 0x10000ddc, 8)` | `(unique, 0x100005ba, 8)` | Type cast without changing bit representation |
| 525 | `0x414574` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000de4, 8)` | Type cast without changing bit representation |
| 526 | `0x414578` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 527 | `0x41457c` | **CBRANCH** | `` | `(ram, 0x414588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 528 | `0x414580` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 529 | `0x414584` | **BRANCH** | `` | `(ram, 0x4145cc, 1)` | Unconditional jump to target address |
| 530 | `0x414588` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 531 | `0x414588` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 532 | `0x41458c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 533 | `0x414590` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 534 | `0x414590` | **CBRANCH** | `` | `(ram, 0x4145cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 535 | `0x41459c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x4145a0` | **PTRADD** | `(unique, 0x100005d2, 8)` | `(register, 0x4018, 8), (const, 0x5, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x4145a0` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x100005d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x4145a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005da, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x4145a4` | **COPY** | `(unique, 0x10000b6c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 540 | `0x4145a8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dec, 8)` | Load value from memory address |
| 541 | `0x4145a8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000df4, 8)` | Load value from memory address |
| 542 | `0x4145a8` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dfc, 8)` | Load value from memory address |
| 543 | `0x4145a8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e04, 8)` | Load value from memory address |
| 544 | `0x4145a8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x4145a8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x4145a8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000b6c, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x4145a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x4145a8` | **PTRADD** | `(unique, 0x10000028, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x4145a8` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x4145a8` | **CAST** | `(unique, 0x10000dec, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 551 | `0x4145a8` | **CAST** | `(unique, 0x10000df4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 552 | `0x4145a8` | **CAST** | `(unique, 0x10000dfc, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 553 | `0x4145a8` | **CAST** | `(unique, 0x10000e04, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 554 | `0x4145ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x4145b0` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 556 | `0x4145b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 557 | `0x4145b4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 558 | `0x4145b4` | **FLOAT_MULT** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 559 | `0x4145b4` | **FLOAT_MULT** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 560 | `0x4145b4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 561 | `0x4145b4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100009b4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 562 | `0x4145b4` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 563 | `0x4145b4` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 564 | `0x4145b4` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x100009bc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 565 | `0x4145b4` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 566 | `0x4145b4` | **INT_RIGHT** | `(unique, 0x100009b4, 8)` | `(unique, 0x10000e0c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 567 | `0x4145b4` | **INT_RIGHT** | `(unique, 0x100009bc, 8)` | `(unique, 0x10000e14, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 568 | `0x4145b4` | **CAST** | `(unique, 0x10000e0c, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 569 | `0x4145b4` | **CAST** | `(unique, 0x10000e14, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 570 | `0x4145b8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 571 | `0x4145b8` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 572 | `0x4145b8` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 573 | `0x4145b8` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 574 | `0x4145b8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 575 | `0x4145b8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100009c4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 576 | `0x4145b8` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 577 | `0x4145b8` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 578 | `0x4145b8` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x100009cc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 579 | `0x4145b8` | **PIECE** | `(register, 0x5068, 8)` | `(register, 0x506c, 4), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 580 | `0x4145b8` | **INT_RIGHT** | `(unique, 0x100009c4, 8)` | `(unique, 0x10000e1c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 581 | `0x4145b8` | **INT_RIGHT** | `(unique, 0x100009cc, 8)` | `(unique, 0x10000e24, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 582 | `0x4145b8` | **CAST** | `(unique, 0x10000e1c, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 583 | `0x4145b8` | **CAST** | `(unique, 0x10000e24, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 584 | `0x4145bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e34, 8), (register, 0x5048, 8)` | Store value to memory address |
| 585 | `0x4145bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e3c, 8), (register, 0x5040, 8)` | Store value to memory address |
| 586 | `0x4145bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e44, 8), (register, 0x5068, 8)` | Store value to memory address |
| 587 | `0x4145bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e4c, 8), (register, 0x5060, 8)` | Store value to memory address |
| 588 | `0x4145bc` | **PTRADD** | `(unique, 0x10000e2c, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x4145bc` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x4145bc` | **PTRADD** | `(unique, 0x10000060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x4145bc` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x4145bc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000e2c, 8)` | Type cast without changing bit representation |
| 593 | `0x4145bc` | **CAST** | `(unique, 0x10000e34, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 594 | `0x4145bc` | **CAST** | `(unique, 0x10000e3c, 8)` | `(unique, 0x10000612, 8)` | Type cast without changing bit representation |
| 595 | `0x4145bc` | **CAST** | `(unique, 0x10000e44, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 596 | `0x4145bc` | **CAST** | `(unique, 0x10000e4c, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 597 | `0x4145c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x4145c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 599 | `0x4145c4` | **CBRANCH** | `` | `(ram, 0x4145a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 600 | `0x4145c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 601 | `0x4145c8` | **CBRANCH** | `` | `(ram, 0x4145f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 602 | `0x4145cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x4145d0` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 604 | `0x4145d8` | **PTRADD** | `(unique, 0x1000063a, 8)` | `(register, 0x4018, 8), (const, 0x5, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x4145d8` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x4145d8` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x10000642, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x4145dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x4145dc` | **COPY** | `(unique, 0x10000a64, 8)` | `(unique, 0x23a00, 8)` | Direct copy/assignment of a value |
| 609 | `0x4145dc` | **COPY** | `(unique, 0x10000af4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 610 | `0x4145e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 611 | `0x4145e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000a64, 8), (unique, 0x10000a6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x4145e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x4145e0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000af4, 8), (unique, 0x10000afc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x4145e0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x4145e4` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 616 | `0x4145e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 617 | `0x4145ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4)` | Store value to memory address |
| 618 | `0x4145ec` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x4145f0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 620 | `0x4145f0` | **CBRANCH** | `` | `(ram, 0x4145e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 621 | `0x4145f0` | **COPY** | `(unique, 0x10000a6c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 622 | `0x4145f0` | **COPY** | `(unique, 0x10000afc, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 623 | `0x4145f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 624 | `0x4145f4` | **CBRANCH** | `` | `(ram, 0x414784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 625 | `0x4145f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e54, 8)` | Load value from memory address |
| 626 | `0x4145f8` | **PTRADD** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x4145f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000066a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x4145f8` | **CAST** | `(unique, 0x10000e54, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 629 | `0x4145fc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 630 | `0x414600` | **CBRANCH** | `` | `(ram, 0x41460c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 631 | `0x414604` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 632 | `0x414608` | **BRANCH** | `` | `(ram, 0x414650, 1)` | Unconditional jump to target address |
| 633 | `0x41460c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 634 | `0x41460c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 635 | `0x414610` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 636 | `0x414614` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 637 | `0x414614` | **CBRANCH** | `` | `(ram, 0x414650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 638 | `0x414620` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x414624` | **PTRADD** | `(unique, 0x10000682, 8)` | `(register, 0x4018, 8), (const, 0x6, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x414624` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000682, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x414624` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000068a, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x414628` | **COPY** | `(unique, 0x10000b64, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 643 | `0x41462c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e5c, 8)` | Load value from memory address |
| 644 | `0x41462c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e64, 8)` | Load value from memory address |
| 645 | `0x41462c` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e6c, 8)` | Load value from memory address |
| 646 | `0x41462c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e74, 8)` | Load value from memory address |
| 647 | `0x41462c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x41462c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x41462c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000b64, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x41462c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x41462c` | **PTRADD** | `(unique, 0x10000030, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x41462c` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x41462c` | **CAST** | `(unique, 0x10000e5c, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 654 | `0x41462c` | **CAST** | `(unique, 0x10000e64, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 655 | `0x41462c` | **CAST** | `(unique, 0x10000e6c, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 656 | `0x41462c` | **CAST** | `(unique, 0x10000e74, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 657 | `0x414630` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x414634` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 659 | `0x414638` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 660 | `0x414638` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 661 | `0x414638` | **FLOAT_MULT** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 662 | `0x414638` | **FLOAT_MULT** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 663 | `0x414638` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 664 | `0x414638` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100009d4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 665 | `0x414638` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 666 | `0x414638` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 667 | `0x414638` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x100009dc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 668 | `0x414638` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 669 | `0x414638` | **INT_RIGHT** | `(unique, 0x100009d4, 8)` | `(unique, 0x10000e7c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 670 | `0x414638` | **INT_RIGHT** | `(unique, 0x100009dc, 8)` | `(unique, 0x10000e84, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 671 | `0x414638` | **CAST** | `(unique, 0x10000e7c, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 672 | `0x414638` | **CAST** | `(unique, 0x10000e84, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 673 | `0x41463c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 674 | `0x41463c` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 675 | `0x41463c` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 676 | `0x41463c` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 677 | `0x41463c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 678 | `0x41463c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100009e4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 679 | `0x41463c` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 680 | `0x41463c` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 681 | `0x41463c` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x100009ec, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 682 | `0x41463c` | **PIECE** | `(register, 0x5068, 8)` | `(register, 0x506c, 4), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 683 | `0x41463c` | **INT_RIGHT** | `(unique, 0x100009e4, 8)` | `(unique, 0x10000e8c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 684 | `0x41463c` | **INT_RIGHT** | `(unique, 0x100009ec, 8)` | `(unique, 0x10000e94, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 685 | `0x41463c` | **CAST** | `(unique, 0x10000e8c, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 686 | `0x41463c` | **CAST** | `(unique, 0x10000e94, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 687 | `0x414640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ea4, 8), (register, 0x5048, 8)` | Store value to memory address |
| 688 | `0x414640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eac, 8), (register, 0x5040, 8)` | Store value to memory address |
| 689 | `0x414640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eb4, 8), (register, 0x5068, 8)` | Store value to memory address |
| 690 | `0x414640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ebc, 8), (register, 0x5060, 8)` | Store value to memory address |
| 691 | `0x414640` | **PTRADD** | `(unique, 0x10000e9c, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x414640` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x414640` | **PTRADD** | `(unique, 0x10000058, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x414640` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x414640` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000e9c, 8)` | Type cast without changing bit representation |
| 696 | `0x414640` | **CAST** | `(unique, 0x10000ea4, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 697 | `0x414640` | **CAST** | `(unique, 0x10000eac, 8)` | `(unique, 0x100006c2, 8)` | Type cast without changing bit representation |
| 698 | `0x414640` | **CAST** | `(unique, 0x10000eb4, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 699 | `0x414640` | **CAST** | `(unique, 0x10000ebc, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 700 | `0x414644` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x414648` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 702 | `0x414648` | **CBRANCH** | `` | `(ram, 0x41462c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 703 | `0x41464c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 704 | `0x41464c` | **CBRANCH** | `` | `(ram, 0x414678, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 705 | `0x414650` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x414654` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 707 | `0x41465c` | **PTRADD** | `(unique, 0x100006ea, 8)` | `(register, 0x4018, 8), (const, 0x6, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x41465c` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x41465c` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x100006f2, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x414660` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x414660` | **COPY** | `(unique, 0x10000a54, 8)` | `(unique, 0x23a00, 8)` | Direct copy/assignment of a value |
| 712 | `0x414660` | **COPY** | `(unique, 0x10000ae4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 713 | `0x414664` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 714 | `0x414664` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000a54, 8), (unique, 0x10000a5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x414664` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x414664` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000ae4, 8), (unique, 0x10000aec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x414664` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x414668` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 719 | `0x41466c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 720 | `0x414670` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4)` | Store value to memory address |
| 721 | `0x414670` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x414674` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 723 | `0x414674` | **CBRANCH** | `` | `(ram, 0x414664, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 724 | `0x414674` | **COPY** | `(unique, 0x10000a5c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 725 | `0x414674` | **COPY** | `(unique, 0x10000aec, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 726 | `0x414678` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 727 | `0x414678` | **CBRANCH** | `` | `(ram, 0x414784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 728 | `0x41467c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 729 | `0x41467c` | **PTRADD** | `(unique, 0x1000071a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x41467c` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x1000071a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x41467c` | **INT_ADD** | `(unique, 0x10000ecc, 8)` | `(unique, 0x10000ec4, 8), (const, 0x4, 8)` | Integer addition |
| 732 | `0x41467c` | **CAST** | `(unique, 0x10000ec4, 8)` | `(unique, 0x10000722, 8)` | Type cast without changing bit representation |
| 733 | `0x41467c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ecc, 8)` | Type cast without changing bit representation |
| 734 | `0x414680` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 735 | `0x414684` | **CBRANCH** | `` | `(ram, 0x414690, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 736 | `0x414688` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 737 | `0x41468c` | **BRANCH** | `` | `(ram, 0x4146d4, 1)` | Unconditional jump to target address |
| 738 | `0x414690` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 739 | `0x414690` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 740 | `0x414694` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 741 | `0x414698` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 742 | `0x414698` | **CBRANCH** | `` | `(ram, 0x4146d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 743 | `0x4146a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x4146a8` | **PTRADD** | `(unique, 0x1000073a, 8)` | `(register, 0x4018, 8), (const, 0x7, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 745 | `0x4146a8` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0x1000073a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x4146a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000742, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x4146ac` | **COPY** | `(unique, 0x10000b5c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 748 | `0x4146b0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ed4, 8)` | Load value from memory address |
| 749 | `0x4146b0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000edc, 8)` | Load value from memory address |
| 750 | `0x4146b0` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ee4, 8)` | Load value from memory address |
| 751 | `0x4146b0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000eec, 8)` | Load value from memory address |
| 752 | `0x4146b0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x4146b0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x4146b0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000b5c, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x4146b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 756 | `0x4146b0` | **PTRADD** | `(unique, 0x10000038, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x4146b0` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x4146b0` | **CAST** | `(unique, 0x10000ed4, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 759 | `0x4146b0` | **CAST** | `(unique, 0x10000edc, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 760 | `0x4146b0` | **CAST** | `(unique, 0x10000ee4, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 761 | `0x4146b0` | **CAST** | `(unique, 0x10000eec, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 762 | `0x4146b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x4146b8` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 764 | `0x4146bc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 765 | `0x4146bc` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 766 | `0x4146bc` | **FLOAT_MULT** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 767 | `0x4146bc` | **FLOAT_MULT** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 768 | `0x4146bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 769 | `0x4146bc` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100009f4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 770 | `0x4146bc` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 771 | `0x4146bc` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 772 | `0x4146bc` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x100009fc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 773 | `0x4146bc` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 774 | `0x4146bc` | **INT_RIGHT** | `(unique, 0x100009f4, 8)` | `(unique, 0x10000ef4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 775 | `0x4146bc` | **INT_RIGHT** | `(unique, 0x100009fc, 8)` | `(unique, 0x10000efc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 776 | `0x4146bc` | **CAST** | `(unique, 0x10000ef4, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 777 | `0x4146bc` | **CAST** | `(unique, 0x10000efc, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 778 | `0x4146c0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 779 | `0x4146c0` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 780 | `0x4146c0` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 781 | `0x4146c0` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 782 | `0x4146c0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 783 | `0x4146c0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000a04, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 784 | `0x4146c0` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 785 | `0x4146c0` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 786 | `0x4146c0` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x10000a0c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 787 | `0x4146c0` | **PIECE** | `(register, 0x5068, 8)` | `(register, 0x506c, 4), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 788 | `0x4146c0` | **INT_RIGHT** | `(unique, 0x10000a04, 8)` | `(unique, 0x10000f04, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 789 | `0x4146c0` | **INT_RIGHT** | `(unique, 0x10000a0c, 8)` | `(unique, 0x10000f0c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 790 | `0x4146c0` | **CAST** | `(unique, 0x10000f04, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 791 | `0x4146c0` | **CAST** | `(unique, 0x10000f0c, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 792 | `0x4146c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f1c, 8), (register, 0x5048, 8)` | Store value to memory address |
| 793 | `0x4146c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f24, 8), (register, 0x5040, 8)` | Store value to memory address |
| 794 | `0x4146c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f2c, 8), (register, 0x5068, 8)` | Store value to memory address |
| 795 | `0x4146c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f34, 8), (register, 0x5060, 8)` | Store value to memory address |
| 796 | `0x4146c4` | **PTRADD** | `(unique, 0x10000f14, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 797 | `0x4146c4` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x4146c4` | **PTRADD** | `(unique, 0x10000050, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 799 | `0x4146c4` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 800 | `0x4146c4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000f14, 8)` | Type cast without changing bit representation |
| 801 | `0x4146c4` | **CAST** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 802 | `0x4146c4` | **CAST** | `(unique, 0x10000f24, 8)` | `(unique, 0x1000077a, 8)` | Type cast without changing bit representation |
| 803 | `0x4146c4` | **CAST** | `(unique, 0x10000f2c, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 804 | `0x4146c4` | **CAST** | `(unique, 0x10000f34, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 805 | `0x4146c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x4146cc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 807 | `0x4146cc` | **CBRANCH** | `` | `(ram, 0x4146b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 808 | `0x4146d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 809 | `0x4146d0` | **CBRANCH** | `` | `(ram, 0x4146fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 810 | `0x4146d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x4146d8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 812 | `0x4146e0` | **PTRADD** | `(unique, 0x100007a2, 8)` | `(register, 0x4018, 8), (const, 0x7, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x4146e0` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x4146e0` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x100007aa, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 815 | `0x4146e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x4146e4` | **COPY** | `(unique, 0x10000a44, 8)` | `(unique, 0x23a00, 8)` | Direct copy/assignment of a value |
| 817 | `0x4146e4` | **COPY** | `(unique, 0x10000ad4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 818 | `0x4146e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 819 | `0x4146e8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000a44, 8), (unique, 0x10000a4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x4146e8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x4146e8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000ad4, 8), (unique, 0x10000adc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x4146e8` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 823 | `0x4146ec` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 824 | `0x4146f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 825 | `0x4146f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4)` | Store value to memory address |
| 826 | `0x4146f4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 827 | `0x4146f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 828 | `0x4146f8` | **CBRANCH** | `` | `(ram, 0x4146e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 829 | `0x4146f8` | **COPY** | `(unique, 0x10000a4c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 830 | `0x4146f8` | **COPY** | `(unique, 0x10000adc, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 831 | `0x4146fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 832 | `0x4146fc` | **CBRANCH** | `` | `(ram, 0x414784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 833 | `0x414700` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f3c, 8)` | Load value from memory address |
| 834 | `0x414700` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 835 | `0x414700` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x414700` | **CAST** | `(unique, 0x10000f3c, 8)` | `(unique, 0x100007da, 8)` | Type cast without changing bit representation |
| 837 | `0x414704` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 838 | `0x414708` | **CBRANCH** | `` | `(ram, 0x414714, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 839 | `0x41470c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 840 | `0x414710` | **BRANCH** | `` | `(ram, 0x41475c, 1)` | Unconditional jump to target address |
| 841 | `0x414714` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 842 | `0x414714` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 843 | `0x414718` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 844 | `0x41471c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 845 | `0x41471c` | **CBRANCH** | `` | `(ram, 0x41475c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 846 | `0x41472c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 847 | `0x414730` | **PTRADD** | `(unique, 0x100007ea, 8)` | `(register, 0x4018, 8), (const, 0x8, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 848 | `0x414730` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x100007ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x414730` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100007f2, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 850 | `0x414734` | **COPY** | `(unique, 0x10000b54, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 851 | `0x414738` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f44, 8)` | Load value from memory address |
| 852 | `0x414738` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f4c, 8)` | Load value from memory address |
| 853 | `0x414738` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f54, 8)` | Load value from memory address |
| 854 | `0x414738` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f5c, 8)` | Load value from memory address |
| 855 | `0x414738` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x414738` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x414738` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000b54, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x414738` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x414738` | **PTRADD** | `(unique, 0x10000040, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x414738` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 861 | `0x414738` | **CAST** | `(unique, 0x10000f44, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 862 | `0x414738` | **CAST** | `(unique, 0x10000f4c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 863 | `0x414738` | **CAST** | `(unique, 0x10000f54, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 864 | `0x414738` | **CAST** | `(unique, 0x10000f5c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 865 | `0x41473c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 866 | `0x414740` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 867 | `0x414744` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 868 | `0x414744` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 869 | `0x414744` | **FLOAT_MULT** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 870 | `0x414744` | **FLOAT_MULT** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 871 | `0x414744` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 872 | `0x414744` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000a14, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 873 | `0x414744` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 874 | `0x414744` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 875 | `0x414744` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x10000a1c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 876 | `0x414744` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 877 | `0x414744` | **INT_RIGHT** | `(unique, 0x10000a14, 8)` | `(unique, 0x10000f64, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 878 | `0x414744` | **INT_RIGHT** | `(unique, 0x10000a1c, 8)` | `(unique, 0x10000f6c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 879 | `0x414744` | **CAST** | `(unique, 0x10000f64, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 880 | `0x414744` | **CAST** | `(unique, 0x10000f6c, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 881 | `0x414748` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 882 | `0x414748` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 883 | `0x414748` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 884 | `0x414748` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 885 | `0x414748` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 886 | `0x414748` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000a24, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 887 | `0x414748` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 888 | `0x414748` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 889 | `0x414748` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x10000a2c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 890 | `0x414748` | **PIECE** | `(register, 0x5068, 8)` | `(register, 0x506c, 4), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 891 | `0x414748` | **INT_RIGHT** | `(unique, 0x10000a24, 8)` | `(unique, 0x10000f74, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 892 | `0x414748` | **INT_RIGHT** | `(unique, 0x10000a2c, 8)` | `(unique, 0x10000f7c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 893 | `0x414748` | **CAST** | `(unique, 0x10000f74, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 894 | `0x414748` | **CAST** | `(unique, 0x10000f7c, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 895 | `0x41474c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f8c, 8), (register, 0x5048, 8)` | Store value to memory address |
| 896 | `0x41474c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f94, 8), (register, 0x5040, 8)` | Store value to memory address |
| 897 | `0x41474c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f9c, 8), (register, 0x5068, 8)` | Store value to memory address |
| 898 | `0x41474c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fa4, 8), (register, 0x5060, 8)` | Store value to memory address |
| 899 | `0x41474c` | **PTRADD** | `(unique, 0x10000f84, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 900 | `0x41474c` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x41474c` | **PTRADD** | `(unique, 0x10000048, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 902 | `0x41474c` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x41474c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000f84, 8)` | Type cast without changing bit representation |
| 904 | `0x41474c` | **CAST** | `(unique, 0x10000f8c, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 905 | `0x41474c` | **CAST** | `(unique, 0x10000f94, 8)` | `(unique, 0x1000082a, 8)` | Type cast without changing bit representation |
| 906 | `0x41474c` | **CAST** | `(unique, 0x10000f9c, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 907 | `0x41474c` | **CAST** | `(unique, 0x10000fa4, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 908 | `0x414750` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 909 | `0x414754` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 910 | `0x414754` | **CBRANCH** | `` | `(ram, 0x414738, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 911 | `0x414758` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 912 | `0x414758` | **CBRANCH** | `` | `(ram, 0x414784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 913 | `0x41475c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x414760` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 915 | `0x414768` | **PTRADD** | `(unique, 0x10000852, 8)` | `(register, 0x4018, 8), (const, 0x8, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 916 | `0x414768` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x10000852, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x414768` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x1000085a, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x41476c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x41476c` | **COPY** | `(unique, 0x10000a34, 8)` | `(unique, 0x23a00, 8)` | Direct copy/assignment of a value |
| 920 | `0x41476c` | **COPY** | `(unique, 0x10000ab4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 921 | `0x414770` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 922 | `0x414770` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x414770` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000a34, 8), (unique, 0x10000a3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x414770` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000ab4, 8), (unique, 0x10000abc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x414770` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 926 | `0x414774` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 927 | `0x414778` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 928 | `0x41477c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4)` | Store value to memory address |
| 929 | `0x41477c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 930 | `0x414780` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 931 | `0x414780` | **CBRANCH** | `` | `(ram, 0x414770, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 932 | `0x414780` | **COPY** | `(unique, 0x10000a3c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 933 | `0x414780` | **COPY** | `(unique, 0x10000abc, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 934 | `0x414784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 935 | `0x414784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 936 | `0x414784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 937 | `0x414784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 938 | `0x414784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 939 | `0x414784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 940 | `0x414784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 941 | `0x414784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 942 | `0x414784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 943 | `0x414784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1891 | 2661 | 770 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1891 | 2667 | 776 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1887 | 2681 | 794 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1887 | 2688 | 801 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1883 | 2703 | 820 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1883 | 2710 | 827 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1879 | 2726 | 847 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1879 | 2733 | 854 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1875 | 2748 | 873 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1875 | 2755 | 880 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1871 | 2771 | 900 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1871 | 2778 | 907 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1867 | 2793 | 926 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1867 | 2800 | 933 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1863 | 2816 | 953 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1863 | 2823 | 960 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1860 | 2838 | 978 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1860 | 2845 | 985 |
| pAVar5 | (unique, 0x10000a34, 8) | ? | — | 1798 | 2914 | 1116 |
| pAVar5 | (unique, 0x10000a3c, 8) | ? | — | 1798 | 2915 | 1117 |
| pAVar5 | (unique, 0x10000a44, 8) | ? | — | 1801 | 2916 | 1115 |
| pAVar5 | (unique, 0x10000a4c, 8) | ? | — | 1801 | 2917 | 1116 |
| pAVar5 | (unique, 0x10000a54, 8) | ? | — | 1804 | 2918 | 1114 |
| pAVar5 | (unique, 0x10000a5c, 8) | ? | — | 1804 | 2919 | 1115 |
| pAVar5 | (unique, 0x10000a64, 8) | ? | — | 1807 | 2920 | 1113 |
| pAVar5 | (unique, 0x10000a6c, 8) | ? | — | 1807 | 2921 | 1114 |
| pAVar5 | (unique, 0x10000a74, 8) | ? | — | 1810 | 2922 | 1112 |
| pAVar5 | (unique, 0x10000a7c, 8) | ? | — | 1810 | 2923 | 1113 |
| pAVar5 | (unique, 0x10000a84, 8) | ? | — | 1813 | 2924 | 1111 |
| pAVar5 | (unique, 0x10000a8c, 8) | ? | — | 1813 | 2925 | 1112 |
| pAVar5 | (unique, 0x10000a94, 8) | ? | — | 1816 | 2926 | 1110 |
| pAVar5 | (unique, 0x10000a9c, 8) | ? | — | 1816 | 2927 | 1111 |
| pAVar5 | (unique, 0x10000aa4, 8) | ? | — | 1819 | 2928 | 1109 |
| pAVar5 | (unique, 0x10000aac, 8) | ? | — | 1819 | 2929 | 1110 |
| pAVar5 | (unique, 0x10000ac4, 8) | ? | — | 1858 | 2932 | 1074 |
| pAVar5 | (unique, 0x10000acc, 8) | ? | — | 1858 | 2933 | 1075 |
| pAVar5 | (register, 0x4048, 8) | ? | — | 116 | 2700 | 2584 |
| pAVar5 | (register, 0x4048, 8) | ? | — | 179 | 2722 | 2543 |
| pAVar5 | (register, 0x4048, 8) | ? | — | 242 | 2745 | 2503 |
| pAVar5 | (register, 0x4048, 8) | ? | — | 305 | 2767 | 2462 |
| pAVar5 | (register, 0x4048, 8) | ? | — | 368 | 2790 | 2422 |
| pAVar5 | (register, 0x4048, 8) | ? | — | 431 | 2812 | 2381 |
| pAVar5 | (register, 0x4048, 8) | ? | — | 494 | 2835 | 2341 |
| pAVar5 | (register, 0x4048, 8) | ? | — | 557 | 2857 | 2300 |
| pAVar5 | (register, 0x4050, 8) | ? | — | 40 | 2676 | 2636 |
| pAVar5 | (register, 0x4058, 8) | ? | — | 1891 | 2963 | 1072 |
| pAVar5 | (register, 0x4058, 8) | ? | — | 1887 | 2978 | 1091 |
| pAVar5 | (register, 0x4058, 8) | ? | — | 1883 | 2992 | 1109 |
| pAVar5 | (register, 0x4058, 8) | ? | — | 1879 | 3007 | 1128 |
| pAVar5 | (register, 0x4058, 8) | ? | — | 1875 | 3021 | 1146 |
| pAVar5 | (register, 0x4058, 8) | ? | — | 1871 | 3036 | 1165 |
| pAVar5 | (register, 0x4058, 8) | ? | — | 1867 | 3050 | 1183 |
| pAVar5 | (register, 0x4058, 8) | ? | — | 1863 | 3065 | 1202 |
| pAVar5 | (register, 0x4058, 8) | ? | — | 1860 | 3079 | 1219 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 1920 | 2860 | 940 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 1920 | 2672 | 752 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 1917 | 2693 | 776 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 1914 | 2715 | 801 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 1911 | 2738 | 827 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 1908 | 2760 | 852 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 1905 | 2783 | 878 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 1902 | 2805 | 903 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 1899 | 2828 | 929 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 1896 | 2850 | 954 |
| pAVar6 | (unique, 0x24100, 8) | ? | — | 1917 | 2862 | 945 |
| pAVar6 | (unique, 0x24100, 8) | ? | — | 1914 | 2864 | 950 |
| pAVar6 | (unique, 0x24100, 8) | ? | — | 1911 | 2866 | 955 |
| pAVar6 | (unique, 0x24100, 8) | ? | — | 1908 | 2868 | 960 |
| pAVar6 | (unique, 0x24100, 8) | ? | — | 1905 | 2870 | 965 |
| pAVar6 | (unique, 0x24100, 8) | ? | — | 1902 | 2872 | 970 |
| pAVar6 | (unique, 0x24100, 8) | ? | — | 1899 | 2874 | 975 |
| pAVar6 | (unique, 0x24100, 8) | ? | — | 1896 | 2876 | 980 |
| pAVar6 | (unique, 0x10000ab4, 8) | ? | — | 1834 | 2930 | 1096 |
| pAVar6 | (unique, 0x10000abc, 8) | ? | — | 1834 | 2931 | 1097 |
| pAVar6 | (unique, 0x10000ad4, 8) | ? | — | 1866 | 2934 | 1068 |
| pAVar6 | (unique, 0x10000adc, 8) | ? | — | 1866 | 2935 | 1069 |
| pAVar6 | (unique, 0x10000ae4, 8) | ? | — | 1870 | 2936 | 1066 |
| pAVar6 | (unique, 0x10000aec, 8) | ? | — | 1870 | 2937 | 1067 |
| pAVar6 | (unique, 0x10000af4, 8) | ? | — | 1874 | 2938 | 1064 |
| pAVar6 | (unique, 0x10000afc, 8) | ? | — | 1874 | 2939 | 1065 |
| pAVar6 | (unique, 0x10000b04, 8) | ? | — | 1878 | 2940 | 1062 |
| pAVar6 | (unique, 0x10000b0c, 8) | ? | — | 1878 | 2941 | 1063 |
| pAVar6 | (unique, 0x10000b14, 8) | ? | — | 1882 | 2942 | 1060 |
| pAVar6 | (unique, 0x10000b1c, 8) | ? | — | 1882 | 2943 | 1061 |
| pAVar6 | (unique, 0x10000b24, 8) | ? | — | 1886 | 2944 | 1058 |
| pAVar6 | (unique, 0x10000b2c, 8) | ? | — | 1886 | 2945 | 1059 |
| pAVar6 | (unique, 0x10000b34, 8) | ? | — | 1890 | 2946 | 1056 |
| pAVar6 | (unique, 0x10000b3c, 8) | ? | — | 1890 | 2947 | 1057 |
| pAVar6 | (unique, 0x10000b44, 8) | ? | — | 1894 | 2948 | 1054 |
| pAVar6 | (unique, 0x10000b4c, 8) | ? | — | 1894 | 2949 | 1055 |
| pAVar6 | (register, 0x4050, 8) | ? | — | 544 | 2856 | 2312 |
| pAVar6 | (register, 0x4058, 8) | ? | — | 53 | 2677 | 2624 |
| pAVar6 | (register, 0x4058, 8) | ? | — | 103 | 2699 | 2596 |
| pAVar6 | (register, 0x4058, 8) | ? | — | 166 | 2721 | 2555 |
| pAVar6 | (register, 0x4058, 8) | ? | — | 229 | 2744 | 2515 |
| pAVar6 | (register, 0x4058, 8) | ? | — | 292 | 2766 | 2474 |
| pAVar6 | (register, 0x4058, 8) | ? | — | 355 | 2789 | 2434 |
| pAVar6 | (register, 0x4058, 8) | ? | — | 418 | 2811 | 2393 |
| pAVar6 | (register, 0x4058, 8) | ? | — | 481 | 2834 | 2353 |
| pAVar6 | (register, 0x4060, 8) | ? | — | 1920 | 2972 | 1052 |
| pAVar6 | (register, 0x4060, 8) | ? | — | 1917 | 2987 | 1070 |
| pAVar6 | (register, 0x4060, 8) | ? | — | 1914 | 3001 | 1087 |
| pAVar6 | (register, 0x4060, 8) | ? | — | 1911 | 3016 | 1105 |
| pAVar6 | (register, 0x4060, 8) | ? | — | 1908 | 3030 | 1122 |
| pAVar6 | (register, 0x4060, 8) | ? | — | 1905 | 3045 | 1140 |
| pAVar6 | (register, 0x4060, 8) | ? | — | 1902 | 3059 | 1157 |
| pAVar6 | (register, 0x4060, 8) | ? | — | 1899 | 3074 | 1175 |
| pAVar6 | (register, 0x4060, 8) | ? | — | 1896 | 3088 | 1192 |
| fVar7 | (register, 0x5000, 4) | ? | — | 3 | 1185 | 1182 |
| fVar7 | (register, 0x5000, 4) | ? | — | 59 | 1115 | 1056 |
| fVar7 | (register, 0x5000, 4) | ? | — | 122 | 1044 | 922 |
| fVar7 | (register, 0x5000, 4) | ? | — | 185 | 973 | 788 |
| fVar7 | (register, 0x5000, 4) | ? | — | 248 | 902 | 654 |
| fVar7 | (register, 0x5000, 4) | ? | — | 311 | 831 | 520 |
| fVar7 | (register, 0x5000, 4) | ? | — | 374 | 760 | 386 |
| fVar7 | (register, 0x5000, 4) | ? | — | 437 | 689 | 252 |
| fVar7 | (register, 0x5000, 4) | ? | — | 500 | 618 | 118 |
| uVar8 | (register, 0x5040, 8) | ? | — | 1205 | 2964 | 1759 |
| uVar8 | (register, 0x5040, 8) | ? | — | 1208 | 2979 | 1771 |
| uVar8 | (register, 0x5040, 8) | ? | — | 1211 | 2993 | 1782 |
| uVar8 | (register, 0x5040, 8) | ? | — | 1214 | 3008 | 1794 |
| uVar8 | (register, 0x5040, 8) | ? | — | 1217 | 3022 | 1805 |
| uVar8 | (register, 0x5040, 8) | ? | — | 1220 | 3037 | 1817 |
| uVar8 | (register, 0x5040, 8) | ? | — | 1223 | 3051 | 1828 |
| uVar8 | (register, 0x5040, 8) | ? | — | 1226 | 3066 | 1840 |
| uVar8 | (register, 0x5040, 8) | ? | — | 1229 | 3080 | 1851 |
| pAVar1 | (unique, 0x10000000, 8) | ? | — | 2665 | 2960 | 295 |
| pAVar1 | (unique, 0x10000008, 8) | ? | — | 2686 | 2975 | 289 |
| pAVar1 | (unique, 0x10000010, 8) | ? | — | 2708 | 2989 | 281 |
| pAVar1 | (unique, 0x10000018, 8) | ? | — | 2731 | 3004 | 273 |
| pAVar1 | (unique, 0x10000020, 8) | ? | — | 2753 | 3018 | 265 |
| pAVar1 | (unique, 0x10000028, 8) | ? | — | 2776 | 3033 | 257 |
| pAVar1 | (unique, 0x10000030, 8) | ? | — | 2798 | 3047 | 249 |
| pAVar1 | (unique, 0x10000038, 8) | ? | — | 2821 | 3062 | 241 |
| pAVar1 | (unique, 0x10000040, 8) | ? | — | 2843 | 3076 | 233 |
| uVar2 | (register, 0x4040, 8) | ? | — | 18 | 1135 | 1117 |
| lVar3 | (register, 0x4048, 8) | ? | — | 37 | 2861 | 2824 |
| lVar3 | (register, 0x4048, 8) | ? | — | 20 | 1823 | 1803 |
| lVar3 | (register, 0x4048, 8) | ? | — | 1135 | 2958 | 1823 |
| lVar3 | (register, 0x4048, 8) | ? | — | 78 | 2863 | 2785 |
| lVar3 | (register, 0x4048, 8) | ? | — | 75 | 1820 | 1745 |
| lVar3 | (register, 0x4048, 8) | ? | — | 1064 | 2957 | 1893 |
| lVar3 | (register, 0x4048, 8) | ? | — | 141 | 2865 | 2724 |
| lVar3 | (register, 0x4048, 8) | ? | — | 138 | 1817 | 1679 |
| lVar3 | (register, 0x4048, 8) | ? | — | 993 | 2956 | 1963 |
| lVar3 | (register, 0x4048, 8) | ? | — | 204 | 2867 | 2663 |
| lVar3 | (register, 0x4048, 8) | ? | — | 201 | 1814 | 1613 |
| lVar3 | (register, 0x4048, 8) | ? | — | 922 | 2955 | 2033 |
| lVar3 | (register, 0x4048, 8) | ? | — | 267 | 2869 | 2602 |
| lVar3 | (register, 0x4048, 8) | ? | — | 264 | 1811 | 1547 |
| lVar3 | (register, 0x4048, 8) | ? | — | 851 | 2954 | 2103 |
| lVar3 | (register, 0x4048, 8) | ? | — | 330 | 2871 | 2541 |
| lVar3 | (register, 0x4048, 8) | ? | — | 327 | 1808 | 1481 |
| lVar3 | (register, 0x4048, 8) | ? | — | 780 | 2953 | 2173 |
| lVar3 | (register, 0x4048, 8) | ? | — | 393 | 2873 | 2480 |
| lVar3 | (register, 0x4048, 8) | ? | — | 390 | 1805 | 1415 |
| lVar3 | (register, 0x4048, 8) | ? | — | 709 | 2952 | 2243 |
| lVar3 | (register, 0x4048, 8) | ? | — | 456 | 2875 | 2419 |
| lVar3 | (register, 0x4048, 8) | ? | — | 453 | 1802 | 1349 |
| lVar3 | (register, 0x4048, 8) | ? | — | 638 | 2951 | 2313 |
| lVar3 | (register, 0x4048, 8) | ? | — | 519 | 2877 | 2358 |
| lVar3 | (register, 0x4048, 8) | ? | — | 516 | 1799 | 1283 |
| lVar3 | (register, 0x4048, 8) | ? | — | 564 | 2950 | 2386 |
| lVar4 | (unique, 0x10000b54, 8) | ? | — | 1923 | 2950 | 1027 |
| lVar4 | (unique, 0x10000b5c, 8) | ? | — | 1926 | 2951 | 1025 |
| lVar4 | (unique, 0x10000b64, 8) | ? | — | 1929 | 2952 | 1023 |
| lVar4 | (unique, 0x10000b6c, 8) | ? | — | 1932 | 2953 | 1021 |
| lVar4 | (unique, 0x10000b74, 8) | ? | — | 1935 | 2954 | 1019 |
| lVar4 | (unique, 0x10000b7c, 8) | ? | — | 1938 | 2955 | 1017 |
| lVar4 | (unique, 0x10000b84, 8) | ? | — | 1941 | 2956 | 1015 |
| lVar4 | (unique, 0x10000b8c, 8) | ? | — | 1944 | 2957 | 1013 |
| lVar4 | (unique, 0x10000b94, 8) | ? | — | 1947 | 2958 | 1011 |
| lVar4 | (register, 0x4040, 8) | ? | — | 549 | 1796 | 1247 |
| lVar4 | (register, 0x4040, 8) | ? | — | 519 | 1796 | 1277 |
| lVar4 | (register, 0x4040, 8) | ? | — | 549 | 1796 | 1247 |
| lVar4 | (register, 0x4048, 8) | ? | — | 45 | 1822 | 1777 |
| lVar4 | (register, 0x4048, 8) | ? | — | 37 | 1822 | 1785 |
| lVar4 | (register, 0x4048, 8) | ? | — | 45 | 1822 | 1777 |
| lVar4 | (register, 0x4050, 8) | ? | — | 108 | 1855 | 1747 |
| lVar4 | (register, 0x4050, 8) | ? | — | 78 | 1855 | 1777 |
| lVar4 | (register, 0x4050, 8) | ? | — | 108 | 1855 | 1747 |
| lVar4 | (register, 0x4050, 8) | ? | — | 171 | 1852 | 1681 |
| lVar4 | (register, 0x4050, 8) | ? | — | 141 | 1852 | 1711 |
| lVar4 | (register, 0x4050, 8) | ? | — | 171 | 1852 | 1681 |
| lVar4 | (register, 0x4050, 8) | ? | — | 234 | 1849 | 1615 |
| lVar4 | (register, 0x4050, 8) | ? | — | 204 | 1849 | 1645 |
| lVar4 | (register, 0x4050, 8) | ? | — | 234 | 1849 | 1615 |
| lVar4 | (register, 0x4050, 8) | ? | — | 297 | 1846 | 1549 |
| lVar4 | (register, 0x4050, 8) | ? | — | 267 | 1846 | 1579 |
| lVar4 | (register, 0x4050, 8) | ? | — | 297 | 1846 | 1549 |
| lVar4 | (register, 0x4050, 8) | ? | — | 360 | 1843 | 1483 |
| lVar4 | (register, 0x4050, 8) | ? | — | 330 | 1843 | 1513 |
| lVar4 | (register, 0x4050, 8) | ? | — | 360 | 1843 | 1483 |
| lVar4 | (register, 0x4050, 8) | ? | — | 423 | 1840 | 1417 |
| lVar4 | (register, 0x4050, 8) | ? | — | 393 | 1840 | 1447 |
| lVar4 | (register, 0x4050, 8) | ? | — | 423 | 1840 | 1417 |
| lVar4 | (register, 0x4050, 8) | ? | — | 486 | 1837 | 1351 |
| lVar4 | (register, 0x4050, 8) | ? | — | 456 | 1837 | 1381 |
| lVar4 | (register, 0x4050, 8) | ? | — | 486 | 1837 | 1351 |
| lVar4 | (register, 0x4068, 8) | ? | — | 1175 | 1947 | 772 |
| lVar4 | (register, 0x4068, 8) | ? | — | 1175 | 1947 | 772 |
| lVar4 | (register, 0x4068, 8) | ? | — | 1105 | 1944 | 839 |
| lVar4 | (register, 0x4068, 8) | ? | — | 1105 | 1944 | 839 |
| lVar4 | (register, 0x4068, 8) | ? | — | 1034 | 1941 | 907 |
| lVar4 | (register, 0x4068, 8) | ? | — | 1034 | 1941 | 907 |
| lVar4 | (register, 0x4068, 8) | ? | — | 963 | 1938 | 975 |
| lVar4 | (register, 0x4068, 8) | ? | — | 963 | 1938 | 975 |
| lVar4 | (register, 0x4068, 8) | ? | — | 892 | 1935 | 1043 |
| lVar4 | (register, 0x4068, 8) | ? | — | 892 | 1935 | 1043 |
| lVar4 | (register, 0x4068, 8) | ? | — | 821 | 1932 | 1111 |
| lVar4 | (register, 0x4068, 8) | ? | — | 821 | 1932 | 1111 |
| lVar4 | (register, 0x4068, 8) | ? | — | 750 | 1929 | 1179 |
| lVar4 | (register, 0x4068, 8) | ? | — | 750 | 1929 | 1179 |
| lVar4 | (register, 0x4068, 8) | ? | — | 679 | 1926 | 1247 |
| lVar4 | (register, 0x4068, 8) | ? | — | 679 | 1926 | 1247 |
| lVar4 | (register, 0x4068, 8) | ? | — | 608 | 1923 | 1315 |
| lVar4 | (register, 0x4068, 8) | ? | — | 608 | 1923 | 1315 |
| uVar9 | (register, 0x5060, 8) | ? | — | 1259 | 2966 | 1707 |
| uVar9 | (register, 0x5060, 8) | ? | — | 1262 | 2981 | 1719 |
| uVar9 | (register, 0x5060, 8) | ? | — | 1265 | 2995 | 1730 |
| uVar9 | (register, 0x5060, 8) | ? | — | 1268 | 3010 | 1742 |
| uVar9 | (register, 0x5060, 8) | ? | — | 1271 | 3024 | 1753 |
| uVar9 | (register, 0x5060, 8) | ? | — | 1274 | 3039 | 1765 |
| uVar9 | (register, 0x5060, 8) | ? | — | 1277 | 3053 | 1776 |
| uVar9 | (register, 0x5060, 8) | ? | — | 1280 | 3068 | 1788 |
| uVar9 | (register, 0x5060, 8) | ? | — | 1283 | 3082 | 1799 |
| uVar10 | (register, 0x5068, 8) | ? | — | 1258 | 2967 | 1709 |
| uVar10 | (register, 0x5068, 8) | ? | — | 1261 | 2982 | 1721 |
| uVar10 | (register, 0x5068, 8) | ? | — | 1264 | 2996 | 1732 |
| uVar10 | (register, 0x5068, 8) | ? | — | 1267 | 3011 | 1744 |
| uVar10 | (register, 0x5068, 8) | ? | — | 1270 | 3025 | 1755 |
| uVar10 | (register, 0x5068, 8) | ? | — | 1273 | 3040 | 1767 |
| uVar10 | (register, 0x5068, 8) | ? | — | 1276 | 3054 | 1778 |
| uVar10 | (register, 0x5068, 8) | ? | — | 1279 | 3069 | 1790 |
| uVar10 | (register, 0x5068, 8) | ? | — | 1282 | 3083 | 1801 |
| effect | (register, 0x4000, 8) | ? | — | 2659 | 2836 | 177 |
| SamplesToDo | (register, 0x4008, 4) | ? | — | 0 | 1133 | 1133 |
| SamplesIn | (register, 0x4010, 8) | ? | — | 2661 | 2855 | 194 |
| SamplesOut | (register, 0x4018, 8) | ? | — | 2662 | 2852 | 190 |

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
| pAVar5 | (register, 0x4048, 8) | 0x4143d0 | PTRADD@0x4143dc, STORE@0x4143dc |
| pAVar5 | (register, 0x4048, 8) | 0x414454 | PTRADD@0x414460, STORE@0x414460 |
| pAVar5 | (register, 0x4048, 8) | 0x4144d8 | PTRADD@0x4144e4, STORE@0x4144e4 |
| pAVar5 | (register, 0x4048, 8) | 0x41455c | PTRADD@0x414568, STORE@0x414568 |
| pAVar5 | (register, 0x4048, 8) | 0x4145e0 | PTRADD@0x4145ec, STORE@0x4145ec |
| pAVar5 | (register, 0x4048, 8) | 0x414664 | PTRADD@0x414670, STORE@0x414670 |
| pAVar5 | (register, 0x4048, 8) | 0x4146e8 | PTRADD@0x4146f4, STORE@0x4146f4 |
| pAVar5 | (register, 0x4048, 8) | 0x414770 | PTRADD@0x41477c, STORE@0x41477c |
| pAVar5 | (register, 0x4050, 8) | 0x41434c | PTRADD@0x41434c, LOAD@0x41434c |
| pAVar5 | (register, 0x4058, 8) | 0x414318 | PTRADD@0x414318, PTRADD@0x414318, PTRADD@0x414318, CAST@0x414318, PTRADD@0x41431c |
| pAVar5 | (register, 0x4058, 8) | 0x414398 | PTRADD@0x414398, PTRADD@0x414398, PTRADD@0x414398, CAST@0x414398, PTRADD@0x41439c |
| pAVar5 | (register, 0x4058, 8) | 0x41441c | PTRADD@0x41441c, PTRADD@0x41441c, PTRADD@0x41441c, CAST@0x41441c, PTRADD@0x414420 |
| pAVar5 | (register, 0x4058, 8) | 0x4144a0 | PTRADD@0x4144a0, PTRADD@0x4144a0, PTRADD@0x4144a0, CAST@0x4144a0, PTRADD@0x4144a4 |
| pAVar5 | (register, 0x4058, 8) | 0x414524 | PTRADD@0x414524, PTRADD@0x414524, PTRADD@0x414524, CAST@0x414524, PTRADD@0x414528 |
| pAVar5 | (register, 0x4058, 8) | 0x4145a8 | PTRADD@0x4145a8, PTRADD@0x4145a8, PTRADD@0x4145a8, CAST@0x4145a8, PTRADD@0x4145ac |
| pAVar5 | (register, 0x4058, 8) | 0x41462c | PTRADD@0x41462c, PTRADD@0x41462c, PTRADD@0x41462c, CAST@0x41462c, PTRADD@0x414630 |
| pAVar5 | (register, 0x4058, 8) | 0x4146b0 | PTRADD@0x4146b0, PTRADD@0x4146b0, PTRADD@0x4146b0, CAST@0x4146b0, PTRADD@0x4146b4 |
| pAVar5 | (register, 0x4058, 8) | 0x414738 | PTRADD@0x414738, PTRADD@0x414738, PTRADD@0x414738, CAST@0x414738, PTRADD@0x41473c |
| pAVar6 | (register, 0x4050, 8) | 0x414770 | PTRADD@0x414770, LOAD@0x414770 |
| pAVar6 | (register, 0x4058, 8) | 0x41434c | PTRADD@0x414358, STORE@0x414358 |
| pAVar6 | (register, 0x4058, 8) | 0x4143d0 | PTRADD@0x4143d0, LOAD@0x4143d0 |
| pAVar6 | (register, 0x4058, 8) | 0x414454 | PTRADD@0x414454, LOAD@0x414454 |
| pAVar6 | (register, 0x4058, 8) | 0x4144d8 | PTRADD@0x4144d8, LOAD@0x4144d8 |
| pAVar6 | (register, 0x4058, 8) | 0x41455c | PTRADD@0x41455c, LOAD@0x41455c |
| pAVar6 | (register, 0x4058, 8) | 0x4145e0 | PTRADD@0x4145e0, LOAD@0x4145e0 |
| pAVar6 | (register, 0x4058, 8) | 0x414664 | PTRADD@0x414664, LOAD@0x414664 |
| pAVar6 | (register, 0x4058, 8) | 0x4146e8 | PTRADD@0x4146e8, LOAD@0x4146e8 |
| pAVar6 | (register, 0x4060, 8) | 0x414318 | PTRADD@0x41432c, PTRADD@0x41432c, PTRADD@0x41432c, CAST@0x41432c, PTRADD@0x414330 |
| pAVar6 | (register, 0x4060, 8) | 0x414398 | PTRADD@0x4143ac, PTRADD@0x4143ac, PTRADD@0x4143ac, CAST@0x4143ac, PTRADD@0x4143b0 |
| pAVar6 | (register, 0x4060, 8) | 0x41441c | PTRADD@0x414430, PTRADD@0x414430, PTRADD@0x414430, CAST@0x414430, PTRADD@0x414434 |
| pAVar6 | (register, 0x4060, 8) | 0x4144a0 | PTRADD@0x4144b4, PTRADD@0x4144b4, PTRADD@0x4144b4, CAST@0x4144b4, PTRADD@0x4144b8 |
| pAVar6 | (register, 0x4060, 8) | 0x414524 | PTRADD@0x414538, PTRADD@0x414538, PTRADD@0x414538, CAST@0x414538, PTRADD@0x41453c |
| pAVar6 | (register, 0x4060, 8) | 0x4145a8 | PTRADD@0x4145bc, PTRADD@0x4145bc, PTRADD@0x4145bc, CAST@0x4145bc, PTRADD@0x4145c0 |
| pAVar6 | (register, 0x4060, 8) | 0x41462c | PTRADD@0x414640, PTRADD@0x414640, PTRADD@0x414640, CAST@0x414640, PTRADD@0x414644 |
| pAVar6 | (register, 0x4060, 8) | 0x4146b0 | PTRADD@0x4146c4, PTRADD@0x4146c4, PTRADD@0x4146c4, CAST@0x4146c4, PTRADD@0x4146c8 |
| pAVar6 | (register, 0x4060, 8) | 0x414738 | PTRADD@0x41474c, PTRADD@0x41474c, PTRADD@0x41474c, CAST@0x41474c, PTRADD@0x414750 |
| lVar3 | (register, 0x4048, 8) | 0x41433c | PTRADD@0x414340, PTRADD@0x414344, INT_SUB@0x414348 |
| lVar3 | (register, 0x4048, 8) | 0x4143bc | INT_SUB@0x4143c0, PTRADD@0x4143c8, PTRADD@0x4143cc |
| lVar3 | (register, 0x4048, 8) | 0x414440 | INT_SUB@0x414444, PTRADD@0x41444c, PTRADD@0x414450 |
| lVar3 | (register, 0x4048, 8) | 0x4144c4 | INT_SUB@0x4144c8, PTRADD@0x4144d0, PTRADD@0x4144d4 |
| lVar3 | (register, 0x4048, 8) | 0x414548 | INT_SUB@0x41454c, PTRADD@0x414554, PTRADD@0x414558 |
| lVar3 | (register, 0x4048, 8) | 0x4145cc | INT_SUB@0x4145d0, PTRADD@0x4145d8, PTRADD@0x4145dc |
| lVar3 | (register, 0x4048, 8) | 0x414650 | INT_SUB@0x414654, PTRADD@0x41465c, PTRADD@0x414660 |
| lVar3 | (register, 0x4048, 8) | 0x4146d4 | INT_SUB@0x4146d8, PTRADD@0x4146e0, PTRADD@0x4146e4 |
| lVar3 | (register, 0x4048, 8) | 0x41475c | INT_SUB@0x414760, PTRADD@0x414768, PTRADD@0x41476c |
| lVar4 | (register, 0x4040, 8) | 0x414770 | INT_ADD@0x414774 |
| lVar4 | (register, 0x4048, 8) | 0x41434c | INT_ADD@0x414350 |
| lVar4 | (register, 0x4050, 8) | 0x4143d0 | INT_ADD@0x4143d4 |
| lVar4 | (register, 0x4050, 8) | 0x414454 | INT_ADD@0x414458 |
| lVar4 | (register, 0x4050, 8) | 0x4144d8 | INT_ADD@0x4144dc |
| lVar4 | (register, 0x4050, 8) | 0x41455c | INT_ADD@0x414560 |
| lVar4 | (register, 0x4050, 8) | 0x4145e0 | INT_ADD@0x4145e4 |
| lVar4 | (register, 0x4050, 8) | 0x414664 | INT_ADD@0x414668 |
| lVar4 | (register, 0x4050, 8) | 0x4146e8 | INT_ADD@0x4146ec |
| lVar4 | (register, 0x4068, 8) | 0x414318 | INT_ADD@0x414320 |
| lVar4 | (register, 0x4068, 8) | 0x414398 | INT_ADD@0x4143a0 |
| lVar4 | (register, 0x4068, 8) | 0x41441c | INT_ADD@0x414424 |
| lVar4 | (register, 0x4068, 8) | 0x4144a0 | INT_ADD@0x4144a8 |
| lVar4 | (register, 0x4068, 8) | 0x414524 | INT_ADD@0x41452c |
| lVar4 | (register, 0x4068, 8) | 0x4145a8 | INT_ADD@0x4145b0 |
| lVar4 | (register, 0x4068, 8) | 0x41462c | INT_ADD@0x414634 |
| lVar4 | (register, 0x4068, 8) | 0x4146b0 | INT_ADD@0x4146b8 |
| lVar4 | (register, 0x4068, 8) | 0x414738 | INT_ADD@0x414740 |

### SSA Def-Use Graph

Nodes: 239 | Edges: 812

## Decompiler AST

Nodes: 1980 | Edges: 1979

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4142e0 | — |
| block_1 | BlockNode | B1 | 0x414784 | — |
| block_2 | BlockNode | B2 | 0x4142e4 | — |
| block_3 | BlockNode | B3 | 0x4142fc | — |
| block_4 | BlockNode | B4 | 0x414308 | — |
| block_5 | BlockNode | B5 | 0x414318 | — |
| block_6 | BlockNode | B6 | 0x414338 | — |
| block_7 | BlockNode | B7 | 0x4142f4 | — |
| block_8 | BlockNode | B8 | 0x41433c | — |
| block_9 | BlockNode | B9 | 0x41434c | — |
| block_10 | BlockNode | B10 | 0x414360 | — |
| block_11 | BlockNode | B11 | 0x414784 | — |
| block_12 | BlockNode | B12 | 0x414364 | — |
| block_13 | BlockNode | B13 | 0x414378 | — |
| block_14 | BlockNode | B14 | 0x414384 | — |
| block_15 | BlockNode | B15 | 0x414398 | — |
| block_16 | BlockNode | B16 | 0x4143b8 | — |
| block_17 | BlockNode | B17 | 0x414370 | — |
| block_18 | BlockNode | B18 | 0x4143bc | — |
| block_19 | BlockNode | B19 | 0x4143d0 | — |
| block_20 | BlockNode | B20 | 0x4143e4 | — |
| block_21 | BlockNode | B21 | 0x414784 | — |
| block_22 | BlockNode | B22 | 0x4143e8 | — |
| block_23 | BlockNode | B23 | 0x4143fc | — |
| block_24 | BlockNode | B24 | 0x414408 | — |
| block_25 | BlockNode | B25 | 0x41441c | — |
| block_26 | BlockNode | B26 | 0x41443c | — |
| block_27 | BlockNode | B27 | 0x4143f4 | — |
| block_28 | BlockNode | B28 | 0x414440 | — |
| block_29 | BlockNode | B29 | 0x414454 | — |
| block_30 | BlockNode | B30 | 0x414468 | — |
| block_31 | BlockNode | B31 | 0x414784 | — |
| block_32 | BlockNode | B32 | 0x41446c | — |
| block_33 | BlockNode | B33 | 0x414480 | — |
| block_34 | BlockNode | B34 | 0x41448c | — |
| block_35 | BlockNode | B35 | 0x4144a0 | — |
| block_36 | BlockNode | B36 | 0x4144c0 | — |
| block_37 | BlockNode | B37 | 0x414478 | — |
| block_38 | BlockNode | B38 | 0x4144c4 | — |
| block_39 | BlockNode | B39 | 0x4144d8 | — |
| block_40 | BlockNode | B40 | 0x4144ec | — |
| block_41 | BlockNode | B41 | 0x414784 | — |
| block_42 | BlockNode | B42 | 0x4144f0 | — |
| block_43 | BlockNode | B43 | 0x414504 | — |
| block_44 | BlockNode | B44 | 0x414510 | — |
| block_45 | BlockNode | B45 | 0x414524 | — |
| block_46 | BlockNode | B46 | 0x414544 | — |
| block_47 | BlockNode | B47 | 0x4144fc | — |
| block_48 | BlockNode | B48 | 0x414548 | — |
| block_49 | BlockNode | B49 | 0x41455c | — |
| block_50 | BlockNode | B50 | 0x414570 | — |
| block_51 | BlockNode | B51 | 0x414784 | — |
| block_52 | BlockNode | B52 | 0x414574 | — |
| block_53 | BlockNode | B53 | 0x414588 | — |
| block_54 | BlockNode | B54 | 0x414594 | — |
| block_55 | BlockNode | B55 | 0x4145a8 | — |
| block_56 | BlockNode | B56 | 0x4145c8 | — |
| block_57 | BlockNode | B57 | 0x414580 | — |
| block_58 | BlockNode | B58 | 0x4145cc | — |
| block_59 | BlockNode | B59 | 0x4145e0 | — |
| block_60 | BlockNode | B60 | 0x4145f4 | — |
| block_61 | BlockNode | B61 | 0x414784 | — |
| block_62 | BlockNode | B62 | 0x4145f8 | — |
| block_63 | BlockNode | B63 | 0x41460c | — |
| block_64 | BlockNode | B64 | 0x414618 | — |
| block_65 | BlockNode | B65 | 0x41462c | — |
| block_66 | BlockNode | B66 | 0x41464c | — |
| block_67 | BlockNode | B67 | 0x414604 | — |
| block_68 | BlockNode | B68 | 0x414650 | — |
| block_69 | BlockNode | B69 | 0x414664 | — |
| block_70 | BlockNode | B70 | 0x414678 | — |
| block_71 | BlockNode | B71 | 0x414784 | — |
| block_72 | BlockNode | B72 | 0x41467c | — |
| block_73 | BlockNode | B73 | 0x414690 | — |
| block_74 | BlockNode | B74 | 0x41469c | — |
| block_75 | BlockNode | B75 | 0x4146b0 | — |
| block_76 | BlockNode | B76 | 0x4146d0 | — |
| block_77 | BlockNode | B77 | 0x414688 | — |
| block_78 | BlockNode | B78 | 0x4146d4 | — |
| block_79 | BlockNode | B79 | 0x4146e8 | — |
| block_80 | BlockNode | B80 | 0x4146fc | — |
| block_81 | BlockNode | B81 | 0x414700 | — |
| block_82 | BlockNode | B82 | 0x414714 | — |
| block_83 | BlockNode | B83 | 0x414720 | — |
| block_84 | BlockNode | B84 | 0x414738 | — |
| block_85 | BlockNode | B85 | 0x414758 | — |
| block_86 | BlockNode | B86 | 0x414784 | — |
| block_87 | BlockNode | B87 | 0x41470c | — |
| block_88 | BlockNode | B88 | 0x41475c | — |
| block_89 | BlockNode | B89 | 0x414770 | — |
| block_90 | BlockNode | B90 | 0x414784 | — |
| stmt_0 | StmtNode | assignment | 0x4142e0 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4142e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x414784, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x4142e4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000b9c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4142e4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4142e4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000252, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4142e4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000b9c, 8) (unique, 0x10000252, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4142e8 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4142ec | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4142f0 | 8 |
| expr_17 | ExprNode | None (ram, 0x4142fc, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4142f4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4142f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x41433c, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4142fc | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0x7, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4142fc | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x414300 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x414304 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x414304 | 15 |
| expr_31 | ExprNode | None (ram, 0x41433c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x41430c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x414310 | 17 |
| expr_35 | ExprNode | (unique, 0x10000262, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x414310 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000262, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x414314 | 19 |
| expr_39 | ExprNode | (unique, 0x10000b94, 8) (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | load | 0x414318 | 20 |
| expr_41 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000ba4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x414318 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000bac, 8) | — | — |
| stmt_44 | StmtNode | load | 0x414318 | 22 |
| expr_45 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x10000bb4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x414318 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000bbc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x414318 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x414318 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x414318 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (unique, 0x10000b94, 8), (register, 0x4068, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x414318 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_56 | StmtNode | assignment | 0x414318 | 28 |
| expr_57 | ExprNode | (unique, 0x10000000, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_58 | StmtNode | assignment | 0x414318 | 29 |
| expr_59 | ExprNode | (unique, 0x10000090, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x414318 | 30 |
| expr_61 | ExprNode | (unique, 0x10000ba4, 8) (unique, 0x10000000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x414318 | 31 |
| expr_63 | ExprNode | (unique, 0x10000bac, 8) (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x414318 | 32 |
| expr_65 | ExprNode | (unique, 0x10000bb4, 8) (unique, 0x10000090, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x414318 | 33 |
| expr_67 | ExprNode | (unique, 0x10000bbc, 8) (register, 0x4058, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41431c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x414320 | 35 |
| expr_71 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x414324 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x414324 | 37 |
| expr_75 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x414324 | 38 |
| expr_77 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x414324 | 39 |
| expr_79 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x414324 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x414324 | 41 |
| expr_83 | ExprNode | (register, 0x5044, 4) (unique, 0x10000914, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x414324 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x414324 | 43 |
| expr_87 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x414324 | 44 |
| expr_89 | ExprNode | (register, 0x504c, 4) (unique, 0x1000091c, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x414324 | 45 |
| expr_91 | ExprNode | (register, 0x5048, 8) (register, 0x504c, 4), (register, 0x5048, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x414324 | 46 |
| expr_93 | ExprNode | (unique, 0x10000914, 8) (unique, 0x10000bc4, 8), (const, 0x20, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x414324 | 47 |
| expr_95 | ExprNode | (unique, 0x1000091c, 8) (unique, 0x10000bcc, 8), (const, 0x20, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x414324 | 48 |
| expr_97 | ExprNode | (unique, 0x10000bc4, 8) (register, 0x5040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x414324 | 49 |
| expr_99 | ExprNode | (unique, 0x10000bcc, 8) (register, 0x5048, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x414328 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x414328 | 51 |
| expr_103 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x414328 | 52 |
| expr_105 | ExprNode | (register, 0x5068, 4) (register, 0x5068, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x414328 | 53 |
| expr_107 | ExprNode | (register, 0x506c, 4) (register, 0x506c, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x414328 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x414328 | 55 |
| expr_111 | ExprNode | (register, 0x5064, 4) (unique, 0x10000924, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x414328 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 8) (register, 0x5064, 4), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x414328 | 57 |
| expr_115 | ExprNode | (register, 0x5068, 4) (register, 0x5068, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x414328 | 58 |
| expr_117 | ExprNode | (register, 0x506c, 4) (unique, 0x1000092c, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x414328 | 59 |
| expr_119 | ExprNode | (register, 0x5068, 8) (register, 0x506c, 4), (register, 0x5068, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x414328 | 60 |
| expr_121 | ExprNode | (unique, 0x10000924, 8) (unique, 0x10000bd4, 8), (const, 0x20, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x414328 | 61 |
| expr_123 | ExprNode | (unique, 0x1000092c, 8) (unique, 0x10000bdc, 8), (const, 0x20, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x414328 | 62 |
| expr_125 | ExprNode | (unique, 0x10000bd4, 8) (register, 0x5060, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x414328 | 63 |
| expr_127 | ExprNode | (unique, 0x10000bdc, 8) (register, 0x5068, 8) | — | — |
| stmt_128 | StmtNode | store | 0x41432c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bec, 8), (register, 0x5048, 8) | — | — |
| stmt_130 | StmtNode | store | 0x41432c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bf4, 8), (register, 0x5040, 8) | — | — |
| stmt_132 | StmtNode | store | 0x41432c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bfc, 8), (register, 0x5068, 8) | — | — |
| stmt_134 | StmtNode | store | 0x41432c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c04, 8), (register, 0x5060, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x41432c | 68 |
| expr_137 | ExprNode | (unique, 0x10000be4, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_138 | StmtNode | assignment | 0x41432c | 69 |
| expr_139 | ExprNode | (unique, 0x1000029a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x41432c | 70 |
| expr_141 | ExprNode | (unique, 0x10000088, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_142 | StmtNode | assignment | 0x41432c | 71 |
| expr_143 | ExprNode | (unique, 0x10000118, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x41432c | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000be4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x41432c | 73 |
| expr_147 | ExprNode | (unique, 0x10000bec, 8) (unique, 0x10000088, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x41432c | 74 |
| expr_149 | ExprNode | (unique, 0x10000bf4, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x41432c | 75 |
| expr_151 | ExprNode | (unique, 0x10000bfc, 8) (unique, 0x10000118, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x41432c | 76 |
| expr_153 | ExprNode | (unique, 0x10000c04, 8) (register, 0x4060, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x414330 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x414334 | 78 |
| expr_157 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x414334 | 79 |
| expr_159 | ExprNode | None (ram, 0x414318, 1), (unique, 0x31400, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x414338 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x414338 | 81 |
| expr_163 | ExprNode | None (ram, 0x414360, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x41433c | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_166 | StmtNode | assignment | 0x414340 | 83 |
| expr_167 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_168 | StmtNode | assignment | 0x414344 | 84 |
| expr_169 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x414344 | 85 |
| expr_171 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002c2, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_172 | StmtNode | assignment | 0x414348 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x414348 | 87 |
| expr_175 | ExprNode | (unique, 0x10000ac4, 8) (unique, 0x24100, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x414348 | 88 |
| expr_177 | ExprNode | (unique, 0x10000b44, 8) (unique, 0x24100, 8) | — | — |
| stmt_178 | StmtNode | load | 0x41434c | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x41434c | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x41434c | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (unique, 0x10000ac4, 8), (unique, 0x10000acc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x41434c | 92 |
| expr_185 | ExprNode | (register, 0x4058, 8) (unique, 0x10000b44, 8), (unique, 0x10000b4c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x41434c | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x414350 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x414354 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | store | 0x414358 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x414358 | 97 |
| expr_195 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x41435c | 98 |
| expr_197 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x41435c | 99 |
| expr_199 | ExprNode | None (ram, 0x41434c, 1), (unique, 0x31400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x41435c | 100 |
| expr_201 | ExprNode | (unique, 0x10000acc, 8) (register, 0x4050, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x41435c | 101 |
| expr_203 | ExprNode | (unique, 0x10000b4c, 8) (register, 0x4058, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x414360 | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x414360 | 103 |
| expr_207 | ExprNode | None (ram, 0x414784, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | load | 0x414364 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x414364 | 105 |
| expr_211 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x414364 | 106 |
| expr_213 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x414364 | 107 |
| expr_215 | ExprNode | (unique, 0x10000c14, 8) (unique, 0x10000c0c, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x414364 | 108 |
| expr_217 | ExprNode | (unique, 0x10000c0c, 8) (unique, 0x100002ea, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x414364 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c14, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x414368 | 110 |
| expr_221 | ExprNode | (register, 0x105, 1) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x41436c | 111 |
| expr_223 | ExprNode | None (ram, 0x414378, 1), (register, 0x105, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x414370 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x414374 | 113 |
| expr_227 | ExprNode | None (ram, 0x4143bc, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x414378 | 114 |
| expr_229 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0x7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x414378 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x41437c | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x414380 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x414380 | 118 |
| expr_237 | ExprNode | None (ram, 0x4143bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x41438c | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x414390 | 120 |
| expr_241 | ExprNode | (unique, 0x10000302, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x200... | — | — |
| stmt_242 | StmtNode | assignment | 0x414390 | 121 |
| expr_243 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x414390 | 122 |
| expr_245 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000030a, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x414394 | 123 |
| expr_247 | ExprNode | (unique, 0x10000b8c, 8) (register, 0x4048, 8) | — | — |
| stmt_248 | StmtNode | load | 0x414398 | 124 |
| expr_249 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000c1c, 8) | — | — |
| stmt_250 | StmtNode | load | 0x414398 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000c24, 8) | — | — |
| stmt_252 | StmtNode | load | 0x414398 | 126 |
| expr_253 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x10000c2c, 8) | — | — |
| stmt_254 | StmtNode | load | 0x414398 | 127 |
| expr_255 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000c34, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x414398 | 128 |
| expr_257 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x414398 | 129 |
| expr_259 | ExprNode | (register, 0x4060, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x414398 | 130 |
| expr_261 | ExprNode | (register, 0x4068, 8) (unique, 0x10000b8c, 8), (register, 0x4068, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x414398 | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_264 | StmtNode | assignment | 0x414398 | 132 |
| expr_265 | ExprNode | (unique, 0x10000008, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_266 | StmtNode | assignment | 0x414398 | 133 |
| expr_267 | ExprNode | (unique, 0x10000098, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x414398 | 134 |
| expr_269 | ExprNode | (unique, 0x10000c1c, 8) (unique, 0x10000008, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x414398 | 135 |
| expr_271 | ExprNode | (unique, 0x10000c24, 8) (unique, 0xef00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x414398 | 136 |
| expr_273 | ExprNode | (unique, 0x10000c2c, 8) (unique, 0x10000098, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x414398 | 137 |
| expr_275 | ExprNode | (unique, 0x10000c34, 8) (register, 0x4058, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x41439c | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4143a0 | 139 |
| expr_279 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4143a4 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4143a4 | 141 |
| expr_283 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4143a4 | 142 |
| expr_285 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4143a4 | 143 |
| expr_287 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4143a4 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4143a4 | 145 |
| expr_291 | ExprNode | (register, 0x5044, 4) (unique, 0x10000934, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4143a4 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4143a4 | 147 |
| expr_295 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4143a4 | 148 |
| expr_297 | ExprNode | (register, 0x504c, 4) (unique, 0x1000093c, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4143a4 | 149 |
| expr_299 | ExprNode | (register, 0x5048, 8) (register, 0x504c, 4), (register, 0x5048, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4143a4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000934, 8) (unique, 0x10000c3c, 8), (const, 0x20, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4143a4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000093c, 8) (unique, 0x10000c44, 8), (const, 0x20, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4143a4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000c3c, 8) (register, 0x5040, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4143a4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000c44, 8) (register, 0x5048, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4143a8 | 154 |
| expr_309 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4143a8 | 155 |
| expr_311 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4143a8 | 156 |
| expr_313 | ExprNode | (register, 0x5068, 4) (register, 0x5068, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4143a8 | 157 |
| expr_315 | ExprNode | (register, 0x506c, 4) (register, 0x506c, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4143a8 | 158 |
| expr_317 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4143a8 | 159 |
| expr_319 | ExprNode | (register, 0x5064, 4) (unique, 0x10000944, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4143a8 | 160 |
| expr_321 | ExprNode | (register, 0x5060, 8) (register, 0x5064, 4), (register, 0x5060, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4143a8 | 161 |
| expr_323 | ExprNode | (register, 0x5068, 4) (register, 0x5068, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4143a8 | 162 |
| expr_325 | ExprNode | (register, 0x506c, 4) (unique, 0x1000094c, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4143a8 | 163 |
| expr_327 | ExprNode | (register, 0x5068, 8) (register, 0x506c, 4), (register, 0x5068, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4143a8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000944, 8) (unique, 0x10000c4c, 8), (const, 0x20, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4143a8 | 165 |
| expr_331 | ExprNode | (unique, 0x1000094c, 8) (unique, 0x10000c54, 8), (const, 0x20, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4143a8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000c4c, 8) (register, 0x5060, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4143a8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000c54, 8) (register, 0x5068, 8) | — | — |
| stmt_336 | StmtNode | store | 0x4143ac | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c64, 8), (register, 0x5048, 8) | — | — |
| stmt_338 | StmtNode | store | 0x4143ac | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c6c, 8), (register, 0x5040, 8) | — | — |
| stmt_340 | StmtNode | store | 0x4143ac | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c74, 8), (register, 0x5068, 8) | — | — |
| stmt_342 | StmtNode | store | 0x4143ac | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c7c, 8), (register, 0x5060, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4143ac | 172 |
| expr_345 | ExprNode | (unique, 0x10000c5c, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_346 | StmtNode | assignment | 0x4143ac | 173 |
| expr_347 | ExprNode | (unique, 0x10000342, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4143ac | 174 |
| expr_349 | ExprNode | (unique, 0x10000080, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_350 | StmtNode | assignment | 0x4143ac | 175 |
| expr_351 | ExprNode | (unique, 0x10000110, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4143ac | 176 |
| expr_353 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000c5c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4143ac | 177 |
| expr_355 | ExprNode | (unique, 0x10000c64, 8) (unique, 0x10000080, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4143ac | 178 |
| expr_357 | ExprNode | (unique, 0x10000c6c, 8) (unique, 0x10000342, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4143ac | 179 |
| expr_359 | ExprNode | (unique, 0x10000c74, 8) (unique, 0x10000110, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4143ac | 180 |
| expr_361 | ExprNode | (unique, 0x10000c7c, 8) (register, 0x4060, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4143b0 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4143b4 | 182 |
| expr_365 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x4143b4 | 183 |
| expr_367 | ExprNode | None (ram, 0x414398, 1), (unique, 0x31400, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x4143b8 | 184 |
| expr_369 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x4143b8 | 185 |
| expr_371 | ExprNode | None (ram, 0x4143e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4143bc | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_374 | StmtNode | assignment | 0x4143c0 | 187 |
| expr_375 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4143c8 | 188 |
| expr_377 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x200... | — | — |
| stmt_378 | StmtNode | assignment | 0x4143c8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4143c8 | 190 |
| expr_381 | ExprNode | (unique, 0x23a00, 8) (unique, 0x10000372, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_382 | StmtNode | assignment | 0x4143cc | 191 |
| expr_383 | ExprNode | (unique, 0x24100, 8) (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_384 | StmtNode | assignment | 0x4143cc | 192 |
| expr_385 | ExprNode | (unique, 0x10000aa4, 8) (unique, 0x23a00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4143cc | 193 |
| expr_387 | ExprNode | (unique, 0x10000b34, 8) (unique, 0x24100, 8) | — | — |
| stmt_388 | StmtNode | load | 0x4143d0 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4143d0 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (unique, 0x10000aa4, 8), (unique, 0x10000aac, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4143d0 | 196 |
| expr_393 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4143d0 | 197 |
| expr_395 | ExprNode | (register, 0x4058, 8) (unique, 0x10000b34, 8), (unique, 0x10000b3c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4143d0 | 198 |
| expr_397 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4143d4 | 199 |
| expr_399 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4143d8 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | store | 0x4143dc | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4143dc | 202 |
| expr_405 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4143e0 | 203 |
| expr_407 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4142e0 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4142e0 | if ((unique, 0x31500, 1)) goto (ram, 0x414784, 1) |  | (ram, 0x414784, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4142e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b9c, 8) | exact |
| 3 | 0x4142e4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 4 | 0x4142e4 | (unique, 0x10000252, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4142e4 | (unique, 0x10000b9c, 8) = cast((unique, 0x10000252, 8)) | (unique, 0x10000b9c, 8) | (unique, 0x10000252, 8) | inferred |
| 6 | 0x4142e8 | (register, 0x105, 1) = int_less((register, 0x4008, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 7 | 0x4142ec | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x4142f0 | if ((register, 0x105, 1)) goto (ram, 0x4142fc, 1) |  | (ram, 0x4142fc, 1), (register, 0x105, 1) | inferred |
| 9 | 0x4142f4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x4142f8 | branch((ram, 0x41433c, 1)) |  | (ram, 0x41433c, 1) | inferred |
| 11 | 0x4142fc | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x7, 4) | inferred |
| 12 | 0x4142fc | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x414300 | (register, 0x4048, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 14 | 0x414304 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x414304 | if ((unique, 0x31600, 1)) goto (ram, 0x41433c, 1) |  | (ram, 0x41433c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x41430c | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 17 | 0x414310 | (unique, 0x10000262, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 18 | 0x414310 | (unique, 0x23700, 8) = ptradd((unique, 0x10000262, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000262, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 19 | 0x414314 | (unique, 0x10000b94, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000b94, 8) | (register, 0x4048, 8) | inferred |
| 20 | 0x414318 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000ba4, 8) | exact |
| 21 | 0x414318 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000bac, 8) | exact |
| 22 | 0x414318 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000bb4, 8) | exact |
| 23 | 0x414318 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000bbc, 8) | exact |
| 24 | 0x414318 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x414318 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x414318 | (register, 0x4068, 8) = phi((unique, 0x10000b94, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10000b94, 8), (register, 0x4068, 8) | inferred |
| 27 | 0x414318 | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 28 | 0x414318 | (unique, 0x10000000, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 29 | 0x414318 | (unique, 0x10000090, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000090, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 30 | 0x414318 | (unique, 0x10000ba4, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000ba4, 8) | (unique, 0x10000000, 8) | inferred |
| 31 | 0x414318 | (unique, 0x10000bac, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000bac, 8) | (unique, 0xef00, 8) | inferred |
| 32 | 0x414318 | (unique, 0x10000bb4, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000bb4, 8) | (unique, 0x10000090, 8) | inferred |
| 33 | 0x414318 | (unique, 0x10000bbc, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000bbc, 8) | (register, 0x4058, 8) | inferred |
| 34 | 0x41431c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 35 | 0x414320 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 36 | 0x414324 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x414324 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5000, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x414324 | (register, 0x5048, 4) = float_mult((register, 0x5048, 4), (register, 0x5000, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x414324 | (register, 0x504c, 4) = float_mult((register, 0x504c, 4), (register, 0x5000, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x414324 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 41 | 0x414324 | (register, 0x5044, 4) = subpiece((unique, 0x10000914, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000914, 8), (const, 0x0, 4) | inferred |
| 42 | 0x414324 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x414324 | (register, 0x5048, 4) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x5048, 4) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 44 | 0x414324 | (register, 0x504c, 4) = subpiece((unique, 0x1000091c, 8), (const, 0x0, 4)) | (register, 0x504c, 4) | (unique, 0x1000091c, 8), (const, 0x0, 4) | inferred |
| 45 | 0x414324 | (register, 0x5048, 8) = piece((register, 0x504c, 4), (register, 0x5048, 4)) | (register, 0x5048, 8) | (register, 0x504c, 4), (register, 0x5048, 4) | inferred |
| 46 | 0x414324 | (unique, 0x10000914, 8) = int_right((unique, 0x10000bc4, 8), (const, 0x20, 4)) | (unique, 0x10000914, 8) | (unique, 0x10000bc4, 8), (const, 0x20, 4) | inferred |
| 47 | 0x414324 | (unique, 0x1000091c, 8) = int_right((unique, 0x10000bcc, 8), (const, 0x20, 4)) | (unique, 0x1000091c, 8) | (unique, 0x10000bcc, 8), (const, 0x20, 4) | inferred |
| 48 | 0x414324 | (unique, 0x10000bc4, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000bc4, 8) | (register, 0x5040, 8) | inferred |
| 49 | 0x414324 | (unique, 0x10000bcc, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000bcc, 8) | (register, 0x5048, 8) | inferred |
| 50 | 0x414328 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x414328 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5000, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x414328 | (register, 0x5068, 4) = float_mult((register, 0x5068, 4), (register, 0x5000, 4)) | (register, 0x5068, 4) | (register, 0x5068, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x414328 | (register, 0x506c, 4) = float_mult((register, 0x506c, 4), (register, 0x5000, 4)) | (register, 0x506c, 4) | (register, 0x506c, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x414328 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 55 | 0x414328 | (register, 0x5064, 4) = subpiece((unique, 0x10000924, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000924, 8), (const, 0x0, 4) | inferred |
| 56 | 0x414328 | (register, 0x5060, 8) = piece((register, 0x5064, 4), (register, 0x5060, 4)) | (register, 0x5060, 8) | (register, 0x5064, 4), (register, 0x5060, 4) | inferred |
| 57 | 0x414328 | (register, 0x5068, 4) = subpiece((register, 0x5068, 8), (const, 0x0, 4)) | (register, 0x5068, 4) | (register, 0x5068, 8), (const, 0x0, 4) | inferred |
| 58 | 0x414328 | (register, 0x506c, 4) = subpiece((unique, 0x1000092c, 8), (const, 0x0, 4)) | (register, 0x506c, 4) | (unique, 0x1000092c, 8), (const, 0x0, 4) | inferred |
| 59 | 0x414328 | (register, 0x5068, 8) = piece((register, 0x506c, 4), (register, 0x5068, 4)) | (register, 0x5068, 8) | (register, 0x506c, 4), (register, 0x5068, 4) | inferred |
| 60 | 0x414328 | (unique, 0x10000924, 8) = int_right((unique, 0x10000bd4, 8), (const, 0x20, 4)) | (unique, 0x10000924, 8) | (unique, 0x10000bd4, 8), (const, 0x20, 4) | inferred |
| 61 | 0x414328 | (unique, 0x1000092c, 8) = int_right((unique, 0x10000bdc, 8), (const, 0x20, 4)) | (unique, 0x1000092c, 8) | (unique, 0x10000bdc, 8), (const, 0x20, 4) | inferred |
| 62 | 0x414328 | (unique, 0x10000bd4, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000bd4, 8) | (register, 0x5060, 8) | inferred |
| 63 | 0x414328 | (unique, 0x10000bdc, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000bdc, 8) | (register, 0x5068, 8) | inferred |
| 64 | 0x41432c | *((unique, 0x10000bec, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000bec, 8), (register, 0x5048, 8) | exact |
| 65 | 0x41432c | *((unique, 0x10000bf4, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000bf4, 8), (register, 0x5040, 8) | exact |
| 66 | 0x41432c | *((unique, 0x10000bfc, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000bfc, 8), (register, 0x5068, 8) | exact |
| 67 | 0x41432c | *((unique, 0x10000c04, 8)) = (register, 0x5060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000c04, 8), (register, 0x5060, 8) | exact |
| 68 | 0x41432c | (unique, 0x10000be4, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x10000be4, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 69 | 0x41432c | (unique, 0x1000029a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x41432c | (unique, 0x10000088, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000088, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 71 | 0x41432c | (unique, 0x10000118, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000118, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 72 | 0x41432c | (unique, 0xef00, 8) = cast((unique, 0x10000be4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000be4, 8) | inferred |
| 73 | 0x41432c | (unique, 0x10000bec, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x10000bec, 8) | (unique, 0x10000088, 8) | inferred |
| 74 | 0x41432c | (unique, 0x10000bf4, 8) = cast((unique, 0x1000029a, 8)) | (unique, 0x10000bf4, 8) | (unique, 0x1000029a, 8) | inferred |
| 75 | 0x41432c | (unique, 0x10000bfc, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x10000bfc, 8) | (unique, 0x10000118, 8) | inferred |
| 76 | 0x41432c | (unique, 0x10000c04, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000c04, 8) | (register, 0x4060, 8) | inferred |
| 77 | 0x414330 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 78 | 0x414334 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 79 | 0x414334 | if ((unique, 0x31400, 1)) goto (ram, 0x414318, 1) |  | (ram, 0x414318, 1), (unique, 0x31400, 1) | inferred |
| 80 | 0x414338 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 81 | 0x414338 | if ((unique, 0x31500, 1)) goto (ram, 0x414360, 1) |  | (ram, 0x414360, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x41433c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 83 | 0x414340 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 84 | 0x414344 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 85 | 0x414344 | (unique, 0x24100, 8) = ptradd((unique, 0x100002c2, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002c2, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 86 | 0x414348 | (register, 0x4048, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 87 | 0x414348 | (unique, 0x10000ac4, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000ac4, 8) | (unique, 0x24100, 8) | inferred |
| 88 | 0x414348 | (unique, 0x10000b44, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000b44, 8) | (unique, 0x24100, 8) | inferred |
| 89 | 0x41434c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 90 | 0x41434c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 91 | 0x41434c | (register, 0x4050, 8) = phi((unique, 0x10000ac4, 8), (unique, 0x10000acc, 8)) | (register, 0x4050, 8) | (unique, 0x10000ac4, 8), (unique, 0x10000acc, 8) | inferred |
| 92 | 0x41434c | (register, 0x4058, 8) = phi((unique, 0x10000b44, 8), (unique, 0x10000b4c, 8)) | (register, 0x4058, 8) | (unique, 0x10000b44, 8), (unique, 0x10000b4c, 8) | inferred |
| 93 | 0x41434c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 94 | 0x414350 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 95 | 0x414354 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x414358 | *((register, 0x4058, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5020, 4) | exact |
| 97 | 0x414358 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 98 | 0x41435c | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 99 | 0x41435c | if ((unique, 0x31400, 1)) goto (ram, 0x41434c, 1) |  | (ram, 0x41434c, 1), (unique, 0x31400, 1) | inferred |
| 100 | 0x41435c | (unique, 0x10000acc, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000acc, 8) | (register, 0x4050, 8) | inferred |
| 101 | 0x41435c | (unique, 0x10000b4c, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000b4c, 8) | (register, 0x4058, 8) | inferred |
| 102 | 0x414360 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 103 | 0x414360 | if ((unique, 0x31500, 1)) goto (ram, 0x414784, 1) |  | (ram, 0x414784, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x414364 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x414364 | (unique, 0x100002e2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 106 | 0x414364 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 107 | 0x414364 | (unique, 0x10000c14, 8) = (unique, 0x10000c0c, 8) + (const, 0x4, 8) | (unique, 0x10000c14, 8) | (unique, 0x10000c0c, 8), (const, 0x4, 8) | exact |
| 108 | 0x414364 | (unique, 0x10000c0c, 8) = cast((unique, 0x100002ea, 8)) | (unique, 0x10000c0c, 8) | (unique, 0x100002ea, 8) | inferred |
| 109 | 0x414364 | (unique, 0xc000, 8) = cast((unique, 0x10000c14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c14, 8) | inferred |
| 110 | 0x414368 | (register, 0x105, 1) = int_less((register, 0x4008, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 111 | 0x41436c | if ((register, 0x105, 1)) goto (ram, 0x414378, 1) |  | (ram, 0x414378, 1), (register, 0x105, 1) | inferred |
| 112 | 0x414370 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 113 | 0x414374 | branch((ram, 0x4143bc, 1)) |  | (ram, 0x4143bc, 1) | inferred |
| 114 | 0x414378 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x7, 4) | inferred |
| 115 | 0x414378 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 116 | 0x41437c | (register, 0x4048, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 117 | 0x414380 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 118 | 0x414380 | if ((unique, 0x31600, 1)) goto (ram, 0x4143bc, 1) |  | (ram, 0x4143bc, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x41438c | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 120 | 0x414390 | (unique, 0x10000302, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x2000, 8)) | (unique, 0x10000302, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x2000, 8) | inferred |
| 121 | 0x414390 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 122 | 0x414390 | (unique, 0x24100, 8) = ptradd((unique, 0x1000030a, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000030a, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 123 | 0x414394 | (unique, 0x10000b8c, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000b8c, 8) | (register, 0x4048, 8) | inferred |
| 124 | 0x414398 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000c1c, 8) | exact |
| 125 | 0x414398 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000c24, 8) | exact |
| 126 | 0x414398 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000c2c, 8) | exact |
| 127 | 0x414398 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000c34, 8) | exact |
| 128 | 0x414398 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x414398 | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 130 | 0x414398 | (register, 0x4068, 8) = phi((unique, 0x10000b8c, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10000b8c, 8), (register, 0x4068, 8) | inferred |
| 131 | 0x414398 | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 132 | 0x414398 | (unique, 0x10000008, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000008, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 133 | 0x414398 | (unique, 0x10000098, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000098, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 134 | 0x414398 | (unique, 0x10000c1c, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000c1c, 8) | (unique, 0x10000008, 8) | inferred |
| 135 | 0x414398 | (unique, 0x10000c24, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000c24, 8) | (unique, 0xef00, 8) | inferred |
| 136 | 0x414398 | (unique, 0x10000c2c, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x10000c2c, 8) | (unique, 0x10000098, 8) | inferred |
| 137 | 0x414398 | (unique, 0x10000c34, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000c34, 8) | (register, 0x4058, 8) | inferred |
| 138 | 0x41439c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 139 | 0x4143a0 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 140 | 0x4143a4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x4143a4 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5000, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x4143a4 | (register, 0x5048, 4) = float_mult((register, 0x5048, 4), (register, 0x5000, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x5000, 4) | inferred |
| 143 | 0x4143a4 | (register, 0x504c, 4) = float_mult((register, 0x504c, 4), (register, 0x5000, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x4143a4 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 145 | 0x4143a4 | (register, 0x5044, 4) = subpiece((unique, 0x10000934, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000934, 8), (const, 0x0, 4) | inferred |
| 146 | 0x4143a4 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 147 | 0x4143a4 | (register, 0x5048, 4) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x5048, 4) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 148 | 0x4143a4 | (register, 0x504c, 4) = subpiece((unique, 0x1000093c, 8), (const, 0x0, 4)) | (register, 0x504c, 4) | (unique, 0x1000093c, 8), (const, 0x0, 4) | inferred |
| 149 | 0x4143a4 | (register, 0x5048, 8) = piece((register, 0x504c, 4), (register, 0x5048, 4)) | (register, 0x5048, 8) | (register, 0x504c, 4), (register, 0x5048, 4) | inferred |
| 150 | 0x4143a4 | (unique, 0x10000934, 8) = int_right((unique, 0x10000c3c, 8), (const, 0x20, 4)) | (unique, 0x10000934, 8) | (unique, 0x10000c3c, 8), (const, 0x20, 4) | inferred |
| 151 | 0x4143a4 | (unique, 0x1000093c, 8) = int_right((unique, 0x10000c44, 8), (const, 0x20, 4)) | (unique, 0x1000093c, 8) | (unique, 0x10000c44, 8), (const, 0x20, 4) | inferred |
| 152 | 0x4143a4 | (unique, 0x10000c3c, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000c3c, 8) | (register, 0x5040, 8) | inferred |
| 153 | 0x4143a4 | (unique, 0x10000c44, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000c44, 8) | (register, 0x5048, 8) | inferred |
| 154 | 0x4143a8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x4143a8 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5000, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x4143a8 | (register, 0x5068, 4) = float_mult((register, 0x5068, 4), (register, 0x5000, 4)) | (register, 0x5068, 4) | (register, 0x5068, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x4143a8 | (register, 0x506c, 4) = float_mult((register, 0x506c, 4), (register, 0x5000, 4)) | (register, 0x506c, 4) | (register, 0x506c, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x4143a8 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 159 | 0x4143a8 | (register, 0x5064, 4) = subpiece((unique, 0x10000944, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000944, 8), (const, 0x0, 4) | inferred |
| 160 | 0x4143a8 | (register, 0x5060, 8) = piece((register, 0x5064, 4), (register, 0x5060, 4)) | (register, 0x5060, 8) | (register, 0x5064, 4), (register, 0x5060, 4) | inferred |
| 161 | 0x4143a8 | (register, 0x5068, 4) = subpiece((register, 0x5068, 8), (const, 0x0, 4)) | (register, 0x5068, 4) | (register, 0x5068, 8), (const, 0x0, 4) | inferred |
| 162 | 0x4143a8 | (register, 0x506c, 4) = subpiece((unique, 0x1000094c, 8), (const, 0x0, 4)) | (register, 0x506c, 4) | (unique, 0x1000094c, 8), (const, 0x0, 4) | inferred |
| 163 | 0x4143a8 | (register, 0x5068, 8) = piece((register, 0x506c, 4), (register, 0x5068, 4)) | (register, 0x5068, 8) | (register, 0x506c, 4), (register, 0x5068, 4) | inferred |
| 164 | 0x4143a8 | (unique, 0x10000944, 8) = int_right((unique, 0x10000c4c, 8), (const, 0x20, 4)) | (unique, 0x10000944, 8) | (unique, 0x10000c4c, 8), (const, 0x20, 4) | inferred |
| 165 | 0x4143a8 | (unique, 0x1000094c, 8) = int_right((unique, 0x10000c54, 8), (const, 0x20, 4)) | (unique, 0x1000094c, 8) | (unique, 0x10000c54, 8), (const, 0x20, 4) | inferred |
| 166 | 0x4143a8 | (unique, 0x10000c4c, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000c4c, 8) | (register, 0x5060, 8) | inferred |
| 167 | 0x4143a8 | (unique, 0x10000c54, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000c54, 8) | (register, 0x5068, 8) | inferred |
| 168 | 0x4143ac | *((unique, 0x10000c64, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000c64, 8), (register, 0x5048, 8) | exact |
| 169 | 0x4143ac | *((unique, 0x10000c6c, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000c6c, 8), (register, 0x5040, 8) | exact |
| 170 | 0x4143ac | *((unique, 0x10000c74, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000c74, 8), (register, 0x5068, 8) | exact |
| 171 | 0x4143ac | *((unique, 0x10000c7c, 8)) = (register, 0x5060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000c7c, 8), (register, 0x5060, 8) | exact |
| 172 | 0x4143ac | (unique, 0x10000c5c, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x10000c5c, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 173 | 0x4143ac | (unique, 0x10000342, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4143ac | (unique, 0x10000080, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000080, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 175 | 0x4143ac | (unique, 0x10000110, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000110, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 176 | 0x4143ac | (unique, 0xef00, 8) = cast((unique, 0x10000c5c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000c5c, 8) | inferred |
| 177 | 0x4143ac | (unique, 0x10000c64, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x10000c64, 8) | (unique, 0x10000080, 8) | inferred |
| 178 | 0x4143ac | (unique, 0x10000c6c, 8) = cast((unique, 0x10000342, 8)) | (unique, 0x10000c6c, 8) | (unique, 0x10000342, 8) | inferred |
| 179 | 0x4143ac | (unique, 0x10000c74, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x10000c74, 8) | (unique, 0x10000110, 8) | inferred |
| 180 | 0x4143ac | (unique, 0x10000c7c, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000c7c, 8) | (register, 0x4060, 8) | inferred |
| 181 | 0x4143b0 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 182 | 0x4143b4 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4143b4 | if ((unique, 0x31400, 1)) goto (ram, 0x414398, 1) |  | (ram, 0x414398, 1), (unique, 0x31400, 1) | inferred |
| 184 | 0x4143b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 185 | 0x4143b8 | if ((unique, 0x31500, 1)) goto (ram, 0x4143e4, 1) |  | (ram, 0x4143e4, 1), (unique, 0x31500, 1) | inferred |
| 186 | 0x4143bc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 187 | 0x4143c0 | (register, 0x4050, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 188 | 0x4143c8 | (unique, 0x1000036a, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x2000, 8)) | (unique, 0x1000036a, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x2000, 8) | inferred |
| 189 | 0x4143c8 | (unique, 0x10000372, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4143c8 | (unique, 0x23a00, 8) = ptradd((unique, 0x10000372, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x23a00, 8) | (unique, 0x10000372, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 191 | 0x4143cc | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 192 | 0x4143cc | (unique, 0x10000aa4, 8) = copy((unique, 0x23a00, 8)) | (unique, 0x10000aa4, 8) | (unique, 0x23a00, 8) | inferred |
| 193 | 0x4143cc | (unique, 0x10000b34, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000b34, 8) | (unique, 0x24100, 8) | inferred |
| 194 | 0x4143d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 195 | 0x4143d0 | (register, 0x4048, 8) = phi((unique, 0x10000aa4, 8), (unique, 0x10000aac, 8)) | (register, 0x4048, 8) | (unique, 0x10000aa4, 8), (unique, 0x10000aac, 8) | inferred |
| 196 | 0x4143d0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 197 | 0x4143d0 | (register, 0x4058, 8) = phi((unique, 0x10000b34, 8), (unique, 0x10000b3c, 8)) | (register, 0x4058, 8) | (unique, 0x10000b34, 8), (unique, 0x10000b3c, 8) | inferred |
| 198 | 0x4143d0 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 199 | 0x4143d4 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 200 | 0x4143d8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x4143dc | *((register, 0x4048, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4) | exact |
| 202 | 0x4143dc | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 203 | 0x4143e0 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 204 | 0x4143e0 | if ((unique, 0x31400, 1)) goto (ram, 0x4143d0, 1) |  | (ram, 0x4143d0, 1), (unique, 0x31400, 1) | inferred |
| 205 | 0x4143e0 | (unique, 0x10000aac, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000aac, 8) | (register, 0x4048, 8) | inferred |
| 206 | 0x4143e0 | (unique, 0x10000b3c, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000b3c, 8) | (register, 0x4058, 8) | inferred |
| 207 | 0x4143e4 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 208 | 0x4143e4 | if ((unique, 0x31500, 1)) goto (ram, 0x414784, 1) |  | (ram, 0x414784, 1), (unique, 0x31500, 1) | inferred |
| 209 | 0x4143e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000c84, 8) | exact |
| 210 | 0x4143e8 | (unique, 0x1000039a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 211 | 0x4143e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039a, 8), (const, 0x8, 8) | inferred |
| 212 | 0x4143e8 | (unique, 0x10000c84, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000c84, 8) | (unique, 0xc000, 8) | inferred |
| 213 | 0x4143ec | (register, 0x105, 1) = int_less((register, 0x4008, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 214 | 0x4143f0 | if ((register, 0x105, 1)) goto (ram, 0x4143fc, 1) |  | (ram, 0x4143fc, 1), (register, 0x105, 1) | inferred |
| 215 | 0x4143f4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 216 | 0x4143f8 | branch((ram, 0x414440, 1)) |  | (ram, 0x414440, 1) | inferred |
| 217 | 0x4143fc | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x7, 4) | inferred |
| 218 | 0x4143fc | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 219 | 0x414400 | (register, 0x4048, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 220 | 0x414404 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 221 | 0x414404 | if ((unique, 0x31600, 1)) goto (ram, 0x414440, 1) |  | (ram, 0x414440, 1), (unique, 0x31600, 1) | inferred |
| 222 | 0x414410 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 223 | 0x414414 | (unique, 0x100003b2, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x2000, 8)) | (unique, 0x100003b2, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x2000, 8) | inferred |
| 224 | 0x414414 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 225 | 0x414414 | (unique, 0x24100, 8) = ptradd((unique, 0x100003ba, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100003ba, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 226 | 0x414418 | (unique, 0x10000b84, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000b84, 8) | (register, 0x4048, 8) | inferred |
| 227 | 0x41441c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000c8c, 8) | exact |
| 228 | 0x41441c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000c94, 8) | exact |
| 229 | 0x41441c | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000c9c, 8) | exact |
| 230 | 0x41441c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000ca4, 8) | exact |
| 231 | 0x41441c | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 232 | 0x41441c | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 233 | 0x41441c | (register, 0x4068, 8) = phi((unique, 0x10000b84, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10000b84, 8), (register, 0x4068, 8) | inferred |
| 234 | 0x41441c | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 235 | 0x41441c | (unique, 0x10000010, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000010, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 236 | 0x41441c | (unique, 0x100000a0, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000a0, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 237 | 0x41441c | (unique, 0x10000c8c, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x10000c8c, 8) | (unique, 0x10000010, 8) | inferred |
| 238 | 0x41441c | (unique, 0x10000c94, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000c94, 8) | (unique, 0xef00, 8) | inferred |
| 239 | 0x41441c | (unique, 0x10000c9c, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x10000c9c, 8) | (unique, 0x100000a0, 8) | inferred |
| 240 | 0x41441c | (unique, 0x10000ca4, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000ca4, 8) | (register, 0x4058, 8) | inferred |
| 241 | 0x414420 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 242 | 0x414424 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 243 | 0x414428 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x414428 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5000, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5000, 4) | inferred |
| 245 | 0x414428 | (register, 0x5048, 4) = float_mult((register, 0x5048, 4), (register, 0x5000, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x5000, 4) | inferred |
| 246 | 0x414428 | (register, 0x504c, 4) = float_mult((register, 0x504c, 4), (register, 0x5000, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x5000, 4) | inferred |
| 247 | 0x414428 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 248 | 0x414428 | (register, 0x5044, 4) = subpiece((unique, 0x10000954, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000954, 8), (const, 0x0, 4) | inferred |
| 249 | 0x414428 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 250 | 0x414428 | (register, 0x5048, 4) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x5048, 4) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 251 | 0x414428 | (register, 0x504c, 4) = subpiece((unique, 0x1000095c, 8), (const, 0x0, 4)) | (register, 0x504c, 4) | (unique, 0x1000095c, 8), (const, 0x0, 4) | inferred |
| 252 | 0x414428 | (register, 0x5048, 8) = piece((register, 0x504c, 4), (register, 0x5048, 4)) | (register, 0x5048, 8) | (register, 0x504c, 4), (register, 0x5048, 4) | inferred |
| 253 | 0x414428 | (unique, 0x10000954, 8) = int_right((unique, 0x10000cac, 8), (const, 0x20, 4)) | (unique, 0x10000954, 8) | (unique, 0x10000cac, 8), (const, 0x20, 4) | inferred |
| 254 | 0x414428 | (unique, 0x1000095c, 8) = int_right((unique, 0x10000cb4, 8), (const, 0x20, 4)) | (unique, 0x1000095c, 8) | (unique, 0x10000cb4, 8), (const, 0x20, 4) | inferred |
| 255 | 0x414428 | (unique, 0x10000cac, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000cac, 8) | (register, 0x5040, 8) | inferred |
| 256 | 0x414428 | (unique, 0x10000cb4, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000cb4, 8) | (register, 0x5048, 8) | inferred |
| 257 | 0x41442c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 258 | 0x41442c | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5000, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5000, 4) | inferred |
| 259 | 0x41442c | (register, 0x5068, 4) = float_mult((register, 0x5068, 4), (register, 0x5000, 4)) | (register, 0x5068, 4) | (register, 0x5068, 4), (register, 0x5000, 4) | inferred |
| 260 | 0x41442c | (register, 0x506c, 4) = float_mult((register, 0x506c, 4), (register, 0x5000, 4)) | (register, 0x506c, 4) | (register, 0x506c, 4), (register, 0x5000, 4) | inferred |
| 261 | 0x41442c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 262 | 0x41442c | (register, 0x5064, 4) = subpiece((unique, 0x10000964, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000964, 8), (const, 0x0, 4) | inferred |
| 263 | 0x41442c | (register, 0x5060, 8) = piece((register, 0x5064, 4), (register, 0x5060, 4)) | (register, 0x5060, 8) | (register, 0x5064, 4), (register, 0x5060, 4) | inferred |
| 264 | 0x41442c | (register, 0x5068, 4) = subpiece((register, 0x5068, 8), (const, 0x0, 4)) | (register, 0x5068, 4) | (register, 0x5068, 8), (const, 0x0, 4) | inferred |
| 265 | 0x41442c | (register, 0x506c, 4) = subpiece((unique, 0x1000096c, 8), (const, 0x0, 4)) | (register, 0x506c, 4) | (unique, 0x1000096c, 8), (const, 0x0, 4) | inferred |
| 266 | 0x41442c | (register, 0x5068, 8) = piece((register, 0x506c, 4), (register, 0x5068, 4)) | (register, 0x5068, 8) | (register, 0x506c, 4), (register, 0x5068, 4) | inferred |
| 267 | 0x41442c | (unique, 0x10000964, 8) = int_right((unique, 0x10000cbc, 8), (const, 0x20, 4)) | (unique, 0x10000964, 8) | (unique, 0x10000cbc, 8), (const, 0x20, 4) | inferred |
| 268 | 0x41442c | (unique, 0x1000096c, 8) = int_right((unique, 0x10000cc4, 8), (const, 0x20, 4)) | (unique, 0x1000096c, 8) | (unique, 0x10000cc4, 8), (const, 0x20, 4) | inferred |
| 269 | 0x41442c | (unique, 0x10000cbc, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000cbc, 8) | (register, 0x5060, 8) | inferred |
| 270 | 0x41442c | (unique, 0x10000cc4, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000cc4, 8) | (register, 0x5068, 8) | inferred |
| 271 | 0x414430 | *((unique, 0x10000cd4, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000cd4, 8), (register, 0x5048, 8) | exact |
| 272 | 0x414430 | *((unique, 0x10000cdc, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000cdc, 8), (register, 0x5040, 8) | exact |
| 273 | 0x414430 | *((unique, 0x10000ce4, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ce4, 8), (register, 0x5068, 8) | exact |
| 274 | 0x414430 | *((unique, 0x10000cec, 8)) = (register, 0x5060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000cec, 8), (register, 0x5060, 8) | exact |
| 275 | 0x414430 | (unique, 0x10000ccc, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x10000ccc, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 276 | 0x414430 | (unique, 0x100003f2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 277 | 0x414430 | (unique, 0x10000078, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000078, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 278 | 0x414430 | (unique, 0x10000108, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000108, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 279 | 0x414430 | (unique, 0xef00, 8) = cast((unique, 0x10000ccc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000ccc, 8) | inferred |
| 280 | 0x414430 | (unique, 0x10000cd4, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x10000cd4, 8) | (unique, 0x10000078, 8) | inferred |
| 281 | 0x414430 | (unique, 0x10000cdc, 8) = cast((unique, 0x100003f2, 8)) | (unique, 0x10000cdc, 8) | (unique, 0x100003f2, 8) | inferred |
| 282 | 0x414430 | (unique, 0x10000ce4, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x10000ce4, 8) | (unique, 0x10000108, 8) | inferred |
| 283 | 0x414430 | (unique, 0x10000cec, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000cec, 8) | (register, 0x4060, 8) | inferred |
| 284 | 0x414434 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 285 | 0x414438 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 286 | 0x414438 | if ((unique, 0x31400, 1)) goto (ram, 0x41441c, 1) |  | (ram, 0x41441c, 1), (unique, 0x31400, 1) | inferred |
| 287 | 0x41443c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 288 | 0x41443c | if ((unique, 0x31500, 1)) goto (ram, 0x414468, 1) |  | (ram, 0x414468, 1), (unique, 0x31500, 1) | inferred |
| 289 | 0x414440 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 290 | 0x414444 | (register, 0x4050, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 291 | 0x41444c | (unique, 0x1000041a, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x2000, 8)) | (unique, 0x1000041a, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x2000, 8) | inferred |
| 292 | 0x41444c | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 293 | 0x41444c | (unique, 0x23a00, 8) = ptradd((unique, 0x10000422, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x23a00, 8) | (unique, 0x10000422, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 294 | 0x414450 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 295 | 0x414450 | (unique, 0x10000a94, 8) = copy((unique, 0x23a00, 8)) | (unique, 0x10000a94, 8) | (unique, 0x23a00, 8) | inferred |
| 296 | 0x414450 | (unique, 0x10000b24, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000b24, 8) | (unique, 0x24100, 8) | inferred |
| 297 | 0x414454 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 298 | 0x414454 | (register, 0x4048, 8) = phi((unique, 0x10000a94, 8), (unique, 0x10000a9c, 8)) | (register, 0x4048, 8) | (unique, 0x10000a94, 8), (unique, 0x10000a9c, 8) | inferred |
| 299 | 0x414454 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 300 | 0x414454 | (register, 0x4058, 8) = phi((unique, 0x10000b24, 8), (unique, 0x10000b2c, 8)) | (register, 0x4058, 8) | (unique, 0x10000b24, 8), (unique, 0x10000b2c, 8) | inferred |
| 301 | 0x414454 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 302 | 0x414458 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 303 | 0x41445c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x414460 | *((register, 0x4048, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4) | exact |
| 305 | 0x414460 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 306 | 0x414464 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 307 | 0x414464 | if ((unique, 0x31400, 1)) goto (ram, 0x414454, 1) |  | (ram, 0x414454, 1), (unique, 0x31400, 1) | inferred |
| 308 | 0x414464 | (unique, 0x10000a9c, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000a9c, 8) | (register, 0x4048, 8) | inferred |
| 309 | 0x414464 | (unique, 0x10000b2c, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000b2c, 8) | (register, 0x4058, 8) | inferred |
| 310 | 0x414468 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 311 | 0x414468 | if ((unique, 0x31500, 1)) goto (ram, 0x414784, 1) |  | (ram, 0x414784, 1), (unique, 0x31500, 1) | inferred |
| 312 | 0x41446c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x41446c | (unique, 0x1000044a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000044a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 314 | 0x41446c | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x8, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000044a, 8), (const, 0x8, 8) | inferred |
| 315 | 0x41446c | (unique, 0x10000cfc, 8) = (unique, 0x10000cf4, 8) + (const, 0x4, 8) | (unique, 0x10000cfc, 8) | (unique, 0x10000cf4, 8), (const, 0x4, 8) | exact |
| 316 | 0x41446c | (unique, 0x10000cf4, 8) = cast((unique, 0x10000452, 8)) | (unique, 0x10000cf4, 8) | (unique, 0x10000452, 8) | inferred |
| 317 | 0x41446c | (unique, 0xc000, 8) = cast((unique, 0x10000cfc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cfc, 8) | inferred |
| 318 | 0x414470 | (register, 0x105, 1) = int_less((register, 0x4008, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 319 | 0x414474 | if ((register, 0x105, 1)) goto (ram, 0x414480, 1) |  | (ram, 0x414480, 1), (register, 0x105, 1) | inferred |
| 320 | 0x414478 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 321 | 0x41447c | branch((ram, 0x4144c4, 1)) |  | (ram, 0x4144c4, 1) | inferred |
| 322 | 0x414480 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x7, 4) | inferred |
| 323 | 0x414480 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 324 | 0x414484 | (register, 0x4048, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 325 | 0x414488 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 326 | 0x414488 | if ((unique, 0x31600, 1)) goto (ram, 0x4144c4, 1) |  | (ram, 0x4144c4, 1), (unique, 0x31600, 1) | inferred |
| 327 | 0x414494 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 328 | 0x414498 | (unique, 0x1000046a, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x2000, 8)) | (unique, 0x1000046a, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x2000, 8) | inferred |
| 329 | 0x414498 | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 330 | 0x414498 | (unique, 0x24100, 8) = ptradd((unique, 0x10000472, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000472, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 331 | 0x41449c | (unique, 0x10000b7c, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000b7c, 8) | (register, 0x4048, 8) | inferred |
| 332 | 0x4144a0 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000d04, 8) | exact |
| 333 | 0x4144a0 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000d0c, 8) | exact |
| 334 | 0x4144a0 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000d14, 8) | exact |
| 335 | 0x4144a0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000d1c, 8) | exact |
| 336 | 0x4144a0 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 337 | 0x4144a0 | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 338 | 0x4144a0 | (register, 0x4068, 8) = phi((unique, 0x10000b7c, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10000b7c, 8), (register, 0x4068, 8) | inferred |
| 339 | 0x4144a0 | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 340 | 0x4144a0 | (unique, 0x10000018, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000018, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 341 | 0x4144a0 | (unique, 0x100000a8, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000a8, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 342 | 0x4144a0 | (unique, 0x10000d04, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x10000d04, 8) | (unique, 0x10000018, 8) | inferred |
| 343 | 0x4144a0 | (unique, 0x10000d0c, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000d0c, 8) | (unique, 0xef00, 8) | inferred |
| 344 | 0x4144a0 | (unique, 0x10000d14, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x10000d14, 8) | (unique, 0x100000a8, 8) | inferred |
| 345 | 0x4144a0 | (unique, 0x10000d1c, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000d1c, 8) | (register, 0x4058, 8) | inferred |
| 346 | 0x4144a4 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 347 | 0x4144a8 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 348 | 0x4144ac | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 349 | 0x4144ac | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5000, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5000, 4) | inferred |
| 350 | 0x4144ac | (register, 0x5048, 4) = float_mult((register, 0x5048, 4), (register, 0x5000, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x5000, 4) | inferred |
| 351 | 0x4144ac | (register, 0x504c, 4) = float_mult((register, 0x504c, 4), (register, 0x5000, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x5000, 4) | inferred |
| 352 | 0x4144ac | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 353 | 0x4144ac | (register, 0x5044, 4) = subpiece((unique, 0x10000974, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000974, 8), (const, 0x0, 4) | inferred |
| 354 | 0x4144ac | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 355 | 0x4144ac | (register, 0x5048, 4) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x5048, 4) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 356 | 0x4144ac | (register, 0x504c, 4) = subpiece((unique, 0x1000097c, 8), (const, 0x0, 4)) | (register, 0x504c, 4) | (unique, 0x1000097c, 8), (const, 0x0, 4) | inferred |
| 357 | 0x4144ac | (register, 0x5048, 8) = piece((register, 0x504c, 4), (register, 0x5048, 4)) | (register, 0x5048, 8) | (register, 0x504c, 4), (register, 0x5048, 4) | inferred |
| 358 | 0x4144ac | (unique, 0x10000974, 8) = int_right((unique, 0x10000d24, 8), (const, 0x20, 4)) | (unique, 0x10000974, 8) | (unique, 0x10000d24, 8), (const, 0x20, 4) | inferred |
| 359 | 0x4144ac | (unique, 0x1000097c, 8) = int_right((unique, 0x10000d2c, 8), (const, 0x20, 4)) | (unique, 0x1000097c, 8) | (unique, 0x10000d2c, 8), (const, 0x20, 4) | inferred |
| 360 | 0x4144ac | (unique, 0x10000d24, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000d24, 8) | (register, 0x5040, 8) | inferred |
| 361 | 0x4144ac | (unique, 0x10000d2c, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000d2c, 8) | (register, 0x5048, 8) | inferred |
| 362 | 0x4144b0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 363 | 0x4144b0 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5000, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5000, 4) | inferred |
| 364 | 0x4144b0 | (register, 0x5068, 4) = float_mult((register, 0x5068, 4), (register, 0x5000, 4)) | (register, 0x5068, 4) | (register, 0x5068, 4), (register, 0x5000, 4) | inferred |
| 365 | 0x4144b0 | (register, 0x506c, 4) = float_mult((register, 0x506c, 4), (register, 0x5000, 4)) | (register, 0x506c, 4) | (register, 0x506c, 4), (register, 0x5000, 4) | inferred |
| 366 | 0x4144b0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 367 | 0x4144b0 | (register, 0x5064, 4) = subpiece((unique, 0x10000984, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000984, 8), (const, 0x0, 4) | inferred |
| 368 | 0x4144b0 | (register, 0x5060, 8) = piece((register, 0x5064, 4), (register, 0x5060, 4)) | (register, 0x5060, 8) | (register, 0x5064, 4), (register, 0x5060, 4) | inferred |
| 369 | 0x4144b0 | (register, 0x5068, 4) = subpiece((register, 0x5068, 8), (const, 0x0, 4)) | (register, 0x5068, 4) | (register, 0x5068, 8), (const, 0x0, 4) | inferred |
| 370 | 0x4144b0 | (register, 0x506c, 4) = subpiece((unique, 0x1000098c, 8), (const, 0x0, 4)) | (register, 0x506c, 4) | (unique, 0x1000098c, 8), (const, 0x0, 4) | inferred |
| 371 | 0x4144b0 | (register, 0x5068, 8) = piece((register, 0x506c, 4), (register, 0x5068, 4)) | (register, 0x5068, 8) | (register, 0x506c, 4), (register, 0x5068, 4) | inferred |
| 372 | 0x4144b0 | (unique, 0x10000984, 8) = int_right((unique, 0x10000d34, 8), (const, 0x20, 4)) | (unique, 0x10000984, 8) | (unique, 0x10000d34, 8), (const, 0x20, 4) | inferred |
| 373 | 0x4144b0 | (unique, 0x1000098c, 8) = int_right((unique, 0x10000d3c, 8), (const, 0x20, 4)) | (unique, 0x1000098c, 8) | (unique, 0x10000d3c, 8), (const, 0x20, 4) | inferred |
| 374 | 0x4144b0 | (unique, 0x10000d34, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000d34, 8) | (register, 0x5060, 8) | inferred |
| 375 | 0x4144b0 | (unique, 0x10000d3c, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000d3c, 8) | (register, 0x5068, 8) | inferred |
| 376 | 0x4144b4 | *((unique, 0x10000d4c, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d4c, 8), (register, 0x5048, 8) | exact |
| 377 | 0x4144b4 | *((unique, 0x10000d54, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d54, 8), (register, 0x5040, 8) | exact |
| 378 | 0x4144b4 | *((unique, 0x10000d5c, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d5c, 8), (register, 0x5068, 8) | exact |
| 379 | 0x4144b4 | *((unique, 0x10000d64, 8)) = (register, 0x5060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d64, 8), (register, 0x5060, 8) | exact |
| 380 | 0x4144b4 | (unique, 0x10000d44, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x10000d44, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 381 | 0x4144b4 | (unique, 0x100004aa, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 382 | 0x4144b4 | (unique, 0x10000070, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000070, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 383 | 0x4144b4 | (unique, 0x10000100, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000100, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 384 | 0x4144b4 | (unique, 0xef00, 8) = cast((unique, 0x10000d44, 8)) | (unique, 0xef00, 8) | (unique, 0x10000d44, 8) | inferred |
| 385 | 0x4144b4 | (unique, 0x10000d4c, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x10000d4c, 8) | (unique, 0x10000070, 8) | inferred |
| 386 | 0x4144b4 | (unique, 0x10000d54, 8) = cast((unique, 0x100004aa, 8)) | (unique, 0x10000d54, 8) | (unique, 0x100004aa, 8) | inferred |
| 387 | 0x4144b4 | (unique, 0x10000d5c, 8) = cast((unique, 0x10000100, 8)) | (unique, 0x10000d5c, 8) | (unique, 0x10000100, 8) | inferred |
| 388 | 0x4144b4 | (unique, 0x10000d64, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000d64, 8) | (register, 0x4060, 8) | inferred |
| 389 | 0x4144b8 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 390 | 0x4144bc | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 391 | 0x4144bc | if ((unique, 0x31400, 1)) goto (ram, 0x4144a0, 1) |  | (ram, 0x4144a0, 1), (unique, 0x31400, 1) | inferred |
| 392 | 0x4144c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 393 | 0x4144c0 | if ((unique, 0x31500, 1)) goto (ram, 0x4144ec, 1) |  | (ram, 0x4144ec, 1), (unique, 0x31500, 1) | inferred |
| 394 | 0x4144c4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 395 | 0x4144c8 | (register, 0x4050, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 396 | 0x4144d0 | (unique, 0x100004d2, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x2000, 8)) | (unique, 0x100004d2, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x2000, 8) | inferred |
| 397 | 0x4144d0 | (unique, 0x100004da, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 398 | 0x4144d0 | (unique, 0x23a00, 8) = ptradd((unique, 0x100004da, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x23a00, 8) | (unique, 0x100004da, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 399 | 0x4144d4 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 400 | 0x4144d4 | (unique, 0x10000a84, 8) = copy((unique, 0x23a00, 8)) | (unique, 0x10000a84, 8) | (unique, 0x23a00, 8) | inferred |
| 401 | 0x4144d4 | (unique, 0x10000b14, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000b14, 8) | (unique, 0x24100, 8) | inferred |
| 402 | 0x4144d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 403 | 0x4144d8 | (register, 0x4048, 8) = phi((unique, 0x10000a84, 8), (unique, 0x10000a8c, 8)) | (register, 0x4048, 8) | (unique, 0x10000a84, 8), (unique, 0x10000a8c, 8) | inferred |
| 404 | 0x4144d8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 405 | 0x4144d8 | (register, 0x4058, 8) = phi((unique, 0x10000b14, 8), (unique, 0x10000b1c, 8)) | (register, 0x4058, 8) | (unique, 0x10000b14, 8), (unique, 0x10000b1c, 8) | inferred |
| 406 | 0x4144d8 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 407 | 0x4144dc | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 408 | 0x4144e0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 409 | 0x4144e4 | *((register, 0x4048, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4) | exact |
| 410 | 0x4144e4 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 411 | 0x4144e8 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 412 | 0x4144e8 | if ((unique, 0x31400, 1)) goto (ram, 0x4144d8, 1) |  | (ram, 0x4144d8, 1), (unique, 0x31400, 1) | inferred |
| 413 | 0x4144e8 | (unique, 0x10000a8c, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000a8c, 8) | (register, 0x4048, 8) | inferred |
| 414 | 0x4144e8 | (unique, 0x10000b1c, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000b1c, 8) | (register, 0x4058, 8) | inferred |
| 415 | 0x4144ec | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 416 | 0x4144ec | if ((unique, 0x31500, 1)) goto (ram, 0x414784, 1) |  | (ram, 0x414784, 1), (unique, 0x31500, 1) | inferred |
| 417 | 0x4144f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000d6c, 8) | exact |
| 418 | 0x4144f0 | (unique, 0x10000502, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000502, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 419 | 0x4144f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000502, 8), (const, 0x10, 8) | inferred |
| 420 | 0x4144f0 | (unique, 0x10000d6c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d6c, 8) | (unique, 0xc000, 8) | inferred |
| 421 | 0x4144f4 | (register, 0x105, 1) = int_less((register, 0x4008, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 422 | 0x4144f8 | if ((register, 0x105, 1)) goto (ram, 0x414504, 1) |  | (ram, 0x414504, 1), (register, 0x105, 1) | inferred |
| 423 | 0x4144fc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 424 | 0x414500 | branch((ram, 0x414548, 1)) |  | (ram, 0x414548, 1) | inferred |
| 425 | 0x414504 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x7, 4) | inferred |
| 426 | 0x414504 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 427 | 0x414508 | (register, 0x4048, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 428 | 0x41450c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 429 | 0x41450c | if ((unique, 0x31600, 1)) goto (ram, 0x414548, 1) |  | (ram, 0x414548, 1), (unique, 0x31600, 1) | inferred |
| 430 | 0x414518 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 431 | 0x41451c | (unique, 0x1000051a, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x2000, 8)) | (unique, 0x1000051a, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x2000, 8) | inferred |
| 432 | 0x41451c | (unique, 0x10000522, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 433 | 0x41451c | (unique, 0x24100, 8) = ptradd((unique, 0x10000522, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000522, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 434 | 0x414520 | (unique, 0x10000b74, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000b74, 8) | (register, 0x4048, 8) | inferred |
| 435 | 0x414524 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000d74, 8) | exact |
| 436 | 0x414524 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000d7c, 8) | exact |
| 437 | 0x414524 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000d84, 8) | exact |
| 438 | 0x414524 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000d8c, 8) | exact |
| 439 | 0x414524 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 440 | 0x414524 | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 441 | 0x414524 | (register, 0x4068, 8) = phi((unique, 0x10000b74, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10000b74, 8), (register, 0x4068, 8) | inferred |
| 442 | 0x414524 | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 443 | 0x414524 | (unique, 0x10000020, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000020, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 444 | 0x414524 | (unique, 0x100000b0, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000b0, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 445 | 0x414524 | (unique, 0x10000d74, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10000d74, 8) | (unique, 0x10000020, 8) | inferred |
| 446 | 0x414524 | (unique, 0x10000d7c, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000d7c, 8) | (unique, 0xef00, 8) | inferred |
| 447 | 0x414524 | (unique, 0x10000d84, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0x10000d84, 8) | (unique, 0x100000b0, 8) | inferred |
| 448 | 0x414524 | (unique, 0x10000d8c, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000d8c, 8) | (register, 0x4058, 8) | inferred |
| 449 | 0x414528 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 450 | 0x41452c | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 451 | 0x414530 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 452 | 0x414530 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5000, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5000, 4) | inferred |
| 453 | 0x414530 | (register, 0x5048, 4) = float_mult((register, 0x5048, 4), (register, 0x5000, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x5000, 4) | inferred |
| 454 | 0x414530 | (register, 0x504c, 4) = float_mult((register, 0x504c, 4), (register, 0x5000, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x5000, 4) | inferred |
| 455 | 0x414530 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 456 | 0x414530 | (register, 0x5044, 4) = subpiece((unique, 0x10000994, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000994, 8), (const, 0x0, 4) | inferred |
| 457 | 0x414530 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 458 | 0x414530 | (register, 0x5048, 4) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x5048, 4) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 459 | 0x414530 | (register, 0x504c, 4) = subpiece((unique, 0x1000099c, 8), (const, 0x0, 4)) | (register, 0x504c, 4) | (unique, 0x1000099c, 8), (const, 0x0, 4) | inferred |
| 460 | 0x414530 | (register, 0x5048, 8) = piece((register, 0x504c, 4), (register, 0x5048, 4)) | (register, 0x5048, 8) | (register, 0x504c, 4), (register, 0x5048, 4) | inferred |
| 461 | 0x414530 | (unique, 0x10000994, 8) = int_right((unique, 0x10000d94, 8), (const, 0x20, 4)) | (unique, 0x10000994, 8) | (unique, 0x10000d94, 8), (const, 0x20, 4) | inferred |
| 462 | 0x414530 | (unique, 0x1000099c, 8) = int_right((unique, 0x10000d9c, 8), (const, 0x20, 4)) | (unique, 0x1000099c, 8) | (unique, 0x10000d9c, 8), (const, 0x20, 4) | inferred |
| 463 | 0x414530 | (unique, 0x10000d94, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000d94, 8) | (register, 0x5040, 8) | inferred |
| 464 | 0x414530 | (unique, 0x10000d9c, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000d9c, 8) | (register, 0x5048, 8) | inferred |
| 465 | 0x414534 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 466 | 0x414534 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5000, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5000, 4) | inferred |
| 467 | 0x414534 | (register, 0x5068, 4) = float_mult((register, 0x5068, 4), (register, 0x5000, 4)) | (register, 0x5068, 4) | (register, 0x5068, 4), (register, 0x5000, 4) | inferred |
| 468 | 0x414534 | (register, 0x506c, 4) = float_mult((register, 0x506c, 4), (register, 0x5000, 4)) | (register, 0x506c, 4) | (register, 0x506c, 4), (register, 0x5000, 4) | inferred |
| 469 | 0x414534 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 470 | 0x414534 | (register, 0x5064, 4) = subpiece((unique, 0x100009a4, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100009a4, 8), (const, 0x0, 4) | inferred |
| 471 | 0x414534 | (register, 0x5060, 8) = piece((register, 0x5064, 4), (register, 0x5060, 4)) | (register, 0x5060, 8) | (register, 0x5064, 4), (register, 0x5060, 4) | inferred |
| 472 | 0x414534 | (register, 0x5068, 4) = subpiece((register, 0x5068, 8), (const, 0x0, 4)) | (register, 0x5068, 4) | (register, 0x5068, 8), (const, 0x0, 4) | inferred |
| 473 | 0x414534 | (register, 0x506c, 4) = subpiece((unique, 0x100009ac, 8), (const, 0x0, 4)) | (register, 0x506c, 4) | (unique, 0x100009ac, 8), (const, 0x0, 4) | inferred |
| 474 | 0x414534 | (register, 0x5068, 8) = piece((register, 0x506c, 4), (register, 0x5068, 4)) | (register, 0x5068, 8) | (register, 0x506c, 4), (register, 0x5068, 4) | inferred |
| 475 | 0x414534 | (unique, 0x100009a4, 8) = int_right((unique, 0x10000da4, 8), (const, 0x20, 4)) | (unique, 0x100009a4, 8) | (unique, 0x10000da4, 8), (const, 0x20, 4) | inferred |
| 476 | 0x414534 | (unique, 0x100009ac, 8) = int_right((unique, 0x10000dac, 8), (const, 0x20, 4)) | (unique, 0x100009ac, 8) | (unique, 0x10000dac, 8), (const, 0x20, 4) | inferred |
| 477 | 0x414534 | (unique, 0x10000da4, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000da4, 8) | (register, 0x5060, 8) | inferred |
| 478 | 0x414534 | (unique, 0x10000dac, 8) = cast((register, 0x5068, 8)) | (unique, 0x10000dac, 8) | (register, 0x5068, 8) | inferred |
| 479 | 0x414538 | *((unique, 0x10000dbc, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000dbc, 8), (register, 0x5048, 8) | exact |
| 480 | 0x414538 | *((unique, 0x10000dc4, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000dc4, 8), (register, 0x5040, 8) | exact |
| 481 | 0x414538 | *((unique, 0x10000dcc, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000dcc, 8), (register, 0x5068, 8) | exact |
| 482 | 0x414538 | *((unique, 0x10000dd4, 8)) = (register, 0x5060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000dd4, 8), (register, 0x5060, 8) | exact |
| 483 | 0x414538 | (unique, 0x10000db4, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x10000db4, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 484 | 0x414538 | (unique, 0x1000055a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 485 | 0x414538 | (unique, 0x10000068, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000068, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 486 | 0x414538 | (unique, 0x100000f8, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000f8, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 487 | 0x414538 | (unique, 0xef00, 8) = cast((unique, 0x10000db4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000db4, 8) | inferred |
| 488 | 0x414538 | (unique, 0x10000dbc, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x10000dbc, 8) | (unique, 0x10000068, 8) | inferred |
| 489 | 0x414538 | (unique, 0x10000dc4, 8) = cast((unique, 0x1000055a, 8)) | (unique, 0x10000dc4, 8) | (unique, 0x1000055a, 8) | inferred |
| 490 | 0x414538 | (unique, 0x10000dcc, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x10000dcc, 8) | (unique, 0x100000f8, 8) | inferred |
| 491 | 0x414538 | (unique, 0x10000dd4, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000dd4, 8) | (register, 0x4060, 8) | inferred |
| 492 | 0x41453c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 493 | 0x414540 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 494 | 0x414540 | if ((unique, 0x31400, 1)) goto (ram, 0x414524, 1) |  | (ram, 0x414524, 1), (unique, 0x31400, 1) | inferred |
| 495 | 0x414544 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 496 | 0x414544 | if ((unique, 0x31500, 1)) goto (ram, 0x414570, 1) |  | (ram, 0x414570, 1), (unique, 0x31500, 1) | inferred |
| 497 | 0x414548 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 498 | 0x41454c | (register, 0x4050, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 499 | 0x414554 | (unique, 0x10000582, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x2000, 8)) | (unique, 0x10000582, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x2000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 91 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x4142e0\n0x4142e0"]
    BB1["Block 1\n0x414784\n0x414784"]
    BB2["Block 2\n0x4142e4\n0x4142f0"]
    BB3["Block 3\n0x4142fc\n0x414304"]
    BB4["Block 4\n0x414308\n0x414314"]
    BB5["Block 5\n0x414318\n0x414334"]
    BB6["Block 6\n0x414338\n0x414338"]
    BB7["Block 7\n0x4142f4\n0x4142f8"]
    BB8["Block 8\n0x41433c\n0x414348"]
    BB9["Block 9\n0x41434c\n0x41435c"]
    BB10["Block 10\n0x414360\n0x414360"]
    BB11["Block 11\n0x414784\n0x414784"]
    BB12["Block 12\n0x414364\n0x41436c"]
    BB13["Block 13\n0x414378\n0x414380"]
    BB14["Block 14\n0x414384\n0x414394"]
    BB15["Block 15\n0x414398\n0x4143b4"]
    BB16["Block 16\n0x4143b8\n0x4143b8"]
    BB17["Block 17\n0x414370\n0x414374"]
    BB18["Block 18\n0x4143bc\n0x4143cc"]
    BB19["Block 19\n0x4143d0\n0x4143e0"]
    BB20["Block 20\n0x4143e4\n0x4143e4"]
    BB21["Block 21\n0x414784\n0x414784"]
    BB22["Block 22\n0x4143e8\n0x4143f0"]
    BB23["Block 23\n0x4143fc\n0x414404"]
    BB24["Block 24\n0x414408\n0x414418"]
    BB25["Block 25\n0x41441c\n0x414438"]
    BB26["Block 26\n0x41443c\n0x41443c"]
    BB27["Block 27\n0x4143f4\n0x4143f8"]
    BB28["Block 28\n0x414440\n0x414450"]
    BB29["Block 29\n0x414454\n0x414464"]
    BB30["Block 30\n0x414468\n0x414468"]
    BB31["Block 31\n0x414784\n0x414784"]
    BB32["Block 32\n0x41446c\n0x414474"]
    BB33["Block 33\n0x414480\n0x414488"]
    BB34["Block 34\n0x41448c\n0x41449c"]
    BB35["Block 35\n0x4144a0\n0x4144bc"]
    BB36["Block 36\n0x4144c0\n0x4144c0"]
    BB37["Block 37\n0x414478\n0x41447c"]
    BB38["Block 38\n0x4144c4\n0x4144d4"]
    BB39["Block 39\n0x4144d8\n0x4144e8"]
    BB40["Block 40\n0x4144ec\n0x4144ec"]
    BB41["Block 41\n0x414784\n0x414784"]
    BB42["Block 42\n0x4144f0\n0x4144f8"]
    BB43["Block 43\n0x414504\n0x41450c"]
    BB44["Block 44\n0x414510\n0x414520"]
    BB45["Block 45\n0x414524\n0x414540"]
    BB46["Block 46\n0x414544\n0x414544"]
    BB47["Block 47\n0x4144fc\n0x414500"]
    BB48["Block 48\n0x414548\n0x414558"]
    BB49["Block 49\n0x41455c\n0x41456c"]
    BB50["Block 50\n0x414570\n0x414570"]
    BB51["Block 51\n0x414784\n0x414784"]
    BB52["Block 52\n0x414574\n0x41457c"]
    BB53["Block 53\n0x414588\n0x414590"]
    BB54["Block 54\n0x414594\n0x4145a4"]
    BB55["Block 55\n0x4145a8\n0x4145c4"]
    BB56["Block 56\n0x4145c8\n0x4145c8"]
    BB57["Block 57\n0x414580\n0x414584"]
    BB58["Block 58\n0x4145cc\n0x4145dc"]
    BB59["Block 59\n0x4145e0\n0x4145f0"]
    BB60["Block 60\n0x4145f4\n0x4145f4"]
    BB61["Block 61\n0x414784\n0x414784"]
    BB62["Block 62\n0x4145f8\n0x414600"]
    BB63["Block 63\n0x41460c\n0x414614"]
    BB64["Block 64\n0x414618\n0x414628"]
    BB65["Block 65\n0x41462c\n0x414648"]
    BB66["Block 66\n0x41464c\n0x41464c"]
    BB67["Block 67\n0x414604\n0x414608"]
    BB68["Block 68\n0x414650\n0x414660"]
    BB69["Block 69\n0x414664\n0x414674"]
    BB70["Block 70\n0x414678\n0x414678"]
    BB71["Block 71\n0x414784\n0x414784"]
    BB72["Block 72\n0x41467c\n0x414684"]
    BB73["Block 73\n0x414690\n0x414698"]
    BB74["Block 74\n0x41469c\n0x4146ac"]
    BB75["Block 75\n0x4146b0\n0x4146cc"]
    BB76["Block 76\n0x4146d0\n0x4146d0"]
    BB77["Block 77\n0x414688\n0x41468c"]
    BB78["Block 78\n0x4146d4\n0x4146e4"]
    BB79["Block 79\n0x4146e8\n0x4146f8"]
    BB80["Block 80\n0x4146fc\n0x4146fc"]
    BB81["Block 81\n0x414700\n0x414708"]
    BB82["Block 82\n0x414714\n0x41471c"]
    BB83["Block 83\n0x414720\n0x414734"]
    BB84["Block 84\n0x414738\n0x414754"]
    BB85["Block 85\n0x414758\n0x414758"]
    BB86["Block 86\n0x414784\n0x414784"]
    BB87["Block 87\n0x41470c\n0x414710"]
    BB88["Block 88\n0x41475c\n0x41476c"]
    BB89["Block 89\n0x414770\n0x414780"]
    BB90["Block 90\n0x414784\n0x414784"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB90
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB90
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB90
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB90
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB37
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB38
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB90
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB47
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB48
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB49
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB90
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB57
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB58
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB55
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB59
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB90
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB67
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB68
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB65
    BB66 -->|"branch false"| BB70
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB69
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB90
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB77
    BB73 -->|"branch false"| BB78
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB75
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB80
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB79
    BB80 -->|"branch false"| BB90
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB87
    BB82 -->|"branch false"| BB88
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB84
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB90
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB89
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4142e0 | 0x4142e0 | 0 | 2 |
| 1 | 0x414784 | 0x414784 | 1 | 0 |
| 2 | 0x4142e4 | 0x4142f0 | 1 | 2 |
| 3 | 0x4142fc | 0x414304 | 1 | 2 |
| 4 | 0x414308 | 0x414314 | 1 | 1 |
| 5 | 0x414318 | 0x414334 | 2 | 2 |
| 6 | 0x414338 | 0x414338 | 1 | 2 |
| 7 | 0x4142f4 | 0x4142f8 | 1 | 1 |
| 8 | 0x41433c | 0x414348 | 3 | 1 |
| 9 | 0x41434c | 0x41435c | 2 | 2 |
| 10 | 0x414360 | 0x414360 | 2 | 2 |
| 11 | 0x414784 | 0x414784 | 1 | 0 |
| 12 | 0x414364 | 0x41436c | 1 | 2 |
| 13 | 0x414378 | 0x414380 | 1 | 2 |
| 14 | 0x414384 | 0x414394 | 1 | 1 |
| 15 | 0x414398 | 0x4143b4 | 2 | 2 |
| 16 | 0x4143b8 | 0x4143b8 | 1 | 2 |
| 17 | 0x414370 | 0x414374 | 1 | 1 |
| 18 | 0x4143bc | 0x4143cc | 3 | 1 |
| 19 | 0x4143d0 | 0x4143e0 | 2 | 2 |
| 20 | 0x4143e4 | 0x4143e4 | 2 | 2 |
| 21 | 0x414784 | 0x414784 | 1 | 0 |
| 22 | 0x4143e8 | 0x4143f0 | 1 | 2 |
| 23 | 0x4143fc | 0x414404 | 1 | 2 |
| 24 | 0x414408 | 0x414418 | 1 | 1 |
| 25 | 0x41441c | 0x414438 | 2 | 2 |
| 26 | 0x41443c | 0x41443c | 1 | 2 |
| 27 | 0x4143f4 | 0x4143f8 | 1 | 1 |
| 28 | 0x414440 | 0x414450 | 3 | 1 |
| 29 | 0x414454 | 0x414464 | 2 | 2 |
| 30 | 0x414468 | 0x414468 | 2 | 2 |
| 31 | 0x414784 | 0x414784 | 1 | 0 |
| 32 | 0x41446c | 0x414474 | 1 | 2 |
| 33 | 0x414480 | 0x414488 | 1 | 2 |
| 34 | 0x41448c | 0x41449c | 1 | 1 |
| 35 | 0x4144a0 | 0x4144bc | 2 | 2 |
| 36 | 0x4144c0 | 0x4144c0 | 1 | 2 |
| 37 | 0x414478 | 0x41447c | 1 | 1 |
| 38 | 0x4144c4 | 0x4144d4 | 3 | 1 |
| 39 | 0x4144d8 | 0x4144e8 | 2 | 2 |
| 40 | 0x4144ec | 0x4144ec | 2 | 2 |
| 41 | 0x414784 | 0x414784 | 1 | 0 |
| 42 | 0x4144f0 | 0x4144f8 | 1 | 2 |
| 43 | 0x414504 | 0x41450c | 1 | 2 |
| 44 | 0x414510 | 0x414520 | 1 | 1 |
| 45 | 0x414524 | 0x414540 | 2 | 2 |
| 46 | 0x414544 | 0x414544 | 1 | 2 |
| 47 | 0x4144fc | 0x414500 | 1 | 1 |
| 48 | 0x414548 | 0x414558 | 3 | 1 |
| 49 | 0x41455c | 0x41456c | 2 | 2 |
| 50 | 0x414570 | 0x414570 | 2 | 2 |
| 51 | 0x414784 | 0x414784 | 1 | 0 |
| 52 | 0x414574 | 0x41457c | 1 | 2 |
| 53 | 0x414588 | 0x414590 | 1 | 2 |
| 54 | 0x414594 | 0x4145a4 | 1 | 1 |
| 55 | 0x4145a8 | 0x4145c4 | 2 | 2 |
| 56 | 0x4145c8 | 0x4145c8 | 1 | 2 |
| 57 | 0x414580 | 0x414584 | 1 | 1 |
| 58 | 0x4145cc | 0x4145dc | 3 | 1 |
| 59 | 0x4145e0 | 0x4145f0 | 2 | 2 |
| 60 | 0x4145f4 | 0x4145f4 | 2 | 2 |
| 61 | 0x414784 | 0x414784 | 1 | 0 |
| 62 | 0x4145f8 | 0x414600 | 1 | 2 |
| 63 | 0x41460c | 0x414614 | 1 | 2 |
| 64 | 0x414618 | 0x414628 | 1 | 1 |
| 65 | 0x41462c | 0x414648 | 2 | 2 |
| 66 | 0x41464c | 0x41464c | 1 | 2 |
| 67 | 0x414604 | 0x414608 | 1 | 1 |
| 68 | 0x414650 | 0x414660 | 3 | 1 |
| 69 | 0x414664 | 0x414674 | 2 | 2 |
| 70 | 0x414678 | 0x414678 | 2 | 2 |
| 71 | 0x414784 | 0x414784 | 1 | 0 |
| 72 | 0x41467c | 0x414684 | 1 | 2 |
| 73 | 0x414690 | 0x414698 | 1 | 2 |
| 74 | 0x41469c | 0x4146ac | 1 | 1 |
| 75 | 0x4146b0 | 0x4146cc | 2 | 2 |
| 76 | 0x4146d0 | 0x4146d0 | 1 | 2 |
| 77 | 0x414688 | 0x41468c | 1 | 1 |
| 78 | 0x4146d4 | 0x4146e4 | 3 | 1 |
| 79 | 0x4146e8 | 0x4146f8 | 2 | 2 |
| 80 | 0x4146fc | 0x4146fc | 2 | 2 |
| 81 | 0x414700 | 0x414708 | 1 | 2 |
| 82 | 0x414714 | 0x41471c | 1 | 2 |
| 83 | 0x414720 | 0x414734 | 1 | 1 |
| 84 | 0x414738 | 0x414754 | 2 | 2 |
| 85 | 0x414758 | 0x414758 | 1 | 2 |
| 86 | 0x414784 | 0x414784 | 1 | 0 |
| 87 | 0x41470c | 0x414710 | 1 | 1 |
| 88 | 0x41475c | 0x41476c | 3 | 1 |
| 89 | 0x414770 | 0x414780 | 2 | 2 |
| 90 | 0x414784 | 0x414784 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 82 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x4142e0\n0x4142e3"]
    BB1["Block 1\n0x4142e4\n0x4142f3"]
    BB2["Block 2\n0x4142f4\n0x4142fb"]
    BB3["Block 3\n0x4142fc\n0x414307"]
    BB4["Block 4\n0x414308\n0x414317"]
    BB5["Block 5\n0x414318\n0x414337"]
    BB6["Block 6\n0x414338\n0x41433b"]
    BB7["Block 7\n0x41433c\n0x41434b"]
    BB8["Block 8\n0x41434c\n0x41435f"]
    BB9["Block 9\n0x414360\n0x414363"]
    BB10["Block 10\n0x414364\n0x41436f"]
    BB11["Block 11\n0x414370\n0x414377"]
    BB12["Block 12\n0x414378\n0x414383"]
    BB13["Block 13\n0x414384\n0x414397"]
    BB14["Block 14\n0x414398\n0x4143b7"]
    BB15["Block 15\n0x4143b8\n0x4143bb"]
    BB16["Block 16\n0x4143bc\n0x4143cf"]
    BB17["Block 17\n0x4143d0\n0x4143e3"]
    BB18["Block 18\n0x4143e4\n0x4143e7"]
    BB19["Block 19\n0x4143e8\n0x4143f3"]
    BB20["Block 20\n0x4143f4\n0x4143fb"]
    BB21["Block 21\n0x4143fc\n0x414407"]
    BB22["Block 22\n0x414408\n0x41441b"]
    BB23["Block 23\n0x41441c\n0x41443b"]
    BB24["Block 24\n0x41443c\n0x41443f"]
    BB25["Block 25\n0x414440\n0x414453"]
    BB26["Block 26\n0x414454\n0x414467"]
    BB27["Block 27\n0x414468\n0x41446b"]
    BB28["Block 28\n0x41446c\n0x414477"]
    BB29["Block 29\n0x414478\n0x41447f"]
    BB30["Block 30\n0x414480\n0x41448b"]
    BB31["Block 31\n0x41448c\n0x41449f"]
    BB32["Block 32\n0x4144a0\n0x4144bf"]
    BB33["Block 33\n0x4144c0\n0x4144c3"]
    BB34["Block 34\n0x4144c4\n0x4144d7"]
    BB35["Block 35\n0x4144d8\n0x4144eb"]
    BB36["Block 36\n0x4144ec\n0x4144ef"]
    BB37["Block 37\n0x4144f0\n0x4144fb"]
    BB38["Block 38\n0x4144fc\n0x414503"]
    BB39["Block 39\n0x414504\n0x41450f"]
    BB40["Block 40\n0x414510\n0x414523"]
    BB41["Block 41\n0x414524\n0x414543"]
    BB42["Block 42\n0x414544\n0x414547"]
    BB43["Block 43\n0x414548\n0x41455b"]
    BB44["Block 44\n0x41455c\n0x41456f"]
    BB45["Block 45\n0x414570\n0x414573"]
    BB46["Block 46\n0x414574\n0x41457f"]
    BB47["Block 47\n0x414580\n0x414587"]
    BB48["Block 48\n0x414588\n0x414593"]
    BB49["Block 49\n0x414594\n0x4145a7"]
    BB50["Block 50\n0x4145a8\n0x4145c7"]
    BB51["Block 51\n0x4145c8\n0x4145cb"]
    BB52["Block 52\n0x4145cc\n0x4145df"]
    BB53["Block 53\n0x4145e0\n0x4145f3"]
    BB54["Block 54\n0x4145f4\n0x4145f7"]
    BB55["Block 55\n0x4145f8\n0x414603"]
    BB56["Block 56\n0x414604\n0x41460b"]
    BB57["Block 57\n0x41460c\n0x414617"]
    BB58["Block 58\n0x414618\n0x41462b"]
    BB59["Block 59\n0x41462c\n0x41464b"]
    BB60["Block 60\n0x41464c\n0x41464f"]
    BB61["Block 61\n0x414650\n0x414663"]
    BB62["Block 62\n0x414664\n0x414677"]
    BB63["Block 63\n0x414678\n0x41467b"]
    BB64["Block 64\n0x41467c\n0x414687"]
    BB65["Block 65\n0x414688\n0x41468f"]
    BB66["Block 66\n0x414690\n0x41469b"]
    BB67["Block 67\n0x41469c\n0x4146af"]
    BB68["Block 68\n0x4146b0\n0x4146cf"]
    BB69["Block 69\n0x4146d0\n0x4146d3"]
    BB70["Block 70\n0x4146d4\n0x4146e7"]
    BB71["Block 71\n0x4146e8\n0x4146fb"]
    BB72["Block 72\n0x4146fc\n0x4146ff"]
    BB73["Block 73\n0x414700\n0x41470b"]
    BB74["Block 74\n0x41470c\n0x414713"]
    BB75["Block 75\n0x414714\n0x41471f"]
    BB76["Block 76\n0x414720\n0x414737"]
    BB77["Block 77\n0x414738\n0x414757"]
    BB78["Block 78\n0x414758\n0x41475b"]
    BB79["Block 79\n0x41475c\n0x41476f"]
    BB80["Block 80\n0x414770\n0x414783"]
    BB81["Block 81\n0x414784\n0x414787"]
    BB0 -->|"CONDITIONAL JUMP"| BB81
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
    BB9 -->|"CONDITIONAL JUMP"| BB81
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB81
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB81
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB81
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB43
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB81
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB52
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB81
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB61
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB81
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB70
    BB66 -->|"CONDITIONAL JUMP"| BB70
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB81
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB79
    BB75 -->|"CONDITIONAL JUMP"| BB79
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB81
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB80
    BB80 -->|"FALL THROUGH"| BB81
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4142e0 | 0x4142e3 | 1 |
| 1 | 0x4142e4 | 0x4142f3 | 4 |
| 2 | 0x4142f4 | 0x4142fb | 2 |
| 3 | 0x4142fc | 0x414307 | 3 |
| 4 | 0x414308 | 0x414317 | 4 |
| 5 | 0x414318 | 0x414337 | 8 |
| 6 | 0x414338 | 0x41433b | 1 |
| 7 | 0x41433c | 0x41434b | 4 |
| 8 | 0x41434c | 0x41435f | 5 |
| 9 | 0x414360 | 0x414363 | 1 |
| 10 | 0x414364 | 0x41436f | 3 |
| 11 | 0x414370 | 0x414377 | 2 |
| 12 | 0x414378 | 0x414383 | 3 |
| 13 | 0x414384 | 0x414397 | 5 |
| 14 | 0x414398 | 0x4143b7 | 8 |
| 15 | 0x4143b8 | 0x4143bb | 1 |
| 16 | 0x4143bc | 0x4143cf | 5 |
| 17 | 0x4143d0 | 0x4143e3 | 5 |
| 18 | 0x4143e4 | 0x4143e7 | 1 |
| 19 | 0x4143e8 | 0x4143f3 | 3 |
| 20 | 0x4143f4 | 0x4143fb | 2 |
| 21 | 0x4143fc | 0x414407 | 3 |
| 22 | 0x414408 | 0x41441b | 5 |
| 23 | 0x41441c | 0x41443b | 8 |
| 24 | 0x41443c | 0x41443f | 1 |
| 25 | 0x414440 | 0x414453 | 5 |
| 26 | 0x414454 | 0x414467 | 5 |
| 27 | 0x414468 | 0x41446b | 1 |
| 28 | 0x41446c | 0x414477 | 3 |
| 29 | 0x414478 | 0x41447f | 2 |
| 30 | 0x414480 | 0x41448b | 3 |
| 31 | 0x41448c | 0x41449f | 5 |
| 32 | 0x4144a0 | 0x4144bf | 8 |
| 33 | 0x4144c0 | 0x4144c3 | 1 |
| 34 | 0x4144c4 | 0x4144d7 | 5 |
| 35 | 0x4144d8 | 0x4144eb | 5 |
| 36 | 0x4144ec | 0x4144ef | 1 |
| 37 | 0x4144f0 | 0x4144fb | 3 |
| 38 | 0x4144fc | 0x414503 | 2 |
| 39 | 0x414504 | 0x41450f | 3 |
| 40 | 0x414510 | 0x414523 | 5 |
| 41 | 0x414524 | 0x414543 | 8 |
| 42 | 0x414544 | 0x414547 | 1 |
| 43 | 0x414548 | 0x41455b | 5 |
| 44 | 0x41455c | 0x41456f | 5 |
| 45 | 0x414570 | 0x414573 | 1 |
| 46 | 0x414574 | 0x41457f | 3 |
| 47 | 0x414580 | 0x414587 | 2 |
| 48 | 0x414588 | 0x414593 | 3 |
| 49 | 0x414594 | 0x4145a7 | 5 |
| 50 | 0x4145a8 | 0x4145c7 | 8 |
| 51 | 0x4145c8 | 0x4145cb | 1 |
| 52 | 0x4145cc | 0x4145df | 5 |
| 53 | 0x4145e0 | 0x4145f3 | 5 |
| 54 | 0x4145f4 | 0x4145f7 | 1 |
| 55 | 0x4145f8 | 0x414603 | 3 |
| 56 | 0x414604 | 0x41460b | 2 |
| 57 | 0x41460c | 0x414617 | 3 |
| 58 | 0x414618 | 0x41462b | 5 |
| 59 | 0x41462c | 0x41464b | 8 |
| 60 | 0x41464c | 0x41464f | 1 |
| 61 | 0x414650 | 0x414663 | 5 |
| 62 | 0x414664 | 0x414677 | 5 |
| 63 | 0x414678 | 0x41467b | 1 |
| 64 | 0x41467c | 0x414687 | 3 |
| 65 | 0x414688 | 0x41468f | 2 |
| 66 | 0x414690 | 0x41469b | 3 |
| 67 | 0x41469c | 0x4146af | 5 |
| 68 | 0x4146b0 | 0x4146cf | 8 |
| 69 | 0x4146d0 | 0x4146d3 | 1 |
| 70 | 0x4146d4 | 0x4146e7 | 5 |
| 71 | 0x4146e8 | 0x4146fb | 5 |
| 72 | 0x4146fc | 0x4146ff | 1 |
| 73 | 0x414700 | 0x41470b | 3 |
| 74 | 0x41470c | 0x414713 | 2 |
| 75 | 0x414714 | 0x41471f | 3 |
| 76 | 0x414720 | 0x414737 | 6 |
| 77 | 0x414738 | 0x414757 | 8 |
| 78 | 0x414758 | 0x41475b | 1 |
| 79 | 0x41475c | 0x41476f | 5 |
| 80 | 0x414770 | 0x414783 | 5 |
| 81 | 0x414784 | 0x414787 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 2 | 8 |
| 8 | 9 |
| 2 | 10 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 12 | 17 |
| 12 | 18 |
| 18 | 19 |
| 12 | 20 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 22 | 27 |
| 22 | 28 |
| 28 | 29 |
| 22 | 30 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 32 | 37 |
| 32 | 38 |
| 38 | 39 |
| 32 | 40 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 42 | 47 |
| 42 | 48 |
| 48 | 49 |
| 42 | 50 |
| 50 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 52 | 57 |
| 52 | 58 |
| 58 | 59 |
| 52 | 60 |
| 60 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 62 | 67 |
| 62 | 68 |
| 68 | 69 |
| 62 | 70 |
| 70 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 72 | 77 |
| 72 | 78 |
| 78 | 79 |
| 72 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 81 | 87 |
| 81 | 88 |
| 88 | 89 |
| 0 | 90 |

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
| global_write | addr: (unique, 0x10000bec, 8) |
| global_write | addr: (unique, 0x10000bf4, 8) |
| global_write | addr: (unique, 0x10000bfc, 8) |
| global_write | addr: (unique, 0x10000c04, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0x10000c64, 8) |
| global_write | addr: (unique, 0x10000c6c, 8) |
| global_write | addr: (unique, 0x10000c74, 8) |
| global_write | addr: (unique, 0x10000c7c, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000cd4, 8) |
| global_write | addr: (unique, 0x10000cdc, 8) |
| global_write | addr: (unique, 0x10000ce4, 8) |
| global_write | addr: (unique, 0x10000cec, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000d4c, 8) |
| global_write | addr: (unique, 0x10000d54, 8) |
| global_write | addr: (unique, 0x10000d5c, 8) |
| global_write | addr: (unique, 0x10000d64, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000dbc, 8) |
| global_write | addr: (unique, 0x10000dc4, 8) |
| global_write | addr: (unique, 0x10000dcc, 8) |
| global_write | addr: (unique, 0x10000dd4, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000e34, 8) |
| global_write | addr: (unique, 0x10000e3c, 8) |
| global_write | addr: (unique, 0x10000e44, 8) |
| global_write | addr: (unique, 0x10000e4c, 8) |
| global_write | addr: (register, 0x4048, 8) |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ca48` | — | — | INDIRECTION | No | Yes |
| `0x89f930` | — | — | DATA | No | Yes |
| `0x3ee034` | DedicatedCreate | — | DATA | No | Yes |
| `0x3ed5f4` | InitializeEffect | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x414784` | DedicatedProcess | DedicatedProcess | — | CONDITIONAL_JUMP | No | Yes |
