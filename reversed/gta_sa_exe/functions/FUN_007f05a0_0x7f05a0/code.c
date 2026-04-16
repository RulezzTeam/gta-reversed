/*
 * Decompiled function
 * Entry address: 0x7f05a0
 * Signature: undefined FUN_007f05a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_007f0210 @ 0x7f0210 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 */

undefined4 FUN_007f05a0(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  int iVar4;
  int extraout_EDX;
  
  FUN_00808740(&DAT_008e2270,param_1);
  iVar3 = *(int *)(param_1 + 4);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0x98);
    if (iVar2 == param_1) {
      *(undefined4 *)(iVar3 + 0x98) = *(undefined4 *)(param_1 + 0x9c);
    }
    else {
      for (iVar3 = *(int *)(iVar2 + 0x9c); iVar3 != param_1; iVar3 = *(int *)(iVar3 + 0x9c)) {
        iVar2 = iVar3;
      }
      *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
    }
    iVar3 = *(int *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(int *)(param_1 + 0xa0) = param_1;
    if (iVar3 != 0) {
      do {
        FUN_007f0210(iVar3,param_1);
        iVar3 = *(int *)(extraout_ECX + 0x9c);
        iVar4 = extraout_EDX;
      } while (iVar3 != extraout_EDX);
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
  }
  if ((*(byte *)(param_1 + 3) & 3) != 0) {
    **(undefined4 **)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 0xc);
  }
  for (iVar3 = *(int *)(param_1 + 0x98); iVar3 != iVar4; iVar3 = *(int *)(iVar3 + 0x9c)) {
    *(int *)(iVar3 + 4) = iVar4;
  }
  (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9796c + DAT_00c97b24),param_1);
  return 1;
}

