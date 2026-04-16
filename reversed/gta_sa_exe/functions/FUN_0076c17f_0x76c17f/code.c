/*
 * Decompiled function
 * Entry address: 0x76c17f
 * Signature: undefined FUN_0076c17f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0076c17f(int param_1)

{
  int *piVar1;
  int in_ECX;
  undefined4 uVar2;
  char *pcVar3;
  
  piVar1 = *(int **)(*(int *)(in_ECX + 0x50) + 0x38);
  if (piVar1 == (int *)0x0) {
    pcVar3 = "unexpected #elif";
    uVar2 = 0x5e4;
  }
  else {
    if (piVar1[2] == 0) {
      if (((param_1 == 0) || (*piVar1 != 0)) || (piVar1[1] == 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      *(undefined4 *)(in_ECX + 0x3c) = uVar2;
      if (param_1 != 0) {
        *piVar1 = 1;
      }
      return 0;
    }
    pcVar3 = "unexpected #elif following #else";
    uVar2 = 0x5e9;
  }
  FUN_0076eb84(in_ECX + 4,in_ECX + 0x60,uVar2,pcVar3);
  *(undefined4 *)(in_ECX + 0x2c) = 1;
  return 0x80004005;
}

