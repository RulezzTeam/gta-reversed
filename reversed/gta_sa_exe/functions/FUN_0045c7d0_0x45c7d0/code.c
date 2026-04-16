/*
 * Decompiled function
 * Entry address: 0x45c7d0
 * Signature: undefined FUN_0045c7d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0045c7d0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = *(undefined4 *)(param_2 + 4);
  param_1[1] = *(undefined4 *)(param_2 + 8);
  param_1[2] = *(undefined4 *)(param_2 + 0xc);
  param_1[3] = *(undefined4 *)(param_2 + 0x10);
  param_1[4] = *(undefined4 *)(param_2 + 0x14);
  param_1[5] = *(undefined4 *)(param_2 + 0x18);
  param_1[6] = *(undefined4 *)(param_2 + 0x1c);
  param_1[7] = *(undefined4 *)(param_2 + 0x20);
  param_1[8] = *(undefined4 *)(param_2 + 0x24);
  param_1[9] = *(undefined4 *)(param_2 + 0x28);
  puVar2 = param_1 + 10;
  puVar1 = (undefined4 *)(param_2 + 0x2c);
  iVar3 = 0x12;
  do {
    *puVar2 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[0x1c] = (float)(int)*(short *)(param_2 + 0x74);
  param_1[0x1d] = (float)(int)*(short *)(param_2 + 0x76);
  return;
}

