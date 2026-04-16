/*
 * Decompiled function
 * Entry address: 0x66a7b0
 * Signature: undefined FUN_0066a7b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f1890 @ 0x5f1890 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0066a7b0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = *(undefined4 *)(in_ECX + 0x10);
  uStack_8 = *(undefined4 *)(in_ECX + 0x14);
  uStack_18 = *(undefined4 *)(in_ECX + 0x1c);
  uStack_14 = *(undefined4 *)(in_ECX + 0x20);
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = iVar1 + 0x30;
  if (iVar1 == 0) {
    iVar2 = param_1 + 4;
  }
  uStack_4 = *(undefined4 *)(iVar2 + 8);
  iVar2 = iVar1 + 0x30;
  if (iVar1 == 0) {
    iVar2 = param_1 + 4;
  }
  uStack_10 = *(undefined4 *)(iVar2 + 8);
  if (iVar1 == 0) {
    iVar1 = param_1 + 4;
  }
  else {
    iVar1 = iVar1 + 0x30;
  }
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 8);
  FUN_005f1890(param_1,param_2,&uStack_c,&uStack_18,in_ECX + 0x34,in_ECX + 0x28);
  return;
}

