/*
 * Decompiled function
 * Entry address: 0x56f4e0
 * Signature: undefined FUN_0056f4e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006528f0 @ 0x6528f0 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_005f3880 @ 0x5f3880 | (global)
 * CALLEE: FUN_006f3ff0 @ 0x6f3ff0 | (global)
 * CALLEE: FUN_0056dad0 @ 0x56dad0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: float10 | float10
 * TYPE: byte | byte
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056f4e0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 auStack_38 [2];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  float fStack_10;
  undefined1 auStack_c [12];
  
  piVar1 = (int *)*param_1;
joined_r0x0056f4f2:
  do {
    do {
      do {
        do {
          if (piVar1 == (int *)0x0) {
            return;
          }
          piVar2 = (int *)*piVar1;
          piVar1 = (int *)piVar1[1];
        } while ((((short)piVar2[0xb] == DAT_00b7cd78) || ((*(byte *)(piVar2 + 7) & 1) == 0)) ||
                ((*(byte *)((int)piVar2 + 0x36) & 7) != 2));
        bVar3 = *(byte *)((int)piVar2 + 0x36) >> 3;
        *(short *)(piVar2 + 0xb) = DAT_00b7cd78;
      } while ((bVar3 == 5) || (bVar3 == 6));
      if (piVar2[5] == 0) {
        FUN_0054f560();
        FUN_0054f1b0(piVar2[5]);
      }
    } while ((*(float *)(piVar2[5] + 0x28) <= 0.3) &&
            (((*(byte *)((int)piVar2 + 0x36) & 7) != 2 || (piVar2[0x164] != 9))));
    FUN_00534250(&fStack_30);
    if (piVar2[5] == 0) {
      pfVar5 = (float *)(piVar2 + 1);
    }
    else {
      pfVar5 = (float *)(piVar2[5] + 0x30);
    }
    fStack_30 = *pfVar5;
    fStack_2c = pfVar5[1];
    fStack_28 = pfVar5[2];
    fVar9 = (float10)(**(code **)(*piVar2 + 0xd4))();
    fStack_28 = (float)(((float10)fStack_28 - fVar9) + (float10)1.0);
    if (*(int *)(param_2 + 0x14) == 0) {
      pfVar5 = (float *)(param_2 + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
    }
    param_1 = (undefined4 *)
              (((pfVar5[1] - fStack_2c) + (*pfVar5 - fStack_30)) * 0.0 + (pfVar5[2] - fStack_28));
    if (*(short *)((int)piVar2 + 0x22) == 0x241) {
      auStack_38[0] = 0;
      cVar4 = FUN_006528f0(param_2,piVar2,auStack_18,auStack_38);
      if (cVar4 == '\0') goto LAB_0056f66e;
      if (*(int *)(param_2 + 0x14) == 0) {
        iVar6 = param_2 + 4;
      }
      else {
        iVar6 = *(int *)(param_2 + 0x14) + 0x30;
      }
      param_1 = (undefined4 *)ABS(*(float *)(iVar6 + 8) - fStack_10);
      if (1.0 <= (float)param_1) goto LAB_0056f66e;
      goto LAB_0056f6de;
    }
LAB_0056f66e:
    if (ABS((float)param_1) < _FUN_00858ca0) goto LAB_0056f6de;
  } while (piVar2[0x164] != 5);
  iVar8 = *(int *)(param_2 + 0x14);
  iVar6 = iVar8 + 0x30;
  if (iVar8 == 0) {
    iVar6 = param_2 + 4;
  }
  if (fStack_28 < *(float *)(iVar6 + 8)) {
    iVar6 = iVar8 + 0x30;
    if (iVar8 == 0) {
      iVar6 = param_2 + 4;
    }
    if (fStack_28 <= *(float *)(iVar6 + 8) - 4.0) goto code_r0x0056f6d2;
  }
  else {
code_r0x0056f6d2:
    if (*(int **)(param_2 + 0x584) != piVar2) goto joined_r0x0056f4f2;
  }
LAB_0056f6de:
  if ((*(byte *)((int)piVar2 + 0x42e) & 0x20) == 0) goto joined_r0x0056f4f2;
  auStack_38[0] = 0;
  cVar4 = FUN_006528f0(param_2,piVar2,auStack_c,auStack_38);
  if (cVar4 == '\0') goto joined_r0x0056f4f2;
  pfVar5 = (float *)(piVar2[5] + 0x30);
  if (piVar2[5] == 0) {
    pfVar5 = (float *)(piVar2 + 1);
  }
  iVar6 = *(int *)(param_2 + 0x14);
  pfVar7 = (float *)(iVar6 + 0x30);
  if (iVar6 == 0) {
    pfVar7 = (float *)(param_2 + 4);
  }
  uStack_1c = 0;
  fStack_24 = *pfVar7 - *pfVar5;
  fStack_20 = pfVar7[1] - pfVar5[1];
  fVar9 = (float10)FUN_004082c0();
  param_1 = (undefined4 *)(float)fVar9;
  if ((float10)10.0 < fVar9) {
    iVar8 = iVar6 + 0x30;
    if (iVar6 == 0) {
      iVar8 = param_2 + 4;
    }
    cVar4 = FUN_005f3880(param_2,iVar8,piVar2);
    if (cVar4 != '\0') {
      param_1 = (undefined4 *)0x41200000;
      goto LAB_0056f78d;
    }
  }
  if ((float)param_1 < 10.0 == ((float)param_1 == 10.0)) goto joined_r0x0056f4f2;
LAB_0056f78d:
  cVar4 = FUN_006f3ff0(piVar2);
  if (cVar4 == '\0') {
    FUN_0056dad0(piVar2,param_2,param_1,in_stack_0000001c,in_stack_00000020);
  }
  goto joined_r0x0056f4f2;
}

