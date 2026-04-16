/*
 * Decompiled function
 * Entry address: 0x14621bc
 * Signature: undefined FUN_014621bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _tolower @ 0x146972e | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_014621bc(char param_1,int *param_2)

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
LAB_0146225c:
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
        goto LAB_0146225c;
      }
    }
    iStack_c = (**(code **)(*in_ECX + 8))();
  } while( true );
}

