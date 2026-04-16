/*
 * Decompiled function
 * Entry address: 0x761b70
 * Signature: undefined FUN_00761b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_007f2070 @ 0x7f2070 | (global)
 * CALLEE: FUN_00764960 @ 0x764960 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97b24 | DAT_00c97b24 | read | type:— | value:../../data/globals/DAT_00c97b24/code.c | xrefs:../../data/globals/DAT_00c97b24/references.md
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

void FUN_00761b70(int param_1,float param_2,int param_3)

{
  undefined4 uVar1;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined1 auStack_50 [76];
  
  if (param_1 == 0) {
    param_1 = *(int *)(*DAT_00c97b24 + 4);
  }
  uVar1 = FUN_007f0990(param_1);
  FUN_007f2070(auStack_50,uVar1);
  FUN_00764960(&fStack_90,auStack_50);
  fStack_90 = fStack_90 * param_2;
  uStack_84 = 0;
  uStack_74 = 0;
  fStack_8c = fStack_8c * param_2;
  fStack_88 = fStack_88 * param_2;
  fStack_80 = fStack_80 * param_2;
  fStack_7c = fStack_7c * param_2;
  fStack_78 = fStack_78 * param_2;
  (**(code **)(*DAT_00c97c28 + 0x178))(DAT_00c97c28,*(undefined1 *)(param_3 + 2),&fStack_90,2);
  return;
}

