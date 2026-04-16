/*
 * Decompiled function
 * Entry address: 0x4e3710
 * Signature: undefined FUN_004e3710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d8ef0 @ 0x4d8ef0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 */

void FUN_004e3710(void)

{
  undefined1 uVar1;
  char cVar2;
  short *psVar3;
  int iVar4;
  
  uVar1 = 0;
  iVar4 = 0;
  psVar3 = &DAT_00b61c38;
  do {
    if (*psVar3 == 1) {
      cVar2 = FUN_004d8ef0(psVar3[7],psVar3[6],iVar4 + 0x14);
      if (cVar2 == '\0') goto LAB_004e374d;
      *psVar3 = 2;
LAB_004e3753:
      if (DAT_00b7cb84 < *(uint *)(psVar3 + 8)) goto LAB_004e376a;
      if (*(int **)(psVar3 + 2) != (int *)0x0) {
        (**(code **)(**(int **)(psVar3 + 2) + 0xc))();
        goto LAB_004e376a;
      }
      *psVar3 = 0;
    }
    else {
LAB_004e374d:
      if (*psVar3 == 2) goto LAB_004e3753;
LAB_004e376a:
      if (((*psVar3 == 5) || (*psVar3 == 3)) && ((char)psVar3[0xc] != '\0')) {
        uVar1 = 1;
      }
    }
    iVar4 = iVar4 + 1;
    psVar3 = psVar3 + 0xe;
    if (5 < (short)iVar4) {
      DAT_00b613e4 = uVar1;
      return;
    }
  } while( true );
}

