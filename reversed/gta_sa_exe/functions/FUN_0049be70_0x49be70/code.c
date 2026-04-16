/*
 * Decompiled function
 * Entry address: 0x49be70
 * Signature: undefined FUN_0049be70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055d090 @ 0x55d090 | (global)
 * TYPE: int | int
 * TYPE: int[6] | int[6
 */

void FUN_0049be70(int param_1,int param_2)

{
  int iVar1;
  int aiStack_18 [6];
  
  if (param_1 != -1) {
    aiStack_18[0] = 0x15;
    aiStack_18[1] = 0x42;
    aiStack_18[2] = 0x50;
    aiStack_18[3] = 0x14f;
    aiStack_18[4] = 0x16;
    aiStack_18[5] = 0xf5;
    iVar1 = aiStack_18[param_1];
    param_1 = param_2;
    if (iVar1 != -1) {
      if ((iVar1 == 0x42) || (iVar1 == 0x50)) {
        param_1 = param_2 * 10;
      }
      FUN_0055d090(iVar1,(float)param_1);
    }
  }
  return;
}

