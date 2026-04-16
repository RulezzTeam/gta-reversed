/*
 * Decompiled function
 * Entry address: 0x7f0b00
 * Signature: undefined FUN_007f0b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0210 @ 0x7f0210 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

int FUN_007f0b00(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x98);
    if (iVar3 == param_2) {
      *(undefined4 *)(iVar2 + 0x98) = *(undefined4 *)(param_2 + 0x9c);
    }
    else {
      for (iVar2 = *(int *)(iVar3 + 0x9c); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x9c)) {
        iVar3 = iVar2;
      }
      *(undefined4 *)(iVar3 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
    }
    iVar2 = *(int *)(param_2 + 0x98);
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 0x9c) = 0;
    *(int *)(param_2 + 0xa0) = param_2;
    while (iVar2 != 0) {
      FUN_007f0210(iVar2,param_2);
      param_2 = extraout_ECX;
      iVar2 = *(int *)(extraout_EDX + 0x9c);
    }
    bVar1 = *(byte *)(*(int *)(param_2 + 0xa0) + 3);
    if ((bVar1 & 3) == 0) {
      *(undefined4 *)(*(int *)(param_2 + 0xa0) + 8) = *(undefined4 *)(DAT_00c97b24 + 0xbc);
      *(int *)(*(int *)(param_2 + 0xa0) + 0xc) = DAT_00c97b24 + 0xbc;
      *(int *)(*(int *)(DAT_00c97b24 + 0xbc) + 4) = *(int *)(param_2 + 0xa0) + 8;
      *(int *)(DAT_00c97b24 + 0xbc) = *(int *)(param_2 + 0xa0) + 8;
    }
    *(byte *)(*(int *)(param_2 + 0xa0) + 3) = bVar1 | 3;
    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 0xc;
  }
  *(undefined4 *)(param_2 + 0x9c) = *(undefined4 *)(param_1 + 0x98);
  *(int *)(param_1 + 0x98) = param_2;
  iVar2 = *(int *)(param_2 + 0x98);
  *(int *)(param_2 + 4) = param_1;
  uVar4 = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(param_2 + 0xa0) = uVar4;
  while (iVar2 != 0) {
    FUN_007f0210(iVar2,uVar4);
    param_2 = extraout_ECX_00;
    iVar2 = *(int *)(extraout_EDX_00 + 0x9c);
  }
  if ((*(byte *)(param_2 + 3) & 3) != 0) {
    **(undefined4 **)(param_2 + 0xc) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(*(int *)(param_2 + 8) + 4) = *(undefined4 *)(param_2 + 0xc);
    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) & 0xfc;
  }
  bVar1 = *(byte *)(*(int *)(param_2 + 0xa0) + 3);
  if ((bVar1 & 3) == 0) {
    *(undefined4 *)(*(int *)(param_2 + 0xa0) + 8) = *(undefined4 *)(DAT_00c97b24 + 0xbc);
    *(int *)(*(int *)(param_2 + 0xa0) + 0xc) = DAT_00c97b24 + 0xbc;
    *(int *)(*(int *)(DAT_00c97b24 + 0xbc) + 4) = *(int *)(param_2 + 0xa0) + 8;
    *(int *)(DAT_00c97b24 + 0xbc) = *(int *)(param_2 + 0xa0) + 8;
  }
  *(byte *)(*(int *)(param_2 + 0xa0) + 3) = bVar1 | 3;
  *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 0xc;
  return param_1;
}

