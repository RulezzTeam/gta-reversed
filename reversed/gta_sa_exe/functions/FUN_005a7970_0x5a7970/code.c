/*
 * Decompiled function
 * Entry address: 0x5a7970
 * Signature: undefined FUN_005a7970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: int | int
 */

undefined4 FUN_005a7970(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  iVar2 = FUN_0053cf30("balaclava");
  if (((iVar1 != iVar2) &&
      (iVar1 = *(int *)(in_ECX + 4), iVar2 = FUN_0053cf30(&DAT_008590e8), iVar1 != iVar2)) &&
     (*(int *)(in_ECX + 0x20) == 0)) {
    if ((param_1 == 1) &&
       (iVar1 = *(int *)(in_ECX + 4), iVar2 = FUN_0053cf30(&DAT_00867198), iVar1 != iVar2)) {
      return 0;
    }
    return 1;
  }
  return 0;
}

