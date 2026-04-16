/*
 * Decompiled function
 * Entry address: 0x606e70
 * Signature: undefined FUN_00606e70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006040d0 @ 0x6040d0 | (global)
 * CALLEE: FUN_00606060 @ 0x606060 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined2 * | undefined2
 */

void FUN_00606e70(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,char param_9,
                 undefined2 *param_10,undefined2 *param_11)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (param_9 == '\0') {
    iVar2 = *(int *)(*(int *)(param_1 + 0x47c) + 0xb4);
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x47c) + 0xb8);
  }
  uVar1 = *(undefined4 *)(in_ECX + 0xc034 + param_2 * 4);
  *param_10 = 200;
  *param_11 = 0xffff;
  if (iVar2 == -2) {
    FUN_006040d0(param_3,param_4,param_5,param_6,param_7,param_8,param_10,param_11);
    return;
  }
  if (iVar2 != -1) {
    FUN_006040d0(param_3,param_4,param_5,param_6,param_7,param_8,param_10,param_11);
    return;
  }
  if (*(char *)(param_1 + 0x484) == '\x02') {
    FUN_00606060(uVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_10,param_11);
    return;
  }
  FUN_00606060(uVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_10,param_11);
  return;
}

