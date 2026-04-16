/*
 * Decompiled function
 * Entry address: 0x5d10b0
 * Signature: undefined FUN_005d10b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: FUN_00538a50 @ 0x538a50 | (global)
 * CALLEE: FUN_005d0e30 @ 0x5d0e30 | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_005d10b0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_00c16efc != '\0') {
    return 0;
  }
  if (DAT_00c16ef8 < DAT_00c16ef4 + 0xc800U) {
    uVar4 = DAT_00c16ef8 - DAT_00c16ef4;
    if (uVar4 == 0) {
      return 0;
    }
  }
  else {
    uVar4 = 0xc800;
  }
  if (uVar4 == (uVar4 + 3 & 0xfffffffc)) {
    uVar2 = FUN_00538950(DAT_00c16ef0,DAT_00c16ee8,uVar4);
    iVar3 = FUN_00538a50(DAT_00c16ef0);
    if ((iVar3 == 0) && (uVar2 == uVar4)) {
      DAT_00c16ef4 = DAT_00c16ef4 + uVar4;
      DAT_008d2be0 = uVar4;
      DAT_00c16eec = 0;
      return 1;
    }
    DAT_00c17034 = 5;
    cVar1 = FUN_005d0e30();
    if (cVar1 == '\0') {
      DAT_00c17034 = 6;
    }
    DAT_00c16efc = '\x01';
  }
  return 0;
}

