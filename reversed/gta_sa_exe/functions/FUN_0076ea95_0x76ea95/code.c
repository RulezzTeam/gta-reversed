/*
 * Decompiled function
 * Entry address: 0x76ea95
 * Signature: undefined FUN_0076ea95(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00825d50 @ 0x825d50 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: int | int
 */

int FUN_0076ea95(char *param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int in_ECX;
  char *pcVar4;
  
  bVar2 = false;
  bVar1 = false;
  pcVar4 = param_1;
  if (param_1 < *(char **)(in_ECX + 4)) {
    do {
      if (bVar1) {
LAB_0076eace:
        if (bVar2) break;
        iVar3 = FUN_00825d50((int)*pcVar4);
        if (iVar3 != 0x6c) break;
        bVar2 = true;
      }
      else {
        iVar3 = FUN_00825d50((int)*pcVar4);
        if (iVar3 != 0x75) goto LAB_0076eace;
        bVar1 = true;
      }
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 < *(char **)(in_ECX + 4));
  }
  if (param_2 != (undefined4 *)0x0) {
    if (bVar1) {
      *param_2 = 4;
    }
    else if (bVar2) {
      *param_2 = 3;
    }
  }
  return (int)pcVar4 - (int)param_1;
}

