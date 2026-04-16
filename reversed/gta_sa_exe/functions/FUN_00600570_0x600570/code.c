/*
 * Decompiled function
 * Entry address: 0x600570
 * Signature: undefined FUN_00600570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_00600570(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  int in_ECX;
  int iVar2;
  undefined1 *puVar3;
  int iStack_4;
  
  iStack_4 = in_ECX + 0x31;
  iVar2 = 0;
  puVar3 = (undefined1 *)(in_ECX + 0x19);
  do {
    *(undefined4 *)(puVar3 + -0x19) = *(undefined4 *)(param_1 + iVar2 * 4);
    uVar1 = FUN_00821b40();
    puVar3[-1] = uVar1;
    uVar1 = FUN_00821b40();
    *puVar3 = uVar1;
    uVar1 = FUN_00821b40();
    puVar3[1] = uVar1;
    uVar1 = FUN_00821b40();
    puVar3[2] = uVar1;
    *(bool *)(iStack_4 + -1) = *param_3 != 0;
    *(bool *)iStack_4 = param_3[1] != 0;
    iVar2 = iVar2 + 1;
    iStack_4 = iStack_4 + 2;
    puVar3 = puVar3 + 4;
    param_3 = param_3 + 2;
  } while (iVar2 < 6);
  return;
}

