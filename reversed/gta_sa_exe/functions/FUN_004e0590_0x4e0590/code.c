/*
 * Decompiled function
 * Entry address: 0x4e0590
 * Signature: undefined FUN_004e0590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005389e0 @ 0x5389e0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_004dfba0 @ 0x4dfba0 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * TYPE: int * | int
 * TYPE: FILE * | FILE
 * TYPE: uint | uint
 * TYPE: void * | void
 */

undefined4 FUN_004e0590(void)

{
  int *piVar1;
  FILE *_File;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int *in_ECX;
  
  _File = (FILE *)thunk_FUN_008232d8("AUDIO\\CONFIG\\BANKSLOT.DAT",&DAT_00859c6c);
  if ((int)_File < 1) {
    return 0;
  }
  uVar2 = FUN_005389e0(_File);
  if (2 < uVar2) {
    piVar1 = in_ECX + 3;
    FUN_00538950(_File,piVar1,2);
    pvVar3 = operator_new((short)*piVar1 * 0x12d4);
    *in_ECX = (int)pvVar3;
    if (pvVar3 != (void *)0x0) {
      iVar4 = FUN_00538950(_File,pvVar3,uVar2 - 2);
      if (uVar2 - 2 != iVar4) {
        _fclose(_File);
                    /* WARNING: Subroutine does not return */
        _free((void *)*in_ECX);
      }
      _fclose(_File);
      FUN_004dfba0();
      iVar4 = (short)*piVar1 * 0x12d4;
      iVar4 = *(int *)(iVar4 + *in_ECX + -0x12d0) + *(int *)(iVar4 + -0x12d4 + *in_ECX);
      in_ECX[6] = iVar4;
      iVar4 = FUN_0072f420(iVar4,0);
      in_ECX[7] = iVar4;
      return 1;
    }
  }
  _fclose(_File);
  return 0;
}

