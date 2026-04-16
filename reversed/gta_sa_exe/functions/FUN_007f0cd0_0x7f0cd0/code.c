/*
 * Decompiled function
 * Entry address: 0x7f0cd0
 * Signature: undefined FUN_007f0cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0210 @ 0x7f0210 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 */

int FUN_007f0cd0(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_EDX;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x98);
  if (iVar2 == param_1) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x98) = *(undefined4 *)(param_1 + 0x9c);
  }
  else {
    for (iVar3 = *(int *)(iVar2 + 0x9c); iVar3 != param_1; iVar3 = *(int *)(iVar3 + 0x9c)) {
      iVar2 = iVar3;
    }
    *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  }
  iVar2 = *(int *)(param_1 + 0x98);
  *(int *)(param_1 + 0xa0) = param_1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  while (iVar2 != 0) {
    FUN_007f0210(iVar2,param_1);
    param_1 = extraout_ECX;
    iVar2 = *(int *)(extraout_EDX + 0x9c);
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0xa0) + 3);
  if ((bVar1 & 3) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xa0) + 8) = *(undefined4 *)(DAT_00c97b24 + 0xbc);
    *(int *)(*(int *)(param_1 + 0xa0) + 0xc) = DAT_00c97b24 + 0xbc;
    *(int *)(*(int *)(DAT_00c97b24 + 0xbc) + 4) = *(int *)(param_1 + 0xa0) + 8;
    *(int *)(DAT_00c97b24 + 0xbc) = *(int *)(param_1 + 0xa0) + 8;
  }
  *(byte *)(*(int *)(param_1 + 0xa0) + 3) = bVar1 | 3;
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0xc;
  return param_1;
}

