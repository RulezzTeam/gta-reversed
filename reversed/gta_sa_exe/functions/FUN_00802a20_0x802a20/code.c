/*
 * Decompiled function
 * Entry address: 0x802a20
 * Signature: undefined FUN_00802a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

int FUN_00802a20(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  
  iVar2 = param_1;
  iVar3 = *(int *)(param_1 + 0xc);
  if ((iVar3 == 4) || (iVar3 == 8)) {
    iVar3 = 1 << ((byte)iVar3 & 0x1f);
    if (0 < iVar3) {
      pbVar6 = (byte *)(*(int *)(param_1 + 0x18) + 2);
      do {
        bVar4 = pbVar6[-2];
        if (pbVar6[-2] < pbVar6[-1]) {
          bVar4 = pbVar6[-1];
        }
        if (bVar4 < *pbVar6) {
          bVar4 = *pbVar6;
        }
        pbVar6[1] = bVar4;
        pbVar6 = pbVar6 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  else if (iVar3 == 0x20) {
    piVar1 = (int *)(param_1 + 8);
    iVar3 = *(int *)(param_1 + 0x14);
    param_1 = 0;
    if (0 < *piVar1) {
      iVar5 = *(int *)(iVar2 + 4);
      do {
        iVar7 = 0;
        if (0 < iVar5) {
          pbVar6 = (byte *)(iVar3 + 2);
          do {
            bVar4 = pbVar6[-2];
            if (pbVar6[-2] < pbVar6[-1]) {
              bVar4 = pbVar6[-1];
            }
            if (bVar4 < *pbVar6) {
              bVar4 = *pbVar6;
            }
            pbVar6[1] = bVar4;
            iVar5 = *(int *)(iVar2 + 4);
            iVar7 = iVar7 + 1;
            pbVar6 = pbVar6 + 4;
          } while (iVar7 < iVar5);
        }
        iVar3 = iVar3 + *(int *)(iVar2 + 0x10);
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(iVar2 + 8));
      return iVar2;
    }
  }
  return iVar2;
}

