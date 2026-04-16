/*
 * Decompiled function
 * Entry address: 0x62e0a0
 * Signature: undefined FUN_0062e0a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00628c80 @ 0x628c80 | (global)
 * CALLEE: FUN_00628da0 @ 0x628da0 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0062e0a0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    return 0;
  }
  *(undefined1 *)(in_ECX + 0xc) = 0;
  uVar2 = *(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1);
  uVar1 = FUN_005e6580();
  FUN_00743c60(uVar2,uVar1);
  FUN_00628c80(param_1);
  if (*(float *)(in_ECX + 0x48) <= *(float *)(in_ECX + 0x40)) {
    fVar3 = (float10)FUN_0053cbe0(*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),
                                  *(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18));
    *(float *)(param_1 + 0x55c) = (float)fVar3;
    uVar2 = FUN_00628da0(0x3fc,param_1);
    return uVar2;
  }
  if ((*(uint *)(param_1 + 0x46c) & 0x200000) != 0) {
    uVar2 = FUN_00628da0(0xca,param_1);
    return uVar2;
  }
  if (*(char *)(in_ECX + 0x50) != '\0') {
    uVar2 = FUN_00628da0(0x387,param_1);
    return uVar2;
  }
  uVar2 = FUN_00628da0(0x38b,param_1);
  return uVar2;
}

