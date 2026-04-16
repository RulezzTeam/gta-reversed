/*
 * Decompiled function
 * Entry address: 0x4cd250
 * Signature: undefined FUN_004cd250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008026e0 @ 0x8026e0 | (global)
 * CALLEE: FUN_008027a0 @ 0x8027a0 | (global)
 * CALLEE: FUN_007ff270 @ 0x7ff270 | (global)
 * CALLEE: FUN_004cc0c0 @ 0x4cc0c0 | (global)
 * CALLEE: FUN_004cbb00 @ 0x4cbb00 | (global)
 * CALLEE: FUN_004cce60 @ 0x4cce60 | (global)
 * CALLEE: FUN_008001e0 @ 0x8001e0 | (global)
 * CALLEE: FUN_00802740 @ 0x802740 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_004cd250(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_008026e0(param_1[3],param_1[4],0x20);
  iVar2 = DAT_00b4e9e0;
  if (iVar1 != 0) {
    FUN_008027a0(iVar1);
    FUN_007ff270(iVar1,*param_1,0);
    if (*(char *)((int)param_1 + iVar2 + 8) == '\0') {
      if (DAT_00c9bef4 < 0x11) {
        uVar3 = 0x200;
      }
      else {
        iVar2 = FUN_004cc0c0();
        uVar3 = (-(uint)(iVar2 != 0) & 0x400) + 0x200;
      }
    }
    else if ((DAT_00c9bef4 < 0x11) || (iVar2 = FUN_004cc0c0(), iVar2 == 0)) {
      iVar2 = FUN_004cc0c0();
      uVar3 = (-(uint)(iVar2 != 0) & 0x200) + 0x100;
    }
    else {
      uVar3 = 0x500;
    }
    FUN_004cbb00(0,param_1,0);
    FUN_004cce60(0,param_1,*(byte *)(param_1 + 8) & 7 | uVar3 | 0x9000);
    FUN_008001e0(param_1,iVar1,0);
    FUN_00802740(iVar1);
  }
  return;
}

