/*
 * Decompiled function
 * Entry address: 0x591e40
 * Signature: undefined FUN_00591e40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591bd0 @ 0x591bd0 | (global)
 * CALLEE: FUN_007eddf0 @ 0x7eddf0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: int | int
 */

undefined4
FUN_00591e40(undefined1 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  int in_ECX;
  undefined4 *puVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  if (*(char *)(in_ECX + 0x40d) < '\x10') {
    FUN_00591bd0(param_2,param_3,&uStack_c);
    fStack_4 = fStack_4 + 0.8;
    uStack_10 = 0;
    uStack_14 = 0;
    uStack_18 = 0;
    if (param_4 != -1) {
      if (param_4 == 3) {
        uStack_18 = 0xbf800000;
      }
      else if (param_4 == 1) {
        uStack_18 = 0x3f800000;
      }
      else if (param_4 == 2) {
        uStack_14 = 0x3f800000;
      }
      else if (param_4 == 0) {
        uStack_14 = 0xbf800000;
      }
      FUN_007eddf0(&uStack_18,&uStack_18,1,in_ECX + 0x18);
    }
    *(undefined1 *)(*(char *)(in_ECX + 0x40d) * 0x20 + 0x590 + in_ECX) = param_1;
    puVar1 = (undefined4 *)(*(char *)(in_ECX + 0x40d) * 0x20 + 0x594 + in_ECX);
    *puVar1 = uStack_c;
    puVar1[1] = uStack_8;
    puVar1[2] = fStack_4;
    puVar1 = (undefined4 *)((*(char *)(in_ECX + 0x40d) + 0x2d) * 0x20 + in_ECX);
    *puVar1 = uStack_18;
    puVar1[1] = uStack_14;
    puVar1[2] = uStack_10;
    *(undefined1 *)(*(char *)(in_ECX + 0x40d) * 0x20 + 0x591 + in_ECX) = 0;
    *(undefined4 *)(*(char *)(in_ECX + 0x40d) * 0x20 + 0x5ac + in_ECX) = param_5;
    *(char *)(in_ECX + 0x40d) = *(char *)(in_ECX + 0x40d) + '\x01';
    return 1;
  }
  return 0;
}

