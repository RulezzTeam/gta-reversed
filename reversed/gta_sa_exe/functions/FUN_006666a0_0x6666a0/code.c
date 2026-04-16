/*
 * Decompiled function
 * Entry address: 0x6666a0
 * Signature: undefined FUN_006666a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00661bb0 @ 0x661bb0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00666360 @ 0x666360 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_006666a0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  
  cVar2 = FUN_00661bb0(param_1,*(undefined4 *)(in_ECX + 0xc));
  if (cVar2 == '\0') {
    *(byte *)(in_ECX + 0x2c) = *(byte *)(in_ECX + 0x2c) | 4;
    return 0;
  }
  iVar4 = *(int *)(*(int *)(in_ECX + 0xc) + 0x58c);
  iVar1 = *(int *)(iVar4 + 0x14);
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)(iVar4 + 4);
  }
  else {
    puVar3 = (undefined4 *)(iVar1 + 0x30);
  }
  *(undefined4 *)(in_ECX + 0x10) = *puVar3;
  *(undefined4 *)(in_ECX + 0x14) = puVar3[1];
  *(undefined4 *)(in_ECX + 0x18) = puVar3[2];
  *(int *)(*(int *)(*(int *)(in_ECX + 0xc) + 0x480) + 0xa4) = param_1;
  iVar4 = FUN_0056e210(0xffffffff);
  FUN_00571b70(*(int *)(iVar4 + 0x480) + 0xa4);
  iVar4 = *(int *)(*(int *)(in_ECX + 0xc) + 0x480);
  iVar1 = *(int *)(iVar4 + 0xa8);
  if (iVar1 != param_1) {
    if (iVar1 != 0) {
      FUN_00571a00(iVar4 + 0xa8);
    }
    *(int *)(*(int *)(*(int *)(in_ECX + 0xc) + 0x480) + 0xa8) = param_1;
    FUN_00571b70(*(int *)(*(int *)(in_ECX + 0xc) + 0x480) + 0xa8);
  }
  uVar5 = FUN_00666360(0x38b,param_1);
  return uVar5;
}

