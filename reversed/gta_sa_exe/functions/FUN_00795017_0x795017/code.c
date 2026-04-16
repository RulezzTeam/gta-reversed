/*
 * Decompiled function
 * Entry address: 0x795017
 * Signature: undefined FUN_00795017(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00766088 @ 0x766088 | (global)
 * CALLEE: FUN_00793eb2 @ 0x793eb2 | (global)
 * CALLEE: FUN_00793cee @ 0x793cee | (global)
 * CALLEE: FUN_0079270f @ 0x79270f | (global)
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: undefined4 | undefined4
 */

int FUN_00795017(int param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  undefined1 auStack_24 [4];
  uint uStack_20;
  undefined1 auStack_18 [4];
  uint uStack_14;
  int iStack_8;
  
  iStack_8 = 0;
  if ((param_2 == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
    if ((param_2 == 0) != (*(int *)(param_1 + 0x1c) == 0)) {
      iStack_8 = 2;
    }
  }
  else {
    iVar4 = FUN_00766088(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x18),0,auStack_18);
    if ((iVar4 < 0) ||
       (iVar4 = FUN_00766088(*(undefined4 *)(param_2 + 0x18),0,auStack_24), iVar4 < 0)) {
      pbVar8 = *(byte **)(*(int *)(param_1 + 0x1c) + 0x18);
      pbVar5 = *(byte **)(param_2 + 0x18);
      do {
        bVar2 = *pbVar5;
        bVar9 = bVar2 < *pbVar8;
        if (bVar2 != *pbVar8) {
LAB_007950ca:
          iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_007950cf;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar5[1];
        bVar9 = bVar2 < pbVar8[1];
        if (bVar2 != pbVar8[1]) goto LAB_007950ca;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar2 != 0);
      iVar4 = 0;
LAB_007950cf:
      if (iVar4 != 0) {
        return -1;
      }
    }
    else if (uStack_14 != uStack_20) {
      if (((uStack_20 ^ uStack_14) & 0xffff0000) != 0) {
        return -1;
      }
      if (((uStack_14 & 0xffff) != 0) && ((uStack_20 & 0xffff) != 0)) {
        return -1;
      }
      iStack_8 = 2 - (uint)((uStack_20 & 0xffff) != 0);
    }
  }
  iVar4 = *(int *)(param_1 + 0x24);
  param_1 = param_3;
  if (iVar4 != 0) {
    do {
      piVar1 = (int *)(iVar4 + 8);
      iVar4 = *(int *)(iVar4 + 0xc);
      bVar9 = false;
      if ((iVar4 != 0) && (*(int *)(*(int *)(iVar4 + 8) + 4) == 0xb)) {
        iVar4 = *(int *)(iVar4 + 0xc);
        bVar9 = true;
      }
      if (((param_4 & 0x10) == 0) || ((*(byte *)(*(int *)(*piVar1 + 0x18) + 0x1c) & 0x40) != 0)) {
        if (param_1 == 0) {
          if (!bVar9) {
            return -1;
          }
        }
        else {
          iVar7 = *(int *)(*piVar1 + 0x18);
          uVar3 = *(undefined4 *)(iVar7 + 0x20);
          if (*(int *)(param_1 + 8) == 0) {
            param_2 = 0;
          }
          else {
            param_2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
          }
          if ((*(byte *)(iVar7 + 0x1c) & 0x10) != 0) {
            iVar6 = FUN_00793eb2(uVar3,param_2,0);
            if (iVar6 == 0) {
              return -1;
            }
            iVar6 = FUN_00793cee(uVar3,param_2);
            iStack_8 = iStack_8 + iVar6;
          }
          if ((*(byte *)(iVar7 + 0x1c) & 0x20) != 0) {
            iVar7 = FUN_0079270f(param_2);
            if (iVar7 != 0) {
              return -1;
            }
            iVar7 = FUN_00793eb2(param_2,uVar3,0);
            if (iVar7 == 0) {
              return -1;
            }
            iVar7 = FUN_00793cee(param_2,uVar3);
            iStack_8 = iStack_8 + iVar7;
          }
          param_1 = *(int *)(param_1 + 0xc);
        }
      }
    } while (iVar4 != 0);
  }
  if (param_1 != 0) {
    return -1;
  }
  return iStack_8;
}

