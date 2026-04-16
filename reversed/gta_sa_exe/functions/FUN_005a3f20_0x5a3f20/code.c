/*
 * Decompiled function
 * Entry address: 0x5a3f20
 * Signature: undefined FUN_005a3f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a3850 @ 0x5a3850 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005a3f20(int param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  char *pcVar5;
  
  uVar3 = 0;
  iVar4 = 0;
  cVar1 = '\0';
  if (0 < *(int *)(in_ECX + 4)) {
    pcVar5 = (char *)(in_ECX + 8);
    do {
      if (*pcVar5 == *(char *)(param_1 + 0x46)) {
        cVar2 = FUN_005a3850(param_1);
        cVar1 = cVar1 + cVar2;
      }
      iVar4 = iVar4 + 1;
      pcVar5 = pcVar5 + 0x48;
    } while (iVar4 < *(int *)(in_ECX + 4));
    uVar3 = CONCAT31((int3)((uint)*(int *)(in_ECX + 4) >> 8),cVar1);
  }
  return uVar3;
}

