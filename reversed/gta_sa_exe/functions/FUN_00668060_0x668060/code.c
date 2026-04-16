/*
 * Decompiled function
 * Entry address: 0x668060
 * Signature: undefined FUN_00668060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00403866 @ 0x5dfd60 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * CALLEE: FUN_00667f20 @ 0x667f20 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: float10 | float10
 */

undefined4 FUN_00668060(int *param_1)

{
  char cVar1;
  int in_ECX;
  float10 fVar2;
  
  if ((param_1[0x11b] & 0x100U) == 0) {
    thunk_FUN_00403866();
    param_1[0x158] = (int)(*(float *)(in_ECX + 0xc) * (float)param_1[0x158]);
    FUN_005dec00(1);
    (**(code **)(*param_1 + 0x5c))();
    param_1[0x157] = *(int *)(in_ECX + 8);
    fVar2 = (float10)FUN_0053cb50(ABS(*(float *)(in_ECX + 8) - (float)param_1[0x156]));
    if ((float10)*(float *)(in_ECX + 0x10) <= ABS(fVar2)) {
      FUN_00667f20(param_1);
      return 0;
    }
    param_1[0x157] = param_1[0x156];
    thunk_FUN_00403866();
    if ((*(byte *)(in_ECX + 0x14) & 1) != 0) {
      cVar1 = FUN_006181a0(param_1);
      if (cVar1 != '\0') {
        FUN_00618280(param_1,0xfa);
      }
    }
  }
  return 1;
}

