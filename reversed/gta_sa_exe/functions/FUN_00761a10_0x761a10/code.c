/*
 * Decompiled function
 * Entry address: 0x761a10
 * Signature: undefined FUN_00761a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_00764e70 @ 0x764e70 | (global)
 * CALLEE: FUN_00764c60 @ 0x764c60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f2070 @ 0x7f2070 | (global)
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * CALLEE: FUN_00764a70 @ 0x764a70 | (global)
 * CALLEE: FUN_00764b50 @ 0x764b50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97b24 | DAT_00c97b24 | read | type:— | value:../../data/globals/DAT_00c97b24/code.c | xrefs:../../data/globals/DAT_00c97b24/references.md
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

void FUN_00761a10(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_dc [12];
  undefined1 auStack_d0 [12];
  undefined4 uStack_c4;
  undefined4 uStack_b4;
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [76];
  
  bVar1 = *(byte *)(param_2 + 3) >> 2;
  if ((bVar1 != 2) && (bVar1 != 3)) {
    iVar2 = FUN_007f0990(*(undefined4 *)(*DAT_00c97b24 + 4));
    FUN_00764e70(iVar2 + 0x30,auStack_dc);
    FUN_00764c60(auStack_d0);
    if (bVar1 == 10) {
      (**(code **)(*DAT_00c97c28 + 0x178))(DAT_00c97c28,(uint)*(byte *)(param_3 + 2));
      (**(code **)(*DAT_00c97c28 + 0x178))
                (DAT_00c97c28,*(byte *)(param_3 + 2) + 1,&stack0xffffff20,3);
      return;
    }
    (**(code **)(*DAT_00c97c28 + 0x178))(DAT_00c97c28,*(byte *)(param_3 + 2) + 2,auStack_dc,1);
    (**(code **)(*DAT_00c97c28 + 0x178))(DAT_00c97c28,*(byte *)(param_3 + 2) + 3,&stack0xffffff20,3)
    ;
    return;
  }
  if (param_1 == 0) {
    FUN_00764b50(auStack_d0,&DAT_00875250);
  }
  else {
    uVar3 = FUN_007f0990(param_1);
    FUN_007f2070(auStack_90,uVar3);
    FUN_007f18b0(auStack_50,auStack_90,&DAT_00875250);
    FUN_00764a70(auStack_d0,auStack_50);
  }
  uStack_c4 = 0x3f000000;
  uStack_b4 = 0x3f000000;
  uVar4 = (uint)*(byte *)(param_3 + 2);
  if (bVar1 != 2) {
    uVar4 = uVar4 + 2;
  }
  (**(code **)(*DAT_00c97c28 + 0x178))(DAT_00c97c28,uVar4,auStack_d0,2);
  return;
}

