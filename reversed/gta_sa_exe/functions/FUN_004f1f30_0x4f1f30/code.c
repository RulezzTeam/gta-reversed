/*
 * Decompiled function
 * Entry address: 0x4f1f30
 * Signature: undefined FUN_004f1f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f1c20 @ 0x4f1c20 | (global)
 * CALLEE: FUN_004f1ae0 @ 0x4f1ae0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: float | float
 */

void FUN_004f1f30(int *param_1,float param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  cVar1 = (char)param_1;
  if ((char)param_1 == '\0') {
    if (*(char *)(in_ECX + 0x65) != '\0') {
      FUN_004f1c20();
      return;
    }
  }
  else if ((*(char *)(in_ECX + 0x65) != '\0') || (cVar2 = FUN_004f1ae0(), cVar2 != '\0')) {
    iVar4 = 0;
    do {
      iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x5c))
                        (*(int **)(in_ECX + 8),&DAT_008593b0,iVar4,&DAT_008592d0,&param_1);
      if (-1 < iVar3) {
        iVar3 = (iVar4 + cVar1 * 2) * 0xc;
        uStack_c = *(undefined4 *)(&DAT_008cba70 + iVar3);
        uStack_8 = *(undefined4 *)(&DAT_008cba74 + iVar3);
        piStack_4 = (int *)(*(float *)(&DAT_008cba78 + iVar3) * param_2);
        (**(code **)(*param_1 + 0xc))(param_1,&uStack_c);
        (**(code **)(*piStack_4 + 8))(piStack_4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
  }
  return;
}

