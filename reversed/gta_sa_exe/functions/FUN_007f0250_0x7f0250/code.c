/*
 * Decompiled function
 * Entry address: 0x7f0250
 * Signature: int FUN_007f0250(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0050 @ 0x7f0050 | (global)
 * CALLEE: FUN_007f0210 @ 0x7f0210 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int __cdecl FUN_007f0250(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  
  iVar3 = FUN_007f0050(param_1,0);
  if (iVar3 != 0) {
    *(byte *)(iVar3 + 3) = *(byte *)(iVar3 + 3) & 0xfc;
    bVar1 = *(byte *)(*(int *)(iVar3 + 0xa0) + 3);
    if ((bVar1 & 3) == 0) {
      *(undefined4 *)(*(int *)(iVar3 + 0xa0) + 8) = *(undefined4 *)(DAT_00c97b24 + 0xbc);
      *(int *)(*(int *)(iVar3 + 0xa0) + 0xc) = DAT_00c97b24 + 0xbc;
      *(int *)(*(int *)(DAT_00c97b24 + 0xbc) + 4) = *(int *)(iVar3 + 0xa0) + 8;
      *(int *)(DAT_00c97b24 + 0xbc) = *(int *)(iVar3 + 0xa0) + 8;
    }
    *(byte *)(*(int *)(iVar3 + 0xa0) + 3) = bVar1 | 3;
    *(byte *)(iVar3 + 3) = *(byte *)(iVar3 + 3) | 0xc;
  }
  iVar4 = *(int *)(param_1 + 0x98);
  if (*(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 0xa0) = param_1;
    while (iVar4 != 0) {
      FUN_007f0210(iVar4,param_1);
      iVar3 = extraout_EDX_00;
      iVar4 = *(int *)(extraout_ECX_00 + 0x9c);
    }
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xa0);
    *(undefined4 *)(param_1 + 0xa0) = uVar2;
    if (iVar4 != 0) {
      do {
        FUN_007f0210(iVar4,uVar2);
        iVar4 = *(int *)(extraout_ECX + 0x9c);
      } while (iVar4 != 0);
      return extraout_EDX;
    }
  }
  return iVar3;
}

