/*
 * Decompiled function
 * Entry address: 0x609710
 * Signature: undefined FUN_00609710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: FUN_005e3b60 @ 0x5e3b60 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

uint FUN_00609710(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x598);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    FUN_0053fb70(iVar1);
  }
  iVar1 = FUN_00743c60(param_1,1);
  iVar1 = *(int *)(iVar1 + 0x14);
  uVar2 = iVar1 * 0x1c;
  iVar5 = *(int *)(uVar2 + 0x5a0 + in_ECX);
  if ((iVar5 != param_1) && (iVar5 != 0)) {
    uVar2 = CONCAT31((int3)(uVar2 >> 8),param_2);
    if (param_2 == '\0') {
      iVar3 = FUN_00601110();
      if ((iVar3 != 0) && (*(char *)(in_ECX + 0x718) == iVar1)) {
        uVar4 = FUN_005e3b60(iVar5);
        iVar3 = FUN_00743c60(iVar5,uVar4);
        if ((*(uint *)(iVar3 + 0x18) >> 1 & 1) != 0) {
          uVar4 = FUN_005e3b60(iVar5);
          iVar5 = FUN_00743c60(iVar5,uVar4);
          uVar2 = *(uint *)(iVar5 + 0x18) >> 1;
          if ((uVar2 & 1) == 0) goto LAB_006097cf;
        }
      }
      uVar2 = *(uint *)(in_ECX + 0x530);
      if (((uVar2 != 0x10) && (uVar2 != 0x16)) || (iVar1 != *(char *)(in_ECX + 0x718)))
      goto LAB_006097d8;
    }
LAB_006097cf:
    return uVar2 & 0xffffff00;
  }
LAB_006097d8:
  return CONCAT31((int3)(uVar2 >> 8),1);
}

