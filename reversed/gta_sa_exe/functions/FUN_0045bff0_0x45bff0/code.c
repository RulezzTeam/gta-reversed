/*
 * Decompiled function
 * Entry address: 0x45bff0
 * Signature: undefined FUN_0045bff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0045ba90 @ 0x45ba90 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_004019fc @ 0x6b7150 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0045bff0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  FUN_0045ba90(param_1,param_2);
  cVar1 = *(char *)(in_ECX + 0x35);
  iVar2 = (**(code **)(*param_1 + 0xbc))();
  *(float *)(iVar2 + 4) = (float)(int)cVar1 * 0.02;
  cVar1 = *(char *)(in_ECX + 0x34);
  iVar2 = (**(code **)(*param_1 + 0xbc))();
  *(float *)(iVar2 + 8) = (float)(int)cVar1 * 0.02;
  *(undefined1 *)(param_1 + 0x172) = 0;
  thunk_FUN_004019fc();
  return;
}

