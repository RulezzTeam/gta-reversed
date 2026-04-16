/*
 * Decompiled function
 * Entry address: 0x4e3cd0
 * Signature: undefined FUN_004e3cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: byte * | byte
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: int | int
 */

short FUN_004e3cd0(byte *param_1,undefined2 param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  short sVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  switch(param_2) {
  case 0:
    sVar4 = 0;
    pbVar5 = &DAT_008ae6a8;
    pbVar2 = param_1;
    pbVar6 = pbVar5;
    break;
  case 1:
    sVar4 = 0;
    pbVar5 = &DAT_008ba0d8;
    pbVar2 = param_1;
    pbVar6 = pbVar5;
LAB_004e3d54:
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar5;
      if (bVar1 == *pbVar5) {
        if (bVar1 != 0) {
          bVar1 = pbVar2[1];
          bVar7 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_004e3d78;
          pbVar5 = pbVar5 + 2;
          pbVar2 = pbVar2 + 2;
          if (bVar1 != 0) goto LAB_004e3d54;
        }
        iVar3 = 0;
      }
      else {
LAB_004e3d78:
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      if (iVar3 == 0) {
        return sVar4;
      }
      pbVar5 = pbVar6 + 0x14;
      sVar4 = sVar4 + 1;
      pbVar2 = param_1;
      pbVar6 = pbVar5;
      if (0x8ba46f < (int)pbVar5) {
        return -1;
      }
    } while( true );
  case 2:
    sVar4 = 0;
    pbVar5 = &DAT_008bbd40;
    pbVar2 = param_1;
    pbVar6 = pbVar5;
LAB_004e3da5:
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar5;
      if (bVar1 == *pbVar5) {
        if (bVar1 != 0) {
          bVar1 = pbVar2[1];
          bVar7 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_004e3dc9;
          pbVar5 = pbVar5 + 2;
          pbVar2 = pbVar2 + 2;
          if (bVar1 != 0) goto LAB_004e3da5;
        }
        iVar3 = 0;
      }
      else {
LAB_004e3dc9:
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      if (iVar3 == 0) {
        return sVar4;
      }
      pbVar5 = pbVar6 + 0x14;
      sVar4 = sVar4 + 1;
      pbVar2 = param_1;
      pbVar6 = pbVar5;
      if (0x8bbecf < (int)pbVar5) {
        return -1;
      }
    } while( true );
  case 3:
    sVar4 = 0;
    pbVar5 = &DAT_008be1a8;
    pbVar2 = param_1;
    pbVar6 = pbVar5;
LAB_004e3e00:
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar5;
      if (bVar1 == *pbVar5) {
        if (bVar1 != 0) {
          bVar1 = pbVar2[1];
          bVar7 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_004e3e24;
          pbVar5 = pbVar5 + 2;
          pbVar2 = pbVar2 + 2;
          if (bVar1 != 0) goto LAB_004e3e00;
        }
        iVar3 = 0;
      }
      else {
LAB_004e3e24:
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      if (iVar3 == 0) {
        return sVar4;
      }
      pbVar5 = pbVar6 + 0x14;
      sVar4 = sVar4 + 1;
      pbVar2 = param_1;
      pbVar6 = pbVar5;
      if (0x8be5b7 < (int)pbVar5) {
        return -1;
      }
    } while( true );
  case 4:
    sVar4 = 0;
    pbVar5 = &DAT_008c4120;
    pbVar2 = param_1;
    pbVar6 = pbVar5;
LAB_004e3e55:
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar5;
      if (bVar1 == *pbVar5) {
        if (bVar1 != 0) {
          bVar1 = pbVar2[1];
          bVar7 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_004e3e79;
          pbVar5 = pbVar5 + 2;
          pbVar2 = pbVar2 + 2;
          if (bVar1 != 0) goto LAB_004e3e55;
        }
        iVar3 = 0;
      }
      else {
LAB_004e3e79:
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      if (iVar3 == 0) {
        return sVar4;
      }
      pbVar5 = pbVar6 + 0x14;
      sVar4 = sVar4 + 1;
      pbVar2 = param_1;
      pbVar6 = pbVar5;
    } while ((int)pbVar5 < 0x8c4288);
  default:
    return -1;
  }
LAB_004e3cf8:
  do {
    bVar1 = *pbVar2;
    bVar7 = bVar1 < *pbVar5;
    if (bVar1 == *pbVar5) {
      if (bVar1 != 0) {
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_004e3d1c;
        pbVar5 = pbVar5 + 2;
        pbVar2 = pbVar2 + 2;
        if (bVar1 != 0) goto LAB_004e3cf8;
      }
      iVar3 = 0;
    }
    else {
LAB_004e3d1c:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
    }
    if (iVar3 == 0) {
      return sVar4;
    }
    pbVar5 = pbVar6 + 0x14;
    sVar4 = sVar4 + 1;
    pbVar2 = param_1;
    pbVar6 = pbVar5;
    if (0x8af6fb < (int)pbVar5) {
      return -1;
    }
  } while( true );
}

