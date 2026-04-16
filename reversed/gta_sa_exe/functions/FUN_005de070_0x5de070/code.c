/*
 * Decompiled function
 * Entry address: 0x5de070
 * Signature: undefined FUN_005de070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 */

void FUN_005de070(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(in_ECX + 0x7ac);
  iVar1 = 5;
  do {
    if (*piVar2 != 0) {
      *(undefined4 *)(*piVar2 + 0x54c) = DAT_00b7cb84;
      *(uint *)(*piVar2 + 0x470) = *(uint *)(*piVar2 + 0x470) & 0xffffffbf;
      *(undefined4 *)(*piVar2 + 0x790) = 0x3f800000;
      if (*piVar2 != 0) {
        FUN_00571a00(piVar2);
      }
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

