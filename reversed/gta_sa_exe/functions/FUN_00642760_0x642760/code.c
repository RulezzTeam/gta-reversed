/*
 * Decompiled function
 * Entry address: 0x642760
 * Signature: undefined FUN_00642760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_00642760(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int iStack_4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x58c) + 0x460);
  iVar5 = -1;
  iStack_4 = in_ECX;
  if (((iVar1 != 0) && (iVar1 != param_1)) && (iVar1 = FUN_00681740(0x2c5), iVar1 != 0)) {
    iVar5 = *(int *)(iVar1 + 0x20);
    iStack_4 = *(int *)(iVar1 + 0x28);
    if (iVar5 != -1) goto LAB_00642884;
  }
  iVar1 = 0x464;
  do {
    iVar2 = *(int *)(iVar1 + *(int *)(param_1 + 0x58c));
    if ((iVar2 != 0) && (iVar2 != param_1)) {
      iVar2 = FUN_00681740(0x2c5);
      if (iVar2 != 0) {
        iStack_4 = *(int *)(iVar2 + 0x28);
        iVar5 = *(int *)(iVar2 + 0x20);
      }
      if (iVar5 != -1) goto LAB_00642884;
    }
    iVar1 = iVar1 + 4;
  } while (iVar1 < 0x470);
  if (iVar5 == -1) {
    *(int *)(in_ECX + 0x20) = DAT_00b7cb84;
    _rand();
    FUN_00821b40();
    uVar3 = FUN_00821b40();
    *(undefined4 *)(in_ECX + 0x28) = uVar3;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    return;
  }
LAB_00642884:
  *(int *)(in_ECX + 0x20) = iVar5;
  *(int *)(in_ECX + 0x28) = iStack_4;
  uVar4 = (DAT_00b7cb84 - iVar5) / iStack_4 & 0x80000001;
  *(float *)(in_ECX + 0x2c) = (float)((DAT_00b7cb84 - iVar5) % iStack_4) / (float)iStack_4;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(in_ECX + 0x30) = uVar4;
  return;
}

