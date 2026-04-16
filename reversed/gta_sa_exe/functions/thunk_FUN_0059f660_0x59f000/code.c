/*
 * Decompiled function
 * Entry address: 0x59f000
 * Signature: undefined thunk_FUN_0059f660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00409c90 @ 0x409c90 | (global)
 * CALLEE: thunk_FUN_01569cd0 @ 0x46abc0 | (global)
 * CALLEE: thunk_FUN_0156dbe0 @ 0x4107d0 | (global)
 * CALLEE: FUN_00587c60 @ 0x587c60 | (global)
 * CALLEE: FUN_004c4bb0 @ 0x4c4bb0 | (global)
 * CALLEE: FUN_00731a30 @ 0x731a30 | (global)
 * CALLEE: FUN_0059f450 @ 0x59f450 | (global)
 * CALLEE: FUN_0044d960 @ 0x44d960 | (global)
 * CALLEE: FUN_005393f0 @ 0x5393f0 | (global)
 * CALLEE: FUN_00542450 @ 0x542450 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: float * | float
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

void thunk_FUN_0059f660(void)

{
  int iVar1;
  float *pfVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083d228;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00866f60;
  uStack_4 = 0;
  if ((in_ECX[0x50] & 0x300000) != 0) {
    FUN_00409c90(*(short *)(&DAT_00a90cf0 + *(short *)(in_ECX + 0x5a) * 0x14) + 0x6676);
    in_ECX[0x50] = in_ECX[0x50] & 0xffcfffff;
    thunk_FUN_01569cd0();
    *(undefined2 *)(in_ECX + 0x5a) = 0xffff;
  }
  if ((*(byte *)((int)in_ECX + 0x142) & 1) != 0) {
    thunk_FUN_0156dbe0(*(undefined1 *)
                        (*(int *)((&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 0x14) + 0x28));
  }
  iVar1 = ((int)in_ECX - *DAT_00b7449c) / 0x19c;
  FUN_00587c60(3,(uint)*(byte *)(DAT_00b7449c[1] + iVar1) + iVar1 * 0x100);
  if (*(short *)((int)in_ECX + 0x14a) != -1) {
    FUN_004c4bb0();
  }
  if (*(short *)((int)in_ECX + 0x16a) != -1) {
    FUN_00731a30((int)*(short *)((int)in_ECX + 0x16a));
  }
  if ((*(char *)(in_ECX + 0x4f) == '\x03') && (DAT_00bb4a70 != 0)) {
    DAT_00bb4a70 = DAT_00bb4a70 + -1;
  }
  FUN_0059f450();
  if ((int)*(short *)((int)in_ECX + 0x22) == (uint)DAT_008cd6b8) {
    iVar1 = *(int *)(in_ECX[0x5c] + 0x14);
    if (iVar1 == 0) {
      pfVar2 = (float *)(in_ECX[0x5c] + 4);
    }
    else {
      pfVar2 = (float *)(iVar1 + 0x30);
    }
    FUN_0044d960(*pfVar2 - 12.0,*pfVar2 + 12.0,pfVar2[1] - 12.0,pfVar2[1] + 12.0,0);
  }
  if (in_ECX[0x59] != 0) {
    FUN_005393f0();
  }
  uStack_4 = 0xffffffff;
  FUN_00542450();
  ExceptionList = pvStack_c;
  return;
}

