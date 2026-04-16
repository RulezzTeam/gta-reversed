/*
 * Decompiled function
 * Entry address: 0x61d0b0
 * Signature: undefined FUN_0061d0b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061c740 @ 0x61c740 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: thunk_FUN_0040742c @ 0x49f040 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * CALLEE: FUN_004b18d0 @ 0x4b18d0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b1990 @ 0x4b1990 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_004e69f0 @ 0x4e69f0 | (global)
 * CALLEE: FUN_004e2bb0 @ 0x4e2bb0 | (global)
 * CALLEE: FUN_0049f670 @ 0x49f670 | (global)
 * TYPE: undefined * * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: float10 | float10
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: void * | void
 */

void FUN_0061d0b0(undefined **param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined **ppuVar1;
  int iVar2;
  int iVar3;
  undefined **in_ECX;
  float10 fVar4;
  undefined **ppuStack_ac;
  float fStack_a8;
  undefined **ppuStack_8c;
  undefined **ppuStack_88;
  undefined4 uStack_84;
  undefined **ppuStack_80;
  undefined **ppuStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined **ppuStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined1 uStack_3c;
  int iStack_38;
  int *piStack_2c;
  undefined4 uStack_28;
  float fStack_20;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f380;
  pvStack_c = ExceptionList;
  pvStack_68 = (void *)param_2[0x130];
  ppuStack_80 = param_1;
  uStack_84 = 0x61d0f0;
  ExceptionList = &pvStack_c;
  ppuStack_6c = in_ECX;
  fVar4 = (float10)FUN_0061c740();
  ppuStack_80 = (undefined **)param_1[*(char *)(param_1 + 0x1c6) * 7 + 0x168];
  if (ppuStack_80 == (undefined **)0x9) {
    ppuStack_80 = (undefined **)param_1[6];
    uStack_64 = 0;
    uStack_60 = 0;
    ppuStack_5c = (undefined **)0x0;
    uStack_84 = 0x61d139;
    ppuVar1 = (undefined **)FUN_00734a40();
    uStack_84 = 0x18;
    ppuStack_8c = (undefined **)0x61d143;
    ppuStack_88 = ppuVar1;
    iVar2 = FUN_007c51a0();
    ppuStack_8c = ppuVar1;
    iVar3 = FUN_007c5120();
    iVar3 = iVar2 * 0x40 + iVar3;
    ppuStack_80 = (undefined **)0x3f800000;
    uStack_84 = 0x3e99999a;
    uStack_58 = *(undefined4 *)(iVar3 + 0x20);
    uStack_54 = *(undefined4 *)(iVar3 + 0x24);
    ppuStack_88 = (undefined **)0x1;
    uStack_50 = *(undefined4 *)(iVar3 + 0x28);
    ppuStack_8c = ppuStack_5c;
    thunk_FUN_0040742c(param_3,&uStack_58,0x40a00000,0x20,uStack_64,uStack_60);
    fStack_a8 = 1.26117e-44;
    ppuStack_ac = ppuStack_18;
    (**(code **)(*param_2 + 0xe0))
              (*(float *)(param_2[0xe1] + 4) * fStack_20 * 0.00075,uStack_14,param_1,param_3);
    in_ECX = ppuStack_18;
  }
  else {
    uStack_84 = param_4;
    ppuStack_88 = (undefined **)param_3;
    ppuStack_8c = param_1;
    (**(code **)(*param_2 + 0xe0))(*(float *)(param_2[0xe1] + 4) * (float)fVar4 * 0.01,param_5);
  }
  FUN_00532010(0x15,param_2,param_1);
  if (param_2[0x118] != 0) {
    FUN_004b18d0(param_2,param_1,5);
    ppuStack_8c = &PTR_FUN_0086d640;
    uStack_44 = 0;
    FUN_004ab420(&ppuStack_8c,0);
    uStack_44 = 0xffffffff;
    ppuStack_8c = &PTR_FUN_0086d640;
    FUN_004b1990();
  }
  iStack_38 = 0;
  if ((char)param_2[0x122] != '\0') {
    piStack_2c = param_2 + 0x119;
    do {
      if (*piStack_2c != 0) {
        FUN_004b18d0(param_2,param_1,5);
        ppuStack_6c = &PTR_FUN_0086d640;
        uStack_44 = 1;
        FUN_004ab420(&ppuStack_6c,0);
        uStack_44 = 0xffffffff;
        ppuStack_6c = &PTR_FUN_0086d640;
        FUN_004b1990();
      }
      piStack_2c = piStack_2c + 1;
      iStack_38 = iStack_38 + 1;
      in_ECX = ppuStack_ac;
    } while (iStack_38 < (int)(uint)*(byte *)(param_2 + 0x122));
  }
  if ((float)param_2[0x130] < fStack_a8) {
    *(undefined1 *)(param_2 + 0x142) = uStack_3c;
    param_2[0x143] = (int)param_1;
    FUN_00571b70(param_2 + 0x143);
  }
  if (param_1[*(char *)(param_1 + 0x1c6) * 7 + 0x168] == (undefined *)0x9) {
    FUN_004e69f0(0x9b);
  }
  FUN_004e2bb0(*(undefined4 *)
                (&DAT_00c16f0c +
                (*(char *)(in_ECX + 9) * 0x22 + (int)*(char *)((int)in_ECX + 0x25)) * 4),0,
               0x3f800000,param_2,uStack_28,0,0);
  FUN_0049f670(uStack_50,uStack_4c,4);
  ExceptionList = pvStack_68;
  return;
}

