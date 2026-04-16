/*
 * Decompiled function
 * Entry address: 0x4efcd0
 * Signature: undefined FUN_004efcd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004efcd0(int param_1,char param_2)

{
  int in_ECX;
  int *piVar1;
  int iStack_4;
  
  piVar1 = (int *)(in_ECX + 0xc);
  iStack_4 = 300;
  do {
    if (((short)piVar1[0x14] != 0) && (piVar1[-1] == param_1)) {
      *(undefined2 *)(piVar1 + 0x18) = 1;
      if (param_2 != '\0') {
        *(byte *)((int)piVar1 + 0x4e) = *(byte *)((int)piVar1 + 0x4e) & 0xfb;
        piVar1[-1] = 0;
      }
      if (*piVar1 != 0) {
        FUN_00571a00(piVar1);
        *piVar1 = 0;
      }
    }
    piVar1 = piVar1 + 0x1d;
    iStack_4 = iStack_4 + -1;
  } while (iStack_4 != 0);
  return;
}

