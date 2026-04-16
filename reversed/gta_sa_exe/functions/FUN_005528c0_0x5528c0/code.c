/*
 * Decompiled function
 * Entry address: 0x5528c0
 * Signature: undefined FUN_005528c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005335e0 @ 0x5335e0 | (global)
 * CALLEE: FUN_005526a0 @ 0x5526a0 | (global)
 * CALLEE: FUN_005528c0 @ 0x5528c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_005528c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x10); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[1]) {
    FUN_005335e0(*puVar1);
  }
  iVar4 = 0;
  piVar3 = (int *)(in_ECX + 0x14);
  do {
    if ((*piVar3 != 0) && (cVar2 = FUN_005526a0(param_1,iVar4), cVar2 != '\0')) {
      FUN_005528c0(param_1,param_2);
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 4);
  return;
}

