/*
 * Decompiled function
 * Entry address: 0x5d0f80
 * Signature: undefined FUN_005d0f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d0f80 @ 0x5d0f80 | (global)
 * CALLEE: FUN_00538970 @ 0x538970 | (global)
 * CALLEE: FUN_00538a50 @ 0x538a50 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_005d0f80(char param_1)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_00c16efc != '\0') {
    return 0;
  }
  if (DAT_00c16eec != 0) {
    uVar1 = 0;
    if (DAT_00c16eec != 0) {
      do {
        DAT_00c16134 = DAT_00c16134 + (uint)*(byte *)((int)DAT_00c16ee8 + uVar1);
        uVar1 = uVar1 + 1;
      } while (uVar1 < DAT_00c16eec);
    }
    if (param_1 != '\0') {
      if (0xc7fc < DAT_00c16eec) {
        FUN_005d0f80(0);
      }
      *(int *)((int)DAT_00c16ee8 + DAT_00c16eec) = DAT_00c16134;
      DAT_00c16eec = DAT_00c16eec + 4;
    }
    uVar1 = FUN_00538970(DAT_00c16ef0,DAT_00c16ee8,DAT_00c16eec);
    iVar2 = FUN_00538a50(DAT_00c16ef0);
    if ((iVar2 != 0) || (uVar1 != DAT_00c16eec)) {
      DAT_00c17034 = 0xb;
      if (DAT_00c16ee8 == (void *)0x0) {
        iVar2 = _fclose(DAT_00c16ef0);
        if (iVar2 != 0) {
          DAT_00c17034 = 6;
        }
        _strncpy(&DAT_00c16030,&DAT_00c16db8,0x103);
        DAT_00c16efc = 1;
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      _free(DAT_00c16ee8);
    }
    DAT_00c16ef4 = DAT_00c16ef4 + DAT_00c16eec;
    DAT_00c16eec = 0;
  }
  return 1;
}

