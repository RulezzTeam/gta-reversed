/*
 * Decompiled function
 * Entry address: 0x6d1280
 * Signature: undefined FUN_006d1280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_005448b0 @ 0x5448b0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006d1280(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x42a) & 0x20) == 0) {
    return 0;
  }
  if (((((*(byte *)(in_ECX + 0x36) & 0xf8) != 0) && ((*(uint *)(in_ECX + 0x40) & 0x400000) != 0)) &&
      (iVar2 = FUN_0056e210(0xffffffff), param_1 != iVar2)) &&
     (iVar2 = FUN_0056e0d0(0xffffffff,0), param_1 != iVar2)) {
    return 0;
  }
  iVar2 = FUN_0056e210(0xffffffff);
  if (((iVar2 != 0) && (iVar2 = FUN_0056e210(0xffffffff), param_1 == iVar2)) &&
     (iVar2 = FUN_0056e210(0xffffffff), *(int *)(iVar2 + 0xfc) == in_ECX)) {
    return 0;
  }
  *param_3 = '\0';
  cVar1 = FUN_005448b0(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  if (((*param_3 != '\0') && ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0)) &&
     (*(float *)(in_ECX + 0x4c0) < 250.0)) {
    return 0;
  }
  return 1;
}

