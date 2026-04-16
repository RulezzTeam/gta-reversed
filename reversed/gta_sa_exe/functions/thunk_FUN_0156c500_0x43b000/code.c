/*
 * Decompiled function
 * Entry address: 0x43b000
 * Signature: undefined thunk_FUN_0156c500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00718710 @ 0x718710 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte * | byte
 * TYPE: bool | bool
 */

uint thunk_FUN_0156c500(byte *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar3 = 0;
  piVar2 = &DAT_009691e0;
  do {
    if (*piVar2 == param_2) {
      puVar4 = &DAT_009691d8 + iVar3 * 7;
      goto LAB_0156c520;
    }
    piVar2 = piVar2 + 7;
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < 0x969368);
  puVar4 = (undefined4 *)0x0;
LAB_0156c520:
  if (((int)puVar4[1] < 0) || (puVar4[5] == 1)) {
    return puVar4[1] & 0xffffff00;
  }
  FUN_00718710(param_1);
  pbVar5 = &DAT_00969570 + puVar4[1] * 0x18;
  while( true ) {
    bVar1 = *param_1;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) break;
    if (bVar1 == 0) {
      return 1;
    }
    bVar1 = param_1[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) break;
    param_1 = param_1 + 2;
    pbVar5 = pbVar5 + 2;
    if (bVar1 == 0) {
      return 1;
    }
  }
  iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
  return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 == 0);
}

