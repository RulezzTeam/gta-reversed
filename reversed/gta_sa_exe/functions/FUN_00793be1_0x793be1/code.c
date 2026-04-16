/*
 * Decompiled function
 * Entry address: 0x793be1
 * Signature: undefined FUN_00793be1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00766088 @ 0x766088 | (global)
 * CALLEE: FUN_00792897 @ 0x792897 | (global)
 * TYPE: bool | bool
 * TYPE: byte * | byte
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 */

undefined4 FUN_00793be1(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined1 auStack_14 [4];
  int iStack_10;
  
  if ((param_2 == 0) != (*(int *)(param_1 + 0x1c) == 0)) {
    return 0xffffffff;
  }
  if (param_2 != 0) {
    iVar3 = FUN_00766088(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x18),0,auStack_14);
    if ((iVar3 < 0) ||
       (iVar3 = FUN_00766088(*(undefined4 *)(param_2 + 0x18),0,auStack_20), iVar3 < 0)) {
      pbVar5 = *(byte **)(*(int *)(param_1 + 0x1c) + 0x18);
      pbVar4 = *(byte **)(param_2 + 0x18);
      do {
        bVar1 = *pbVar4;
        bVar6 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_00793c72:
          iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_00793c77;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar6 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_00793c72;
        pbVar4 = pbVar4 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_00793c77:
      if (iVar3 != 0) {
        return 0xffffffff;
      }
    }
    else if (iStack_10 != iStack_1c) {
      return 0xffffffff;
    }
  }
  iVar3 = *(int *)(param_1 + 0x24);
  do {
    if (iVar3 == 0) {
LAB_00793cdf:
      if (param_3 != 0) {
        return 0xffffffff;
      }
      return 0;
    }
    if (param_3 == 0) {
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      goto LAB_00793cdf;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 8) + 0x18);
    iVar2 = *(int *)(*(int *)(param_3 + 8) + 0x18);
    if (*(int *)(iVar3 + 0x1c) != *(int *)(iVar2 + 0x1c)) {
      return 0xffffffff;
    }
    uVar7 = FUN_00792897(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar2 + 0x20));
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 0) {
      return 0xffffffff;
    }
    do {
      iVar3 = *(int *)(iVar3 + 0xc);
      if (iVar3 == 0) break;
    } while (*(int *)(*(int *)(iVar3 + 8) + 4) != 5);
    do {
      param_3 = *(int *)(param_3 + 0xc);
      if (param_3 == 0) break;
    } while (*(int *)(*(int *)(param_3 + 8) + 4) != 5);
  } while( true );
}

