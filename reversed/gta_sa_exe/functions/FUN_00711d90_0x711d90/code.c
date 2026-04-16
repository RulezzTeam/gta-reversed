/*
 * Decompiled function
 * Entry address: 0x711d90
 * Signature: undefined FUN_00711d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: FUN_00711760 @ 0x711760 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_0070fae0 @ 0x70fae0 | (global)
 * CALLEE: FUN_00710310 @ 0x710310 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

uint FUN_00711d90(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  
  uVar3 = FUN_0049ea50();
  if ((0 < (int)uVar3) &&
     (uVar3 = DAT_00c1703c, 0x1f < *(int *)(*(int *)(DAT_00c1703c + 0x60) + 0x14))) {
    DAT_00c6a899 = DAT_00c6a899 + 1;
    FUN_00711760(param_1,(DAT_00c6a899 & 7) != 0);
    DAT_00c6a170 = (void *)FUN_0072f420(0x6000,0);
    DAT_00c6a174 = FUN_0072f420(0x6000,0);
    DAT_00c6a178 = FUN_0072f420(0x6000,0);
    bVar4 = 0;
    iVar1 = DAT_00c6a16c;
    while (iVar2 = iVar1, iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x14);
      if (*(char *)(iVar2 + 6) == '\x01') {
        if ((bVar4 & 3) == DAT_00c6a898) {
          FUN_00710310(iVar2,param_1);
        }
        bVar4 = bVar4 + 1;
      }
      else if (*(char *)(iVar2 + 6) == '\x02') {
        FUN_0070fae0(iVar2,param_1);
      }
    }
    DAT_00c6a898 = DAT_00c6a898 + 1 & 3;
                    /* WARNING: Subroutine does not return */
    _free(DAT_00c6a170);
  }
  return uVar3 & 0xffffff00;
}

