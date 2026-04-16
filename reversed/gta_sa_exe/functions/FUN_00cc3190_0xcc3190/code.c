/*
 * Decompiled function
 * Entry address: 0xcc3190
 * Signature: undefined FUN_00cc3190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155781a, 4) | (global)
 * CALLEE: FUN_01139730 @ 0x1139730 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: ? @ (ram, 0x15576d2, 4) | (global)
 * CALLEE: FUN_01139070 @ 0x1139070 | (global)
 * CALLEE: ? @ (ram, 0x155781e, 4) | (global)
 * CALLEE: FUN_01139150 @ 0x1139150 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00cc3190(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_8;
  
  iVar1 = (*DAT_0155781a)(s_____pipe_SecuROM_Profiler_014260c8,100);
  if ((iVar1 == 0) && (DAT_014260c0 != 0)) {
    uVar2 = FUN_01139730();
    _sprintf(&DAT_01422e20,s_profiler__failed_to_wait_for_pip_014260e4,uVar2);
    (*DAT_015576d2)(&DAT_01422e20);
    DAT_014260c4 = 0xffffffff;
  }
  DAT_014260c4 = FUN_01139070(s_____pipe_SecuROM_Profiler_01426110,0x40000000,0,0,3,0,0);
  if (DAT_014260c4 == -1) {
    iVar1 = FUN_01139730();
    if ((iVar1 != 0xe7) && (DAT_014260c0 != 0)) {
      _sprintf(&DAT_01422e20,s_profiler__failed_to_open_pipe__e_0142612c,iVar1);
      (*DAT_015576d2)(&DAT_01422e20);
    }
  }
  else {
    uStack_8 = 2;
    iVar1 = (*DAT_0155781e)(DAT_014260c4,&uStack_8,0,0);
    if (iVar1 == 0) {
      if (DAT_014260c0 != 0) {
        uVar2 = FUN_01139730();
        _sprintf(&DAT_01422e20,s_profiler__failed_to_set_pipe_mod_01426154,uVar2);
        (*DAT_015576d2)(&DAT_01422e20);
        FUN_01139150(DAT_014260c4);
      }
      DAT_014260c4 = -1;
    }
    else {
      DAT_01390318 = 1;
    }
  }
  return;
}

