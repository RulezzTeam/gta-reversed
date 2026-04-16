/*
 * Decompiled function
 * Entry address: 0x5c4640
 * Signature: undefined FUN_005c4640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00402079 @ 0x402079 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint | uint
 */

undefined4 FUN_005c4640(uint param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  int in_EAX;
  undefined4 uVar5;
  int iVar6;
  int *unaff_ESI;
  uint uVar7;
  
  if (in_EAX == 0) {
    uVar5 = FUN_00402079();
    return uVar5;
  }
  iVar6 = unaff_ESI[3] + in_EAX;
  uVar7 = ((1 << ((byte)in_EAX & 0x1f)) - 1U & param_1) << (0x18U - (char)iVar6 & 0x1f) |
          unaff_ESI[2];
  do {
    if (iVar6 < 8) {
      unaff_ESI[2] = uVar7;
      unaff_ESI[3] = iVar6;
      return 1;
    }
    cVar4 = (char)(uVar7 >> 0x10);
    *(char *)*unaff_ESI = cVar4;
    iVar1 = unaff_ESI[1];
    *unaff_ESI = *unaff_ESI + 1;
    unaff_ESI[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar2 = *(int **)(unaff_ESI[8] + 0x18);
      cVar3 = (*(code *)piVar2[3])(unaff_ESI[8]);
      if (cVar3 == '\0') {
        return 0;
      }
      *unaff_ESI = *piVar2;
      unaff_ESI[1] = piVar2[1];
    }
    if (cVar4 == -1) {
      *(undefined1 *)*unaff_ESI = 0;
      iVar1 = unaff_ESI[1];
      *unaff_ESI = *unaff_ESI + 1;
      unaff_ESI[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        piVar2 = *(int **)(unaff_ESI[8] + 0x18);
        cVar4 = (*(code *)piVar2[3])(unaff_ESI[8]);
        if (cVar4 == '\0') {
          return 0;
        }
        *unaff_ESI = *piVar2;
        unaff_ESI[1] = piVar2[1];
      }
    }
    uVar7 = uVar7 << 8;
    iVar6 = iVar6 + -8;
  } while( true );
}

