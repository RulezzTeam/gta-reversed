/*
 * Decompiled function
 * Entry address: 0xcbf9d0
 * Signature: undefined FUN_00cbf9d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

uint FUN_00cbf9d0(uint param_1,int *param_2)

{
  uint uVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = param_1;
  if (param_2 == (int *)0x0) {
    uStack_10 = 0;
  }
  else {
    uStack_10 = *param_2;
  }
  uStack_8 = uStack_10;
  if ((-1 < uStack_10) && ((0 < uStack_10 || (*(uint *)(DAT_013018ac + 0x363) <= param_1)))) {
    uVar1 = *(uint *)(DAT_013018ac + 0x69) + param_1;
    uStack_c = uVar1 - *(uint *)(DAT_013018ac + 0x363);
    uStack_8 = (uStack_10 + (uint)CARRY4(*(uint *)(DAT_013018ac + 0x69),param_1)) -
               (uint)(uVar1 < *(uint *)(DAT_013018ac + 0x363));
  }
  if (param_2 != (int *)0x0) {
    *param_2 = uStack_8;
  }
  return uStack_c;
}

