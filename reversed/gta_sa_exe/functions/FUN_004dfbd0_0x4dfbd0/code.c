/*
 * Decompiled function
 * Entry address: 0x4dfbd0
 * Signature: undefined FUN_004dfbd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005389e0 @ 0x5389e0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: FILE * | FILE
 * TYPE: short | short
 * TYPE: int | int
 */

undefined4 FUN_004dfbd0(void)

{
  FILE *_File;
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  int in_ECX;
  short sVar4;
  
  _File = (FILE *)thunk_FUN_008232d8("AUDIO\\CONFIG\\BANKLKUP.DAT",&DAT_00859c6c);
  if ((int)_File < 1) {
    return 0;
  }
  uVar1 = FUN_005389e0(_File);
  if (uVar1 == 0) {
    _fclose(_File);
    return 0;
  }
  sVar4 = (short)(uVar1 / 0xc);
  *(short *)(in_ECX + 0xe) = sVar4;
  pvVar2 = operator_new(sVar4 * 0xc);
  *(void **)(in_ECX + 4) = pvVar2;
  uVar3 = FUN_00538950(_File,pvVar2,uVar1);
  if (uVar1 != uVar3) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 4));
  }
  _fclose(_File);
  return 1;
}

