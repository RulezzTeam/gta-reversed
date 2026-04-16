/*
 * Decompiled function
 * Entry address: 0x5d0d20
 * Signature: undefined FUN_005d0d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005389e0 @ 0x5389e0 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

undefined4 FUN_005d0d20(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_1 != (char *)0x0) {
    iVar2 = (int)&DAT_00c15fc8 - (int)param_1;
    do {
      cVar1 = *param_1;
      param_1[iVar2] = cVar1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    FUN_00821bb5(&DAT_00c15f60,"%s%i%s",&DAT_00c16f18,param_2 + 1,&DAT_0086badc);
  }
  DAT_00c16ef0 = thunk_FUN_008232d8(&DAT_00c15fc8,&DAT_00859c6c);
  if (DAT_00c16ef0 == 0) {
    DAT_00c17034 = 4;
    return 0;
  }
  DAT_00c16ef8 = FUN_005389e0(DAT_00c16ef0);
  DAT_008d2be0 = 0xc800;
  DAT_00c16eec = 0xc800;
  DAT_00c16ef4 = 0;
  if (DAT_00c16ee8 == (void *)0x0) {
    DAT_00c16ee8 = operator_new(0xc801);
  }
  return 1;
}

