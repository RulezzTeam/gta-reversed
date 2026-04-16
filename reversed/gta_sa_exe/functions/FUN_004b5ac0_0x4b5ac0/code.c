/*
 * Decompiled function
 * Entry address: 0x4b5ac0
 * Signature: undefined FUN_004b5ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ad430 @ 0x4ad430 | (global)
 * CALLEE: FUN_004ad550 @ 0x4ad550 | (global)
 * CALLEE: FUN_004b3210 @ 0x4b3210 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0060a040 @ 0x60a040 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_0060a110 @ 0x60a110 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004b5ac0(int param_1,float *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  undefined4 uVar4;
  undefined1 auStack_50 [68];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a358;
  pvStack_c = ExceptionList;
  if (*(char *)((int)param_2 + 10) != '\0') {
    return;
  }
  ExceptionList = &pvStack_c;
  *param_2 = 0.0;
  param_2[1] = 0.0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 *)((int)param_2 + 9) = 0;
  *(undefined1 *)((int)param_2 + 10) = 1;
  *(undefined1 *)((int)param_2 + 0xb) = 1;
  FUN_004ad430(param_1,param_2);
  FUN_004ad550(param_1,param_2);
  FUN_004b3210(param_1,param_2,param_3);
  iVar3 = *in_ECX;
  if (iVar3 != 0) {
    iVar2 = FUN_0056e210(0xffffffff);
    if (iVar3 != iVar2) {
      iVar3 = *in_ECX;
      iVar2 = FUN_0056e0d0(0xffffffff,0);
      if (iVar3 != iVar2) goto LAB_004b5b89;
    }
    if ((iVar3 != param_1) && (3.0 < *param_2 + param_2[1])) {
      *(int *)(&DAT_00b7ced8 + (uint)DAT_00b7cd74 * 400) =
           *(int *)(&DAT_00b7ced8 + (uint)DAT_00b7cd74 * 400) + 1;
    }
  }
LAB_004b5b89:
  iVar3 = FUN_0056e210(0xffffffff);
  if (param_1 == iVar3) {
    uVar4 = 0;
    FUN_0056e210(0xffffffff,0);
    FUN_0060a040(uVar4);
  }
  cVar1 = FUN_005df8f0();
  if (((cVar1 != '\0') && (iVar3 = *in_ECX, iVar3 != 0)) && ((*(byte *)(iVar3 + 0x36) & 7) == 3)) {
    FUN_004ad830(iVar3,0,in_ECX[3],in_ECX[2],0,0,*(uint *)(param_1 + 0x46c) >> 8 & 0xffffff01);
    uStack_4 = 0;
    FUN_0060a110(auStack_50);
    uStack_4 = 0xffffffff;
    FUN_004ad960();
  }
  if (0.0 < *param_2 + param_2[1]) {
    cVar1 = FUN_005df8f0();
    if ((cVar1 == '\0') && (((iVar3 = in_ECX[3], iVar3 == 4 || (iVar3 == 8)) || (iVar3 == 9)))) {
      *(undefined1 *)(param_1 + 0x72f) = 200;
    }
    iVar3 = FUN_0056e210(0xffffffff);
    if (param_1 == iVar3) {
      *(undefined4 *)(&DAT_00b7ce7c + (uint)DAT_00b7cd74 * 400) = DAT_00b7cb84;
    }
    *(char *)(param_1 + 0x760) = (char)in_ECX[3];
    if (*in_ECX != 0) {
      *(int *)(param_1 + 0x764) = *in_ECX;
      FUN_00571b70((int *)(param_1 + 0x764));
      *(undefined4 *)(param_1 + 0x768) = DAT_00b7cb84;
      if (((*(byte *)(*in_ECX + 0x36) & 7) == 3) && (cVar1 = FUN_005df8f0(), cVar1 != '\0')) {
        FUN_0056e210(0xffffffff);
        FUN_005f6a10(param_1);
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}

