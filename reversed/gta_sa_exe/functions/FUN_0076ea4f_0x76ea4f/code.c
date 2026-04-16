/*
 * Decompiled function
 * Entry address: 0x76ea4f
 * Signature: undefined FUN_0076ea4f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00825d50 @ 0x825d50 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

int FUN_0076ea4f(char *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  char *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 5;
  if (*(char **)(in_ECX + 4) <= param_1) {
    return 0;
  }
  iVar1 = FUN_00825d50((int)*param_1);
  if (iVar1 == 0x66) {
    uVar3 = 7;
  }
  else {
    pcVar2 = param_1;
    if (iVar1 != 0x68) goto LAB_0076ea81;
    uVar3 = 6;
  }
  pcVar2 = param_1 + 1;
LAB_0076ea81:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar3;
  }
  return (int)pcVar2 - (int)param_1;
}

