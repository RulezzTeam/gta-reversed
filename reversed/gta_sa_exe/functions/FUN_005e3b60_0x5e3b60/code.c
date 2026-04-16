/*
 * Decompiled function
 * Entry address: 0x5e3b60
 * Signature: undefined FUN_005e3b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743cd0 @ 0x743cd0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

undefined1 FUN_005e3b60(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  if ((0x15 < param_1) && (param_1 < 0x21)) {
    iVar2 = *(int *)(in_ECX + 0x598);
    if ((iVar2 != 0) && (iVar2 != 1)) {
      if ((param_1 == 0x16) && (iVar2 == 6)) {
        return 3;
      }
      return *(undefined1 *)(in_ECX + 0x72c);
    }
    uVar1 = FUN_00743cd0(param_1);
    iVar2 = FUN_00743c60(param_1,2);
    iVar2 = *(int *)(iVar2 + 0x34);
    fVar3 = (float10)FUN_00558e40(uVar1);
    if ((float10)iVar2 < fVar3 != ((float10)iVar2 == fVar3)) {
      return 2;
    }
    iVar2 = FUN_00743c60(param_1,1);
    iVar2 = *(int *)(iVar2 + 0x34);
    fVar3 = (float10)FUN_00558e40(uVar1);
    if ((float10)iVar2 < fVar3 == ((float10)iVar2 == fVar3)) {
      return 0;
    }
  }
  return 1;
}

