/*
 * Decompiled function
 * Entry address: 0x4ced50
 * Signature: undefined FUN_004ced50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ce9f0 @ 0x4ce9f0 | (global)
 * CALLEE: FUN_004d6400 @ 0x4d6400 | (global)
 * CALLEE: FUN_004d6370 @ 0x4d6370 | (global)
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: undefined4 | undefined4
 */

void FUN_004ced50(int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  short *psVar6;
  undefined4 unaff_retaddr;
  
  iVar2 = param_1;
  iVar1 = *(int *)(DAT_00b5f878 + param_1);
  sVar3 = (short)*(undefined4 *)(iVar1 + 8);
  *(short *)(in_ECX + 0xc) = sVar3;
  FUN_004ce9f0((int)sVar3);
  iVar4 = 0;
  if (0 < *(short *)(in_ECX + 0xc)) {
    iVar5 = 0;
    do {
      *(int *)(*(int *)(in_ECX + 0x10) + 0x14 + iVar5) = in_ECX;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x18;
    } while (iVar4 < *(short *)(in_ECX + 0xc));
  }
  *(int *)(in_ECX + 0x14) = param_1;
  iVar4 = 0;
  if (0 < *(short *)(param_1 + 8)) {
    param_1 = 0;
    do {
      psVar6 = (short *)(*(int *)(iVar2 + 4) + param_1);
      if ((*(byte *)(psVar6 + 2) >> 4 & 1) == 0) {
        iVar5 = FUN_004d6370(unaff_retaddr,*(undefined4 *)psVar6);
      }
      else {
        iVar5 = FUN_004d6400(unaff_retaddr,(int)*psVar6);
      }
      if ((iVar5 != 0) && (0 < psVar6[3])) {
        *(short **)
         (*(int *)(in_ECX + 0x10) + 0x10 + ((iVar5 - *(int *)(iVar1 + 0x10)) / 0x18) * 0x18) =
             psVar6;
      }
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 0xc;
    } while (iVar4 < *(short *)(iVar2 + 8));
  }
  return;
}

