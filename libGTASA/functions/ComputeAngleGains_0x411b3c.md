# Function: `ComputeAngleGains`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411b3c` |
| **Signature** | `ALvoid ComputeAngleGains(ALCdevice * device, ALfloat angle, ALfloat hwidth, ALfloat ingain, ALfloat * gains)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 471 |
| **Body Range** | `0x411b3c` .. `0x412297` |

## Function Metadata

**Comment:**

panning.c:150
DWARF DIE: 222cca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x411b3c
 * Signature: ALvoid ComputeAngleGains(ALCdevice * device, ALfloat angle, ALfloat hwidth, ALfloat ingain, ALfloat * gains)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: ALfloat * | ALfloat
 * TYPE: long | long
 * TYPE: undefined8 * | undefined8
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ulong | ulong
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: int | int
 * TYPE: float[10] | float[10
 * TYPE: float[2] | float[2
 * TYPE: Channel[9] | Channel[9
 * TYPE: Channel | Channel
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* panning.c:150
   DWARF DIE: 222cca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid ComputeAngleGains(ALCdevice *device,ALfloat angle,ALfloat hwidth,ALfloat ingain,
                        ALfloat *gains)

{
  uint uVar1;
  size_t __n;
  uint uVar2;
  uint uVar3;
  Channel CVar4;
  Channel *pCVar5;
  ALfloat *pAVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  ALfloat *pAVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  float local_b0 [2];
  undefined8[3] auStack_a8 [3];
  Channel local_8c [9];
  float local_68 [10];
  
                    /* Unresolved local var: ALfloat[9] tmpgains@[DW_OP_breg31(sp): +88]
                       Unresolved local var: Channel[9] Speaker2Chan@[DW_OP_breg31(sp): +52]
                       Unresolved local var: ALfloat[9] SpeakerAngle@[DW_OP_breg31(sp): +16]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALfloat a@[???]
                       Unresolved local var: ALfloat langle@[???]
                       Unresolved local var: ALfloat rangle@[???] */
  local_68[8] = 0.0;
  local_68[6] = 0.0;
  local_68[7] = 0.0;
  local_68[4] = 0.0;
  local_68[5] = 0.0;
  local_68[2] = 0.0;
  local_68[3] = 0.0;
  local_68[0] = 0.0;
  local_68[1] = 0.0;
  uVar7 = device->NumChan;
  uVar18 = (ulong)uVar7;
  if (uVar7 == 0) {
    uVar8 = 0;
  }
  else {
    __n = (ulong)(uVar7 - 1) * 4 + 4;
    memcpy(local_8c,device->Speaker2Chan,__n);
    memcpy(local_b0,device->SpeakerAngle,__n);
    uVar8 = uVar7;
  }
  if ((3.1415927 <= hwidth) || (uVar8 = uVar8 - 1, uVar8 == 0)) {
    if (uVar7 == 0) {
      return;
    }
    uVar7 = 0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Channel chan@[???] */
      uVar18 = (ulong)uVar7;
      uVar7 = uVar7 + 1;
      gains[local_8c[uVar18]] = ingain;
    } while (uVar7 < device->NumChan);
    return;
  }
  if (hwidth <= 0.0) {
    lVar14 = 0;
    if (uVar7 != 1) {
      do {
        fVar19 = local_b0[lVar14];
        if ((fVar19 <= angle) && (angle < local_b0[lVar14 + 1])) {
          fVar19 = (angle - fVar19) / (local_b0[lVar14 + 1] - fVar19);
          local_8c[0] = local_8c[lVar14 + 1];
          gains[local_8c[lVar14]] = SQRT(1.0 - fVar19) * ingain;
          goto LAB_00411d5c;
        }
        lVar14 = lVar14 + 1;
      } while ((uint)lVar14 < uVar7 - 1);
    }
    fVar19 = angle + 6.2831855;
    if (local_b0[0] <= angle) {
      fVar19 = angle;
    }
    fVar19 = (fVar19 - local_b0[lVar14]) / ((local_b0[0] + 6.2831855) - local_b0[lVar14]);
    gains[local_8c[lVar14]] = SQRT(1.0 - fVar19) * ingain;
LAB_00411d5c:
    gains[local_8c[0]] = SQRT(fVar19) * ingain;
    return;
  }
  if (3.1415927 < ABS(angle) + hwidth) {
    if (angle <= 0.0) {
      do {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: ALuint done@[???]
                       Unresolved local var: ALuint i@[???] */
        uVar12 = uVar7;
        if (uVar7 <= uVar8) {
          uVar8 = uVar7 - 1;
          goto joined_r0x00411da4;
        }
        uVar18 = (ulong)uVar8;
        uVar8 = uVar8 - 1;
      } while (3.1415927 < device->SpeakerAngle[uVar18] - angle);
      iVar11 = 0;
      do {
        uVar2 = uVar8 + iVar11;
        uVar1 = uVar2 + 1;
        uVar3 = (uVar7 - 1) + iVar11;
        local_b0[uVar3] = device->SpeakerAngle[uVar1] - angle;
        iVar11 = iVar11 + -1;
        local_8c[uVar3] = device->Speaker2Chan[uVar1];
      } while (uVar2 < uVar7);
      uVar8 = (uVar7 - 1) + iVar11;
joined_r0x00411da4:
      for (; uVar8 < uVar7; uVar8 = uVar8 - 1) {
        uVar12 = uVar12 - 1;
        local_b0[uVar8] = (device->SpeakerAngle[uVar12] - angle) + -6.2831855;
        local_8c[uVar8] = device->Speaker2Chan[uVar12];
      }
    }
    else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint done@[???] */
      if (uVar7 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0;
        do {
          if (-3.1415927 <= device->SpeakerAngle[uVar9] - angle) break;
          uVar9 = uVar9 + 1;
        } while ((uint)uVar9 < uVar7);
      }
      uVar8 = (uint)uVar9;
      if (uVar8 < uVar7) {
        uVar12 = uVar7;
        if (uVar7 <= uVar8 + 1) {
          uVar12 = uVar8 + 1;
        }
        uVar17 = uVar9 & 0xffffffff;
        memcpy(local_8c,device->Speaker2Chan + (uVar9 & 0xffffffff),
               (ulong)((uVar12 - 1) - uVar8) * 4 + 4);
        uVar9 = uVar18 - uVar17;
        if (uVar9 < 8) {
          uVar10 = 0;
LAB_00411eb4:
          do {
            uVar9 = uVar17 + 1;
            local_b0[uVar10] = device->SpeakerAngle[uVar17] - angle;
            uVar10 = uVar10 + 1;
            uVar17 = uVar9;
          } while (uVar9 < uVar18);
        }
        else {
          uVar10 = uVar9 & 0xfffffffffffffff8;
          if (uVar10 == 0) goto LAB_00411eb4;
          puVar15 = auStack_a8 + 1;
          pAVar13 = device->SpeakerAngle + uVar17 + 4;
          uVar16 = uVar10;
          do {
            pCVar5 = (Channel *)(pAVar13 + -2);
            uVar20 = *(undefined8 *)(pAVar13 + -4);
            uVar23 = *(undefined8 *)(pAVar13 + 2);
            uVar22 = *(undefined8 *)pAVar13;
            uVar16 = uVar16 - 8;
            pAVar13 = pAVar13 + 8;
            puVar15[-1] = CONCAT44((float)((ulong)*(undefined8 *)pCVar5 >> 0x20) - angle,
                                   (float)*(undefined8 *)pCVar5 - angle);
            puVar15[-2] = CONCAT44((float)((ulong)uVar20 >> 0x20) - angle,(float)uVar20 - angle);
            puVar15[1] = CONCAT44((float)((ulong)uVar23 >> 0x20) - angle,(float)uVar23 - angle);
            *puVar15 = CONCAT44((float)((ulong)uVar22 >> 0x20) - angle,(float)uVar22 - angle);
            puVar15 = puVar15 + 4;
          } while (uVar16 != 0);
          uVar17 = uVar10 + uVar17;
          if (uVar9 != uVar10) goto LAB_00411eb4;
        }
        uVar8 = (uint)uVar10;
        if (uVar7 <= uVar8) goto LAB_00411fc8;
      }
      else {
        uVar8 = 0;
        if (uVar7 == 0) goto LAB_00411fc8;
      }
      uVar12 = uVar7;
      if (uVar7 <= uVar8 + 1) {
        uVar12 = uVar8 + 1;
      }
      uVar9 = (ulong)uVar8;
      memcpy(local_8c + uVar8,device->Speaker2Chan,(ulong)((uVar12 - 1) - uVar8) * 4 + 4);
      uVar17 = uVar18 - uVar9;
      if (uVar17 < 8) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar17 & 0xfffffffffffffff8;
        if (uVar10 != 0) {
          lVar14 = uVar9 * 4;
          uVar9 = uVar10 + uVar9;
          pAVar13 = device->SpeakerAngle + 4;
          puVar15 = (undefined8 *)((long)auStack_a8 + lVar14 + 8);
          uVar16 = uVar10;
          do {
            pAVar6 = pAVar13 + -2;
            uVar20 = *(undefined8 *)(pAVar13 + -4);
            uVar23 = *(undefined8 *)(pAVar13 + 2);
            uVar22 = *(undefined8 *)pAVar13;
            uVar16 = uVar16 - 8;
            pAVar13 = pAVar13 + 8;
            puVar15[-1] = CONCAT44(((float)((ulong)*(undefined8 *)pAVar6 >> 0x20) - angle) +
                                   6.2831855,((float)*(undefined8 *)pAVar6 - angle) + 6.2831855);
            puVar15[-2] = CONCAT44(((float)((ulong)uVar20 >> 0x20) - angle) + 6.2831855,
                                   ((float)uVar20 - angle) + 6.2831855);
            puVar15[1] = CONCAT44(((float)((ulong)uVar23 >> 0x20) - angle) + 6.2831855,
                                  ((float)uVar23 - angle) + 6.2831855);
            *puVar15 = CONCAT44(((float)((ulong)uVar22 >> 0x20) - angle) + 6.2831855,
                                ((float)uVar22 - angle) + 6.2831855);
            puVar15 = puVar15 + 4;
          } while (uVar16 != 0);
          if (uVar17 == uVar10) goto LAB_00411fc8;
        }
      }
      pAVar13 = device->SpeakerAngle + uVar10;
      do {
        local_b0[uVar9] = (*pAVar13 - angle) + 6.2831855;
        uVar9 = uVar9 + 1;
        pAVar13 = pAVar13 + 1;
      } while (uVar9 < uVar18);
    }
LAB_00411fc8:
    angle = 0.0;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: ALuint last@[???]
                       Unresolved local var: Channel chan@[???] */
  uVar18 = (ulong)local_8c[0];
  fVar19 = angle - hwidth;
  fVar21 = angle + hwidth;
  uVar8 = uVar7 - 1;
  if ((local_b0[0] < fVar19) || (fVar21 < local_b0[0])) {
    if ((local_b0[0] < fVar19) && (fVar19 < local_b0[1])) {
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
      local_68[uVar18] =
           local_68[uVar18] +
           (1.0 - local_68[uVar18]) * (1.0 - (fVar19 - local_b0[0]) / (local_b0[1] - local_b0[0]));
    }
    if (local_b0[0] <= fVar21) {
      fVar24 = local_b0[uVar8];
      if (fVar21 <= fVar24) goto LAB_004120a8;
      fVar25 = fVar21 - fVar24;
    }
    else {
      fVar24 = local_b0[uVar8];
      fVar25 = (fVar21 + 6.2831855) - fVar24;
    }
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
    local_68[uVar18] =
         local_68[uVar18] +
         (1.0 - local_68[uVar18]) * (fVar25 / ((local_b0[0] + 6.2831855) - fVar24));
  }
  else {
    local_68[uVar18] = 1.0;
  }
LAB_004120a8:
  uVar18 = (ulong)uVar8;
  if (1 < uVar8) {
    lVar14 = 0;
                    /* Begin: lexical_block_4
                       Unresolved local var: Channel chan@[???] */
    do {
      fVar24 = local_b0[lVar14 + 1];
      CVar4 = local_8c[lVar14 + 1];
      if ((fVar24 < fVar19) || (fVar21 < fVar24)) {
        if ((fVar24 < fVar19) &&
           (fVar25 = *(float *)((long)auStack_a8 + lVar14 * 4), fVar19 < fVar25)) {
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
          local_68[CVar4] =
               local_68[CVar4] +
               (1.0 - local_68[CVar4]) * (1.0 - (fVar19 - fVar24) / (fVar25 - fVar24));
        }
        if ((fVar21 < fVar24) && (fVar25 = local_b0[lVar14], fVar25 < fVar21)) {
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
          local_68[CVar4] =
               local_68[CVar4] + (1.0 - local_68[CVar4]) * ((fVar21 - fVar25) / (fVar24 - fVar25));
        }
      }
      else {
        local_68[CVar4] = 1.0;
      }
      uVar9 = lVar14 + 2;
      lVar14 = lVar14 + 1;
    } while (uVar9 < uVar18);
  }
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: Channel chan@[???] */
  fVar24 = local_b0[uVar18];
  CVar4 = local_8c[uVar18];
  if ((fVar24 < fVar19) || (fVar21 < fVar24)) {
    if ((fVar21 < fVar24) && (fVar25 = local_b0[uVar7 - 2], fVar25 < fVar21)) {
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
      local_68[CVar4] =
           local_68[CVar4] + (1.0 - local_68[CVar4]) * ((fVar21 - fVar25) / (fVar24 - fVar25));
    }
    if (fVar19 <= fVar24) {
      if (local_b0[0] <= fVar19) goto joined_r0x00412248;
      fVar19 = fVar19 + 6.2831855;
    }
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
    local_68[CVar4] =
         local_68[CVar4] +
         (1.0 - (fVar19 - fVar24) / ((local_b0[0] + 6.2831855) - fVar24)) * (1.0 - local_68[CVar4]);
  }
  else {
    local_68[CVar4] = 1.0;
  }
joined_r0x00412248:
  if (uVar7 != 0) {
    uVar7 = 0;
    do {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: Channel chan@[???] */
      uVar18 = (ulong)uVar7;
      uVar7 = uVar7 + 1;
      gains[device->Speaker2Chan[uVar18]] = SQRT(local_68[device->Speaker2Chan[uVar18]]) * ingain;
    } while (uVar7 < device->NumChan);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x411b60` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x411b64` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 2 | `0x411b64` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x411b64` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x411b64` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 5 | `0x411b64` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x411b64` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x411b68` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 8 | `0x411b68` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x411b68` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x411b68` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)` | Concatenate two values into a larger one |
| 11 | `0x411b68` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x411b68` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x411b6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x411b6c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x411b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x411b7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x411b7c` | **CBRANCH** | `` | `(ram, 0x411bb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x411b80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 19 | `0x411b80` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x411b84` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 21 | `0x411b88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 22 | `0x411b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x411b90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x411b98` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 25 | `0x411b98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x411b98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x411b98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x411b98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x411b98` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x411b98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x411b98` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x411b98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x411b9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x411ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x411ba8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 36 | `0x411ba8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x411ba8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x411ba8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x411ba8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x411ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x411ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x411ba8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x411ba8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x411bb0` | **BRANCH** | `` | `(ram, 0x411bb8, 1)` | Unconditional jump to target address |
| 45 | `0x411bb0` | **COPY** | `(unique, 0x10000e3a, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 46 | `0x411bb4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x411bb8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000e3a, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x411bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x411bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x411bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x411bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x411bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x411bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x411bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x411bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x411bc0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40490fdb, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 57 | `0x411bc4` | **CBRANCH** | `` | `(ram, 0x411c9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 58 | `0x411bc8` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 59 | `0x411bc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x411bcc` | **CBRANCH** | `` | `(ram, 0x411c9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x411bd4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 62 | `0x411bd4` | **CBRANCH** | `` | `(ram, 0x411cc4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x411bdc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 64 | `0x411be0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 65 | `0x411be8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40490fdb, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 66 | `0x411be8` | **CBRANCH** | `` | `(ram, 0x411fcc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x411bf0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 68 | `0x411bf0` | **CBRANCH** | `` | `(ram, 0x411c28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x411bf4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 70 | `0x411bf4` | **CBRANCH** | `` | `(ram, 0x411df4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x411c00` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x411c08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 73 | `0x411c08` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x411c08` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x411c08` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100002ca, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x411c0c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 77 | `0x411c10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0490fdb, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 78 | `0x411c14` | **CBRANCH** | `` | `(ram, 0x411df8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 79 | `0x411c18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 80 | `0x411c1c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 81 | `0x411c1c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x411c20` | **CBRANCH** | `` | `(ram, 0x411c08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 83 | `0x411c28` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 84 | `0x411c28` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x7a800, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x411c2c` | **CBRANCH** | `` | `(ram, 0x411d9c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 86 | `0x411c2c` | **COPY** | `(unique, 0x10000e52, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 87 | `0x411c30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x411c34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x411c34` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x411c34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002ea, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x411c38` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 92 | `0x411c3c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 93 | `0x411c44` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40490fdb, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 94 | `0x411c44` | **CBRANCH** | `` | `(ram, 0x411c28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 95 | `0x411c48` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x411c4c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 97 | `0x411c58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer addition |
| 98 | `0x411c58` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x411c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x411c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x411c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x411c5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x411c60` | **INT_ZEXT** | `(unique, 0x1000032a, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x411c60` | **INT_ZEXT** | `(unique, 0x10000332, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x411c64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x411c64` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x411c64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000342, 8), (unique, 0x1000032a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x411c68` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer addition |
| 109 | `0x411c68` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x411c68` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x411c70` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 112 | `0x411c74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 113 | `0x411c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 114 | `0x411c78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x411c78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x411c78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x411c78` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x411c78` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000035a, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x411c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x411c7c` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x411c7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000372, 8), (unique, 0x10000332, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x411c80` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 123 | `0x411c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x411c84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x411c84` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x411c84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a7e, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x411c88` | **CBRANCH** | `` | `(ram, 0x411c58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 128 | `0x411c8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | Integer addition |
| 129 | `0x411c9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 130 | `0x411c9c` | **CBRANCH** | `` | `(ram, 0x412280, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x411ca0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x411ca8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x411ca8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x411ca8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x411ca8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x411ca8` | **PTRSUB** | `(unique, 0x10000a9e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x411ca8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a9e, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x411cac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 139 | `0x411cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4)` | Store value to memory address |
| 140 | `0x411cb0` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x411cb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x411cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x411cb8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 144 | `0x411cbc` | **CBRANCH** | `` | `(ram, 0x411ca8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 145 | `0x411cc4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 146 | `0x411cc8` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 147 | `0x411cc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 148 | `0x411ccc` | **CBRANCH** | `` | `(ram, 0x411cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x411ce0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 150 | `0x411ce0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x411ce0` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x411ce0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100003da, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x411ce8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 154 | `0x411ce8` | **CBRANCH** | `` | `(ram, 0x411cfc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 155 | `0x411cf0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x411cf0` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x411cf0` | **INT_ADD** | `(unique, 0x10000ab6, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 158 | `0x411cf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009d2, 8), (unique, 0x10000ab6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x411cf8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 160 | `0x411cf8` | **CBRANCH** | `` | `(ram, 0x411d6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 161 | `0x411cfc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 162 | `0x411d00` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x7a800, 4)` | Unsigned integer less-than (<) |
| 163 | `0x411d00` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x411d04` | **CBRANCH** | `` | `(ram, 0x411ce0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 165 | `0x411d08` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x411d1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 167 | `0x411d1c` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x411d1c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000402, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x411d24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 170 | `0x411d28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 171 | `0x411d2c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 172 | `0x411d2c` | **CBRANCH** | `` | `(ram, 0x411d30, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 173 | `0x411d2c` | **COPY** | `(unique, 0x10000e3e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 174 | `0x411d2c` | **COPY** | `(unique, 0x10000e42, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 175 | `0x411d30` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000e3e, 4), (unique, 0x10000e42, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x411d34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 177 | `0x411d38` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 178 | `0x411d40` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 179 | `0x411d44` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 180 | `0x411d44` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 181 | `0x411d44` | **PTRSUB** | `(unique, 0x10000ade, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x411d44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ade, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x411d48` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 184 | `0x411d4c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 185 | `0x411d50` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 186 | `0x411d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 187 | `0x411d54` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x411d58` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000201, 4)` | Zero-extend integer to a larger bit-width |
| 189 | `0x411d5c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 190 | `0x411d5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x411d5c` | **MULTIEQUAL** | `(unique, 0x10000201, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x411d60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 193 | `0x411d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 194 | `0x411d64` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x411d70` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 196 | `0x411d74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 197 | `0x411d78` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x411d78` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000afe, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x411d80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 200 | `0x411d84` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 201 | `0x411d84` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 202 | `0x411d84` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 203 | `0x411d84` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x411d84` | **INT_ADD** | `(unique, 0x10000d39, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 205 | `0x411d84` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000b1e, 8), (unique, 0x10000d39, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x411d88` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 207 | `0x411d8c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 208 | `0x411d90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 209 | `0x411d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 210 | `0x411d94` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4008, 8), (unique, 0x47e00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x411d98` | **BRANCH** | `` | `(ram, 0x411d5c, 1)` | Unconditional jump to target address |
| 212 | `0x411d9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 213 | `0x411da0` | **INT_LESS** | `(unique, 0x10000db2, 1)` | `(unique, 0x10000dae, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 214 | `0x411da4` | **CBRANCH** | `` | `(ram, 0x411fc8, 1), (unique, 0x10000db2, 1)` | Conditional branch based on boolean condition |
| 215 | `0x411da4` | **MULTIEQUAL** | `(unique, 0x10000daa, 4)` | `(unique, 0x10000e46, 4), (unique, 0x10000e52, 4), (unique, 0x10000e52...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x411da4` | **MULTIEQUAL** | `(unique, 0x10000dae, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x411da4` | **MULTIEQUAL** | `(unique, 0x10000db3, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x411da4` | **MULTIEQUAL** | `(unique, 0x10000db7, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x411da4` | **MULTIEQUAL** | `(unique, 0x10000dbb, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x411db0` | **INT_SUB** | `(register, 0x4048, 4)` | `(unique, 0x10000daa, 4), (const, 0x1, 4)` | Integer subtraction |
| 221 | `0x411dbc` | **INT_ZEXT** | `(unique, 0x100004a2, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 222 | `0x411dbc` | **INT_ZEXT** | `(unique, 0x100004aa, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x411dc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x411dc0` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x411dc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004ba, 8), (unique, 0x100004a2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x411dc4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000dae, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x411dc4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000dae, 4)` | Zero-extend integer to a larger bit-width |
| 228 | `0x411dcc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000dae, 4), (const, 0x1, 4)` | Integer subtraction |
| 229 | `0x411dd0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 230 | `0x411dd4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 231 | `0x411dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 232 | `0x411dd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000db3, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x411dd8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000db7, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x411dd8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000dbb, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x411dd8` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x411dd8` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100004d2, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x411ddc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x411ddc` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x411ddc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004ea, 8), (unique, 0x100004aa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x411de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 241 | `0x411de8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x411de8` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x411de8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b56, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x411dec` | **COPY** | `(unique, 0x10000e46, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 245 | `0x411df4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 246 | `0x411df8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 247 | `0x411df8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x411df8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x411dfc` | **CBRANCH** | `` | `(ram, 0x411e44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 250 | `0x411e00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 251 | `0x411e04` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 252 | `0x411e0c` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x411e0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000522, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x411e10` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 255 | `0x411e10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x411e10` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 257 | `0x411e10` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10000e06, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x411e10` | **COPY** | `(unique, 0x10000e06, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 259 | `0x411e14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3c500, 4), (const, 0x1, 4)` | Integer subtraction |
| 260 | `0x411e18` | **INT_AND** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 261 | `0x411e1c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4040, 4)` | Integer subtraction |
| 262 | `0x411e1c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 263 | `0x411e20` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 264 | `0x411e24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 265 | `0x411e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x411e2c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 267 | `0x411e2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x411e2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x411e2c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x411e2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x411e2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x411e2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x411e2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x411e2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x411e30` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x40b0, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 276 | `0x411e38` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 277 | `0x411e38` | **CBRANCH** | `` | `(ram, 0x411e54, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 278 | `0x411e3c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 279 | `0x411e40` | **BRANCH** | `` | `(ram, 0x411ea8, 1)` | Unconditional jump to target address |
| 280 | `0x411e44` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 281 | `0x411e48` | **INT_EQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 282 | `0x411e4c` | **CBRANCH** | `` | `(ram, 0x411ee4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 283 | `0x411e54` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 284 | `0x411e58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 285 | `0x411e58` | **CBRANCH** | `` | `(ram, 0x411ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 286 | `0x411e68` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer addition |
| 287 | `0x411e70` | **PTRSUB** | `(unique, 0x10000b6e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x411e70` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b6e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x411e74` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x411e74` | **INT_ADD** | `(unique, 0x10000b7e, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 291 | `0x411e74` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000552, 8), (unique, 0x10000b7e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x411e78` | **COPY** | `(unique, 0x10000e32, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 293 | `0x411e7c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e5e, 8)` | Load value from memory address |
| 294 | `0x411e7c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e66, 8)` | Load value from memory address |
| 295 | `0x411e7c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e6e, 8)` | Load value from memory address |
| 296 | `0x411e7c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e76, 8)` | Load value from memory address |
| 297 | `0x411e7c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x411e7c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x411e7c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000e32, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x411e7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x411e7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x411e7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x411e7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x411e7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x411e7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x411e7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x411e7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x411e7c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x411e7c` | **PTRADD** | `(unique, 0x10000e56, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x411e7c` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x411e7c` | **CAST** | `(unique, 0x10000024, 8)` | `(unique, 0x10000e56, 8)` | Type cast without changing bit representation |
| 312 | `0x411e7c` | **CAST** | `(unique, 0x10000e5e, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 313 | `0x411e7c` | **CAST** | `(unique, 0x10000e66, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 314 | `0x411e7c` | **CAST** | `(unique, 0x10000e6e, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 315 | `0x411e7c` | **CAST** | `(unique, 0x10000e76, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 316 | `0x411e80` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer subtraction |
| 317 | `0x411e84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x411e88` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 319 | `0x411e88` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 320 | `0x411e88` | **FLOAT_SUB** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 321 | `0x411e88` | **FLOAT_SUB** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 322 | `0x411e88` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 323 | `0x411e88` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000dc2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x411e88` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 325 | `0x411e88` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x411e88` | **SUBPIECE** | `(register, 0x502c, 4)` | `(unique, 0x10000dca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 327 | `0x411e88` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502c, 4), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 328 | `0x411e88` | **INT_RIGHT** | `(unique, 0x10000dc2, 8)` | `(unique, 0x10000e7e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 329 | `0x411e88` | **INT_RIGHT** | `(unique, 0x10000dca, 8)` | `(unique, 0x10000e86, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 330 | `0x411e88` | **CAST** | `(unique, 0x10000e7e, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 331 | `0x411e88` | **CAST** | `(unique, 0x10000e86, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 332 | `0x411e8c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 333 | `0x411e8c` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 334 | `0x411e8c` | **FLOAT_SUB** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 335 | `0x411e8c` | **FLOAT_SUB** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 336 | `0x411e8c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x411e8c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000dd2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x411e8c` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 339 | `0x411e8c` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 340 | `0x411e8c` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x10000dda, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 341 | `0x411e8c` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 342 | `0x411e8c` | **INT_RIGHT** | `(unique, 0x10000dd2, 8)` | `(unique, 0x10000e8e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 343 | `0x411e8c` | **INT_RIGHT** | `(unique, 0x10000dda, 8)` | `(unique, 0x10000e96, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 344 | `0x411e8c` | **CAST** | `(unique, 0x10000e8e, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 345 | `0x411e8c` | **CAST** | `(unique, 0x10000e96, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 346 | `0x411e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5028, 8)` | Store value to memory address |
| 347 | `0x411e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 348 | `0x411e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (register, 0x5048, 8)` | Store value to memory address |
| 349 | `0x411e90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5040, 8)` | Store value to memory address |
| 350 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x411e90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x411e90` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x411e90` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x411e90` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x411e94` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x411e98` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 381 | `0x411e98` | **CBRANCH** | `` | `(ram, 0x411e7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 382 | `0x411e9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 383 | `0x411ea0` | **CBRANCH** | `` | `(ram, 0x411eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 384 | `0x411ea0` | **COPY** | `(unique, 0x10000e22, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 385 | `0x411eb4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x411eb4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000e1a, 8), (unique, 0x10000e22, 8), (register, 0x40a8, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x411eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x411eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x411eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x411eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x411eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x411eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x411eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x411eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x411eb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 396 | `0x411eb8` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x411eb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005ba, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x411ebc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 399 | `0x411ec0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 400 | `0x411ec4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 401 | `0x411ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 402 | `0x411ec8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x411ec8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x411ec8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x411ec8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x411ec8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x411ec8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x411ec8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x411ec8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x411ec8` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x411ec8` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100005d2, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x411ecc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 413 | `0x411ed0` | **CBRANCH** | `` | `(ram, 0x411eb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 414 | `0x411ed0` | **COPY** | `(unique, 0x10000e1a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 415 | `0x411ed4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x411ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x411ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x411ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x411ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x411ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x411ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x411ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x411ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x411ed8` | **SUBPIECE** | `(unique, 0x10000158, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 425 | `0x411edc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x10000158, 4)` | Unsigned integer less-than-or-equal (<=) |
| 426 | `0x411ee0` | **CBRANCH** | `` | `(ram, 0x411fc8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 427 | `0x411ee4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 428 | `0x411ee4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000158, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x411ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x411ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x411ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x411ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x411ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x411ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x411ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x411ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x411ef0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 438 | `0x411ef0` | **PTRSUB** | `(unique, 0x10000bae, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x411ef0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000bae, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x411ef4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 441 | `0x411ef4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 442 | `0x411ef4` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 443 | `0x411ef4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10000e02, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x411ef4` | **COPY** | `(unique, 0x10000e02, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 445 | `0x411ef8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3c500, 4), (const, 0x1, 4)` | Integer subtraction |
| 446 | `0x411efc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 447 | `0x411f00` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4040, 4)` | Integer subtraction |
| 448 | `0x411f00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 449 | `0x411f04` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 450 | `0x411f08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x411f0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 452 | `0x411f10` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 453 | `0x411f10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x411f10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x411f10` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x411f10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x411f10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x411f10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x411f10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x411f10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x411f14` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x40b0, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 462 | `0x411f1c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 463 | `0x411f1c` | **CBRANCH** | `` | `(ram, 0x411f28, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 464 | `0x411f20` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 465 | `0x411f24` | **BRANCH** | `` | `(ram, 0x411f90, 1)` | Unconditional jump to target address |
| 466 | `0x411f28` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 467 | `0x411f2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 468 | `0x411f2c` | **CBRANCH** | `` | `(ram, 0x411f90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 469 | `0x411f40` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer multiplication |
| 470 | `0x411f44` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8)` | Integer addition |
| 471 | `0x411f4c` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x411f4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000060a, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x411f50` | **INT_ADD** | `(unique, 0x10000bce, 8)` | `(unique, 0x8800, 8), (const, 0x8, 8)` | Integer addition |
| 474 | `0x411f50` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x411f50` | **INT_ADD** | `(unique, 0x10000ea6, 8)` | `(unique, 0x10000e9e, 8), (unique, 0x10000bce, 8)` | Integer addition |
| 476 | `0x411f50` | **CAST** | `(unique, 0x10000e9e, 8)` | `(unique, 0x10000bd6, 8)` | Type cast without changing bit representation |
| 477 | `0x411f50` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ea6, 8)` | Type cast without changing bit representation |
| 478 | `0x411f58` | **COPY** | `(unique, 0x10000e2a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 479 | `0x411f5c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000eae, 8)` | Load value from memory address |
| 480 | `0x411f5c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000eb6, 8)` | Load value from memory address |
| 481 | `0x411f5c` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ebe, 8)` | Load value from memory address |
| 482 | `0x411f5c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ec6, 8)` | Load value from memory address |
| 483 | `0x411f5c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x411f5c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x411f5c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000e2a, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x411f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x411f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x411f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x411f5c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x411f5c` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x411f5c` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x411f5c` | **CAST** | `(unique, 0x10000eae, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 493 | `0x411f5c` | **CAST** | `(unique, 0x10000eb6, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 494 | `0x411f5c` | **CAST** | `(unique, 0x10000ebe, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 495 | `0x411f5c` | **CAST** | `(unique, 0x10000ec6, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 496 | `0x411f60` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer subtraction |
| 497 | `0x411f64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x411f68` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 499 | `0x411f68` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 500 | `0x411f68` | **FLOAT_SUB** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 501 | `0x411f68` | **FLOAT_SUB** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 502 | `0x411f68` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 503 | `0x411f68` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000de2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 504 | `0x411f68` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 505 | `0x411f68` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x10000dea, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 506 | `0x411f68` | **INT_RIGHT** | `(unique, 0x10000de2, 8)` | `(unique, 0x10000ece, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 507 | `0x411f68` | **INT_RIGHT** | `(unique, 0x10000dea, 8)` | `(unique, 0x10000ed6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 508 | `0x411f68` | **CAST** | `(unique, 0x10000ece, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 509 | `0x411f68` | **CAST** | `(unique, 0x10000ed6, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 510 | `0x411f6c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 511 | `0x411f6c` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 512 | `0x411f6c` | **FLOAT_SUB** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 513 | `0x411f6c` | **FLOAT_SUB** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 514 | `0x411f6c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 515 | `0x411f6c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000df2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 516 | `0x411f6c` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 517 | `0x411f6c` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x10000dfa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 518 | `0x411f6c` | **INT_RIGHT** | `(unique, 0x10000df2, 8)` | `(unique, 0x10000ede, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 519 | `0x411f6c` | **INT_RIGHT** | `(unique, 0x10000dfa, 8)` | `(unique, 0x10000ee6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 520 | `0x411f6c` | **CAST** | `(unique, 0x10000ede, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 521 | `0x411f6c` | **CAST** | `(unique, 0x10000ee6, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 522 | `0x411f70` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 523 | `0x411f70` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 524 | `0x411f70` | **FLOAT_ADD** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 525 | `0x411f70` | **FLOAT_ADD** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 526 | `0x411f70` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 527 | `0x411f70` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 528 | `0x411f74` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 529 | `0x411f74` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 530 | `0x411f74` | **FLOAT_ADD** | `(register, 0x5068, 4)` | `(register, 0x5068, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 531 | `0x411f74` | **FLOAT_ADD** | `(register, 0x506c, 4)` | `(register, 0x506c, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 532 | `0x411f74` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 533 | `0x411f74` | **PIECE** | `(register, 0x5068, 8)` | `(register, 0x506c, 4), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 534 | `0x411f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (register, 0x5048, 8)` | Store value to memory address |
| 535 | `0x411f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 8)` | Store value to memory address |
| 536 | `0x411f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x5068, 8)` | Store value to memory address |
| 537 | `0x411f78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5060, 8)` | Store value to memory address |
| 538 | `0x411f78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x411f78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x411f78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x411f78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x411f78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x411f78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x411f78` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x411f78` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x411f78` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x411f7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x411f80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 549 | `0x411f80` | **CBRANCH** | `` | `(ram, 0x411f5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 550 | `0x411f84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 551 | `0x411f88` | **CBRANCH** | `` | `(ram, 0x411f98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 552 | `0x411f98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x411f98` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x411f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x411f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x411f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x411fa4` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x411fa4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000672, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x411fa8` | **COPY** | `(unique, 0x10000e0a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 560 | `0x411fac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 561 | `0x411fac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x411fac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000e0a, 8), (unique, 0x10000e12, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x411fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x411fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x411fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x411fac` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x411fb0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 568 | `0x411fb4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 569 | `0x411fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 570 | `0x411fb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x411fb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x411fb8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x411fb8` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x411fb8` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000069a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x411fbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 576 | `0x411fc0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 577 | `0x411fc4` | **CBRANCH** | `` | `(ram, 0x411fac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 578 | `0x411fc4` | **COPY** | `(unique, 0x10000e12, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 579 | `0x411fc8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 580 | `0x411fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x411fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x411fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x411fcc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x411fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x411fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x411fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x411fd0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffff74, 4)` | Zero-extend integer to a larger bit-width |
| 588 | `0x411fd4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 589 | `0x411fd8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 590 | `0x411fdc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 591 | `0x411fe0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 592 | `0x411fe4` | **CBRANCH** | `` | `(ram, 0x412000, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 593 | `0x411fec` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point less-than |
| 594 | `0x411fec` | **CBRANCH** | `` | `(ram, 0x412000, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 595 | `0x411ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 596 | `0x411ff8` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x411ff8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006ba, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x411ffc` | **BRANCH** | `` | `(ram, 0x4120a8, 1)` | Unconditional jump to target address |
| 599 | `0x412000` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 600 | `0x412004` | **CBRANCH** | `` | `(ram, 0x412040, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 601 | `0x412010` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point less-than |
| 602 | `0x412010` | **CBRANCH** | `` | `(ram, 0x412040, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 603 | `0x41201c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 604 | `0x41201c` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x41201c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100006e2, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x412020` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 607 | `0x412024` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 608 | `0x412028` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point division |
| 609 | `0x412030` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 610 | `0x412034` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 611 | `0x412038` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 612 | `0x412038` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 613 | `0x41203c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4)` | Store value to memory address |
| 614 | `0x41203c` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x41203c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100006fa, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x412044` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 617 | `0x412044` | **CBRANCH** | `` | `(ram, 0x412064, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 618 | `0x412054` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 619 | `0x412054` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 620 | `0x412054` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x412054` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000071a, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x412058` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 623 | `0x41205c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 624 | `0x412060` | **BRANCH** | `` | `(ram, 0x412078, 1)` | Unconditional jump to target address |
| 625 | `0x412068` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 626 | `0x412068` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 627 | `0x412068` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x412068` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000073a, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x41206c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 630 | `0x412070` | **CBRANCH** | `` | `(ram, 0x4120a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 631 | `0x412074` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 632 | `0x412078` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x412078` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x412088` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 635 | `0x412088` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x412088` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000762, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x41208c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 638 | `0x412094` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 639 | `0x412098` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point division |
| 640 | `0x41209c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 641 | `0x4120a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 642 | `0x4120a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 643 | `0x4120a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4)` | Store value to memory address |
| 644 | `0x4120a4` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x4120a4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000077a, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x4120a8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 647 | `0x4120ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 648 | `0x4120b0` | **CBRANCH** | `` | `(ram, 0x412178, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 649 | `0x4120b8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 650 | `0x4120d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4120d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 652 | `0x4120d8` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x4120d8` | **INT_ADD** | `(unique, 0x10000c2e, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 654 | `0x4120d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a1a, 8), (unique, 0x10000c2e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x4120dc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 656 | `0x4120dc` | **PTRSUB** | `(unique, 0x10000c4e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x4120dc` | **INT_ADD** | `(unique, 0x10000d81, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 658 | `0x4120dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c4e, 8), (unique, 0x10000d81, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x4120dc` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 660 | `0x4120dc` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 661 | `0x4120dc` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 662 | `0x4120dc` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 663 | `0x4120dc` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 664 | `0x4120e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 665 | `0x4120e4` | **CBRANCH** | `` | `(ram, 0x4120f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 666 | `0x4120ec` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 667 | `0x4120ec` | **CBRANCH** | `` | `(ram, 0x4120f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 668 | `0x4120f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 669 | `0x4120f0` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4120f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007ea, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x4120f4` | **BRANCH** | `` | `(ram, 0x412168, 1)` | Unconditional jump to target address |
| 672 | `0x4120f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 673 | `0x4120fc` | **CBRANCH** | `` | `(ram, 0x412134, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 674 | `0x412100` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 675 | `0x412104` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 676 | `0x412104` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x412104` | **INT_ADD** | `(unique, 0x10000ef6, 8)` | `(unique, 0x10000eee, 8), (unique, 0x8800, 8)` | Integer addition |
| 678 | `0x412104` | **CAST** | `(unique, 0x10000eee, 8)` | `(unique, 0x10000c76, 8)` | Type cast without changing bit representation |
| 679 | `0x412104` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ef6, 8)` | Type cast without changing bit representation |
| 680 | `0x41210c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 681 | `0x41210c` | **CBRANCH** | `` | `(ram, 0x412134, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 682 | `0x412114` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 683 | `0x412114` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x412114` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000080a, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x412118` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 686 | `0x41211c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 687 | `0x412120` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point division |
| 688 | `0x412124` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 689 | `0x412128` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 690 | `0x41212c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 691 | `0x41212c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 692 | `0x412130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 693 | `0x412130` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x412130` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000822, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x412138` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 696 | `0x412138` | **CBRANCH** | `` | `(ram, 0x412168, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 697 | `0x41213c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 698 | `0x41213c` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x41213c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000083a, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x412140` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 701 | `0x412144` | **CBRANCH** | `` | `(ram, 0x412168, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 702 | `0x41214c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 703 | `0x41214c` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x41214c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000852, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x412150` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 706 | `0x412154` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 707 | `0x412158` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point division |
| 708 | `0x41215c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 709 | `0x412160` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 710 | `0x412160` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 711 | `0x412164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4)` | Store value to memory address |
| 712 | `0x412164` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x412164` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000086a, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x412168` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 715 | `0x41216c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 716 | `0x412170` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 717 | `0x412174` | **CBRANCH** | `` | `(ram, 0x4120d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 718 | `0x412180` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 719 | `0x412180` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x412180` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000088a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x412188` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 722 | `0x412188` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x412188` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000cc6, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x412188` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 725 | `0x412188` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 726 | `0x412188` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 727 | `0x412188` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 728 | `0x412188` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 729 | `0x41218c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 730 | `0x412190` | **CBRANCH** | `` | `(ram, 0x4121b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 731 | `0x412198` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 732 | `0x412198` | **CBRANCH** | `` | `(ram, 0x4121b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 733 | `0x4121a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 734 | `0x4121a4` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x4121a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008ca, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x4121b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 737 | `0x4121b4` | **CBRANCH** | `` | `(ram, 0x4121f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 738 | `0x4121b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 739 | `0x4121c0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 740 | `0x4121c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 741 | `0x4121c0` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x4121c0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100008ea, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x4121c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 744 | `0x4121c8` | **CBRANCH** | `` | `(ram, 0x4121f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 745 | `0x4121d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 746 | `0x4121d4` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x4121d4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000912, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x4121d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 749 | `0x4121dc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 750 | `0x4121e0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point division |
| 751 | `0x4121e8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 752 | `0x4121ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 753 | `0x4121ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 754 | `0x4121f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4)` | Store value to memory address |
| 755 | `0x4121f0` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x4121f0` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000092a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x4121f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 758 | `0x4121f8` | **CBRANCH** | `` | `(ram, 0x412210, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 759 | `0x412200` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 760 | `0x412200` | **CBRANCH** | `` | `(ram, 0x412248, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 761 | `0x41220c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 762 | `0x412210` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x412220` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 764 | `0x412220` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x412220` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000952, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x412224` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 767 | `0x412228` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 768 | `0x41222c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 769 | `0x412234` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 770 | `0x412238` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 771 | `0x41223c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 772 | `0x412240` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 773 | `0x412240` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 774 | `0x412244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 775 | `0x412244` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x412244` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000096a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 777 | `0x412248` | **INT_NOTEQUAL** | `(unique, 0x10000a42, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 778 | `0x412248` | **CBRANCH** | `` | `(ram, 0x412280, 1), (unique, 0x10000a42, 1)` | Conditional branch based on boolean condition |
| 779 | `0x41224c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 780 | `0x412254` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 781 | `0x412254` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x412258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 783 | `0x412258` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x412258` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000992, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x412258` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 786 | `0x412258` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 787 | `0x41225c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 788 | `0x412264` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 789 | `0x412264` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x412264` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100009aa, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x412268` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 792 | `0x41226c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 793 | `0x412270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 794 | `0x412270` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 795 | `0x412274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 796 | `0x412274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x412278` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 798 | `0x41227c` | **CBRANCH** | `` | `(ram, 0x412254, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 799 | `0x412294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 800 | `0x412294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 801 | `0x412294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 802 | `0x412294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_DIV | Floating-point division |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_MULT | Floating-point multiplication |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar24 | (register, 0x5060, 4) | ? | — | 1467 | 5599 | 4132 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1419 | 5599 | 4180 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1497 | 5610 | 4113 |
| fVar24 | (register, 0x5060, 4) | ? | — | 788 | 5721 | 4933 |
| fVar24 | (register, 0x5080, 4) | ? | — | 705 | 5642 | 4937 |
| fVar25 | (register, 0x5080, 4) | ? | — | 1472 | 5605 | 4133 |
| fVar25 | (register, 0x5080, 4) | ? | — | 1429 | 5605 | 4176 |
| fVar25 | (register, 0x5080, 4) | ? | — | 1516 | 5605 | 4089 |
| fVar25 | (register, 0x5080, 4) | ? | — | 983 | 5706 | 4723 |
| fVar25 | (register, 0x50a0, 4) | ? | — | 1175 | 1208 | 33 |
| fVar25 | (register, 0x50a0, 4) | ? | — | 1250 | 5664 | 4414 |
| uVar12 | (unique, 0x3c500, 4) | ? | — | 308 | 2956 | 2648 |
| uVar12 | (unique, 0x3c500, 4) | ? | — | 306 | 2956 | 2650 |
| uVar12 | (unique, 0x3c500, 4) | ? | — | 462 | 2954 | 2492 |
| uVar12 | (unique, 0x3c500, 4) | ? | — | 460 | 2954 | 2494 |
| uVar12 | (unique, 0x10000daa, 4) | ? | — | 1928 | 7481 | 5553 |
| uVar12 | (unique, 0x10000e02, 4) | ? | — | 2954 | 7529 | 4575 |
| uVar12 | (unique, 0x10000e06, 4) | ? | — | 2956 | 7530 | 4574 |
| uVar12 | (unique, 0x10000e46, 4) | ? | — | 7481 | 7540 | 59 |
| uVar12 | (unique, 0x10000e52, 4) | ? | — | 7481 | 7543 | 62 |
| uVar12 | (register, 0x4048, 4) | ? | — | 1928 | 7540 | 5612 |
| pAVar13 | (unique, 0x23700, 8) | ? | — | 3830 | 7407 | 3577 |
| pAVar13 | (unique, 0x23700, 8) | ? | — | 3830 | 7471 | 3641 |
| pAVar13 | (unique, 0x23700, 8) | ? | — | 3803 | 7414 | 3611 |
| pAVar13 | (unique, 0x23700, 8) | ? | — | 3803 | 7234 | 3431 |
| pAVar13 | (unique, 0x10000e0a, 8) | ? | — | 3740 | 7531 | 3791 |
| pAVar13 | (unique, 0x10000e12, 8) | ? | — | 3740 | 7532 | 3792 |
| pAVar13 | (register, 0x4048, 8) | ? | — | 536 | 7244 | 6708 |
| pAVar13 | (register, 0x4058, 8) | ? | — | 3803 | 7558 | 3755 |
| pAVar13 | (register, 0x4060, 8) | ? | — | 3830 | 7548 | 3718 |
| lVar14 | (unique, 0x8800, 8) | ? | — | 1539 | 7416 | 5877 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 2231 | 3712 | 1481 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 763 | 3746 | 2983 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2231 | 7464 | 5233 |
| lVar14 | (register, 0x4040, 8) | ? | — | 3711 | 7462 | 3751 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2012 | 3712 | 1700 |
| lVar14 | (register, 0x4048, 8) | ? | — | 756 | 7473 | 6717 |
| lVar14 | (register, 0x4048, 8) | ? | — | 666 | 3746 | 3080 |
| puVar15 | (unique, 0x23700, 8) | ? | — | 3806 | 7467 | 3661 |
| puVar15 | (unique, 0x23700, 8) | ? | — | 3806 | 7214 | 3408 |
| puVar15 | (unique, 0x23700, 8) | ? | — | 3827 | 7554 | 3727 |
| puVar15 | (unique, 0x23700, 8) | ? | — | 3827 | 7238 | 3411 |
| puVar15 | (register, 0x4058, 8) | ? | — | 2389 | 7214 | 4825 |
| puVar15 | (register, 0x4060, 8) | ? | — | 2407 | 7238 | 4831 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 1905 | 7482 | 5577 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 1793 | 5339 | 3546 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 1962 | 7482 | 5520 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 2000 | 7482 | 5482 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 609 | 1494 | 885 |
| uVar8 | (unique, 0x7a800, 4) | ? | — | 127 | 5339 | 5212 |
| uVar8 | (unique, 0x10000158, 4) | ? | — | 413 | 5509 | 5096 |
| uVar8 | (unique, 0x10000dae, 4) | ? | — | 1962 | 7508 | 5546 |
| uVar8 | (unique, 0x10000e3a, 4) | ? | — | 5329 | 7537 | 2208 |
| uVar8 | (register, 0x4040, 4) | ? | — | 1767 | 5339 | 3572 |
| uVar8 | (register, 0x4040, 4) | ? | — | 127 | 5329 | 5202 |
| uVar8 | (register, 0x4040, 4) | ? | — | 5329 | 5330 | 1 |
| uVar8 | (register, 0x4040, 4) | ? | — | 259 | 3620 | 3361 |
| uVar8 | (register, 0x4040, 4) | ? | — | 426 | 5500 | 5074 |
| uVar8 | (register, 0x4040, 4) | ? | — | 5499 | 5500 | 1 |
| device | (register, 0x4000, 8) | ? | — | 7117 | 7347 | 230 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 243 | 3706 | 3463 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 375 | 7533 | 7158 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 557 | 3696 | 3139 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 756 | 767 | 11 |
| uVar9 | (unique, 0x24100, 8) | ? | — | 1550 | 3697 | 2147 |
| uVar9 | (register, 0x4040, 8) | ? | — | 276 | 3706 | 3430 |
| uVar9 | (register, 0x4040, 8) | ? | — | 243 | 7367 | 7124 |
| uVar9 | (register, 0x4040, 8) | ? | — | 206 | 3705 | 3499 |
| uVar9 | (register, 0x4040, 8) | ? | — | 1766 | 3706 | 1940 |
| uVar9 | (register, 0x4040, 8) | ? | — | 557 | 7420 | 6863 |
| uVar9 | (register, 0x4040, 8) | ? | — | 3696 | 3697 | 1 |
| uVar9 | (register, 0x4050, 8) | ? | — | 330 | 1743 | 1413 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 464 | 3697 | 3233 |
| angle | (register, 0x5000, 4) | ? | — | 156 | 7539 | 7383 |
| angle | (register, 0x5040, 4) | ? | — | 587 | 5541 | 4954 |
| angle | (register, 0x5040, 4) | ? | — | 5540 | 5541 | 1 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 399 | 3699 | 3300 |
| uVar10 | (register, 0x4040, 8) | ? | — | 399 | 7409 | 7010 |
| uVar10 | (register, 0x4040, 8) | ? | — | 3698 | 5509 | 1811 |
| uVar10 | (register, 0x4040, 8) | ? | — | 1647 | 7536 | 5889 |
| uVar10 | (register, 0x4040, 8) | ? | — | 344 | 3699 | 3355 |
| uVar10 | (register, 0x4048, 8) | ? | — | 3749 | 7419 | 3670 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1521 | 7535 | 6014 |
| uVar10 | (register, 0x4048, 8) | ? | — | 498 | 3749 | 3251 |
| hwidth | (register, 0x5020, 4) | ? | — | 150 | 5333 | 5183 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 1892 | 5392 | 3500 |
| iVar11 | (register, 0x4048, 4) | ? | — | 1837 | 5392 | 3555 |
| iVar11 | (register, 0x4048, 4) | ? | — | 5391 | 5392 | 1 |
| ingain | (register, 0x5040, 4) | ? | — | 934 | 2334 | 1400 |
| uVar20 | (register, 0x5020, 8) | ? | — | 2361 | 7549 | 5188 |
| uVar20 | (register, 0x5040, 8) | ? | — | 2381 | 7559 | 5178 |
| fVar21 | (register, 0x5040, 4) | ? | — | 592 | 5706 | 5114 |
| gains | (register, 0x4008, 8) | ? | — | 7154 | 7346 | 192 |
| uVar22 | (register, 0x5040, 8) | ? | — | 2378 | 7551 | 5173 |
| uVar22 | (register, 0x5060, 8) | ? | — | 2404 | 7561 | 5157 |
| uVar23 | (register, 0x5048, 8) | ? | — | 2377 | 7552 | 5175 |
| uVar23 | (register, 0x5068, 8) | ? | — | 2403 | 7562 | 5159 |
| uVar16 | (unique, 0x10000e2a, 8) | ? | — | 3856 | 7535 | 3679 |
| uVar16 | (unique, 0x10000e32, 8) | ? | — | 3859 | 7536 | 3677 |
| uVar16 | (register, 0x4068, 8) | ? | — | 1706 | 3859 | 2153 |
| uVar16 | (register, 0x4068, 8) | ? | — | 1706 | 3859 | 2153 |
| uVar16 | (register, 0x4068, 8) | ? | — | 1590 | 3856 | 2266 |
| uVar16 | (register, 0x4068, 8) | ? | — | 1590 | 3856 | 2266 |
| uVar17 | (unique, 0x10000e1a, 8) | ? | — | 3742 | 7533 | 3791 |
| uVar17 | (unique, 0x10000e22, 8) | ? | — | 3742 | 7534 | 3792 |
| uVar17 | (register, 0x4048, 8) | ? | — | 375 | 7408 | 7033 |
| uVar17 | (register, 0x4050, 8) | ? | — | 484 | 1639 | 1155 |
| uVar17 | (register, 0x40a8, 8) | ? | — | 310 | 7406 | 7096 |
| uVar18 | (unique, 0xab00, 8) | ? | — | 2319 | 7461 | 5142 |
| uVar18 | (unique, 0xab00, 8) | ? | — | 1777 | 7368 | 5591 |
| uVar18 | (unique, 0xab00, 8) | ? | — | 901 | 7455 | 6554 |
| uVar18 | (register, 0x4040, 8) | ? | — | 656 | 7475 | 6819 |
| uVar18 | (register, 0x4048, 8) | ? | — | 586 | 7427 | 6841 |
| uVar18 | (register, 0x40b0, 8) | ? | — | 48 | 561 | 513 |
| fVar19 | (unique, 0x10000e3e, 4) | ? | — | 5454 | 7538 | 2084 |
| fVar19 | (unique, 0x10000e42, 4) | ? | — | 5454 | 7539 | 2085 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2177 | 2258 | 81 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2150 | 3978 | 1828 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2118 | 3978 | 1860 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2276 | 3978 | 1702 |
| fVar19 | (register, 0x5020, 4) | ? | — | 2108 | 5454 | 3346 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1115 | 5538 | 4423 |
| fVar19 | (register, 0x5020, 4) | ? | — | 587 | 5721 | 5134 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1083 | 5538 | 4455 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6057 | 7502 | 1445 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6057 | 6058 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6058 | 6130 | 72 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6059 | 6130 | 71 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6059 | 6120 | 61 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6076 | 6116 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6076 | 6077 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6077 | 6080 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6080 | 6081 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6081 | 6120 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6061 | 6120 | 59 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6061 | 6120 | 59 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6118 | 6121 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6060 | 6121 | 61 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6060 | 6060 | 0 |
| local_b0 | (unique, 0x10000db3, 4) | ? | — | 5852 | 7484 | 1632 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5835 | 5908 | 73 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5835 | 5836 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5836 | 5908 | 72 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2071 | 7484 | 5413 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5850 | 5902 | 52 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5850 | 7484 | 1634 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5852 | 7484 | 1632 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5837 | 5898 | 61 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5855 | 5894 | 39 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5855 | 5898 | 43 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5839 | 5898 | 59 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5839 | 5898 | 59 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5893 | 5899 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5838 | 5899 | 61 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5838 | 5892 | 54 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5857 | 5891 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5857 | 5893 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5892 | 5897 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5840 | 5897 | 57 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5840 | 5897 | 57 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5893 | 5907 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 627 | 5907 | 5280 |
| local_8c | (unique, 0x48000, 4) | ? | — | 2285 | 5747 | 3462 |
| local_8c | (unique, 0x10000201, 4) | ? | — | 2149 | 5747 | 3598 |
| local_8c | (unique, 0x10000dbb, 4) | ? | — | 6000 | 7486 | 1486 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5983 | 6056 | 73 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5983 | 5984 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5984 | 6056 | 72 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5747 | 7486 | 1739 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5998 | 6050 | 52 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5998 | 5999 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5999 | 7486 | 1487 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6000 | 6001 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6001 | 7486 | 1485 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5985 | 6046 | 61 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6002 | 6042 | 40 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6002 | 6003 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6003 | 6006 | 3 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6006 | 6007 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6007 | 6046 | 39 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5987 | 6046 | 59 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5987 | 6046 | 59 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6041 | 6047 | 6 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5986 | 6047 | 61 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5986 | 6040 | 54 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6004 | 6039 | 35 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6004 | 6005 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6005 | 6008 | 3 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6008 | 6009 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6009 | 6041 | 32 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6040 | 6045 | 5 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5988 | 6045 | 57 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 5988 | 6045 | 57 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 6041 | 6055 | 14 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 586 | 6055 | 5469 |
| CVar4 | (unique, 0x49a00, 4) | ? | — | 714 | 7521 | 6807 |
| CVar4 | (unique, 0x49a00, 4) | ? | — | 804 | 7526 | 6722 |
| pCVar5 | (unique, 0x10000024, 8) | ? | — | 7544 | 7545 | 1 |
| pAVar6 | (unique, 0x10000054, 8) | ? | — | 7232 | 7555 | 323 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 2328 | 5406 | 3078 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 917 | 5743 | 4826 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 47 | 7543 | 7496 |
| uVar7 | (register, 0x4040, 4) | ? | — | 2319 | 5406 | 3087 |
| uVar7 | (register, 0x4040, 4) | ? | — | 5405 | 5406 | 1 |
| uVar7 | (register, 0x4040, 4) | ? | — | 901 | 5743 | 4842 |
| uVar7 | (register, 0x4040, 4) | ? | — | 5742 | 5743 | 1 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1844 | 7137 | 5293 |
| __n | (unique, 0x23700, 8) | ? | — | 63 | 100 | 37 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 1837 | 1872 | 35 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 1867 | 7506 | 5639 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |
| angle | typedef ALfloat float | 3 |
| hwidth | typedef ALfloat float | 1 |
| ingain | typedef ALfloat float | 1 |
| gains | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar24 | (register, 0x5060, 4) | 0x412078 | FLOAT_SUB@0x412094 |
| fVar25 | (register, 0x5080, 4) | 0x412078 | FLOAT_DIV@0x412098 |
| uVar12 | (unique, 0x3c500, 4) | 0x411e10 | INT_SUB@0x411e14 |
| uVar12 | (unique, 0x3c500, 4) | 0x411ef4 | INT_SUB@0x411ef8 |
| uVar12 | (unique, 0x10000daa, 4) | 0x411da4 | INT_SUB@0x411db0 |
| pAVar13 | (register, 0x4048, 8) | 0x411fac | PTRADD@0x411fac, LOAD@0x411fac |
| pAVar13 | (register, 0x4058, 8) | 0x411f5c | PTRADD@0x411f5c, PTRADD@0x411f5c, PTRADD@0x411f5c, CAST@0x411f5c, PTRADD@0x411f64 |
| pAVar13 | (register, 0x4060, 8) | 0x411e7c | PTRADD@0x411e7c, PTRADD@0x411e7c, PTRADD@0x411e7c, CAST@0x411e7c, PTRADD@0x411e84 |
| lVar14 | (register, 0x4040, 8) | 0x411ce0 | PTRADD@0x411ce0, INT_ADD@0x411cf0, PTRADD@0x411d78, INT_ADD@0x411d84, INT_ADD@0x411cfc |
| lVar14 | (register, 0x4040, 8) | 0x411d08 | PTRADD@0x411d1c, PTRADD@0x411d44 |
| lVar14 | (register, 0x4048, 8) | 0x4120d0 | INT_ADD@0x4120d8, INT_ADD@0x4120dc, INT_MULT@0x412100, PTRADD@0x41213c, INT_ADD@0x41216... |
| puVar15 | (register, 0x4058, 8) | 0x411e7c | PTRADD@0x411e90, PTRADD@0x411e90, PTRADD@0x411e90, STORE@0x411e90, PTRADD@0x411e94 |
| puVar15 | (register, 0x4060, 8) | 0x411f5c | PTRADD@0x411f78, PTRADD@0x411f78, PTRADD@0x411f78, STORE@0x411f78, PTRADD@0x411f7c |
| uVar8 | (unique, 0x10000dae, 4) | 0x411da4 | INT_LESS@0x411da0, INT_ZEXT@0x411dc4, INT_ZEXT@0x411dc4, INT_SUB@0x411dcc |
| uVar8 | (register, 0x4040, 4) | 0x411c28 | INT_LESSEQUAL@0x411c28, INT_ZEXT@0x411c30, INT_SUB@0x411c38 |
| uVar8 | (register, 0x4040, 4) | 0x411bb8 | INT_SUB@0x411bc8 |
| uVar8 | (register, 0x4040, 4) | 0x411ee4 | INT_ADD@0x411ee4, INT_ZEXT@0x411ef0, INT_ADD@0x411ef4, INT_ZEXT@0x411efc, INT_SUB@0x411f00 |
| uVar9 | (register, 0x4040, 8) | 0x411df8 | SUBPIECE@0x411df8, INT_AND@0x411e04, INT_AND@0x411e18 |
| uVar9 | (register, 0x4040, 8) | 0x411c08 | PTRADD@0x411c08, INT_ADD@0x411c18, MULTIEQUAL@0x411df8 |
| uVar9 | (register, 0x4040, 8) | 0x411fac | PTRADD@0x411fb8, INT_ADD@0x411fbc |
| uVar9 | (register, 0x4040, 8) | 0x411f98 | MULTIEQUAL@0x411fac |
| angle | (register, 0x5040, 4) | 0x411fcc | FLOAT_SUB@0x411fd4, FLOAT_ADD@0x411fd8 |
| uVar10 | (register, 0x4040, 8) | 0x411eb4 | PTRADD@0x411ec8, INT_ADD@0x411ecc |
| uVar10 | (register, 0x4040, 8) | 0x411ed4 | SUBPIECE@0x411ed8 |
| uVar10 | (register, 0x4048, 8) | 0x411f98 | PTRADD@0x411fa4 |
| iVar11 | (register, 0x4048, 4) | 0x411c58 | INT_ADD@0x411c58, INT_ADD@0x411c68, INT_ADD@0x411c80 |
| uVar16 | (register, 0x4068, 8) | 0x411e7c | INT_SUB@0x411e80 |
| uVar16 | (register, 0x4068, 8) | 0x411f5c | INT_SUB@0x411f60 |
| uVar17 | (register, 0x4048, 8) | 0x411eb4 | PTRADD@0x411eb8, INT_ADD@0x411ebc |
| fVar19 | (register, 0x5000, 4) | 0x411d5c | FLOAT_SQRT@0x411d5c |
| fVar19 | (register, 0x5020, 4) | 0x411d30 | FLOAT_SUB@0x411d38 |
| fVar19 | (register, 0x5020, 4) | 0x412210 | FLOAT_SUB@0x412228 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x411bb8 | INDIRECT@0x411e2c, MULTIEQUAL@0x411ee4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x411e7c | INDIRECT@0x411e90 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x411eb4 | INDIRECT@0x411ec8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x411ed4 | MULTIEQUAL@0x411ee4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x411ee4 | INDIRECT@0x411f10 |
| local_b0 | (unique, 0x10000db3, 4) | 0x411da4 | INDIRECT@0x411dd8, MULTIEQUAL@0x411fc8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x411bb8 | FLOAT_ADD@0x411d24, FLOAT_LESSEQUAL@0x411d2c, MULTIEQUAL@0x411c58, MULTIEQUAL@0x411da4,... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x411c58 | INDIRECT@0x411c78 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x411e7c | INDIRECT@0x411e90 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x411eb4 | INDIRECT@0x411ec8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x411ed4 | MULTIEQUAL@0x411ee4, MULTIEQUAL@0x411fc8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x411ee4 | INDIRECT@0x411f10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x411f5c | INDIRECT@0x411f78 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x411f98 | MULTIEQUAL@0x411fac |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x411fac | INDIRECT@0x411fb8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x411fc8 | MULTIEQUAL@0x411fcc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x411fcc | FLOAT_LESS@0x411fdc, FLOAT_LESS@0x411fec, FLOAT_LESS@0x412000, FLOAT_SUB@0x412020, FLOA... |
| local_8c | (unique, 0x10000201, 4) | 0x411d5c | INT_ZEXT@0x411d58 |
| local_8c | (unique, 0x10000dbb, 4) | 0x411da4 | INDIRECT@0x411dd8, MULTIEQUAL@0x411fc8 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x411bb8 | MULTIEQUAL@0x411d5c, MULTIEQUAL@0x411c58, MULTIEQUAL@0x411da4, INDIRECT@0x411e2c, MULTI... |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x411c58 | INDIRECT@0x411c78 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x411e7c | INDIRECT@0x411e90 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x411eb4 | INDIRECT@0x411ec8 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x411ed4 | MULTIEQUAL@0x411ee4, MULTIEQUAL@0x411fc8 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x411ee4 | INDIRECT@0x411f10 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x411f5c | INDIRECT@0x411f78 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x411f98 | MULTIEQUAL@0x411fac |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x411fac | INDIRECT@0x411fb8 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x411fc8 | MULTIEQUAL@0x411fcc |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x411fcc | INT_ZEXT@0x411fd0 |
| uVar7 | (register, 0x4040, 4) | 0x411ca8 | INT_ZEXT@0x411ca8, INT_ADD@0x411cac |
| uVar7 | (register, 0x4040, 4) | 0x412254 | INT_ZEXT@0x412254, INT_ADD@0x41225c |

### SSA Def-Use Graph

Nodes: 210 | Edges: 722

## Decompiler AST

Nodes: 1702 | Edges: 1701

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x411b3c | — |
| block_1 | BlockNode | B1 | 0x411bb4 | — |
| block_2 | BlockNode | B2 | 0x411b80 | — |
| block_3 | BlockNode | B3 | 0x411bb8 | — |
| block_4 | BlockNode | B4 | 0x411bc8 | — |
| block_5 | BlockNode | B5 | 0x411c9c | — |
| block_6 | BlockNode | B6 | 0x411ca0 | — |
| block_7 | BlockNode | B7 | 0x411ca8 | — |
| block_8 | BlockNode | B8 | 0x412280 | — |
| block_9 | BlockNode | B9 | 0x412280 | — |
| block_10 | BlockNode | B10 | 0x411bd0 | — |
| block_11 | BlockNode | B11 | 0x411cc4 | — |
| block_12 | BlockNode | B12 | 0x411ce0 | — |
| block_13 | BlockNode | B13 | 0x411cec | — |
| block_14 | BlockNode | B14 | 0x411d6c | — |
| block_15 | BlockNode | B15 | 0x411cfc | — |
| block_16 | BlockNode | B16 | 0x411d08 | — |
| block_17 | BlockNode | B17 | 0x411d2c | — |
| block_18 | BlockNode | B18 | 0x411d30 | — |
| block_19 | BlockNode | B19 | 0x411d5c | — |
| block_20 | BlockNode | B20 | 0x411bd8 | — |
| block_21 | BlockNode | B21 | 0x411bec | — |
| block_22 | BlockNode | B22 | 0x411c28 | — |
| block_23 | BlockNode | B23 | 0x411d9c | — |
| block_24 | BlockNode | B24 | 0x411c30 | — |
| block_25 | BlockNode | B25 | 0x411c48 | — |
| block_26 | BlockNode | B26 | 0x411c58 | — |
| block_27 | BlockNode | B27 | 0x411c8c | — |
| block_28 | BlockNode | B28 | 0x411da4 | — |
| block_29 | BlockNode | B29 | 0x411dbc | — |
| block_30 | BlockNode | B30 | 0x411bf4 | — |
| block_31 | BlockNode | B31 | 0x411df4 | — |
| block_32 | BlockNode | B32 | 0x411bf8 | — |
| block_33 | BlockNode | B33 | 0x411c08 | — |
| block_34 | BlockNode | B34 | 0x411c18 | — |
| block_35 | BlockNode | B35 | 0x411df8 | — |
| block_36 | BlockNode | B36 | 0x411e44 | — |
| block_37 | BlockNode | B37 | 0x411e00 | — |
| block_38 | BlockNode | B38 | 0x411e10 | — |
| block_39 | BlockNode | B39 | 0x411e10 | — |
| block_40 | BlockNode | B40 | 0x411e54 | — |
| block_41 | BlockNode | B41 | 0x411e5c | — |
| block_42 | BlockNode | B42 | 0x411e7c | — |
| block_43 | BlockNode | B43 | 0x411e9c | — |
| block_44 | BlockNode | B44 | 0x411e3c | — |
| block_45 | BlockNode | B45 | 0x411eb4 | — |
| block_46 | BlockNode | B46 | 0x411ed4 | — |
| block_47 | BlockNode | B47 | 0x411ee4 | — |
| block_48 | BlockNode | B48 | 0x411ef4 | — |
| block_49 | BlockNode | B49 | 0x411ef4 | — |
| block_50 | BlockNode | B50 | 0x411f28 | — |
| block_51 | BlockNode | B51 | 0x411f30 | — |
| block_52 | BlockNode | B52 | 0x411f5c | — |
| block_53 | BlockNode | B53 | 0x411f84 | — |
| block_54 | BlockNode | B54 | 0x411f20 | — |
| block_55 | BlockNode | B55 | 0x411f98 | — |
| block_56 | BlockNode | B56 | 0x411fac | — |
| block_57 | BlockNode | B57 | 0x411fc8 | — |
| block_58 | BlockNode | B58 | 0x411fcc | — |
| block_59 | BlockNode | B59 | 0x411fe8 | — |
| block_60 | BlockNode | B60 | 0x412000 | — |
| block_61 | BlockNode | B61 | 0x412008 | — |
| block_62 | BlockNode | B62 | 0x412014 | — |
| block_63 | BlockNode | B63 | 0x412040 | — |
| block_64 | BlockNode | B64 | 0x412064 | — |
| block_65 | BlockNode | B65 | 0x412074 | — |
| block_66 | BlockNode | B66 | 0x412048 | — |
| block_67 | BlockNode | B67 | 0x412078 | — |
| block_68 | BlockNode | B68 | 0x411ff0 | — |
| block_69 | BlockNode | B69 | 0x4120a8 | — |
| block_70 | BlockNode | B70 | 0x4120b4 | — |
| block_71 | BlockNode | B71 | 0x4120d0 | — |
| block_72 | BlockNode | B72 | 0x4120e8 | — |
| block_73 | BlockNode | B73 | 0x4120f8 | — |
| block_74 | BlockNode | B74 | 0x412100 | — |
| block_75 | BlockNode | B75 | 0x412110 | — |
| block_76 | BlockNode | B76 | 0x412134 | — |
| block_77 | BlockNode | B77 | 0x41213c | — |
| block_78 | BlockNode | B78 | 0x412148 | — |
| block_79 | BlockNode | B79 | 0x4120f0 | — |
| block_80 | BlockNode | B80 | 0x412168 | — |
| block_81 | BlockNode | B81 | 0x412178 | — |
| block_82 | BlockNode | B82 | 0x412194 | — |
| block_83 | BlockNode | B83 | 0x4121b0 | — |
| block_84 | BlockNode | B84 | 0x4121b8 | — |
| block_85 | BlockNode | B85 | 0x4121cc | — |
| block_86 | BlockNode | B86 | 0x4121f4 | — |
| block_87 | BlockNode | B87 | 0x4121fc | — |
| block_88 | BlockNode | B88 | 0x412204 | — |
| block_89 | BlockNode | B89 | 0x412210 | — |
| block_90 | BlockNode | B90 | 0x41219c | — |
| block_91 | BlockNode | B91 | 0x412248 | — |
| block_92 | BlockNode | B92 | 0x41224c | — |
| block_93 | BlockNode | B93 | 0x412254 | — |
| block_94 | BlockNode | B94 | 0x412280 | — |
| stmt_0 | StmtNode | assignment | 0x411b60 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x411b64 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_4 | StmtNode | assignment | 0x411b64 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x411b64 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x411b64 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x411b64 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x411b64 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x411b68 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x411b68 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x411b68 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x411b68 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x411b68 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x411b68 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x411b6c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x411b6c | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x411b6c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x411b7c | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x411b7c | 17 |
| expr_35 | ExprNode | None (ram, 0x411bb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x411b80 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x411b80 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x411b84 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x411b88 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x411b8c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x411b90 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_48 | StmtNode | call | 0x411b98 | 24 |
| expr_49 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_50 | StmtNode | assignment | 0x411b98 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x411b98 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x411b98 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x411b98 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x53, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x411b98 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x411b98 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x411b98 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x411b98 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x411b9c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x411ba0 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_70 | StmtNode | call | 0x411ba8 | 35 |
| expr_71 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_72 | StmtNode | assignment | 0x411ba8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x64, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x411ba8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x64, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x411ba8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x64, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x411ba8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x64, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x411ba8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x64, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x411ba8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x64, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x411ba8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x64, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x411ba8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x64, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x411bb0 | 44 |
| expr_89 | ExprNode | None (ram, 0x411bb8, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x411bb0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000e3a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x411bb4 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x411bb8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (unique, 0x10000e3a, 4), (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x411bb8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x411bb8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x411bb8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x411bb8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x411bb8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x411bb8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x411bb8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x411bb8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x411bc0 | 56 |
| expr_113 | ExprNode | (register, 0x100, 1) (const, 0x40490fdb, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x411bc4 | 57 |
| expr_115 | ExprNode | None (ram, 0x411c9c, 1), (register, 0x100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x411bc8 | 58 |
| expr_117 | ExprNode | (unique, 0x7a800, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x411bc8 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x411bcc | 60 |
| expr_121 | ExprNode | None (ram, 0x411c9c, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x411bd4 | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x411bd4 | 62 |
| expr_125 | ExprNode | None (ram, 0x411cc4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x411bdc | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x411be0 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x411be8 | 65 |
| expr_131 | ExprNode | (unique, 0x2b00, 1) (const, 0x40490fdb, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x411be8 | 66 |
| expr_133 | ExprNode | None (ram, 0x411fcc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x411bf0 | 67 |
| expr_135 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x411bf0 | 68 |
| expr_137 | ExprNode | None (ram, 0x411c28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x411bf4 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x411bf4 | 70 |
| expr_141 | ExprNode | None (ram, 0x411df4, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x411c00 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x411c08 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x411c08 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x411c08 | 74 |
| expr_149 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x411c08 | 75 |
| expr_151 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100002ca, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_152 | StmtNode | assignment | 0x411c0c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x411c10 | 77 |
| expr_155 | ExprNode | (register, 0x100, 1) (const, 0xc0490fdb, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x411c14 | 78 |
| expr_157 | ExprNode | None (ram, 0x411df8, 1), (register, 0x100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x411c18 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x411c1c | 80 |
| expr_161 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x411c1c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x411c20 | 82 |
| expr_165 | ExprNode | None (ram, 0x411c08, 1), (register, 0x105, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x411c28 | 83 |
| expr_167 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x411c28 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 4) (unique, 0x7a800, 4), (unique, 0x78c00, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x411c2c | 85 |
| expr_171 | ExprNode | None (ram, 0x411d9c, 1), (register, 0x105, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x411c2c | 86 |
| expr_173 | ExprNode | (unique, 0x10000e52, 4) (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x411c30 | 87 |
| expr_175 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_176 | StmtNode | load | 0x411c34 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x411c34 | 89 |
| expr_179 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x411c34 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ea, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_182 | StmtNode | assignment | 0x411c38 | 91 |
| expr_183 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x411c3c | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x411c44 | 93 |
| expr_187 | ExprNode | (unique, 0x2800, 1) (const, 0x40490fdb, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x411c44 | 94 |
| expr_189 | ExprNode | None (ram, 0x411c28, 1), (unique, 0x2800, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x411c48 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x411c4c | 96 |
| expr_193 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x411c58 | 97 |
| expr_195 | ExprNode | (unique, 0x23d00, 4) (unique, 0x78c00, 4), (register, 0x4048, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x411c58 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x78c00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x411c58 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x411c58 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x411c58 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x411c5c | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x411c60 | 103 |
| expr_207 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x411c60 | 104 |
| expr_209 | ExprNode | (unique, 0x10000332, 8) (unique, 0x22f00, 4) | — | — |
| stmt_210 | StmtNode | load | 0x411c64 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x411c64 | 106 |
| expr_213 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x411c64 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000342, 8), (unique, 0x1000032a, 8), (const,... | — | — |
| stmt_216 | StmtNode | assignment | 0x411c68 | 108 |
| expr_217 | ExprNode | (unique, 0x23d00, 4) (unique, 0x78c00, 4), (register, 0x4048, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x411c68 | 109 |
| expr_219 | ExprNode | (register, 0x4078, 8) (unique, 0x23d00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x411c68 | 110 |
| expr_221 | ExprNode | (register, 0x4078, 8) (unique, 0x23d00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x411c70 | 111 |
| expr_223 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x411c74 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | store | 0x411c78 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x411c78 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x760, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x411c78 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x760, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x411c78 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x760, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x411c78 | 117 |
| expr_235 | ExprNode | (unique, 0x1000035a, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x411c78 | 118 |
| expr_237 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000035a, 8), (register, 0x4078, 8), (const,... | — | — |
| stmt_238 | StmtNode | load | 0x411c7c | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x411c7c | 120 |
| expr_241 | ExprNode | (unique, 0x10000372, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x411c7c | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000372, 8), (unique, 0x10000332, 8), (const,... | — | — |
| stmt_244 | StmtNode | assignment | 0x411c80 | 122 |
| expr_245 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_246 | StmtNode | store | 0x411c84 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x411c84 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x76b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x411c84 | 125 |
| expr_251 | ExprNode | (unique, 0x10000a7e, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x411c84 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000a7e, 8), (register, 0x4078, 8), (const, 0... | — | — |
| stmt_254 | StmtNode | branch | 0x411c88 | 127 |
| expr_255 | ExprNode | None (ram, 0x411c58, 1), (register, 0x105, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x411c8c | 128 |
| expr_257 | ExprNode | (unique, 0x23d00, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x411c9c | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x411c9c | 130 |
| expr_261 | ExprNode | None (ram, 0x412280, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x411ca0 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x411ca8 | 132 |
| expr_265 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_266 | StmtNode | load | 0x411ca8 | 133 |
| expr_267 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x411ca8 | 134 |
| expr_269 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x411ca8 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x411ca8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000a9e, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x411ca8 | 137 |
| expr_275 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000a9e, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_276 | StmtNode | assignment | 0x411cac | 138 |
| expr_277 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | store | 0x411cb0 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x411cb0 | 140 |
| expr_281 | ExprNode | (unique, 0x284300, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_282 | StmtNode | load | 0x411cb4 | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x411cb4 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x411cb8 | 143 |
| expr_287 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x411cbc | 144 |
| expr_289 | ExprNode | None (ram, 0x411ca8, 1), (register, 0x105, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x411cc4 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x411cc8 | 146 |
| expr_293 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x411cc8 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x411ccc | 148 |
| expr_297 | ExprNode | None (ram, 0x411cd8, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | load | 0x411ce0 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x411ce0 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x411ce0 | 151 |
| expr_303 | ExprNode | (unique, 0x100003da, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x411ce0 | 152 |
| expr_305 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100003da, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_306 | StmtNode | assignment | 0x411ce8 | 153 |
| expr_307 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x411ce8 | 154 |
| expr_309 | ExprNode | None (ram, 0x411cfc, 1), (unique, 0x2800, 1) | — | — |
| stmt_310 | StmtNode | load | 0x411cf0 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x411cf0 | 156 |
| expr_313 | ExprNode | (unique, 0x100009d2, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x411cf0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000ab6, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x411cf0 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009d2, 8), (unique, 0x10000ab6, 8), (const,... | — | — |
| stmt_318 | StmtNode | assignment | 0x411cf8 | 159 |
| expr_319 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x411cf8 | 160 |
| expr_321 | ExprNode | None (ram, 0x411d6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x411cfc | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x411d00 | 162 |
| expr_325 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (unique, 0x7a800, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x411d00 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x411d04 | 164 |
| expr_329 | ExprNode | None (ram, 0x411ce0, 1), (register, 0x105, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x411d08 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | load | 0x411d1c | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x411d1c | 167 |
| expr_335 | ExprNode | (unique, 0x10000402, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x411d1c | 168 |
| expr_337 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000402, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_338 | StmtNode | assignment | 0x411d24 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff50, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x411d28 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x411d2c | 171 |
| expr_343 | ExprNode | (unique, 0x4100, 1) (stack, 0xffffffffffffff50, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x411d2c | 172 |
| expr_345 | ExprNode | None (ram, 0x411d30, 1), (unique, 0x4100, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x411d2c | 173 |
| expr_347 | ExprNode | (unique, 0x10000e3e, 4) (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x411d2c | 174 |
| expr_349 | ExprNode | (unique, 0x10000e42, 4) (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x411d30 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (unique, 0x10000e3e, 4), (unique, 0x10000e42, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x411d34 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x411d38 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x411d40 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | load | 0x411d44 | 179 |
| expr_359 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x411d44 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x411d44 | 181 |
| expr_363 | ExprNode | (unique, 0x10000ade, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x411d44 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000ade, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_366 | StmtNode | assignment | 0x411d48 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x411d4c | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x411d50 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_372 | StmtNode | store | 0x411d54 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x411d54 | 187 |
| expr_375 | ExprNode | (unique, 0x284300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_376 | StmtNode | assignment | 0x411d58 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (unique, 0x10000201, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x411d5c | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x411d5c | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x411d5c | 191 |
| expr_383 | ExprNode | (unique, 0x10000201, 4) (stack, 0xffffffffffffff74, 4), (unique, 0x48000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x411d60 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_386 | StmtNode | store | 0x411d64 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x411d64 | 194 |
| expr_389 | ExprNode | (unique, 0x284300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_390 | StmtNode | assignment | 0x411d70 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x411d74 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x411d78 | 197 |
| expr_395 | ExprNode | (unique, 0x10000afe, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x411d78 | 198 |
| expr_397 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000afe, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_398 | StmtNode | assignment | 0x411d80 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | load | 0x411d84 | 200 |
| expr_401 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x411d84 | 201 |
| expr_403 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x411b60 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x411b64 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 2 | 0x411b64 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x411b64 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x411b64 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 5 | 0x411b64 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x411b64 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x411b68 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 8 | 0x411b68 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x411b68 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x411b68 | (stack, 0xffffffffffffff98, 8) = piece((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 11 | 0x411b68 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x411b68 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x411b6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x411b6c | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x411b6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 16 | 0x411b7c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x411b7c | if ((unique, 0x31500, 1)) goto (ram, 0x411bb4, 1) |  | (ram, 0x411bb4, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x411b80 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 19 | 0x411b80 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 20 | 0x411b84 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 21 | 0x411b88 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 22 | 0x411b8c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 23 | 0x411b90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 24 | 0x411b98 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 25 | 0x411b98 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x53, 4) | inferred |
| 26 | 0x411b98 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x53, 4) | inferred |
| 27 | 0x411b98 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x53, 4) | inferred |
| 28 | 0x411b98 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x53, 4) | inferred |
| 29 | 0x411b98 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x53, 4) | inferred |
| 30 | 0x411b98 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x53, 4) | inferred |
| 31 | 0x411b98 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x53, 4) | inferred |
| 32 | 0x411b98 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x53, 4) | inferred |
| 33 | 0x411b9c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 34 | 0x411ba0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 35 | 0x411ba8 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 36 | 0x411ba8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x64, 4) | inferred |
| 37 | 0x411ba8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x64, 4) | inferred |
| 38 | 0x411ba8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x64, 4) | inferred |
| 39 | 0x411ba8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x64, 4) | inferred |
| 40 | 0x411ba8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x64, 4) | inferred |
| 41 | 0x411ba8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x64, 4) | inferred |
| 42 | 0x411ba8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x64, 4) | inferred |
| 43 | 0x411ba8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x64, 4) | inferred |
| 44 | 0x411bb0 | branch((ram, 0x411bb8, 1)) |  | (ram, 0x411bb8, 1) | inferred |
| 45 | 0x411bb0 | (unique, 0x10000e3a, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000e3a, 4) | (unique, 0x48f00, 4) | inferred |
| 46 | 0x411bb4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x411bb8 | (register, 0x4040, 4) = phi((unique, 0x10000e3a, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x10000e3a, 4), (register, 0x4040, 4) | inferred |
| 48 | 0x411bb8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 49 | 0x411bb8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 50 | 0x411bb8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 51 | 0x411bb8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 52 | 0x411bb8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 53 | 0x411bb8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 54 | 0x411bb8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 55 | 0x411bb8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 56 | 0x411bc0 | (register, 0x100, 1) = float_lessequal((const, 0x40490fdb, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x40490fdb, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x411bc4 | if ((register, 0x100, 1)) goto (ram, 0x411c9c, 1) |  | (ram, 0x411c9c, 1), (register, 0x100, 1) | inferred |
| 58 | 0x411bc8 | (unique, 0x7a800, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 59 | 0x411bc8 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 60 | 0x411bcc | if ((register, 0x108, 1)) goto (ram, 0x411c9c, 1) |  | (ram, 0x411c9c, 1), (register, 0x108, 1) | inferred |
| 61 | 0x411bd4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 62 | 0x411bd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x411cc4, 1) |  | (ram, 0x411cc4, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x411bdc | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 64 | 0x411be0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x411be8 | (unique, 0x2b00, 1) = float_less((const, 0x40490fdb, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x40490fdb, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x411be8 | if ((unique, 0x2b00, 1)) goto (ram, 0x411fcc, 1) |  | (ram, 0x411fcc, 1), (unique, 0x2b00, 1) | inferred |
| 67 | 0x411bf0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 68 | 0x411bf0 | if ((unique, 0x2b00, 1)) goto (ram, 0x411c28, 1) |  | (ram, 0x411c28, 1), (unique, 0x2b00, 1) | inferred |
| 69 | 0x411bf4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 70 | 0x411bf4 | if ((unique, 0x31500, 1)) goto (ram, 0x411df4, 1) |  | (ram, 0x411df4, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x411c00 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x411c08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 73 | 0x411c08 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x411c08 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 75 | 0x411c08 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100002ca, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100002ca, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 76 | 0x411c0c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x411c10 | (register, 0x100, 1) = float_lessequal((const, 0xc0490fdb, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xc0490fdb, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x411c14 | if ((register, 0x100, 1)) goto (ram, 0x411df8, 1) |  | (ram, 0x411df8, 1), (register, 0x100, 1) | inferred |
| 79 | 0x411c18 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 80 | 0x411c1c | (register, 0x105, 1) = int_less((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 81 | 0x411c1c | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 82 | 0x411c20 | if ((register, 0x105, 1)) goto (ram, 0x411c08, 1) |  | (ram, 0x411c08, 1), (register, 0x105, 1) | inferred |
| 83 | 0x411c28 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 84 | 0x411c28 | (register, 0x4040, 4) = phi((unique, 0x7a800, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x7a800, 4), (unique, 0x78c00, 4) | inferred |
| 85 | 0x411c2c | if ((register, 0x105, 1)) goto (ram, 0x411d9c, 1) |  | (ram, 0x411d9c, 1), (register, 0x105, 1) | inferred |
| 86 | 0x411c2c | (unique, 0x10000e52, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000e52, 4) | (unique, 0x48f00, 4) | inferred |
| 87 | 0x411c30 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 88 | 0x411c34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x411c34 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 90 | 0x411c34 | (unique, 0xc000, 8) = ptradd((unique, 0x100002ea, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ea, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 91 | 0x411c38 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 92 | 0x411c3c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x411c44 | (unique, 0x2800, 1) = float_less((const, 0x40490fdb, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x40490fdb, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x411c44 | if ((unique, 0x2800, 1)) goto (ram, 0x411c28, 1) |  | (ram, 0x411c28, 1), (unique, 0x2800, 1) | inferred |
| 95 | 0x411c48 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x411c4c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 97 | 0x411c58 | (unique, 0x23d00, 4) = (unique, 0x78c00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | exact |
| 98 | 0x411c58 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x78c00, 4) | inferred |
| 99 | 0x411c58 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 100 | 0x411c58 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 101 | 0x411c58 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 102 | 0x411c5c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 103 | 0x411c60 | (unique, 0x1000032a, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1000032a, 8) | (unique, 0x22f00, 4) | inferred |
| 104 | 0x411c60 | (unique, 0x10000332, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x10000332, 8) | (unique, 0x22f00, 4) | inferred |
| 105 | 0x411c64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x411c64 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 107 | 0x411c64 | (unique, 0xc000, 8) = ptradd((unique, 0x10000342, 8), (unique, 0x1000032a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000342, 8), (unique, 0x1000032a, 8), (const, 0x4, 8) | inferred |
| 108 | 0x411c68 | (unique, 0x23d00, 4) = (unique, 0x78c00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | exact |
| 109 | 0x411c68 | (register, 0x4078, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4078, 8) | (unique, 0x23d00, 4) | inferred |
| 110 | 0x411c68 | (register, 0x4078, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4078, 8) | (unique, 0x23d00, 4) | inferred |
| 111 | 0x411c70 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 112 | 0x411c74 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x411c78 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 114 | 0x411c78 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x760, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x760, 4) | inferred |
| 115 | 0x411c78 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x760, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x760, 4) | inferred |
| 116 | 0x411c78 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x760, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x760, 4) | inferred |
| 117 | 0x411c78 | (unique, 0x1000035a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x1000035a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 118 | 0x411c78 | (unique, 0x284300, 8) = ptradd((unique, 0x1000035a, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000035a, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 119 | 0x411c7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x411c7c | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 121 | 0x411c7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000372, 8), (unique, 0x10000332, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000372, 8), (unique, 0x10000332, 8), (const, 0x4, 8) | inferred |
| 122 | 0x411c80 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 123 | 0x411c84 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x411c84 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x76b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x76b, 4) | inferred |
| 125 | 0x411c84 | (unique, 0x10000a7e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x10000a7e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 126 | 0x411c84 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a7e, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a7e, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 127 | 0x411c88 | if ((register, 0x105, 1)) goto (ram, 0x411c58, 1) |  | (ram, 0x411c58, 1), (register, 0x105, 1) | inferred |
| 128 | 0x411c8c | (unique, 0x23d00, 4) = (unique, 0x78c00, 4) + (unique, 0x78c00, 4) | (unique, 0x23d00, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | exact |
| 129 | 0x411c9c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 130 | 0x411c9c | if ((unique, 0x31500, 1)) goto (ram, 0x412280, 1) |  | (ram, 0x412280, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x411ca0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x411ca8 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 133 | 0x411ca8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x411ca8 | (register, 0x4050, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 135 | 0x411ca8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 136 | 0x411ca8 | (unique, 0x10000a9e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x10000a9e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 137 | 0x411ca8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a9e, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a9e, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 138 | 0x411cac | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 139 | 0x411cb0 | *((unique, 0x284300, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | exact |
| 140 | 0x411cb0 | (unique, 0x284300, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 141 | 0x411cb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x411cb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 143 | 0x411cb8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 144 | 0x411cbc | if ((register, 0x105, 1)) goto (ram, 0x411ca8, 1) |  | (ram, 0x411ca8, 1), (register, 0x105, 1) | inferred |
| 145 | 0x411cc4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 146 | 0x411cc8 | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 147 | 0x411cc8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 148 | 0x411ccc | if ((register, 0x108, 1)) goto (ram, 0x411cd8, 1) |  | (ram, 0x411cd8, 1), (register, 0x108, 1) | inferred |
| 149 | 0x411ce0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 150 | 0x411ce0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 151 | 0x411ce0 | (unique, 0x100003da, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100003da, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 152 | 0x411ce0 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100003da, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100003da, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 153 | 0x411ce8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x411ce8 | if ((unique, 0x2800, 1)) goto (ram, 0x411cfc, 1) |  | (ram, 0x411cfc, 1), (unique, 0x2800, 1) | inferred |
| 155 | 0x411cf0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x411cf0 | (unique, 0x100009d2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100009d2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 157 | 0x411cf0 | (unique, 0x10000ab6, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000ab6, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 158 | 0x411cf0 | (unique, 0xc000, 8) = ptradd((unique, 0x100009d2, 8), (unique, 0x10000ab6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009d2, 8), (unique, 0x10000ab6, 8), (const, 0x4, 8) | inferred |
| 159 | 0x411cf8 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 160 | 0x411cf8 | if ((unique, 0x2800, 1)) goto (ram, 0x411d6c, 1) |  | (ram, 0x411d6c, 1), (unique, 0x2800, 1) | inferred |
| 161 | 0x411cfc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 162 | 0x411d00 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (unique, 0x7a800, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x7a800, 4) | inferred |
| 163 | 0x411d00 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 164 | 0x411d04 | if ((register, 0x105, 1)) goto (ram, 0x411ce0, 1) |  | (ram, 0x411ce0, 1), (register, 0x105, 1) | inferred |
| 165 | 0x411d08 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 166 | 0x411d1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 167 | 0x411d1c | (unique, 0x10000402, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x10000402, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 168 | 0x411d1c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000402, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000402, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 169 | 0x411d24 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff50, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x40c90fdb, 4) | inferred |
| 170 | 0x411d28 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 171 | 0x411d2c | (unique, 0x4100, 1) = float_lessequal((stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (stack, 0xffffffffffffff50, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x411d2c | if ((unique, 0x4100, 1)) goto (ram, 0x411d30, 1) |  | (ram, 0x411d30, 1), (unique, 0x4100, 1) | inferred |
| 173 | 0x411d2c | (unique, 0x10000e3e, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000e3e, 4) | (register, 0x5020, 4) | inferred |
| 174 | 0x411d2c | (unique, 0x10000e42, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000e42, 4) | (register, 0x5000, 4) | inferred |
| 175 | 0x411d30 | (register, 0x5020, 4) = phi((unique, 0x10000e3e, 4), (unique, 0x10000e42, 4)) | (register, 0x5020, 4) | (unique, 0x10000e3e, 4), (unique, 0x10000e42, 4) | inferred |
| 176 | 0x411d34 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 177 | 0x411d38 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 178 | 0x411d40 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x411d44 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 180 | 0x411d44 | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 181 | 0x411d44 | (unique, 0x10000ade, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x10000ade, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 182 | 0x411d44 | (unique, 0xe300, 8) = ptradd((unique, 0x10000ade, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ade, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 183 | 0x411d48 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 184 | 0x411d4c | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 185 | 0x411d50 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 186 | 0x411d54 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 187 | 0x411d54 | (unique, 0x284300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 188 | 0x411d58 | (register, 0x4040, 8) = int_zext((unique, 0x10000201, 4)) | (register, 0x4040, 8) | (unique, 0x10000201, 4) | inferred |
| 189 | 0x411d5c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 190 | 0x411d5c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x411d5c | (unique, 0x10000201, 4) = phi((stack, 0xffffffffffffff74, 4), (unique, 0x48000, 4)) | (unique, 0x10000201, 4) | (stack, 0xffffffffffffff74, 4), (unique, 0x48000, 4) | inferred |
| 192 | 0x411d60 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 193 | 0x411d64 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 194 | 0x411d64 | (unique, 0x284300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 195 | 0x411d70 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 196 | 0x411d74 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x411d78 | (unique, 0x10000afe, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x10000afe, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 198 | 0x411d78 | (unique, 0x24100, 8) = ptradd((unique, 0x10000afe, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000afe, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 199 | 0x411d80 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 200 | 0x411d84 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 201 | 0x411d84 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 202 | 0x411d84 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 203 | 0x411d84 | (unique, 0x10000b1e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x10000b1e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 204 | 0x411d84 | (unique, 0x10000d39, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000d39, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 205 | 0x411d84 | (unique, 0x47f00, 8) = ptradd((unique, 0x10000b1e, 8), (unique, 0x10000d39, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000b1e, 8), (unique, 0x10000d39, 8), (const, 0x4, 8) | inferred |
| 206 | 0x411d88 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x411d8c | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 208 | 0x411d90 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 209 | 0x411d94 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 210 | 0x411d94 | (unique, 0x284300, 8) = ptradd((register, 0x4008, 8), (unique, 0x47e00, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4008, 8), (unique, 0x47e00, 8), (const, 0x4, 8) | inferred |
| 211 | 0x411d98 | branch((ram, 0x411d5c, 1)) |  | (ram, 0x411d5c, 1) | inferred |
| 212 | 0x411d9c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 213 | 0x411da0 | (unique, 0x10000db2, 1) = int_less((unique, 0x10000dae, 4), (unique, 0x48f00, 4)) | (unique, 0x10000db2, 1) | (unique, 0x10000dae, 4), (unique, 0x48f00, 4) | inferred |
| 214 | 0x411da4 | if ((unique, 0x10000db2, 1)) goto (ram, 0x411fc8, 1) |  | (ram, 0x411fc8, 1), (unique, 0x10000db2, 1) | inferred |
| 215 | 0x411da4 | (unique, 0x10000daa, 4) = phi((unique, 0x10000e46, 4), (unique, 0x10000e52, 4), (unique, 0x10000e52, 4)) | (unique, 0x10000daa, 4) | (unique, 0x10000e46, 4), (unique, 0x10000e52, 4), (unique, 0x10000e... | inferred |
| 216 | 0x411da4 | (unique, 0x10000dae, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4), (unique, 0x23d00, 4)) | (unique, 0x10000dae, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4), (unique, 0x23d00, 4) | inferred |
| 217 | 0x411da4 | (unique, 0x10000db3, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x10000db3, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 218 | 0x411da4 | (unique, 0x10000db7, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x10000db7, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 219 | 0x411da4 | (unique, 0x10000dbb, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x10000dbb, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 220 | 0x411db0 | (register, 0x4048, 4) = (unique, 0x10000daa, 4) - (const, 0x1, 4) | (register, 0x4048, 4) | (unique, 0x10000daa, 4), (const, 0x1, 4) | exact |
| 221 | 0x411dbc | (unique, 0x100004a2, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x100004a2, 8) | (register, 0x4048, 4) | inferred |
| 222 | 0x411dbc | (unique, 0x100004aa, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x100004aa, 8) | (register, 0x4048, 4) | inferred |
| 223 | 0x411dc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x411dc0 | (unique, 0x100004ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x100004ba, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 225 | 0x411dc0 | (unique, 0xc000, 8) = ptradd((unique, 0x100004ba, 8), (unique, 0x100004a2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ba, 8), (unique, 0x100004a2, 8), (const, 0x4, 8) | inferred |
| 226 | 0x411dc4 | (register, 0x4068, 8) = int_zext((unique, 0x10000dae, 4)) | (register, 0x4068, 8) | (unique, 0x10000dae, 4) | inferred |
| 227 | 0x411dc4 | (register, 0x4068, 8) = int_zext((unique, 0x10000dae, 4)) | (register, 0x4068, 8) | (unique, 0x10000dae, 4) | inferred |
| 228 | 0x411dcc | (unique, 0x78c00, 4) = (unique, 0x10000dae, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000dae, 4), (const, 0x1, 4) | exact |
| 229 | 0x411dd0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 230 | 0x411dd4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc0c90fdb, 4) | inferred |
| 231 | 0x411dd8 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 232 | 0x411dd8 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000db3, 4), (const, 0x7b8, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000db3, 4), (const, 0x7b8, 4) | inferred |
| 233 | 0x411dd8 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000db7, 4), (const, 0x7b8, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000db7, 4), (const, 0x7b8, 4) | inferred |
| 234 | 0x411dd8 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000dbb, 4), (const, 0x7b8, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000dbb, 4), (const, 0x7b8, 4) | inferred |
| 235 | 0x411dd8 | (unique, 0x100004d2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100004d2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 236 | 0x411dd8 | (unique, 0x284300, 8) = ptradd((unique, 0x100004d2, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100004d2, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 237 | 0x411ddc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x411ddc | (unique, 0x100004ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x100004ea, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 239 | 0x411ddc | (unique, 0xc000, 8) = ptradd((unique, 0x100004ea, 8), (unique, 0x100004aa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ea, 8), (unique, 0x100004aa, 8), (const, 0x4, 8) | inferred |
| 240 | 0x411de8 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 241 | 0x411de8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7cc, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7cc, 4) | inferred |
| 242 | 0x411de8 | (unique, 0x10000b56, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x10000b56, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 243 | 0x411de8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000b56, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b56, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 244 | 0x411dec | (unique, 0x10000e46, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000e46, 4) | (register, 0x4048, 4) | inferred |
| 245 | 0x411df4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 246 | 0x411df8 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 247 | 0x411df8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 248 | 0x411df8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 249 | 0x411dfc | if ((register, 0x105, 1)) goto (ram, 0x411e44, 1) |  | (ram, 0x411e44, 1), (register, 0x105, 1) | inferred |
| 250 | 0x411e00 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 251 | 0x411e04 | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 252 | 0x411e0c | (unique, 0x10000522, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000522, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 253 | 0x411e0c | (unique, 0x23700, 8) = ptradd((unique, 0x10000522, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000522, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 254 | 0x411e10 | (unique, 0x3600, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 255 | 0x411e10 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 256 | 0x411e10 | (unique, 0x3c500, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 257 | 0x411e10 | (unique, 0x3c500, 4) = phi((unique, 0x10000e06, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x10000e06, 4), (unique, 0x3c500, 4) | inferred |
| 258 | 0x411e10 | (unique, 0x10000e06, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000e06, 4) | (unique, 0x48f00, 4) | inferred |
| 259 | 0x411e14 | (unique, 0x78c00, 4) = (unique, 0x3c500, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x3c500, 4), (const, 0x1, 4) | exact |
| 260 | 0x411e18 | (register, 0x40a8, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (register, 0x40a8, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 261 | 0x411e1c | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4040, 4) | exact |
| 262 | 0x411e1c | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 263 | 0x411e20 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 264 | 0x411e24 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 265 | 0x411e28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 266 | 0x411e2c | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 267 | 0x411e2c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x149, 4) | inferred |
| 268 | 0x411e2c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x149, 4) | inferred |
| 269 | 0x411e2c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x149, 4) | inferred |
| 270 | 0x411e2c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x149, 4) | inferred |
| 271 | 0x411e2c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x149, 4) | inferred |
| 272 | 0x411e2c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x149, 4) | inferred |
| 273 | 0x411e2c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x149, 4) | inferred |
| 274 | 0x411e2c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x149, 4) | inferred |
| 275 | 0x411e30 | (register, 0x4050, 8) = (register, 0x40b0, 8) - (register, 0x40a8, 8) | (register, 0x4050, 8) | (register, 0x40b0, 8), (register, 0x40a8, 8) | exact |
| 276 | 0x411e38 | (unique, 0x1d00, 1) = int_less((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x1d00, 1) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 277 | 0x411e38 | if ((unique, 0x1d00, 1)) goto (ram, 0x411e54, 1) |  | (ram, 0x411e54, 1), (unique, 0x1d00, 1) | inferred |
| 278 | 0x411e3c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 279 | 0x411e40 | branch((ram, 0x411ea8, 1)) |  | (ram, 0x411ea8, 1) | inferred |
| 280 | 0x411e44 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 281 | 0x411e48 | (register, 0x105, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 282 | 0x411e4c | if ((register, 0x105, 1)) goto (ram, 0x411ee4, 1) |  | (ram, 0x411ee4, 1), (register, 0x105, 1) | inferred |
| 283 | 0x411e54 | (register, 0x4040, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 284 | 0x411e58 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 285 | 0x411e58 | if ((unique, 0x31600, 1)) goto (ram, 0x411ea8, 1) |  | (ram, 0x411ea8, 1), (unique, 0x31600, 1) | inferred |
| 286 | 0x411e68 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40a8, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | exact |
| 287 | 0x411e70 | (unique, 0x10000b6e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x10000b6e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 288 | 0x411e70 | (unique, 0x23700, 8) = ptradd((unique, 0x10000b6e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b6e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 289 | 0x411e74 | (unique, 0x10000552, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000552, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 290 | 0x411e74 | (unique, 0x10000b7e, 8) = (register, 0x40a8, 8) + (const, 0x4, 8) | (unique, 0x10000b7e, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | exact |
| 291 | 0x411e74 | (unique, 0x23700, 8) = ptradd((unique, 0x10000552, 8), (unique, 0x10000b7e, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000552, 8), (unique, 0x10000b7e, 8), (const, 0x4, 8) | inferred |
| 292 | 0x411e78 | (unique, 0x10000e32, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000e32, 8) | (register, 0x4040, 8) | inferred |
| 293 | 0x411e7c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000e5e, 8) | exact |
| 294 | 0x411e7c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000e66, 8) | exact |
| 295 | 0x411e7c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000e6e, 8) | exact |
| 296 | 0x411e7c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000e76, 8) | exact |
| 297 | 0x411e7c | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 298 | 0x411e7c | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 299 | 0x411e7c | (register, 0x4068, 8) = phi((unique, 0x10000e32, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10000e32, 8), (register, 0x4068, 8) | inferred |
| 300 | 0x411e7c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 301 | 0x411e7c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 302 | 0x411e7c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 303 | 0x411e7c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 304 | 0x411e7c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 305 | 0x411e7c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 306 | 0x411e7c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 307 | 0x411e7c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 308 | 0x411e7c | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 309 | 0x411e7c | (unique, 0x10000e56, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000e56, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 310 | 0x411e7c | (unique, 0x1000004c, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000004c, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 311 | 0x411e7c | (unique, 0x10000024, 8) = cast((unique, 0x10000e56, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000e56, 8) | inferred |
| 312 | 0x411e7c | (unique, 0x10000e5e, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x10000e5e, 8) | (unique, 0x10000024, 8) | inferred |
| 313 | 0x411e7c | (unique, 0x10000e66, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000e66, 8) | (unique, 0xef00, 8) | inferred |
| 314 | 0x411e7c | (unique, 0x10000e6e, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x10000e6e, 8) | (unique, 0x1000004c, 8) | inferred |
| 315 | 0x411e7c | (unique, 0x10000e76, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000e76, 8) | (register, 0x4060, 8) | inferred |
| 316 | 0x411e80 | (register, 0x4068, 8) = (register, 0x4068, 8) - (const, 0x8, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x8, 8) | exact |
| 317 | 0x411e84 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 318 | 0x411e88 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 319 | 0x411e88 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5000, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5000, 4) | inferred |
| 320 | 0x411e88 | (register, 0x5028, 4) = float_sub((register, 0x5028, 4), (register, 0x5000, 4)) | (register, 0x5028, 4) | (register, 0x5028, 4), (register, 0x5000, 4) | inferred |
| 321 | 0x411e88 | (register, 0x502c, 4) = float_sub((register, 0x502c, 4), (register, 0x5000, 4)) | (register, 0x502c, 4) | (register, 0x502c, 4), (register, 0x5000, 4) | inferred |
| 322 | 0x411e88 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 323 | 0x411e88 | (register, 0x5024, 4) = subpiece((unique, 0x10000dc2, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000dc2, 8), (const, 0x0, 4) | inferred |
| 324 | 0x411e88 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 325 | 0x411e88 | (register, 0x5028, 4) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 4) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 326 | 0x411e88 | (register, 0x502c, 4) = subpiece((unique, 0x10000dca, 8), (const, 0x0, 4)) | (register, 0x502c, 4) | (unique, 0x10000dca, 8), (const, 0x0, 4) | inferred |
| 327 | 0x411e88 | (register, 0x5028, 8) = piece((register, 0x502c, 4), (register, 0x5028, 4)) | (register, 0x5028, 8) | (register, 0x502c, 4), (register, 0x5028, 4) | inferred |
| 328 | 0x411e88 | (unique, 0x10000dc2, 8) = int_right((unique, 0x10000e7e, 8), (const, 0x20, 4)) | (unique, 0x10000dc2, 8) | (unique, 0x10000e7e, 8), (const, 0x20, 4) | inferred |
| 329 | 0x411e88 | (unique, 0x10000dca, 8) = int_right((unique, 0x10000e86, 8), (const, 0x20, 4)) | (unique, 0x10000dca, 8) | (unique, 0x10000e86, 8), (const, 0x20, 4) | inferred |
| 330 | 0x411e88 | (unique, 0x10000e7e, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000e7e, 8) | (register, 0x5020, 8) | inferred |
| 331 | 0x411e88 | (unique, 0x10000e86, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000e86, 8) | (register, 0x5028, 8) | inferred |
| 332 | 0x411e8c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 333 | 0x411e8c | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (register, 0x5000, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x411e8c | (register, 0x5048, 4) = float_sub((register, 0x5048, 4), (register, 0x5000, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x5000, 4) | inferred |
| 335 | 0x411e8c | (register, 0x504c, 4) = float_sub((register, 0x504c, 4), (register, 0x5000, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x5000, 4) | inferred |
| 336 | 0x411e8c | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 337 | 0x411e8c | (register, 0x5044, 4) = subpiece((unique, 0x10000dd2, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000dd2, 8), (const, 0x0, 4) | inferred |
| 338 | 0x411e8c | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 339 | 0x411e8c | (register, 0x5048, 4) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x5048, 4) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 340 | 0x411e8c | (register, 0x504c, 4) = subpiece((unique, 0x10000dda, 8), (const, 0x0, 4)) | (register, 0x504c, 4) | (unique, 0x10000dda, 8), (const, 0x0, 4) | inferred |
| 341 | 0x411e8c | (register, 0x5048, 8) = piece((register, 0x504c, 4), (register, 0x5048, 4)) | (register, 0x5048, 8) | (register, 0x504c, 4), (register, 0x5048, 4) | inferred |
| 342 | 0x411e8c | (unique, 0x10000dd2, 8) = int_right((unique, 0x10000e8e, 8), (const, 0x20, 4)) | (unique, 0x10000dd2, 8) | (unique, 0x10000e8e, 8), (const, 0x20, 4) | inferred |
| 343 | 0x411e8c | (unique, 0x10000dda, 8) = int_right((unique, 0x10000e96, 8), (const, 0x20, 4)) | (unique, 0x10000dda, 8) | (unique, 0x10000e96, 8), (const, 0x20, 4) | inferred |
| 344 | 0x411e8c | (unique, 0x10000e8e, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000e8e, 8) | (register, 0x5040, 8) | inferred |
| 345 | 0x411e8c | (unique, 0x10000e96, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000e96, 8) | (register, 0x5048, 8) | inferred |
| 346 | 0x411e90 | *((unique, 0x1000003c, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5028, 8) | exact |
| 347 | 0x411e90 | *((unique, 0xef00, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8) | exact |
| 348 | 0x411e90 | *((unique, 0x10000064, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (register, 0x5048, 8) | exact |
| 349 | 0x411e90 | *((register, 0x4058, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5040, 8) | exact |
| 350 | 0x411e90 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x944, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x944, 4) | inferred |
| 351 | 0x411e90 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x944, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x944, 4) | inferred |
| 352 | 0x411e90 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x943, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x943, 4) | inferred |
| 353 | 0x411e90 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x944, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x944, 4) | inferred |
| 354 | 0x411e90 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x954, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x954, 4) | inferred |
| 355 | 0x411e90 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x955, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x955, 4) | inferred |
| 356 | 0x411e90 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x943, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x943, 4) | inferred |
| 357 | 0x411e90 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x944, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x944, 4) | inferred |
| 358 | 0x411e90 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x954, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x954, 4) | inferred |
| 359 | 0x411e90 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x955, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x955, 4) | inferred |
| 360 | 0x411e90 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x943, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x943, 4) | inferred |
| 361 | 0x411e90 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x944, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x944, 4) | inferred |
| 362 | 0x411e90 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x954, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x954, 4) | inferred |
| 363 | 0x411e90 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x955, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x955, 4) | inferred |
| 364 | 0x411e90 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x943, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x943, 4) | inferred |
| 365 | 0x411e90 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x944, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x944, 4) | inferred |
| 366 | 0x411e90 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x954, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x954, 4) | inferred |
| 367 | 0x411e90 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x955, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x955, 4) | inferred |
| 368 | 0x411e90 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x943, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x943, 4) | inferred |
| 369 | 0x411e90 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x944, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x944, 4) | inferred |
| 370 | 0x411e90 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x954, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x954, 4) | inferred |
| 371 | 0x411e90 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x955, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x955, 4) | inferred |
| 372 | 0x411e90 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x943, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x943, 4) | inferred |
| 373 | 0x411e90 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x944, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x944, 4) | inferred |
| 374 | 0x411e90 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x954, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x954, 4) | inferred |
| 375 | 0x411e90 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x955, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x955, 4) | inferred |
| 376 | 0x411e90 | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 377 | 0x411e90 | (unique, 0x1000003c, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 378 | 0x411e90 | (unique, 0x10000064, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000064, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 379 | 0x411e94 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 380 | 0x411e98 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 381 | 0x411e98 | if ((unique, 0x31400, 1)) goto (ram, 0x411e7c, 1) |  | (ram, 0x411e7c, 1), (unique, 0x31400, 1) | inferred |
| 382 | 0x411e9c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 383 | 0x411ea0 | if ((register, 0x108, 1)) goto (ram, 0x411eb0, 1) |  | (ram, 0x411eb0, 1), (register, 0x108, 1) | inferred |
| 384 | 0x411ea0 | (unique, 0x10000e22, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000e22, 8) | (unique, 0x24100, 8) | inferred |
| 385 | 0x411eb4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8),... | inferred |
| 386 | 0x411eb4 | (register, 0x4048, 8) = phi((unique, 0x10000e1a, 8), (unique, 0x10000e22, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x4048, 8) | (unique, 0x10000e1a, 8), (unique, 0x10000e22, 8), (register, 0x40a8... | inferred |
| 387 | 0x411eb4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 388 | 0x411eb4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 389 | 0x411eb4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 390 | 0x411eb4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 391 | 0x411eb4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 392 | 0x411eb4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 393 | 0x411eb4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 394 | 0x411eb4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 395 | 0x411eb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 396 | 0x411eb8 | (unique, 0x100005ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x100005ba, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 397 | 0x411eb8 | (unique, 0xc000, 8) = ptradd((unique, 0x100005ba, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ba, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 398 | 0x411ebc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 399 | 0x411ec0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 400 | 0x411ec4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 401 | 0x411ec8 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 402 | 0x411ec8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x18b, 4) | inferred |
| 403 | 0x411ec8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x18b, 4) | inferred |
| 404 | 0x411ec8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x18b, 4) | inferred |
| 405 | 0x411ec8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18b, 4) | inferred |
| 406 | 0x411ec8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x18b, 4) | inferred |
| 407 | 0x411ec8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x18b, 4) | inferred |
| 408 | 0x411ec8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x18b, 4) | inferred |
| 409 | 0x411ec8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4) | inferred |
| 410 | 0x411ec8 | (unique, 0x100005d2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100005d2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 411 | 0x411ec8 | (unique, 0x284300, 8) = ptradd((unique, 0x100005d2, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100005d2, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 412 | 0x411ecc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 413 | 0x411ed0 | if ((register, 0x105, 1)) goto (ram, 0x411eb4, 1) |  | (ram, 0x411eb4, 1), (register, 0x105, 1) | inferred |
| 414 | 0x411ed0 | (unique, 0x10000e1a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000e1a, 8) | (unique, 0x23700, 8) | inferred |
| 415 | 0x411ed4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 416 | 0x411ed4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 417 | 0x411ed4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 418 | 0x411ed4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 419 | 0x411ed4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 420 | 0x411ed4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 421 | 0x411ed4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 422 | 0x411ed4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 423 | 0x411ed4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 424 | 0x411ed8 | (unique, 0x10000158, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000158, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 425 | 0x411edc | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x10000158, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x10000158, 4) | inferred |
| 426 | 0x411ee0 | if ((register, 0x105, 1)) goto (ram, 0x411fc8, 1) |  | (ram, 0x411fc8, 1), (register, 0x105, 1) | inferred |
| 427 | 0x411ee4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 428 | 0x411ee4 | (register, 0x4040, 4) = phi((unique, 0x10000158, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x10000158, 4), (register, 0x4040, 4) | inferred |
| 429 | 0x411ee4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 430 | 0x411ee4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 431 | 0x411ee4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 432 | 0x411ee4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 433 | 0x411ee4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 434 | 0x411ee4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 435 | 0x411ee4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 436 | 0x411ee4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 437 | 0x411ef0 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 438 | 0x411ef0 | (unique, 0x10000bae, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x10000bae, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 439 | 0x411ef0 | (unique, 0x22800, 8) = ptradd((unique, 0x10000bae, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x10000bae, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 440 | 0x411ef4 | (unique, 0x3600, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 441 | 0x411ef4 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 442 | 0x411ef4 | (unique, 0x3c500, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 443 | 0x411ef4 | (unique, 0x3c500, 4) = phi((unique, 0x10000e02, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x10000e02, 4), (unique, 0x3c500, 4) | inferred |
| 444 | 0x411ef4 | (unique, 0x10000e02, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000e02, 4) | (unique, 0x48f00, 4) | inferred |
| 445 | 0x411ef8 | (unique, 0x78c00, 4) = (unique, 0x3c500, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x3c500, 4), (const, 0x1, 4) | exact |
| 446 | 0x411efc | (register, 0x40a8, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40a8, 8) | (register, 0x4040, 4) | inferred |
| 447 | 0x411f00 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4040, 4) | exact |
| 448 | 0x411f00 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 449 | 0x411f04 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 450 | 0x411f08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 451 | 0x411f0c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 452 | 0x411f10 | (ram, 0x31bd80, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (un... | inferred |
| 453 | 0x411f10 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1e3, 4) | inferred |
| 454 | 0x411f10 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1e3, 4) | inferred |
| 455 | 0x411f10 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1e3, 4) | inferred |
| 456 | 0x411f10 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e3, 4) | inferred |
| 457 | 0x411f10 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1e3, 4) | inferred |
| 458 | 0x411f10 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1e3, 4) | inferred |
| 459 | 0x411f10 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1e3, 4) | inferred |
| 460 | 0x411f10 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e3, 4) | inferred |
| 461 | 0x411f14 | (register, 0x4050, 8) = (register, 0x40b0, 8) - (register, 0x40a8, 8) | (register, 0x4050, 8) | (register, 0x40b0, 8), (register, 0x40a8, 8) | exact |
| 462 | 0x411f1c | (unique, 0x1d00, 1) = int_less((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x1d00, 1) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 463 | 0x411f1c | if ((unique, 0x1d00, 1)) goto (ram, 0x411f28, 1) |  | (ram, 0x411f28, 1), (unique, 0x1d00, 1) | inferred |
| 464 | 0x411f20 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 465 | 0x411f24 | branch((ram, 0x411f90, 1)) |  | (ram, 0x411f90, 1) | inferred |
| 466 | 0x411f28 | (register, 0x4048, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 467 | 0x411f2c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 468 | 0x411f2c | if ((unique, 0x31600, 1)) goto (ram, 0x411f90, 1) |  | (ram, 0x411f90, 1), (unique, 0x31600, 1) | inferred |
| 469 | 0x411f40 | (unique, 0x8800, 8) = int_mult((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 470 | 0x411f44 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x40a8, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x40a8, 8) | exact |
| 471 | 0x411f4c | (unique, 0x1000060a, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x1000060a, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 472 | 0x411f4c | (unique, 0x23700, 8) = ptradd((unique, 0x1000060a, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000060a, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 473 | 0x411f50 | (unique, 0x10000bce, 8) = (unique, 0x8800, 8) + (const, 0x8, 8) | (unique, 0x10000bce, 8) | (unique, 0x8800, 8), (const, 0x8, 8) | exact |
| 474 | 0x411f50 | (unique, 0x10000bd6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x10000bd6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 475 | 0x411f50 | (unique, 0x10000ea6, 8) = (unique, 0x10000e9e, 8) + (unique, 0x10000bce, 8) | (unique, 0x10000ea6, 8) | (unique, 0x10000e9e, 8), (unique, 0x10000bce, 8) | exact |
| 476 | 0x411f50 | (unique, 0x10000e9e, 8) = cast((unique, 0x10000bd6, 8)) | (unique, 0x10000e9e, 8) | (unique, 0x10000bd6, 8) | inferred |
| 477 | 0x411f50 | (unique, 0x23700, 8) = cast((unique, 0x10000ea6, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ea6, 8) | inferred |
| 478 | 0x411f58 | (unique, 0x10000e2a, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000e2a, 8) | (register, 0x4048, 8) | inferred |
| 479 | 0x411f5c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000eae, 8) | exact |
| 480 | 0x411f5c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000eb6, 8) | exact |
| 481 | 0x411f5c | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000ebe, 8) | exact |
| 482 | 0x411f5c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000ec6, 8) | exact |
| 483 | 0x411f5c | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 484 | 0x411f5c | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 485 | 0x411f5c | (register, 0x4068, 8) = phi((unique, 0x10000e2a, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10000e2a, 8), (register, 0x4068, 8) | inferred |
| 486 | 0x411f5c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 487 | 0x411f5c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 488 | 0x411f5c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 489 | 0x411f5c | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 490 | 0x411f5c | (unique, 0x10000054, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000054, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 491 | 0x411f5c | (unique, 0x1000008c, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000008c, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 492 | 0x411f5c | (unique, 0x10000eae, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x10000eae, 8) | (unique, 0x10000054, 8) | inferred |
| 493 | 0x411f5c | (unique, 0x10000eb6, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000eb6, 8) | (unique, 0xef00, 8) | inferred |
| 494 | 0x411f5c | (unique, 0x10000ebe, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x10000ebe, 8) | (unique, 0x1000008c, 8) | inferred |
| 495 | 0x411f5c | (unique, 0x10000ec6, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000ec6, 8) | (register, 0x4058, 8) | inferred |
| 496 | 0x411f60 | (register, 0x4068, 8) = (register, 0x4068, 8) - (const, 0x8, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x8, 8) | exact |
| 497 | 0x411f64 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 498 | 0x411f68 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 499 | 0x411f68 | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (register, 0x5000, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1[16] | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1[16] | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 95 | **Edges:** 148

```mermaid
flowchart TD
    BB0["Block 0\n0x411b3c\n0x411b7c"]
    BB1["Block 1\n0x411bb4\n0x411bb4"]
    BB2["Block 2\n0x411b80\n0x411bb0"]
    BB3["Block 3\n0x411bb8\n0x411bc4"]
    BB4["Block 4\n0x411bc8\n0x411bcc"]
    BB5["Block 5\n0x411c9c\n0x411c9c"]
    BB6["Block 6\n0x411ca0\n0x411ca4"]
    BB7["Block 7\n0x411ca8\n0x411cbc"]
    BB8["Block 8\n0x412280\n0x412294"]
    BB9["Block 9\n0x412280\n0x412294"]
    BB10["Block 10\n0x411bd0\n0x411bd4"]
    BB11["Block 11\n0x411cc4\n0x411ccc"]
    BB12["Block 12\n0x411ce0\n0x411ce8"]
    BB13["Block 13\n0x411cec\n0x411cf8"]
    BB14["Block 14\n0x411d6c\n0x411d98"]
    BB15["Block 15\n0x411cfc\n0x411d04"]
    BB16["Block 16\n0x411d08\n0x411d2c"]
    BB17["Block 17\n0x411d2c\n0x411d2c"]
    BB18["Block 18\n0x411d30\n0x411d58"]
    BB19["Block 19\n0x411d5c\n0x412294"]
    BB20["Block 20\n0x411bd8\n0x411be8"]
    BB21["Block 21\n0x411bec\n0x411bf0"]
    BB22["Block 22\n0x411c28\n0x411c2c"]
    BB23["Block 23\n0x411d9c\n0x411da4"]
    BB24["Block 24\n0x411c30\n0x411c44"]
    BB25["Block 25\n0x411c48\n0x411c54"]
    BB26["Block 26\n0x411c58\n0x411c88"]
    BB27["Block 27\n0x411c8c\n0x411c94"]
    BB28["Block 28\n0x411da4\n0x411da4"]
    BB29["Block 29\n0x411dbc\n0x411dec"]
    BB30["Block 30\n0x411bf4\n0x411bf4"]
    BB31["Block 31\n0x411df4\n0x411df4"]
    BB32["Block 32\n0x411bf8\n0x411c04"]
    BB33["Block 33\n0x411c08\n0x411c14"]
    BB34["Block 34\n0x411c18\n0x411c20"]
    BB35["Block 35\n0x411df8\n0x411dfc"]
    BB36["Block 36\n0x411e44\n0x411e4c"]
    BB37["Block 37\n0x411e00\n0x411e10"]
    BB38["Block 38\n0x411e10\n0x411e10"]
    BB39["Block 39\n0x411e10\n0x411e38"]
    BB40["Block 40\n0x411e54\n0x411e58"]
    BB41["Block 41\n0x411e5c\n0x411e78"]
    BB42["Block 42\n0x411e7c\n0x411e98"]
    BB43["Block 43\n0x411e9c\n0x411ea0"]
    BB44["Block 44\n0x411e3c\n0x411e40"]
    BB45["Block 45\n0x411eb4\n0x411ed0"]
    BB46["Block 46\n0x411ed4\n0x411ee0"]
    BB47["Block 47\n0x411ee4\n0x411ef4"]
    BB48["Block 48\n0x411ef4\n0x411ef4"]
    BB49["Block 49\n0x411ef4\n0x411f1c"]
    BB50["Block 50\n0x411f28\n0x411f2c"]
    BB51["Block 51\n0x411f30\n0x411f58"]
    BB52["Block 52\n0x411f5c\n0x411f80"]
    BB53["Block 53\n0x411f84\n0x411f88"]
    BB54["Block 54\n0x411f20\n0x411f24"]
    BB55["Block 55\n0x411f98\n0x411fa8"]
    BB56["Block 56\n0x411fac\n0x411fc4"]
    BB57["Block 57\n0x411fc8\n0x411fc8"]
    BB58["Block 58\n0x411fcc\n0x411fe4"]
    BB59["Block 59\n0x411fe8\n0x411fec"]
    BB60["Block 60\n0x412000\n0x412004"]
    BB61["Block 61\n0x412008\n0x412010"]
    BB62["Block 62\n0x412014\n0x41203c"]
    BB63["Block 63\n0x412040\n0x412044"]
    BB64["Block 64\n0x412064\n0x412070"]
    BB65["Block 65\n0x412074\n0x412074"]
    BB66["Block 66\n0x412048\n0x412060"]
    BB67["Block 67\n0x412078\n0x4120a4"]
    BB68["Block 68\n0x411ff0\n0x411ffc"]
    BB69["Block 69\n0x4120a8\n0x4120b0"]
    BB70["Block 70\n0x4120b4\n0x4120cc"]
    BB71["Block 71\n0x4120d0\n0x4120e4"]
    BB72["Block 72\n0x4120e8\n0x4120ec"]
    BB73["Block 73\n0x4120f8\n0x4120fc"]
    BB74["Block 74\n0x412100\n0x41210c"]
    BB75["Block 75\n0x412110\n0x412130"]
    BB76["Block 76\n0x412134\n0x412138"]
    BB77["Block 77\n0x41213c\n0x412144"]
    BB78["Block 78\n0x412148\n0x412164"]
    BB79["Block 79\n0x4120f0\n0x4120f4"]
    BB80["Block 80\n0x412168\n0x412174"]
    BB81["Block 81\n0x412178\n0x412190"]
    BB82["Block 82\n0x412194\n0x412198"]
    BB83["Block 83\n0x4121b0\n0x4121b4"]
    BB84["Block 84\n0x4121b8\n0x4121c8"]
    BB85["Block 85\n0x4121cc\n0x4121f0"]
    BB86["Block 86\n0x4121f4\n0x4121f8"]
    BB87["Block 87\n0x4121fc\n0x412200"]
    BB88["Block 88\n0x412204\n0x41220c"]
    BB89["Block 89\n0x412210\n0x412244"]
    BB90["Block 90\n0x41219c\n0x4121a8"]
    BB91["Block 91\n0x412248\n0x412248"]
    BB92["Block 92\n0x41224c\n0x412250"]
    BB93["Block 93\n0x412254\n0x41227c"]
    BB94["Block 94\n0x412280\n0x412294"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB94
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB94
    BB7 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB58
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB57
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB28
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB33
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB57
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB44
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB57
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB54
    BB50 -->|"branch false"| BB55
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB52
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB57
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB56
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB68
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB69
    BB65 -->|"fallthrough"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB81
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"branch false"| BB79
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB80
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB80
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB71
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB83
    BB82 -->|"branch false"| BB90
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB89
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB91
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"fallthrough"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB94
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB93
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411b3c | 0x411b7c | 0 | 2 |
| 1 | 0x411bb4 | 0x411bb4 | 1 | 1 |
| 2 | 0x411b80 | 0x411bb0 | 1 | 1 |
| 3 | 0x411bb8 | 0x411bc4 | 2 | 2 |
| 4 | 0x411bc8 | 0x411bcc | 1 | 2 |
| 5 | 0x411c9c | 0x411c9c | 2 | 2 |
| 6 | 0x411ca0 | 0x411ca4 | 1 | 1 |
| 7 | 0x411ca8 | 0x411cbc | 2 | 2 |
| 8 | 0x412280 | 0x412294 | 1 | 0 |
| 9 | 0x412280 | 0x412294 | 1 | 0 |
| 10 | 0x411bd0 | 0x411bd4 | 1 | 2 |
| 11 | 0x411cc4 | 0x411ccc | 1 | 2 |
| 12 | 0x411ce0 | 0x411ce8 | 2 | 2 |
| 13 | 0x411cec | 0x411cf8 | 1 | 2 |
| 14 | 0x411d6c | 0x411d98 | 1 | 1 |
| 15 | 0x411cfc | 0x411d04 | 2 | 2 |
| 16 | 0x411d08 | 0x411d2c | 2 | 2 |
| 17 | 0x411d2c | 0x411d2c | 1 | 1 |
| 18 | 0x411d30 | 0x411d58 | 2 | 1 |
| 19 | 0x411d5c | 0x412294 | 2 | 0 |
| 20 | 0x411bd8 | 0x411be8 | 1 | 2 |
| 21 | 0x411bec | 0x411bf0 | 1 | 2 |
| 22 | 0x411c28 | 0x411c2c | 2 | 2 |
| 23 | 0x411d9c | 0x411da4 | 1 | 1 |
| 24 | 0x411c30 | 0x411c44 | 1 | 2 |
| 25 | 0x411c48 | 0x411c54 | 1 | 1 |
| 26 | 0x411c58 | 0x411c88 | 2 | 2 |
| 27 | 0x411c8c | 0x411c94 | 1 | 1 |
| 28 | 0x411da4 | 0x411da4 | 3 | 2 |
| 29 | 0x411dbc | 0x411dec | 1 | 1 |
| 30 | 0x411bf4 | 0x411bf4 | 1 | 2 |
| 31 | 0x411df4 | 0x411df4 | 1 | 1 |
| 32 | 0x411bf8 | 0x411c04 | 1 | 1 |
| 33 | 0x411c08 | 0x411c14 | 2 | 2 |
| 34 | 0x411c18 | 0x411c20 | 1 | 2 |
| 35 | 0x411df8 | 0x411dfc | 3 | 2 |
| 36 | 0x411e44 | 0x411e4c | 1 | 2 |
| 37 | 0x411e00 | 0x411e10 | 1 | 2 |
| 38 | 0x411e10 | 0x411e10 | 1 | 1 |
| 39 | 0x411e10 | 0x411e38 | 2 | 2 |
| 40 | 0x411e54 | 0x411e58 | 1 | 2 |
| 41 | 0x411e5c | 0x411e78 | 1 | 1 |
| 42 | 0x411e7c | 0x411e98 | 2 | 2 |
| 43 | 0x411e9c | 0x411ea0 | 1 | 2 |
| 44 | 0x411e3c | 0x411e40 | 1 | 1 |
| 45 | 0x411eb4 | 0x411ed0 | 4 | 2 |
| 46 | 0x411ed4 | 0x411ee0 | 2 | 2 |
| 47 | 0x411ee4 | 0x411ef4 | 2 | 2 |
| 48 | 0x411ef4 | 0x411ef4 | 1 | 1 |
| 49 | 0x411ef4 | 0x411f1c | 2 | 2 |
| 50 | 0x411f28 | 0x411f2c | 1 | 2 |
| 51 | 0x411f30 | 0x411f58 | 1 | 1 |
| 52 | 0x411f5c | 0x411f80 | 2 | 2 |
| 53 | 0x411f84 | 0x411f88 | 1 | 2 |
| 54 | 0x411f20 | 0x411f24 | 1 | 1 |
| 55 | 0x411f98 | 0x411fa8 | 3 | 1 |
| 56 | 0x411fac | 0x411fc4 | 2 | 2 |
| 57 | 0x411fc8 | 0x411fc8 | 5 | 1 |
| 58 | 0x411fcc | 0x411fe4 | 2 | 2 |
| 59 | 0x411fe8 | 0x411fec | 1 | 2 |
| 60 | 0x412000 | 0x412004 | 2 | 2 |
| 61 | 0x412008 | 0x412010 | 1 | 2 |
| 62 | 0x412014 | 0x41203c | 1 | 1 |
| 63 | 0x412040 | 0x412044 | 3 | 2 |
| 64 | 0x412064 | 0x412070 | 1 | 2 |
| 65 | 0x412074 | 0x412074 | 1 | 1 |
| 66 | 0x412048 | 0x412060 | 1 | 1 |
| 67 | 0x412078 | 0x4120a4 | 2 | 1 |
| 68 | 0x411ff0 | 0x411ffc | 1 | 1 |
| 69 | 0x4120a8 | 0x4120b0 | 3 | 2 |
| 70 | 0x4120b4 | 0x4120cc | 1 | 1 |
| 71 | 0x4120d0 | 0x4120e4 | 2 | 2 |
| 72 | 0x4120e8 | 0x4120ec | 1 | 2 |
| 73 | 0x4120f8 | 0x4120fc | 2 | 2 |
| 74 | 0x412100 | 0x41210c | 1 | 2 |
| 75 | 0x412110 | 0x412130 | 1 | 1 |
| 76 | 0x412134 | 0x412138 | 3 | 2 |
| 77 | 0x41213c | 0x412144 | 1 | 2 |
| 78 | 0x412148 | 0x412164 | 1 | 1 |
| 79 | 0x4120f0 | 0x4120f4 | 1 | 1 |
| 80 | 0x412168 | 0x412174 | 4 | 2 |
| 81 | 0x412178 | 0x412190 | 2 | 2 |
| 82 | 0x412194 | 0x412198 | 1 | 2 |
| 83 | 0x4121b0 | 0x4121b4 | 2 | 2 |
| 84 | 0x4121b8 | 0x4121c8 | 1 | 2 |
| 85 | 0x4121cc | 0x4121f0 | 1 | 1 |
| 86 | 0x4121f4 | 0x4121f8 | 3 | 2 |
| 87 | 0x4121fc | 0x412200 | 1 | 2 |
| 88 | 0x412204 | 0x41220c | 1 | 1 |
| 89 | 0x412210 | 0x412244 | 2 | 1 |
| 90 | 0x41219c | 0x4121a8 | 1 | 1 |
| 91 | 0x412248 | 0x412248 | 3 | 2 |
| 92 | 0x41224c | 0x412250 | 1 | 1 |
| 93 | 0x412254 | 0x41227c | 2 | 2 |
| 94 | 0x412280 | 0x412294 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 100 | **Edges:** 156

```mermaid
flowchart TD
    BB0["Block 0\n0x411b3c\n0x411b7f"]
    BB1["Block 1\n0x411b80\n0x411bb3"]
    BB2["Block 2\n0x411bb4\n0x411bb7"]
    BB3["Block 3\n0x411bb8\n0x411bc7"]
    BB4["Block 4\n0x411bc8\n0x411bcf"]
    BB5["Block 5\n0x411bd0\n0x411bd7"]
    BB6["Block 6\n0x411bd8\n0x411beb"]
    BB7["Block 7\n0x411bec\n0x411bf3"]
    BB8["Block 8\n0x411bf4\n0x411bf7"]
    BB9["Block 9\n0x411bf8\n0x411c07"]
    BB10["Block 10\n0x411c08\n0x411c17"]
    BB11["Block 11\n0x411c18\n0x411c23"]
    BB12["Block 12\n0x411c24\n0x411c27"]
    BB13["Block 13\n0x411c28\n0x411c2f"]
    BB14["Block 14\n0x411c30\n0x411c47"]
    BB15["Block 15\n0x411c48\n0x411c57"]
    BB16["Block 16\n0x411c58\n0x411c8b"]
    BB17["Block 17\n0x411c8c\n0x411c97"]
    BB18["Block 18\n0x411c98\n0x411c9b"]
    BB19["Block 19\n0x411c9c\n0x411c9f"]
    BB20["Block 20\n0x411ca0\n0x411ca7"]
    BB21["Block 21\n0x411ca8\n0x411cbf"]
    BB22["Block 22\n0x411cc0\n0x411cc3"]
    BB23["Block 23\n0x411cc4\n0x411ccf"]
    BB24["Block 24\n0x411cd0\n0x411cd7"]
    BB25["Block 25\n0x411cd8\n0x411cdf"]
    BB26["Block 26\n0x411ce0\n0x411ceb"]
    BB27["Block 27\n0x411cec\n0x411cfb"]
    BB28["Block 28\n0x411cfc\n0x411d07"]
    BB29["Block 29\n0x411d08\n0x411d5b"]
    BB30["Block 30\n0x411d5c\n0x411d6b"]
    BB31["Block 31\n0x411d6c\n0x411d9b"]
    BB32["Block 32\n0x411d9c\n0x411da7"]
    BB33["Block 33\n0x411da8\n0x411dbb"]
    BB34["Block 34\n0x411dbc\n0x411def"]
    BB35["Block 35\n0x411df0\n0x411df3"]
    BB36["Block 36\n0x411df4\n0x411df7"]
    BB37["Block 37\n0x411df8\n0x411dff"]
    BB38["Block 38\n0x411e00\n0x411e3b"]
    BB39["Block 39\n0x411e3c\n0x411e43"]
    BB40["Block 40\n0x411e44\n0x411e4f"]
    BB41["Block 41\n0x411e50\n0x411e53"]
    BB42["Block 42\n0x411e54\n0x411e5b"]
    BB43["Block 43\n0x411e5c\n0x411e7b"]
    BB44["Block 44\n0x411e7c\n0x411e9b"]
    BB45["Block 45\n0x411e9c\n0x411ea3"]
    BB46["Block 46\n0x411ea4\n0x411ea7"]
    BB47["Block 47\n0x411ea8\n0x411eaf"]
    BB48["Block 48\n0x411eb0\n0x411eb3"]
    BB49["Block 49\n0x411eb4\n0x411ed3"]
    BB50["Block 50\n0x411ed4\n0x411ee3"]
    BB51["Block 51\n0x411ee4\n0x411f1f"]
    BB52["Block 52\n0x411f20\n0x411f27"]
    BB53["Block 53\n0x411f28\n0x411f2f"]
    BB54["Block 54\n0x411f30\n0x411f5b"]
    BB55["Block 55\n0x411f5c\n0x411f83"]
    BB56["Block 56\n0x411f84\n0x411f8b"]
    BB57["Block 57\n0x411f8c\n0x411f8f"]
    BB58["Block 58\n0x411f90\n0x411f97"]
    BB59["Block 59\n0x411f98\n0x411fab"]
    BB60["Block 60\n0x411fac\n0x411fc7"]
    BB61["Block 61\n0x411fc8\n0x411fcb"]
    BB62["Block 62\n0x411fcc\n0x411fe7"]
    BB63["Block 63\n0x411fe8\n0x411fef"]
    BB64["Block 64\n0x411ff0\n0x411fff"]
    BB65["Block 65\n0x412000\n0x412007"]
    BB66["Block 66\n0x412008\n0x412013"]
    BB67["Block 67\n0x412014\n0x41203f"]
    BB68["Block 68\n0x412040\n0x412047"]
    BB69["Block 69\n0x412048\n0x412063"]
    BB70["Block 70\n0x412064\n0x412073"]
    BB71["Block 71\n0x412074\n0x412077"]
    BB72["Block 72\n0x412078\n0x4120a7"]
    BB73["Block 73\n0x4120a8\n0x4120b3"]
    BB74["Block 74\n0x4120b4\n0x4120cf"]
    BB75["Block 75\n0x4120d0\n0x4120e7"]
    BB76["Block 76\n0x4120e8\n0x4120ef"]
    BB77["Block 77\n0x4120f0\n0x4120f7"]
    BB78["Block 78\n0x4120f8\n0x4120ff"]
    BB79["Block 79\n0x412100\n0x41210f"]
    BB80["Block 80\n0x412110\n0x412133"]
    BB81["Block 81\n0x412134\n0x41213b"]
    BB82["Block 82\n0x41213c\n0x412147"]
    BB83["Block 83\n0x412148\n0x412167"]
    BB84["Block 84\n0x412168\n0x412177"]
    BB85["Block 85\n0x412178\n0x412193"]
    BB86["Block 86\n0x412194\n0x41219b"]
    BB87["Block 87\n0x41219c\n0x4121ab"]
    BB88["Block 88\n0x4121ac\n0x4121af"]
    BB89["Block 89\n0x4121b0\n0x4121b7"]
    BB90["Block 90\n0x4121b8\n0x4121cb"]
    BB91["Block 91\n0x4121cc\n0x4121f3"]
    BB92["Block 92\n0x4121f4\n0x4121fb"]
    BB93["Block 93\n0x4121fc\n0x412203"]
    BB94["Block 94\n0x412204\n0x41220f"]
    BB95["Block 95\n0x412210\n0x412247"]
    BB96["Block 96\n0x412248\n0x41224b"]
    BB97["Block 97\n0x41224c\n0x412253"]
    BB98["Block 98\n0x412254\n0x41227f"]
    BB99["Block 99\n0x412280\n0x412297"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB62
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB36
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB37
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB37
    BB13 -->|"CONDITIONAL JUMP"| BB32
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB33
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB61
    BB19 -->|"CONDITIONAL JUMP"| BB99
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB99
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB26
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB99
    BB31 -->|"UNCONDITIONAL JUMP"| BB30
    BB32 -->|"CONDITIONAL JUMP"| BB61
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB61
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB47
    BB40 -->|"CONDITIONAL JUMP"| BB51
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB61
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB61
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB58
    BB53 -->|"CONDITIONAL JUMP"| BB58
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB73
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB72
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB85
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB84
    BB78 -->|"CONDITIONAL JUMP"| BB81
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB75
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB89
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB89
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB97
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB99
    BB89 -->|"CONDITIONAL JUMP"| BB92
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB95
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB96
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB99
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB98
    BB98 -->|"FALL THROUGH"| BB99
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x411b3c | 0x411b7f | 17 |
| 1 | 0x411b80 | 0x411bb3 | 13 |
| 2 | 0x411bb4 | 0x411bb7 | 1 |
| 3 | 0x411bb8 | 0x411bc7 | 4 |
| 4 | 0x411bc8 | 0x411bcf | 2 |
| 5 | 0x411bd0 | 0x411bd7 | 2 |
| 6 | 0x411bd8 | 0x411beb | 5 |
| 7 | 0x411bec | 0x411bf3 | 2 |
| 8 | 0x411bf4 | 0x411bf7 | 1 |
| 9 | 0x411bf8 | 0x411c07 | 4 |
| 10 | 0x411c08 | 0x411c17 | 4 |
| 11 | 0x411c18 | 0x411c23 | 3 |
| 12 | 0x411c24 | 0x411c27 | 1 |
| 13 | 0x411c28 | 0x411c2f | 2 |
| 14 | 0x411c30 | 0x411c47 | 6 |
| 15 | 0x411c48 | 0x411c57 | 4 |
| 16 | 0x411c58 | 0x411c8b | 13 |
| 17 | 0x411c8c | 0x411c97 | 3 |
| 18 | 0x411c98 | 0x411c9b | 1 |
| 19 | 0x411c9c | 0x411c9f | 1 |
| 20 | 0x411ca0 | 0x411ca7 | 2 |
| 21 | 0x411ca8 | 0x411cbf | 6 |
| 22 | 0x411cc0 | 0x411cc3 | 1 |
| 23 | 0x411cc4 | 0x411ccf | 3 |
| 24 | 0x411cd0 | 0x411cd7 | 2 |
| 25 | 0x411cd8 | 0x411cdf | 2 |
| 26 | 0x411ce0 | 0x411ceb | 3 |
| 27 | 0x411cec | 0x411cfb | 4 |
| 28 | 0x411cfc | 0x411d07 | 3 |
| 29 | 0x411d08 | 0x411d5b | 21 |
| 30 | 0x411d5c | 0x411d6b | 4 |
| 31 | 0x411d6c | 0x411d9b | 12 |
| 32 | 0x411d9c | 0x411da7 | 3 |
| 33 | 0x411da8 | 0x411dbb | 5 |
| 34 | 0x411dbc | 0x411def | 13 |
| 35 | 0x411df0 | 0x411df3 | 1 |
| 36 | 0x411df4 | 0x411df7 | 1 |
| 37 | 0x411df8 | 0x411dff | 2 |
| 38 | 0x411e00 | 0x411e3b | 15 |
| 39 | 0x411e3c | 0x411e43 | 2 |
| 40 | 0x411e44 | 0x411e4f | 3 |
| 41 | 0x411e50 | 0x411e53 | 1 |
| 42 | 0x411e54 | 0x411e5b | 2 |
| 43 | 0x411e5c | 0x411e7b | 8 |
| 44 | 0x411e7c | 0x411e9b | 8 |
| 45 | 0x411e9c | 0x411ea3 | 2 |
| 46 | 0x411ea4 | 0x411ea7 | 1 |
| 47 | 0x411ea8 | 0x411eaf | 2 |
| 48 | 0x411eb0 | 0x411eb3 | 1 |
| 49 | 0x411eb4 | 0x411ed3 | 8 |
| 50 | 0x411ed4 | 0x411ee3 | 4 |
| 51 | 0x411ee4 | 0x411f1f | 15 |
| 52 | 0x411f20 | 0x411f27 | 2 |
| 53 | 0x411f28 | 0x411f2f | 2 |
| 54 | 0x411f30 | 0x411f5b | 11 |
| 55 | 0x411f5c | 0x411f83 | 10 |
| 56 | 0x411f84 | 0x411f8b | 2 |
| 57 | 0x411f8c | 0x411f8f | 1 |
| 58 | 0x411f90 | 0x411f97 | 2 |
| 59 | 0x411f98 | 0x411fab | 5 |
| 60 | 0x411fac | 0x411fc7 | 7 |
| 61 | 0x411fc8 | 0x411fcb | 1 |
| 62 | 0x411fcc | 0x411fe7 | 7 |
| 63 | 0x411fe8 | 0x411fef | 2 |
| 64 | 0x411ff0 | 0x411fff | 4 |
| 65 | 0x412000 | 0x412007 | 2 |
| 66 | 0x412008 | 0x412013 | 3 |
| 67 | 0x412014 | 0x41203f | 11 |
| 68 | 0x412040 | 0x412047 | 2 |
| 69 | 0x412048 | 0x412063 | 7 |
| 70 | 0x412064 | 0x412073 | 4 |
| 71 | 0x412074 | 0x412077 | 1 |
| 72 | 0x412078 | 0x4120a7 | 12 |
| 73 | 0x4120a8 | 0x4120b3 | 3 |
| 74 | 0x4120b4 | 0x4120cf | 7 |
| 75 | 0x4120d0 | 0x4120e7 | 6 |
| 76 | 0x4120e8 | 0x4120ef | 2 |
| 77 | 0x4120f0 | 0x4120f7 | 2 |
| 78 | 0x4120f8 | 0x4120ff | 2 |
| 79 | 0x412100 | 0x41210f | 4 |
| 80 | 0x412110 | 0x412133 | 9 |
| 81 | 0x412134 | 0x41213b | 2 |
| 82 | 0x41213c | 0x412147 | 3 |
| 83 | 0x412148 | 0x412167 | 8 |
| 84 | 0x412168 | 0x412177 | 4 |
| 85 | 0x412178 | 0x412193 | 7 |
| 86 | 0x412194 | 0x41219b | 2 |
| 87 | 0x41219c | 0x4121ab | 4 |
| 88 | 0x4121ac | 0x4121af | 1 |
| 89 | 0x4121b0 | 0x4121b7 | 2 |
| 90 | 0x4121b8 | 0x4121cb | 5 |
| 91 | 0x4121cc | 0x4121f3 | 10 |
| 92 | 0x4121f4 | 0x4121fb | 2 |
| 93 | 0x4121fc | 0x412203 | 2 |
| 94 | 0x412204 | 0x41220f | 3 |
| 95 | 0x412210 | 0x412247 | 14 |
| 96 | 0x412248 | 0x41224b | 1 |
| 97 | 0x41224c | 0x412253 | 2 |
| 98 | 0x412254 | 0x41227f | 11 |
| 99 | 0x412280 | 0x412297 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 11 | 16 |
| 16 | 17 |
| 16 | 18 |
| 11 | 19 |
| 10 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 22 | 28 |
| 28 | 29 |
| 21 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 30 | 35 |
| 35 | 36 |
| 35 | 37 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 39 | 44 |
| 39 | 45 |
| 39 | 46 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 49 | 54 |
| 49 | 55 |
| 55 | 56 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 60 | 63 |
| 63 | 64 |
| 64 | 65 |
| 63 | 66 |
| 63 | 67 |
| 59 | 68 |
| 58 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 74 | 75 |
| 73 | 76 |
| 76 | 77 |
| 77 | 78 |
| 72 | 79 |
| 71 | 80 |
| 69 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 84 | 85 |
| 83 | 86 |
| 86 | 87 |
| 87 | 88 |
| 86 | 89 |
| 82 | 90 |
| 81 | 91 |
| 91 | 92 |
| 92 | 93 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |
| parameter | angle | typedef ALfloat float |
| parameter | hwidth | typedef ALfloat float |
| parameter | ingain | typedef ALfloat float |
| parameter | gains | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000064, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x1000005c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeAngleGains["ComputeAngleGains"]
    EchoUpdate_caller["EchoUpdate"]
    EchoUpdate_caller --> ComputeAngleGains
    DedicatedUpdate_caller["DedicatedUpdate"]
    DedicatedUpdate_caller --> ComputeAngleGains
    CalcNonAttnSourceParams_caller["CalcNonAttnSourceParams"]
    CalcNonAttnSourceParams_caller --> ComputeAngleGains
    CalcSourceParams_caller["CalcSourceParams"]
    CalcSourceParams_caller --> ComputeAngleGains
    ReverbUpdate_caller["ReverbUpdate"]
    ReverbUpdate_caller --> ComputeAngleGains
    memcpy_callee["memcpy"]
    ComputeAngleGains -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ComputeAngleGains -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ComputeAngleGains -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ComputeAngleGains -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EchoUpdate` | `—` | `0x4034f8` |
| `DedicatedUpdate` | `—` | `0x41428c` |
| `CalcNonAttnSourceParams` | `—` | `0x40f884` |
| `CalcSourceParams` | `—` | `0x40e584` |
| `ReverbUpdate` | `—` | `0x4043b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x411b98` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x411ba8` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x411e2c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x411f10` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c978` | — | — | INDIRECTION | No | Yes |
| `0x89f600` | — | — | DATA | No | Yes |
| `0x403618` | EchoUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4049ec` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f5d4` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40fd10` | CalcNonAttnSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40364c` | EchoUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404a5c` | ReverbUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4142d4` | DedicatedUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
