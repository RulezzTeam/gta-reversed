/*
 * Decompiled function
 * Entry address: 0x409430
 * Signature: undefined FUN_00409430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00554eb0 @ 0x554eb0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_00409430(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = DAT_00b74498;
  uVar1 = *(undefined4 *)(DAT_00b6f97c + 0x84);
  iVar6 = DAT_00b74498[2];
  if (iVar6 != 0) {
    iVar4 = iVar6 * 0x38;
    do {
      iVar5 = iVar6 + -1;
      iVar6 = iVar6 + -1;
      iVar4 = iVar4 + -0x38;
      if ((((-1 < *(char *)(iVar5 + piVar2[1])) && (iVar5 = *piVar2 + iVar4, iVar5 != 0)) &&
          ((*(uint *)(iVar5 + 0x1c) & 0x100) != 0)) &&
         (cVar3 = FUN_00554eb0(iVar5,param_1,uVar1), cVar3 != '\0')) {
        FUN_004087e0((int)*(short *)(iVar5 + 0x22),0);
      }
    } while (iVar6 != 0);
  }
  return;
}

