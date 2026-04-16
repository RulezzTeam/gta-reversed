/*
 * Decompiled function
 * Entry address: 0x5914d0
 * Signature: undefined FUN_005914d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f1fd0 @ 0x7f1fd0 | (global)
 * CALLEE: FUN_007f2450 @ 0x7f2450 | (global)
 * CALLEE: FUN_00594bd0 @ 0x594bd0 | (global)
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005914d0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x40) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x2c) = 0x3f800000;
  *puVar1 = 0x3f800000;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(uint *)(in_ECX + 0x24) = *(uint *)(in_ECX + 0x24) | 0x20003;
  FUN_007f1fd0(puVar1,&uStack_c,*(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x20),0);
  FUN_007f2450(puVar1,param_1,2);
  iVar2 = FUN_00594bd0();
  if (*(int *)(iVar2 + 0x18) != 0) {
    FUN_007f18b0(puVar1,puVar1,*(int *)(*(int *)(iVar2 + 0x18) + 4) + 0x10);
    return;
  }
  FUN_007f18b0(puVar1,puVar1,0);
  return;
}

