/*
 * Decompiled function
 * Entry address: 0x671800
 * Signature: undefined FUN_00671800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00669690 @ 0x669690 | (global)
 * CALLEE: FUN_00671750 @ 0x671750 | (global)
 * CALLEE: FUN_0066ebe0 @ 0x66ebe0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_00671800(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  if (-1 < *(int *)(in_ECX + 0x3c)) {
    *(undefined4 *)(in_ECX + 0x40) = DAT_00b7cb84;
    *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x3c);
    *(undefined1 *)(in_ECX + 0x48) = 1;
  }
  if ((*(byte *)(in_ECX + 0x4c) & 8) != 0) {
    *(undefined4 *)(in_ECX + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 0;
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x5c) = 0;
  }
  if ((*(uint *)(param_1 + 0x46c) & 0x100) != 0) {
    FUN_00669690(0x2c0,param_1);
    return;
  }
  FUN_00671750(param_1,in_ECX + 0xc,*(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x20),
               *(undefined4 *)(in_ECX + 0x24),1);
  uVar1 = *(uint *)(in_ECX + 0x4c);
  uVar3 = uVar1 & 0xfffffffb;
  *(uint *)(in_ECX + 0x4c) = uVar3;
  if ((uVar3 >> 1 & 1) == 0) {
    iVar2 = 900;
  }
  else if (*(int *)(in_ECX + 0x38) == **(int **)(in_ECX + 0x30)) {
    iVar2 = 0x516;
  }
  else {
    iVar2 = (-(uint)(*(int *)(in_ECX + 0x38) + 1 != **(int **)(in_ECX + 0x30)) & 0xfffffffd) + 0x387
    ;
  }
  if ((uVar1 & 8) != 0) {
    iVar2 = FUN_0066ebe0(param_1,iVar2);
  }
  FUN_00669690(iVar2,param_1);
  return;
}

