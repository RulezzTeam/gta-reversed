/*
 * Decompiled function
 * Entry address: 0x810140
 * Signature: undefined FUN_00810140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00810140(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  puVar1 = (undefined4 *)((int)param_1 + param_2 + 0x20);
  if ((iVar2 == 0) || ((~*(uint *)(iVar2 + 0x10) & 1) == 0)) {
    puVar1[1] = iVar2;
    iVar2 = (param_1[3] - param_2) + -0x20;
  }
  else {
    puVar1[1] = *(undefined4 *)(iVar2 + 4);
    iVar2 = (*(int *)(param_1[1] + 0xc) - param_2) + param_1[3];
  }
  puVar1[3] = iVar2;
  param_1[1] = puVar1;
  puVar1[4] = 0;
  puVar1[2] = param_1;
  if (puVar1[1] != 0) {
    *(undefined4 **)(puVar1[1] + 8) = puVar1;
  }
  param_1[3] = param_2;
  *puVar1 = *param_1;
  return;
}

