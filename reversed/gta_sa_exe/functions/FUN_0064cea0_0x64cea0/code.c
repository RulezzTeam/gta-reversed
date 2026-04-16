/*
 * Decompiled function
 * Entry address: 0x64cea0
 * Signature: undefined FUN_0064cea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01565ca0 @ 0x486670 | (global)
 * CALLEE: thunk_FUN_0156e810 @ 0x4654b0 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

void FUN_0064cea0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00843178;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086f070;
  uStack_4 = 0;
  if (in_ECX[6] != 0) {
    thunk_FUN_01565ca0(in_ECX[6]);
    iVar1 = (in_ECX[6] - *DAT_00b74494) / 0xa18;
    thunk_FUN_0156e810((uint)*(byte *)(DAT_00b74494[1] + iVar1) + iVar1 * 0x100,1);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

