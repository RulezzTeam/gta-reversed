/*
 * Decompiled function
 * Entry address: 0x80be60
 * Signature: undefined FUN_0080be60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080be60 @ 0x80be60 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_0080be60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = 0;
  if (param_1 != 0) {
    if (param_2 < 1) {
      return 1;
    }
    puVar3 = (undefined4 *)(param_1 + 0x1c);
    iVar4 = 0x10;
    do {
      iVar1 = FUN_0080be60(*puVar3,param_2 + -1);
      iVar2 = iVar2 + iVar1;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return iVar2;
}

