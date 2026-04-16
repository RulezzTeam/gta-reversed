/*
 * Decompiled function
 * Entry address: 0x14610ec
 * Signature: undefined FUN_014610ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

int FUN_014610ec(int *param_1)

{
  int iVar1;
  int *in_ECX;
  int iStack_32c;
  undefined1 uStack_324;
  byte abStack_323 [3];
  int aiStack_320 [198];
  int iStack_8;
  
  iStack_8 = 99;
  if (param_1 == (int *)0x0) {
    iVar1 = 1;
  }
  else {
    iVar1 = (**(code **)(*in_ECX + 0x3c))(&uStack_324,&iStack_8);
    if (iVar1 == 0) {
      *param_1 = 0;
      for (iStack_32c = 0; iStack_32c < iStack_8; iStack_32c = iStack_32c + 1) {
        if ((((abStack_323[iStack_32c * 8] & 0xd) == 4) && (abStack_323[iStack_32c * 8 + 1] != 0xaa)
            ) && (2000 < (uint)(aiStack_320[iStack_32c * 2 + 2] - aiStack_320[iStack_32c * 2]))) {
          *param_1 = aiStack_320[iStack_32c * 2];
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

