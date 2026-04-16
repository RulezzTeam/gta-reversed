/*
 * Decompiled function
 * Entry address: 0x450950
 * Signature: undefined thunk_FUN_01562750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int * | int
 */

void thunk_FUN_01562750(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar3 = (int *)(in_ECX + 0x804);
  iVar2 = 0;
  do {
    iVar5 = iVar2 + 0x63a7;
    iVar1 = 8;
    piVar4 = piVar3;
    do {
      if (*piVar4 != 0) {
        FUN_004089a0(iVar5);
      }
      piVar4 = piVar4 + 8;
      iVar5 = iVar5 + 8;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 8);
  return;
}

