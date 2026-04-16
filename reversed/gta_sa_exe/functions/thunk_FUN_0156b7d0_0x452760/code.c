/*
 * Decompiled function
 * Entry address: 0x452760
 * Signature: undefined thunk_FUN_0156b7d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004515d0 @ 0x4515d0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_0156b7d0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,
                       undefined4 *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_24;
  int aiStack_20 [8];
  
  uStack_24 = 0;
  piVar1 = aiStack_20;
  iVar2 = 8;
  do {
    *(undefined2 *)piVar1 = 0xffff;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_004515d0(param_1,*param_2,param_2[1],param_2[2],*param_4,*param_3,param_3[1],param_3[2],
               aiStack_20,&uStack_24,8,0,0x497423fe,0,0x497423fe,0,DAT_008a5f44,0,0);
  iVar2 = 0;
  *param_5 = 0;
  if (0 < (short)uStack_24) {
    do {
      if (*param_5 < 8) {
        param_5[*param_5 + 1] = aiStack_20[iVar2];
        *param_5 = *param_5 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (short)uStack_24);
  }
  return;
}

