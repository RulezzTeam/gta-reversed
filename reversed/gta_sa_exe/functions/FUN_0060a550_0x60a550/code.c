/*
 * Decompiled function
 * Entry address: 0x60a550
 * Signature: undefined FUN_0060a550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

undefined2 FUN_0060a550(char param_1,float param_2)

{
  int iVar1;
  int in_ECX;
  float10 extraout_ST0;
  float10 fVar2;
  
  if (param_1 == '\0') {
    iVar1 = *(int *)(in_ECX + 0x480);
    fVar2 = (float10)FUN_00559af0(7);
    if ((float10)*(float *)(iVar1 + 0x18) < fVar2) {
      *(float *)(*(int *)(in_ECX + 0x480) + 0x18) =
           DAT_00b7cb5c * param_2 * 0.5 + *(float *)(*(int *)(in_ECX + 0x480) + 0x18);
    }
    return 0;
  }
  if (((&DAT_00b7cee4)[(uint)DAT_00b7cd74 * 400] == '\0') &&
     (iVar1 = *(int *)(in_ECX + 0x480), (*(byte *)(iVar1 + 0x34) & 2) == 0)) {
    if (param_2 != 0.0) {
      if (*(float *)(iVar1 + 0x18) <= -150.0) {
        return 0;
      }
      FUN_00420800(0xc3160000,*(float *)(iVar1 + 0x18) - DAT_00b7cb5c * param_2);
      *(float *)(iVar1 + 0x18) = (float)extraout_ST0;
    }
  }
  return 1;
}

