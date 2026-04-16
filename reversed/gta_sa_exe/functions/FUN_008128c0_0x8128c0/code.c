/*
 * Decompiled function
 * Entry address: 0x8128c0
 * Signature: undefined FUN_008128c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00816280 @ 0x816280 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

int FUN_008128c0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  
  iVar2 = param_1;
  bVar3 = 0;
  piVar1 = (int *)(DAT_00c9ab74 + param_1);
  param_1 = 0;
  do {
    if (*(int *)(*piVar1 + 0x14 + param_1 * 0x18) == 4) {
      iVar4 = *piVar1 + param_1 * 0x18;
      goto LAB_008128fb;
    }
    bVar3 = bVar3 + 1;
    param_1 = (uint)bVar3;
  } while (bVar3 < 2);
  iVar4 = 0;
LAB_008128fb:
  *(undefined4 *)(iVar4 + 4) = param_2;
  *(undefined4 *)(iVar4 + 8) = param_3;
  FUN_00816280(iVar4,10);
  FUN_00816280(iVar4,0xb);
  return iVar2;
}

