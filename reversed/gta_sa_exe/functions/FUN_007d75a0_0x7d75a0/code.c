/*
 * Decompiled function
 * Entry address: 0x7d75a0
 * Signature: undefined FUN_007d75a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int[4] | int[4
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: byte * | byte
 * TYPE: int * | int
 * TYPE: uint | uint
 */

void FUN_007d75a0(int *param_1,byte *param_2,byte *param_3)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int aiStack_10 [4];
  
  if (*(byte *)(param_1 + 2) != 3) {
    iVar10 = *param_1;
    bVar1 = false;
    uVar6 = (uint)*(byte *)((int)param_1 + 9);
    if ((*(byte *)(param_1 + 2) & 2) == 0) {
      bVar4 = param_3[3];
      uVar9 = 1;
    }
    else {
      bVar4 = *param_3;
      aiStack_10[1] = uVar6 - param_3[1];
      aiStack_10[2] = uVar6 - param_3[2];
      uVar9 = 3;
    }
    iVar3 = uVar6 - bVar4;
    aiStack_10[0] = iVar3;
    if ((*(byte *)(param_1 + 2) & 4) != 0) {
      aiStack_10[uVar9] = uVar6 - param_3[4];
      uVar9 = uVar9 + 1;
    }
    iVar8 = 0;
    if (uVar9 != 0) {
      do {
        if (aiStack_10[iVar8] < 1) {
          aiStack_10[iVar8] = 0;
          iVar3 = aiStack_10[0];
        }
        else {
          bVar1 = true;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)uVar9);
      if (bVar1) {
        switch(uVar6) {
        case 2:
          iVar10 = param_1[1];
          if (iVar10 != 0) {
            do {
              *param_2 = *param_2 >> 1 & 0x55;
              param_2 = param_2 + 1;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
            return;
          }
          break;
        case 4:
          iVar10 = param_1[1];
          bVar4 = (byte)iVar3;
          if (iVar10 != 0) {
            do {
              *param_2 = *param_2 >> (bVar4 & 0x1f) &
                         ((byte)(0xf0 >> (bVar4 & 0x1f)) & 0xf0 | (byte)(0xf >> (bVar4 & 0x1f)));
              param_2 = param_2 + 1;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
            return;
          }
          break;
        case 8:
          uVar7 = iVar10 * uVar9;
          uVar6 = 0;
          if (uVar7 != 0) {
            do {
              uVar5 = uVar6 % uVar9;
              uVar6 = uVar6 + 1;
              *param_2 = *param_2 >> (*(byte *)(aiStack_10 + uVar5) & 0x1f);
              param_2 = param_2 + 1;
            } while (uVar6 < uVar7);
            return;
          }
          break;
        case 0x10:
          uVar7 = iVar10 * uVar9;
          uVar6 = 0;
          if (uVar7 != 0) {
            do {
              uVar2 = (ushort)((ushort)*param_2 * 0x100 + (ushort)param_2[1]) >>
                      ((byte)(short)aiStack_10[uVar6 % uVar9] & 0x1f);
              uVar6 = uVar6 + 1;
              *param_2 = (byte)(uVar2 >> 8);
              param_2[1] = (byte)uVar2;
              param_2 = param_2 + 2;
            } while (uVar6 < uVar7);
          }
        }
      }
    }
  }
  return;
}

