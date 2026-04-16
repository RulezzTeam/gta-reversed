/*
 * Decompiled function
 * Entry address: 0x1481613
 * Signature: undefined FUN_01481613(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * CALLEE: FUN_014816c8 @ 0x14816c8 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01481613(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int extraout_EDX;
  
  iVar1 = *(int *)(param_2 + 0x60);
  if (*(int *)(iVar1 + 0xc) == 0x222020) {
    cVar3 = (*(code *)(_DAT_0001033c ^ 0xf231a4fd))(*(undefined4 *)(param_2 + 0xc));
    if (cVar3 != '\0') {
      iVar2 = *(int *)(param_2 + 0xc);
      if (((*(int *)(iVar2 + 4) != 0x50000001) && (*(int *)(iVar2 + 4) != 0x50000002)) &&
         (*(int *)(iVar2 + 4) == 0x50000003)) {
        FUN_014816c8();
        *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(extraout_EDX + 4);
        goto LAB_014816aa;
      }
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(iVar1 + 4);
    }
    (*(code *)(_DAT_00010338 ^ 0xf231a4fd))();
    uVar4 = 1;
  }
  else {
LAB_014816aa:
    (*(code *)(_DAT_00010338 ^ 0xf231a4fd))();
    uVar4 = 0;
  }
  return uVar4;
}

