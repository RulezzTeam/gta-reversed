/*
 * Decompiled function
 * Entry address: 0x444040
 * Signature: undefined FUN_00444040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005fb0a0 @ 0x5fb0a0 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: int | int
 */

void FUN_00444040(void)

{
  int iVar1;
  int iStack_4;
  
  iStack_4 = 0;
  FUN_0056e210(0xffffffff);
  FUN_005fb0a0(&iStack_4);
  if (iStack_4 != 0) {
    iVar1 = __stricmp(DAT_0096ab88,"CHC");
    if (iVar1 == 0) {
      FUN_005effe0(0xd0,0,0x3f800000,0,0,0);
      return;
    }
    iVar1 = __stricmp(DAT_0096ab88,"LFL");
    if (iVar1 == 0) {
      FUN_005effe0(0xd1,0,0x3f800000,0,0,0);
      return;
    }
    iVar1 = __stricmp(DAT_0096ab88,"EBE");
    if (iVar1 == 0) {
      FUN_005effe0(0xd2,0,0x3f800000,0,0,0);
      return;
    }
    iVar1 = __stricmp(DAT_0096ab88,"ELS");
    if (iVar1 == 0) {
      FUN_005effe0(0xd3,0,0x3f800000,0,0,0);
      return;
    }
    iVar1 = __stricmp(DAT_0096ab88,"JEF");
    if (iVar1 == 0) {
      FUN_005effe0(0xd4,0,0x3f800000,0,0,0);
      return;
    }
    iVar1 = __stricmp(DAT_0096ab88,"GLN");
    if (iVar1 == 0) {
      FUN_005effe0(0xd5,0,0x3f800000,0,0,0);
      return;
    }
    iVar1 = __stricmp(DAT_0096ab88,"IWD");
    if (iVar1 == 0) {
      FUN_005effe0(0xd6,0,0x3f800000,0,0,0);
      return;
    }
    iVar1 = __stricmp(DAT_0096ab88,(char *)&PTR_DAT_008598d4);
    if (iVar1 == 0) {
      FUN_005effe0(0xd7,0,0x3f800000,0,0,0);
      return;
    }
    iVar1 = __stricmp(DAT_0096ab88,"LMEX");
    if (iVar1 == 0) {
      FUN_005effe0(0xd8,0,0x3f800000,0,0,0);
      return;
    }
    iVar1 = __stricmp(DAT_0096ab88,"LIND");
    if (iVar1 == 0) {
      FUN_005effe0(0xd9,0,0x3f800000,0,0,0);
      return;
    }
    iVar1 = __stricmp(DAT_0096ab88,"PLS");
    if (iVar1 == 0) {
      FUN_005effe0(0xda,0,0x3f800000,0,0,0);
      return;
    }
    iVar1 = __stricmp(DAT_0096ab88,"SUN");
    if (iVar1 == 0) {
      FUN_005effe0(0xdb,0,0x3f800000,0,0,0);
    }
  }
  return;
}

