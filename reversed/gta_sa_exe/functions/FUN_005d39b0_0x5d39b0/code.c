/*
 * Decompiled function
 * Entry address: 0x5d39b0
 * Signature: undefined FUN_005d39b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f3270 @ 0x6f3270 | (global)
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005d39b0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uStack_4;
  
  FUN_006f3270();
  FUN_005d1300(&DAT_00c279d4,4);
  FUN_005d1300(&DAT_00c279d1,1);
  FUN_005d1300(&DAT_00c279d0,1);
  uVar1 = 0;
  if (0 < DAT_00c279d4) {
    do {
      FUN_005d1300(&uStack_4,2);
      if ((ushort)uStack_4 < 500) {
        FUN_005d1300(&DAT_00c27ad0 + (uStack_4 & 0xffff) * 0x20,0x20);
      }
      uVar1 = uVar1 + 1;
    } while ((int)(uVar1 & 0xffff) < DAT_00c279d4);
  }
  FUN_005d1300(&DAT_00c27ac8,4);
  puVar2 = &DAT_00c279d8;
  iVar3 = 0xf;
  do {
    FUN_005d1300(puVar2,0x10);
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 1;
}

