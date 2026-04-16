/*
 * Decompiled function
 * Entry address: 0x825a79
 * Signature: undefined FUN_00825a79(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: FUN_0082589a @ 0x82589a | (global)
 * CALLEE: __local_unwind2 @ 0x8218d6 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: FUN_00825183 @ 0x825183 | (global)
 * CALLEE: FUN_0082524d @ 0x82524d | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: FUN_00825bc2 @ 0x825bc2 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

int FUN_00825a79(int param_1,int param_2)

{
  undefined4 *_Memory;
  int iVar1;
  int iStack_24;
  undefined1 auStack_14 [8];
  undefined4 uStack_c;
  undefined *puStack_8;
  
  puStack_8 = &DAT_00888270;
  uStack_c = 0x825a85;
  if ((param_1 < 0) || (5 < param_1)) {
    iStack_24 = 0;
  }
  else {
    __lock(0xc);
    puStack_8 = (undefined *)0x0;
    if (param_2 == 0) {
      iStack_24 = FUN_0082589a();
      __local_unwind2(auStack_14,0xffffffff);
    }
    else {
      _Memory = _malloc(0x54);
      if (_Memory == (undefined4 *)0x0) {
        iStack_24 = 0;
      }
      else {
        iStack_24 = FUN_0082589a();
        if (iStack_24 != 0) {
          *_Memory = 0;
          _Memory[1] = CodePage_00c9af40;
          _Memory[2] = DAT_00c9af44;
          for (iVar1 = 0; iVar1 < 6; iVar1 = iVar1 + 1) {
            _Memory[iVar1 + 3] = (&DAT_00c9af28)[iVar1];
          }
          _Memory[9] = DAT_008e37c0;
          _Memory[10] = DAT_008e37d0;
          _Memory[0xb] = DAT_00c9c2cc;
          _Memory[0xc] = DAT_00c9c2d0;
          _Memory[0xd] = DAT_00c9c2c8;
          _Memory[0xe] = PTR_PTR_008e37bc;
          _Memory[0xf] = DAT_00c9af00;
          _Memory[0x10] = DAT_00c9c2c4;
          _Memory[0x11] = DAT_00c9c2c0;
          _Memory[0x12] = PTR_DAT_008e3780;
          _Memory[0x13] = PTR_PTR_008e36c0;
          _Memory[0x14] = DAT_00c9aefc;
          if ((*(int *)PTR_DAT_008e2f14 == 0) && ((undefined4 *)PTR_DAT_008e2f14 != &DAT_008e2ec0))
          {
            FUN_00825183(PTR_DAT_008e2f14);
          }
          PTR_DAT_008e2f14 = (undefined *)_Memory;
          FUN_0082524d();
        }
      }
      if ((iStack_24 == 0) && (_Memory != (undefined4 *)0x0)) {
                    /* WARNING: Subroutine does not return */
        _free(_Memory);
      }
      puStack_8 = (undefined *)0xffffffff;
      FUN_00825bc2();
    }
  }
  return iStack_24;
}

