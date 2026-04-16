/*
 * Decompiled function
 * Entry address: 0x412130
 * Signature: undefined FUN_00412130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_004119d0 @ 0x4119d0 | (global)
 * CALLEE: FUN_00411ec0 @ 0x411ec0 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

undefined2 FUN_00412130(float *param_1,float *param_2,float *param_3,float *param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 uVar6;
  float10 fVar7;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*param_1 + param_1[3] < *param_2) {
    return 0;
  }
  if (param_2[3] < *param_1 - param_1[3]) {
    return 0;
  }
  if (*param_2 <= *param_1) {
    bVar1 = param_1[1] + param_1[3] < param_2[1];
    if (param_2[3] < *param_1) {
      if (bVar1) {
        return 0;
      }
      if (param_2[4] < param_1[1] - param_1[3]) {
        return 0;
      }
      if (param_2[1] <= param_1[1]) {
        bVar1 = param_1[2] + param_1[3] < param_2[2];
        if (param_1[1] <= param_2[4]) {
          if (bVar1) {
            return 0;
          }
          if (param_2[5] < param_1[2] - param_1[3]) {
            return 0;
          }
          if (param_1[2] < param_2[2]) {
            fStack_c = param_2[3];
            goto LAB_00412554;
          }
          if (param_2[5] < param_1[2]) {
            fStack_c = param_2[3];
            goto LAB_00412581;
          }
          fStack_c = param_2[3];
          fStack_8 = param_1[1];
          goto LAB_00412511;
        }
        if (bVar1) {
          return 0;
        }
        if (param_2[5] < param_1[2] - param_1[3]) {
          return 0;
        }
        if (param_2[2] <= param_1[2]) {
          if (param_1[2] <= param_2[5]) {
            fStack_c = param_2[3];
            goto LAB_0041250e;
          }
          fStack_c = param_2[3];
          fStack_8 = param_2[4];
          goto LAB_00412584;
        }
        fStack_c = param_2[3];
        fStack_8 = param_2[4];
      }
      else {
        if (param_1[2] + param_1[3] < param_2[2]) {
          return 0;
        }
        if (param_2[5] < param_1[2] - param_1[3]) {
          return 0;
        }
        if (param_2[2] <= param_1[2]) {
          if (param_2[5] < param_1[2]) {
            fStack_c = param_2[3];
            fStack_8 = param_2[1];
            goto LAB_00412584;
          }
          fStack_c = param_2[3];
          fStack_8 = param_2[1];
          goto LAB_00412511;
        }
        fStack_c = param_2[3];
        fStack_8 = param_2[1];
      }
    }
    else {
      if (bVar1) {
        return 0;
      }
      if (param_2[4] < param_1[1] - param_1[3]) {
        return 0;
      }
      if (param_2[1] <= param_1[1]) {
        bVar1 = param_1[2] + param_1[3] < param_2[2];
        if (param_1[1] <= param_2[4]) {
          if (bVar1) {
            return 0;
          }
          if (param_2[5] < param_1[2] - param_1[3]) {
            return 0;
          }
          if (param_2[2] <= param_1[2]) {
            if (param_1[2] <= param_2[5]) {
              FUN_00411ec0(param_2,param_1,param_3);
              param_3[10] = param_3[10] + param_1[3];
              uVar6 = FUN_0040fec0(&fStack_c,param_3 + 4,param_1[3]);
              pfVar5 = (float *)FUN_0040fe60(&fStack_18,param_3,uVar6);
              *param_3 = *pfVar5;
              param_3[1] = pfVar5[1];
              param_3[2] = pfVar5[2];
              *(undefined2 *)(param_3 + 8) = *(undefined2 *)(param_1 + 4);
              *(undefined1 *)((int)param_3 + 0x22) = *(undefined1 *)((int)param_1 + 0x12);
              *(undefined2 *)((int)param_3 + 0x23) = *(undefined2 *)(param_2 + 6);
              *(undefined1 *)((int)param_3 + 0x25) = *(undefined1 *)((int)param_2 + 0x1a);
              *param_4 = 0.0;
              return 1;
            }
            fStack_c = *param_1;
LAB_00412581:
            fStack_8 = param_1[1];
            goto LAB_00412584;
          }
          fStack_c = *param_1;
LAB_00412554:
          fStack_8 = param_1[1];
        }
        else {
          if (bVar1) {
            return 0;
          }
          if (param_2[5] < param_1[2] - param_1[3]) {
            return 0;
          }
          if (param_2[2] <= param_1[2]) {
            if (param_1[2] <= param_2[5]) {
              fStack_c = *param_1;
LAB_0041250e:
              fStack_8 = param_2[4];
              goto LAB_00412511;
            }
            fStack_c = *param_1;
            fStack_8 = param_2[4];
LAB_00412584:
            fStack_4 = param_2[5];
            goto LAB_00412599;
          }
          fStack_c = *param_1;
          fStack_8 = param_2[4];
        }
      }
      else {
        if (param_1[2] + param_1[3] < param_2[2]) {
          return 0;
        }
        if (param_2[5] < param_1[2] - param_1[3]) {
          return 0;
        }
        if (param_2[2] <= param_1[2]) {
          if (param_1[2] <= param_2[5]) {
            fStack_c = *param_1;
            fStack_8 = param_2[1];
            goto LAB_00412511;
          }
          fStack_c = *param_1;
          fStack_8 = param_2[1];
          goto LAB_00412584;
        }
        fStack_c = *param_1;
        fStack_8 = param_2[1];
      }
    }
  }
  else {
    if (param_1[1] + param_1[3] < param_2[1]) {
      return 0;
    }
    if (param_2[4] < param_1[1] - param_1[3]) {
      return 0;
    }
    if (param_2[1] <= param_1[1]) {
      bVar1 = param_1[2] + param_1[3] < param_2[2];
      if (param_1[1] <= param_2[4]) {
        if (bVar1) {
          return 0;
        }
        if (param_2[5] < param_1[2] - param_1[3]) {
          return 0;
        }
        if (param_1[2] < param_2[2]) {
          fStack_c = *param_2;
          goto LAB_00412554;
        }
        if (param_2[5] < param_1[2]) {
          fStack_c = *param_2;
          goto LAB_00412581;
        }
        fStack_c = *param_2;
        fStack_8 = param_1[1];
        goto LAB_00412511;
      }
      if (bVar1) {
        return 0;
      }
      if (param_2[5] < param_1[2] - param_1[3]) {
        return 0;
      }
      if (param_2[2] <= param_1[2]) {
        if (param_1[2] <= param_2[5]) {
          fStack_c = *param_2;
          goto LAB_0041250e;
        }
        fStack_c = *param_2;
        fStack_8 = param_2[4];
        goto LAB_00412584;
      }
      fStack_c = *param_2;
      fStack_8 = param_2[4];
    }
    else {
      if (param_1[2] + param_1[3] < param_2[2]) {
        return 0;
      }
      if (param_2[5] < param_1[2] - param_1[3]) {
        return 0;
      }
      if (param_2[2] <= param_1[2]) {
        if (param_2[5] < param_1[2]) {
          fStack_c = *param_2;
          fStack_8 = param_2[1];
          goto LAB_00412584;
        }
        fStack_c = *param_2;
        fStack_8 = param_2[1];
LAB_00412511:
        fStack_4 = param_1[2];
        goto LAB_00412599;
      }
      fStack_c = *param_2;
      fStack_8 = param_2[1];
    }
  }
  fStack_4 = param_2[2];
LAB_00412599:
  fVar4 = fStack_8;
  fVar3 = fStack_c;
  fStack_18 = fStack_c;
  fStack_14 = fStack_8;
  fStack_10 = fStack_4;
  FUN_0040fe60(&fStack_c,param_1,&fStack_18);
  fVar7 = (float10)FUN_00406da0();
  if ((fVar7 < (float10)*param_4) &&
     (fVar2 = SQRT((float)fVar7), fVar2 < param_1[3] != (fVar2 == param_1[3]))) {
    *param_3 = fVar3;
    param_3[1] = fVar4;
    param_3[2] = fStack_10;
    pfVar5 = (float *)FUN_004119d0(&fStack_18,&fStack_c,fVar2);
    param_3[4] = *pfVar5;
    param_3[5] = pfVar5[1];
    param_3[6] = pfVar5[2];
    *(undefined2 *)(param_3 + 8) = *(undefined2 *)(param_1 + 4);
    *(undefined1 *)((int)param_3 + 0x22) = *(undefined1 *)((int)param_1 + 0x12);
    *(undefined2 *)((int)param_3 + 0x23) = *(undefined2 *)(param_2 + 6);
    *(undefined1 *)((int)param_3 + 0x25) = *(undefined1 *)((int)param_2 + 0x1a);
    param_3[10] = param_1[3] - fVar2;
    *param_4 = (float)fVar7;
    return 1;
  }
  return 0;
}

