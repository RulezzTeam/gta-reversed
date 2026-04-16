/*
 * Decompiled function
 * Entry address: 0x11404e0
 * Signature: undefined FUN_011404e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_011404e0(int param_1,int param_2)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((param_1 == 0) || (param_2 < 1)) {
    uStack_c = -1;
  }
  else {
    uStack_c = -1;
    for (uStack_8 = 0; uStack_8 < param_2; uStack_8 = uStack_8 + 1) {
      if ((uStack_c < 0) ||
         (*(uint *)(*(int *)(param_1 + uStack_8 * 4) + 0xc) <
          *(uint *)(*(int *)(param_1 + uStack_c * 4) + 0xc))) {
        uStack_c = uStack_8;
      }
    }
  }
  return uStack_c;
}

