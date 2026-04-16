/*
 * Decompiled function
 * Entry address: 0x566147
 * Signature: undefined FUN_00566147(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156c690 @ 0x40fb60 | (global)
 * CALLEE: FUN_0040f030 @ 0x40f030 | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_00563f40 @ 0x563f40 | (global)
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: thunk_FUN_00401c9d @ 0x4185c0 | (global)
 * CALLEE: FUN_0040f700 @ 0x40f700 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined2[4] | undefined2[4
 * TYPE: void * | void
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char | char
 */

/* WARNING: Removing unreachable block (ram,0x00566376) */

int FUN_00566147(undefined4 param_1,undefined4 param_2,undefined4 *param_3,float param_4,
                float param_5,float param_6,float param_7,int param_8,char param_9)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  char cVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float fStack_9c;
  undefined2 *puStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  undefined2 auStack_7c [4];
  undefined4 *puStack_74;
  undefined1 auStack_4c [64];
  undefined4 uStack_c;
  undefined4 uStack_8;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  uStack_c = 0;
  uStack_8 = 0;
  param_1 = 0;
  ExceptionList = &pvStack_4;
  thunk_FUN_0156c690();
  param_1 = CONCAT31(param_1._1_3_,1);
  FUN_0040f030();
  fStack_c0 = -param_7;
  uStack_a8 = 0;
  uStack_a4 = 0;
  uStack_a0 = 0;
  puStack_94 = auStack_7c;
  fStack_b4 = param_7;
  fStack_ac = param_7;
  fStack_9c = param_7;
  fStack_b0 = param_7;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_8c = 0;
  fStack_84 = param_7;
  puStack_74 = &uStack_90;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  auStack_7c[0] = 1;
  fStack_bc = fStack_c0;
  fStack_b8 = fStack_c0;
  FUN_0059af40(param_4,param_5,param_6);
  piVar1 = (int *)*param_3;
  sVar4 = DAT_00b7cd78;
  do {
    do {
      do {
        if (piVar1 == (int *)0x0) {
          puStack_94 = (undefined2 *)0x0;
          param_1 = param_1 & 0xffffff00;
          FUN_0040f700();
          param_1 = 0xffffffff;
          FUN_0059acd0();
          ExceptionList = pvStack_4;
          return 0;
        }
        iVar2 = *piVar1;
        piVar1 = (int *)piVar1[1];
      } while ((((*(short *)(iVar2 + 0x2c) == sVar4) ||
                (*(short *)(iVar2 + 0x2c) = sVar4, sVar4 = DAT_00b7cd78, iVar2 == param_8)) ||
               ((*(byte *)(iVar2 + 0x1c) & 1) == 0)) ||
              ((param_9 != '\0' &&
               (cVar5 = FUN_00563f40(iVar2), sVar4 = DAT_00b7cd78, cVar5 != '\0'))));
      pfVar6 = (float *)FUN_00534250(&uStack_d0);
      fStack_c4 = SQRT((param_6 - pfVar6[2]) * (param_6 - pfVar6[2]) +
                       (param_5 - pfVar6[1]) * (param_5 - pfVar6[1]) +
                       (param_4 - *pfVar6) * (param_4 - *pfVar6));
      sVar4 = DAT_00b7cd78;
    } while (param_7 + *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar2 + 0x22)] + 0x14) + 0x24)
             <= fStack_c4);
    if (*(int *)(iVar2 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar2 + 0x14));
    }
    uVar3 = *(undefined4 *)(iVar2 + 0x14);
    uVar7 = FUN_00535300(&DAT_00b9b250,0,0,0);
    iVar8 = thunk_FUN_00401c9d(auStack_4c,&fStack_c0,uVar3,uVar7);
    sVar4 = DAT_00b7cd78;
  } while (iVar8 == 0);
  puStack_94 = (undefined2 *)0x0;
  param_1 = param_1 & 0xffffff00;
  FUN_0040f700();
  param_1 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_4;
  return iVar2;
}

