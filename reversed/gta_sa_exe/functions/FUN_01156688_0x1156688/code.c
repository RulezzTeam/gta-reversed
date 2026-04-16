/*
 * Decompiled function
 * Entry address: 0x1156688
 * Signature: undefined FUN_01156688(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

longlong FUN_01156688(int param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint in_EDX;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int *piVar7;
  bool bVar8;
  int aiStack_408 [256];
  int iStack_8;
  
  iStack_8 = param_1 + param_2;
  iVar3 = 0x100;
  piVar7 = aiStack_408;
  do {
    *piVar7 = param_4;
    piVar7 = piVar7 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = param_4 + -1;
  pbVar5 = param_3;
  do {
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
    aiStack_408[bVar1] = iVar3;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  pbVar5 = (byte *)(param_1 + param_4 + -1);
  do {
    iVar3 = aiStack_408[*pbVar5];
    pbVar4 = param_3 + param_4 + -1;
    pbVar6 = pbVar5;
    iVar2 = param_4;
    if (iVar3 == 0) {
      do {
        iVar2 = iVar2 + -1;
        bVar8 = true;
        if (iVar2 == 0) break;
        pbVar6 = pbVar6 + -1;
        pbVar4 = pbVar4 + -1;
        bVar8 = false;
      } while (*pbVar6 == *pbVar4);
      if (bVar8) {
        return CONCAT44(in_EDX,pbVar6);
      }
      pbVar5 = pbVar5 + 1;
    }
    else {
      pbVar5 = pbVar5 + iVar3;
    }
    if ((byte *)(iStack_8 + -1) < pbVar5) {
      return (ulonglong)in_EDX << 0x20;
    }
  } while( true );
}

