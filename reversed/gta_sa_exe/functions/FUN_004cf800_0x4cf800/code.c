/*
 * Decompiled function
 * Entry address: 0x4cf800
 * Signature: undefined FUN_004cf800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f500 @ 0x72f500 | (global)
 * CALLEE: FUN_004d1150 @ 0x4d1150 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: char | char
 */

undefined1 FUN_004cf800(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined1 uVar5;
  int iVar7;
  int iVar8;
  undefined1 uVar6;
  
  iVar8 = *(int *)(in_ECX + 4);
  uVar6 = 0;
  uVar5 = 0;
  if (iVar8 == 0) {
    return 0;
  }
  if ((*(byte *)(iVar8 + 4) >> 3 & 1) == 0) {
    iVar8 = 0;
    if (0 < *(short *)(in_ECX + 8)) {
      do {
        cVar2 = FUN_004d1150();
        uVar5 = uVar6;
        if (cVar2 != '\0') {
          uVar5 = 1;
        }
        iVar8 = iVar8 + 1;
        uVar6 = uVar5;
      } while (iVar8 < *(short *)(in_ECX + 8));
    }
  }
  else {
    iVar8 = *(int *)(iVar8 + 8);
    if ((iVar8 != 0) && (iVar3 = FUN_0072f500(iVar8), iVar8 != iVar3)) {
      iVar4 = 0;
      if (0 < *(short *)(in_ECX + 8)) {
        iVar7 = 0;
        do {
          piVar1 = (int *)(iVar7 + 8 + *(int *)(in_ECX + 4));
          *piVar1 = *piVar1 + (iVar3 - iVar8);
          iVar4 = iVar4 + 1;
          iVar7 = iVar7 + 0xc;
        } while (iVar4 < *(short *)(in_ECX + 8));
      }
      return 1;
    }
  }
  return uVar5;
}

