/*
 * Decompiled function
 * Entry address: 0xcc3650
 * Signature: undefined FUN_00cc3650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc3500 @ 0xcc3500 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 */

int FUN_00cc3650(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uStack_8;
  
  if (((param_2 == 0) || (param_1 == 0)) || (param_3 < 1)) {
    param_1 = 0;
  }
  else {
    for (uStack_8 = 0; uStack_8 < param_3; uStack_8 = uStack_8 + 1) {
      uVar1 = FUN_00cc3500((int)(uint)*(byte *)(param_2 + uStack_8) >> 4);
      *(undefined1 *)(param_1 + uStack_8 * 2) = uVar1;
      uVar1 = FUN_00cc3500(*(byte *)(param_2 + uStack_8) & 0xf);
      *(undefined1 *)(param_1 + 1 + uStack_8 * 2) = uVar1;
    }
    *(undefined1 *)(param_1 + param_3 * 2) = 0;
  }
  return param_1;
}

