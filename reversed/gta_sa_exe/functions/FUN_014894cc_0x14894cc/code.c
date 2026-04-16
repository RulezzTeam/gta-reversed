/*
 * Decompiled function
 * Entry address: 0x14894cc
 * Signature: undefined FUN_014894cc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _realloc @ 0x148ebbd | (global)
 * CALLEE: FUN_014899bc @ 0x14899bc | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_014894cc(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  pvVar1 = _realloc((void *)*in_ECX,in_ECX[2] * 4 + 4);
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    *in_ECX = pvVar1;
    pvVar1 = _realloc((void *)in_ECX[1],in_ECX[2] * 4 + 4);
    if (pvVar1 == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      in_ECX[1] = pvVar1;
      FUN_014899bc(in_ECX[2],param_1,param_2);
      in_ECX[2] = in_ECX[2] + 1;
      uVar2 = 1;
    }
  }
  return uVar2;
}

