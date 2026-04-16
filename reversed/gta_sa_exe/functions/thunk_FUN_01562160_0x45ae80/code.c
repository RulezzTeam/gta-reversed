/*
 * Decompiled function
 * Entry address: 0x45ae80
 * Signature: undefined thunk_FUN_01562160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d5d70 @ 0x6d5d70 | (global)
 * CALLEE: thunk_FUN_0156e810 @ 0x4654b0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

void thunk_FUN_01562160(undefined1 param_1)

{
  int iVar1;
  
  if (*(char *)((&DAT_00b7ce48)[(uint)DAT_00b7cd74 * 100] + 0x4a4) == '\x02') {
    FUN_006d5d70(1);
    iVar1 = ((&DAT_00b7ce48)[(uint)DAT_00b7cd74 * 100] - *DAT_00b74494) / 0xa18;
    thunk_FUN_0156e810((uint)*(byte *)(iVar1 + DAT_00b74494[1]) + iVar1 * 0x100,1);
  }
  *(byte *)((&DAT_00b7ce48)[(uint)DAT_00b7cd74 * 100] + 0x428) =
       *(byte *)((&DAT_00b7ce48)[(uint)DAT_00b7cd74 * 100] + 0x428) & 0xf7;
  iVar1 = (uint)DAT_00b7cd74 * 400;
  *(undefined4 *)(&DAT_00b7ce78 + iVar1) = DAT_00b7cb84;
  (&DAT_00b7ce75)[iVar1] = 1;
  (&DAT_00b7ce76)[iVar1] = param_1;
  (&DAT_00b7ce77)[iVar1] = 1;
  return;
}

