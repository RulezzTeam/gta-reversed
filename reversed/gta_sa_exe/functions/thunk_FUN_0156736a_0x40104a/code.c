/*
 * Decompiled function
 * Entry address: 0x40104a
 * Signature: undefined thunk_FUN_0156736a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01567bf9 @ 0x4012e9 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void thunk_FUN_0156736a(uint *param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  uint auStack_44 [16];
  
  uStack_50 = *param_1 >> 3 & 0x3f;
  if (*param_1 + param_3 * 8 < *param_1) {
    param_1[1] = param_1[1] + 1;
  }
  *param_1 = *param_1 + param_3 * 8;
  param_1[1] = param_1[1] + (param_3 >> 0x1d);
  if ((uStack_50 == 0) && (((uint)param_2 & 3) == 0)) {
    for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
      thunk_FUN_01567bf9(param_1 + 2,param_2);
      param_2 = param_2 + 0x40;
    }
  }
  while (uVar1 = param_3 - 1, param_3 != 0) {
    *(undefined1 *)(uStack_50 + 0x18 + (int)param_1) = *param_2;
    param_2 = param_2 + 1;
    uStack_50 = uStack_50 + 1;
    param_3 = uVar1;
    if (uStack_50 == 0x40) {
      iStack_4c = 0;
      for (uStack_48 = 0; uStack_48 < 0x10; uStack_48 = uStack_48 + 1) {
        auStack_44[uStack_48] =
             (uint)*(byte *)(iStack_4c + 0x19 + (int)param_1) << 8 |
             (uint)*(byte *)(iStack_4c + 0x1b + (int)param_1) << 0x18 |
             (uint)*(byte *)(iStack_4c + 0x1a + (int)param_1) << 0x10 |
             (uint)*(byte *)(iStack_4c + 0x18 + (int)param_1);
        iStack_4c = iStack_4c + 4;
      }
      thunk_FUN_01567bf9(param_1 + 2,auStack_44);
      uStack_50 = 0;
    }
  }
  return;
}

