/*
 * Decompiled function
 * Entry address: 0x43e6d0
 * Signature: undefined FUN_0043e6d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040be60 @ 0x40be60 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: thunk_FUN_015703e0 @ 0x40bda0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_0043e6d0(void)

{
  int iVar1;
  char *in_ECX;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_00b72914 == 0) {
    FUN_0040be60();
    return;
  }
  iVar1 = __stricmp("bar1",in_ECX);
  if (iVar1 == 0) {
    uStack_20 = 0xc;
    uStack_1c = 0x38;
    uStack_18 = 0x5d;
    uStack_14 = 0x65;
    uStack_10 = 0x14;
    uStack_c = 0x16;
    uStack_8 = 0x3a;
    uStack_4 = 0x3c;
    thunk_FUN_015703e0(&uStack_20);
  }
  iVar1 = __stricmp("strip2",in_ECX);
  if (iVar1 == 0) {
    uStack_20 = 0x100;
    uStack_1c = 0x101;
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffffffff;
    uStack_10 = 0xffffffff;
    uStack_c = 0xffffffff;
    uStack_8 = 0xffffffff;
    uStack_4 = 0xffffffff;
    thunk_FUN_015703e0(&uStack_20);
  }
  iVar1 = __stricmp("LAstrip",in_ECX);
  if (iVar1 == 0) {
    uStack_20 = 0x57;
    uStack_1c = 0xf4;
    uStack_18 = 0xf6;
    uStack_14 = 0xffffffff;
    uStack_10 = 0xffffffff;
    uStack_c = 0xffffffff;
    uStack_8 = 0xffffffff;
    uStack_4 = 0xffffffff;
    thunk_FUN_015703e0(&uStack_20);
  }
  iVar1 = __stricmp("MAFCAS",in_ECX);
  if (iVar1 == 0) {
    uStack_20 = 9;
    uStack_1c = 0x28;
    uStack_18 = 0x3b;
    uStack_14 = 0x62;
    uStack_10 = 0x38;
    uStack_c = 0x52;
    uStack_8 = 0x5f;
    uStack_4 = 0xe;
    thunk_FUN_015703e0(&uStack_20);
  }
  iVar1 = __stricmp("TRICAS",in_ECX);
  if (iVar1 == 0) {
    uStack_20 = 0xc;
    uStack_1c = 0x14;
    uStack_18 = 0x26;
    uStack_14 = 0x2b;
    uStack_10 = 0x5e;
    uStack_c = 0x5b;
    uStack_8 = 0x3a;
    uStack_4 = 0x53;
    thunk_FUN_015703e0(&uStack_20);
  }
  return;
}

