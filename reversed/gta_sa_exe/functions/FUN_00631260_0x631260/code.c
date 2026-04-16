/*
 * Decompiled function
 * Entry address: 0x631260
 * Signature: undefined FUN_00631260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00631260(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(in_ECX + 0x14) = DAT_00b7cb84;
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined1 *)(in_ECX + 0x1c) = 1;
  if (*(char *)(in_ECX + 8) == '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = 0x96;
    uVar3 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = 0x136;
    uVar3 = 0x35;
  }
  iVar1 = FUN_004d4610(uVar2,uVar3,uVar4,0x43800000);
  *(int *)(in_ECX + 0x10) = iVar1;
  if (iVar1 != 0) {
    iVar1 = _rand();
    *(float *)(*(int *)(in_ECX + 0x10) + 0x24) = (float)iVar1 * 3.051851e-05 * 0.6 + 0.9;
  }
  return;
}

