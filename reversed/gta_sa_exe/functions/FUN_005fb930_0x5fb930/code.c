/*
 * Decompiled function
 * Entry address: 0x5fb930
 * Signature: undefined FUN_005fb930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f80d0 @ 0x5f80d0 | (global)
 * CALLEE: FUN_005f7350 @ 0x5f7350 | (global)
 * TYPE: int * | int
 */

void FUN_005fb930(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iStack_4;
  
  piVar3 = (int *)&DAT_00c09928;
  iStack_4 = 8;
  do {
    iVar2 = 0;
    piVar1 = piVar3;
    do {
      piVar1 = piVar1 + 1;
      if (*piVar1 != 0) {
        FUN_005f80d0(iVar2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 8);
    FUN_005f7350();
    *(undefined1 *)(piVar3 + 0xb2) = 0;
    piVar3 = piVar3 + 0xb5;
    iStack_4 = iStack_4 + -1;
  } while (iStack_4 != 0);
  return;
}

