/*
 * Decompiled function
 * Entry address: 0x80beb0
 * Signature: undefined FUN_0080beb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080beb0 @ 0x80beb0 | (global)
 * CALLEE: FUN_0080b490 @ 0x80b490 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

int FUN_0080beb0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return param_3;
  }
  if (0 < param_4) {
    puVar1 = (undefined4 *)(param_1 + 0x1c);
    iVar2 = 0x10;
    do {
      param_3 = FUN_0080beb0(*puVar1,param_2,param_3,param_4 + -1);
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return param_3;
  }
  FUN_0080b490(param_2 + param_3 * 4,param_1);
  *(char *)(param_1 + 0x18) = (char)param_3;
  return param_3 + 1;
}

