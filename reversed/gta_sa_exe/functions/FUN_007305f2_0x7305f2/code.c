/*
 * Decompiled function
 * Entry address: 0x7305f2
 * Signature: undefined FUN_007305f2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

void FUN_007305f2(void)

{
  int *piVar1;
  int iVar2;
  int in_EDX;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar3 = DAT_00c87c60;
  do {
    if (iVar3 <= unaff_EDI) {
      return;
    }
    if ((&DAT_00c87c7c)[in_EDX * 7] == 0) {
LAB_00730641:
      unaff_EDI = unaff_EDI + 1;
    }
    else {
      iVar2 = (&DAT_00c87c7c)[in_EDX * 7] + -1;
      (&DAT_00c87c78)[in_EDX * 7] = (&DAT_00c87c78)[in_EDX * 7] + -1;
      (&DAT_00c87c7c)[in_EDX * 7] = iVar2;
      piVar1 = *(int **)((&DAT_00c87c80)[in_EDX * 7] + iVar2 * 4);
      if (piVar1 == (int *)0x0) goto LAB_00730641;
      (**(code **)(*piVar1 + 8))(piVar1);
      unaff_EDI = 0;
      unaff_ESI = unaff_ESI + -1;
      in_EDX = DAT_00c87fe0;
      iVar3 = DAT_00c87c60;
    }
    in_EDX = (in_EDX + 1) % iVar3;
    DAT_00c87fe0 = in_EDX;
    if (unaff_ESI == 0) {
      return;
    }
  } while( true );
}

