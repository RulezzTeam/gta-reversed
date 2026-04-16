/*
 * Decompiled function
 * Entry address: 0x474750
 * Signature: undefined thunk_FUN_01565d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: bool | bool
 */

void thunk_FUN_01565d70(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  int iStack_4;
  
  iStack_4 = 0;
  iVar4 = -1;
  piVar6 = &DAT_00a44850;
  do {
    if (*piVar6 == param_1) {
      pbVar2 = (byte *)(piVar6 + 1);
      pbVar5 = param_2;
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_01565dbf:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_01565dc4;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_01565dbf;
        pbVar2 = pbVar2 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_01565dc4:
      if (iVar3 == 0) {
        return;
      }
    }
    else if (*piVar6 == -1) {
      iVar4 = iStack_4;
    }
    iStack_4 = iStack_4 + 1;
    piVar6 = piVar6 + 5;
    if (0xa448ef < (int)piVar6) {
      if (iVar4 != -1) {
        (&DAT_00a44850)[iVar4 * 5] = param_1;
        iVar4 = iVar4 * 0x14 - (int)param_2;
        do {
          bVar1 = *param_2;
          param_2[(int)(&DAT_00a44854 + iVar4)] = bVar1;
          param_2 = param_2 + 1;
        } while (bVar1 != 0);
      }
      return;
    }
  } while( true );
}

