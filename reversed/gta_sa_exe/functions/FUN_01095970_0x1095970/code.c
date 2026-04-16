/*
 * Decompiled function
 * Entry address: 0x1095970
 * Signature: undefined FUN_01095970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _tolower @ 0x115c403 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_01095970(char param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  char cStack_11;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 1;
  uStack_10 = (**(code **)(*in_ECX + 0x10))();
  (**(code **)(*in_ECX + 0x14))(param_2);
  iStack_c = (**(code **)(*in_ECX + 4))();
  do {
    if (iStack_c == -1) {
LAB_01095a10:
      (**(code **)(*in_ECX + 0x14))(uStack_10);
      return uStack_8;
    }
    iVar1 = (**(code **)(*in_ECX + 0x4c))(iStack_c,&cStack_11);
    if (iVar1 == 0) {
      iVar1 = _tolower((int)cStack_11);
      iVar2 = _tolower((int)param_1);
      if (iVar1 == iVar2) {
        if (param_2 != (int *)0x0) {
          uStack_8 = 0;
          *param_2 = iStack_c;
        }
        goto LAB_01095a10;
      }
    }
    iStack_c = (**(code **)(*in_ECX + 8))();
  } while( true );
}

