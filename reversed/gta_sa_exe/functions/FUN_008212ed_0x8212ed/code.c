/*
 * Decompiled function
 * Entry address: 0x8212ed
 * Signature: undefined FUN_008212ed(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: exception @ 0x822da8 | exception
 * CALLEE: _atexit @ 0x821d1e | (global)
 * CALLEE: exception @ 0x822de5 | exception
 * CALLEE: __CxxThrowException@8 @ 0x822d5d | (global)
 * TYPE: char * | char
 * TYPE: undefined * *[3] | undefined * *[3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008212ed(void)

{
  undefined **appuStack_14 [3];
  char *pcStack_8;
  
  if ((_DAT_00c9abf8 & 1) == 0) {
    _DAT_00c9abf8 = _DAT_00c9abf8 | 1;
    pcStack_8 = "bad allocation";
    exception::exception((exception *)&DAT_00c9abec,&pcStack_8);
    _DAT_00c9abec = &PTR_FUN_00887da8;
    _atexit((_func_4879 *)&LAB_00856c90);
  }
  exception::exception((exception *)appuStack_14,(exception *)&DAT_00c9abec);
  appuStack_14[0] = &PTR_FUN_00887da8;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(appuStack_14,&DAT_008a1ed4);
}

