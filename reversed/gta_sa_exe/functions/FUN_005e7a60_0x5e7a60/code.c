/*
 * Decompiled function
 * Entry address: 0x5e7a60
 * Signature: undefined FUN_005e7a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005e7a60(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  if (((((*(uint *)(in_ECX + 0x46c) & 0x600) == 0) &&
       (iVar2 = *(int *)(in_ECX + 0x530), iVar2 != 0x36)) && (iVar2 != 0x37)) &&
     ((iVar2 != 0x3f &&
      (*(undefined4 *)(in_ECX + 0x530) = 2, *(uint *)(in_ECX + 0x748) < DAT_00b7cb84)))) {
    puVar1 = (undefined4 *)(in_ECX + 0x738);
    *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xfffffff7 | 4;
    if (*(int *)(in_ECX + 0x738) != 0) {
      FUN_00571a00(puVar1);
    }
    *puVar1 = param_1;
    FUN_00571b70(puVar1);
    *(undefined4 *)(in_ECX + 0x73c) = 0x497423f0;
    *(undefined4 *)(in_ECX + 0x748) = 0;
    if (((*(int *)(in_ECX + 0x530) != 0x32) && (*(int *)(in_ECX + 0x530) != 0x3a)) &&
       ((*(uint *)(in_ECX + 0x46c) & 0x4000000) == 0)) {
      *(uint *)(in_ECX + 0x528) = *(uint *)(in_ECX + 0x528) & 0xfffffffd;
    }
  }
  return;
}

