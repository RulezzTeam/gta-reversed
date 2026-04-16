/*
 * Decompiled function
 * Entry address: 0x45b170
 * Signature: undefined FUN_0045b170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d6910 @ 0x4d6910 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004d69a0 @ 0x4d69a0 | (global)
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045b170(int param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  iVar4 = param_1;
  iVar3 = FUN_004d6910(*(undefined4 *)(param_1 + 0x18),&iStack_4,&param_1);
  puVar1 = param_2;
  if (iVar3 == 0) {
    *param_2 = 3;
    *(undefined1 *)(param_2 + 1) = 0;
    *(undefined1 *)((int)param_2 + 3) = 0x55;
    *(undefined1 *)(param_2 + 2) = 0;
  }
  else {
    *param_2 = *(undefined2 *)(iVar3 + 0x2c);
    uVar2 = FUN_00821b40();
    *(undefined1 *)(puVar1 + 1) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined1 *)((int)puVar1 + 3) = uVar2;
    *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(iVar3 + 0xe);
  }
  if (iStack_4 == 0) {
    puVar1[3] = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
    *(undefined1 *)((int)puVar1 + 9) = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
    *(undefined1 *)((int)puVar1 + 0xb) = 0;
  }
  else {
    puVar1[3] = *(undefined2 *)(iStack_4 + 0x2c);
    uVar2 = FUN_00821b40();
    *(undefined1 *)(puVar1 + 4) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined1 *)((int)puVar1 + 9) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined1 *)(puVar1 + 5) = uVar2;
    *(undefined1 *)((int)puVar1 + 0xb) = *(undefined1 *)(iStack_4 + 0xe);
  }
  iVar4 = FUN_004d69a0(*(undefined4 *)(iVar4 + 0x18));
  if ((iVar4 != 0) && (-1 < *(short *)(iVar4 + 0x2c))) {
    puVar1[6] = *(short *)(iVar4 + 0x2c);
    uVar2 = FUN_00821b40();
    *(undefined1 *)(puVar1 + 7) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined1 *)((int)puVar1 + 0xf) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined1 *)(puVar1 + 8) = uVar2;
    *(undefined1 *)((int)puVar1 + 0x11) = *(undefined1 *)(iVar4 + 0xe);
    return;
  }
  puVar1[6] = 0;
  *(undefined1 *)(puVar1 + 7) = 0;
  *(undefined1 *)((int)puVar1 + 0xf) = 0;
  *(undefined1 *)(puVar1 + 8) = 0;
  *(undefined1 *)((int)puVar1 + 0x11) = 0;
  return;
}

