/*
 * Decompiled function
 * Entry address: 0x66fd30
 * Signature: undefined FUN_0066fd30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066f6c0 @ 0x66f6c0 | (global)
 * CALLEE: FUN_005f1890 @ 0x5f1890 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0066fd30(int param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined4 auStack_3c [15];
  
  uStack_40 = *(undefined4 *)(in_ECX + 0xc);
  puVar2 = auStack_3c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_0066f6c0(auStack_54,&uStack_40);
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = param_1 + 4;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14) + 0x30;
  }
  uStack_4c = *(undefined4 *)(iVar1 + 8);
  FUN_005f1890(param_1,auStack_54,in_ECX + 0x14,in_ECX + 0x20,in_ECX + 0x38,in_ECX + 0x2c);
  return;
}

