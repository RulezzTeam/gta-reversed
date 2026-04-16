/*
 * Decompiled function
 * Entry address: 0x453320
 * Signature: undefined FUN_00453320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00453060 @ 0x453060 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00453320(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  
  piVar1 = (int *)*param_1;
  sVar3 = DAT_00b7cd78;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    if ((*(short *)(iVar2 + 0x2c) != sVar3) && ((*(byte *)(iVar2 + 0x1c) & 1) != 0)) {
      *(short *)(iVar2 + 0x2c) = sVar3;
      FUN_00453060(iVar2,param_2,param_3);
      sVar3 = DAT_00b7cd78;
    }
  }
  return;
}

