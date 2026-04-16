/*
 * Decompiled function
 * Entry address: 0x113ff00
 * Signature: undefined FUN_0113ff00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0113ff00(uint *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else if ((param_2 < *param_1) || (*param_1 + param_1[1] <= param_2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

