/*
 * Decompiled function
 * Entry address: 0x5c4658
 * Signature: undefined FUN_005c4658(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: char | char
 */

undefined4 FUN_005c4658(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  int unaff_EBX;
  int unaff_EBP;
  int iVar5;
  int *unaff_ESI;
  uint uVar6;
  uint in_stack_00000010;
  
  (*(code *)**(undefined4 **)unaff_ESI[8])((undefined4 *)unaff_ESI[8]);
  iVar5 = unaff_EBP + unaff_EBX;
  uVar6 = ((1 << ((byte)unaff_EBX & 0x1f)) - 1U & in_stack_00000010) << (0x18U - (char)iVar5 & 0x1f)
          | unaff_ESI[2];
  do {
    if (iVar5 < 8) {
      unaff_ESI[2] = uVar6;
      unaff_ESI[3] = iVar5;
      return 1;
    }
    cVar4 = (char)(uVar6 >> 0x10);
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
    uVar6 = uVar6 << 8;
    iVar5 = iVar5 + -8;
  } while( true );
}

