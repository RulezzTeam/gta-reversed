/*
 * Decompiled function
 * Entry address: 0x5d1170
 * Signature: undefined FUN_005d1170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d0d20 @ 0x5d0d20 | (global)
 * CALLEE: FUN_005d10b0 @ 0x5d10b0 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

bool FUN_005d1170(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = 0;
  DAT_00c16efc = 0;
  cVar6 = FUN_005d0d20(param_2,param_1);
  if (cVar6 == '\0') {
    return false;
  }
  cVar6 = FUN_005d10b0();
  while (cVar6 != '\0') {
    uVar7 = 0;
    if (DAT_008d2be0 != 0) {
      do {
        iVar8 = iVar8 + (uint)*(byte *)((int)DAT_00c16ee8 + uVar7);
        uVar7 = uVar7 + 1;
      } while (uVar7 < DAT_008d2be0);
    }
    cVar6 = FUN_005d10b0();
  }
  if ((3 < DAT_008d2be0) && (DAT_00c17034 == 0)) {
    bVar1 = *(byte *)((int)DAT_00c16ee8 + (DAT_008d2be0 - 4));
    iVar5 = *(int *)((int)DAT_00c16ee8 + (DAT_008d2be0 - 4));
    bVar2 = *(byte *)((int)DAT_00c16ee8 + (DAT_008d2be0 - 3));
    bVar3 = *(byte *)((int)DAT_00c16ee8 + (DAT_008d2be0 - 2));
    bVar4 = *(byte *)((int)DAT_00c16ee8 + (DAT_008d2be0 - 1));
    if (DAT_00c16ee8 == (void *)0x0) {
      _fclose(DAT_00c16ef0);
      return iVar8 - ((uint)bVar1 + (uint)bVar2 + (uint)bVar3 + (uint)bVar4) == iVar5;
    }
                    /* WARNING: Subroutine does not return */
    _free(DAT_00c16ee8);
  }
  if (DAT_00c16ee8 == (void *)0x0) {
    _fclose(DAT_00c16ef0);
    return false;
  }
                    /* WARNING: Subroutine does not return */
  _free(DAT_00c16ee8);
}

