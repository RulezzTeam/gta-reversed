/*
 * Decompiled function
 * Entry address: 0x14815a7
 * Signature: undefined FUN_014815a7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014815a7(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 != 1) {
    iVar1 = 0;
    iVar2 = -0x3715386;
    do {
      if (*(int *)(iVar2 + 0x3726156) == param_2) {
        iVar1 = iVar2 + 0x3726152;
        (*(code *)(_DAT_00010350 ^ 0xf231a4fd))(iVar1,1,iVar2);
        *(undefined4 *)(iVar1 + 0x3726152) = 0;
        *(undefined4 *)(iVar1 + 0x3726156) = 0;
        return;
      }
      iVar2 = iVar2 + 8;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x80);
  }
  return;
}

