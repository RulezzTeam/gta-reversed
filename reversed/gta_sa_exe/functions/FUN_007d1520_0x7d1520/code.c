/*
 * Decompiled function
 * Entry address: 0x7d1520
 * Signature: undefined FUN_007d1520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_007d1520(uint *param_1,undefined1 *param_2,char param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = *param_1;
  if (*(char *)((int)param_1 + 10) != '\x04') {
    if (*(char *)((int)param_1 + 10) == '\x02') {
      if (*(char *)((int)param_1 + 9) == '\b') {
        uVar5 = uVar2;
        puVar3 = param_2;
        if (param_3 < '\0') {
          if (uVar2 != 0) {
            do {
              uVar1 = *param_2;
              param_2 = param_2 + 2;
              *puVar3 = uVar1;
              uVar5 = uVar5 - 1;
              puVar3 = puVar3 + 1;
            } while (uVar5 != 0);
            param_1[1] = uVar2;
            *(undefined1 *)((int)param_1 + 0xb) = 8;
            *(undefined1 *)((int)param_1 + 10) = 1;
            *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfb;
            return;
          }
        }
        else {
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *param_2 = puVar3[1];
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 2;
          }
        }
        param_1[1] = uVar2;
        *(undefined1 *)((int)param_1 + 0xb) = 8;
        *(undefined1 *)((int)param_1 + 10) = 1;
        *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfb;
        return;
      }
      uVar5 = uVar2;
      puVar3 = param_2;
      if (param_3 < '\0') {
        if (1 < uVar2) {
          iVar4 = uVar2 - 1;
          do {
            param_2[2] = puVar3[4];
            param_2[3] = puVar3[5];
            iVar4 = iVar4 + -1;
            param_2 = param_2 + 2;
            puVar3 = puVar3 + 4;
          } while (iVar4 != 0);
        }
      }
      else {
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *param_2 = puVar3[2];
          param_2[1] = puVar3[3];
          param_2 = param_2 + 2;
          puVar3 = puVar3 + 4;
        }
      }
      *(undefined1 *)((int)param_1 + 0xb) = 0x10;
      param_1[1] = uVar2 * 2;
      *(undefined1 *)((int)param_1 + 10) = 1;
      *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfb;
    }
    return;
  }
  if (*(char *)((int)param_1 + 9) != '\b') {
    uVar5 = uVar2;
    puVar3 = param_2;
    if (param_3 < '\0') {
      if (1 < uVar2) {
        iVar4 = uVar2 - 1;
        do {
          param_2[6] = puVar3[8];
          param_2[7] = puVar3[9];
          param_2[8] = puVar3[10];
          param_2[9] = puVar3[0xb];
          param_2[10] = puVar3[0xc];
          param_2[0xb] = puVar3[0xd];
          iVar4 = iVar4 + -1;
          param_2 = param_2 + 6;
          puVar3 = puVar3 + 8;
        } while (iVar4 != 0);
      }
    }
    else {
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        *param_2 = puVar3[2];
        param_2[1] = puVar3[3];
        param_2[2] = puVar3[4];
        param_2[3] = puVar3[5];
        param_2[4] = puVar3[6];
        param_2[5] = puVar3[7];
        param_2 = param_2 + 6;
        puVar3 = puVar3 + 8;
      }
    }
    *(undefined1 *)((int)param_1 + 0xb) = 0x30;
    param_1[1] = uVar2 * 6;
    *(undefined1 *)((int)param_1 + 10) = 3;
    *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfb;
    return;
  }
  uVar5 = uVar2;
  puVar3 = param_2;
  if (param_3 < '\0') {
    if (1 < uVar2) {
      iVar4 = uVar2 - 1;
      do {
        puVar3[3] = param_2[4];
        puVar3[4] = param_2[5];
        puVar3[5] = param_2[6];
        iVar4 = iVar4 + -1;
        param_2 = param_2 + 4;
        puVar3 = puVar3 + 3;
      } while (iVar4 != 0);
      param_1[1] = uVar2 * 3;
      *(undefined1 *)((int)param_1 + 0xb) = 0x18;
      *(undefined1 *)((int)param_1 + 10) = 3;
      *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfb;
      return;
    }
  }
  else {
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      *param_2 = puVar3[1];
      param_2[1] = puVar3[2];
      param_2[2] = puVar3[3];
      param_2 = param_2 + 3;
      puVar3 = puVar3 + 4;
    }
  }
  param_1[1] = uVar2 * 3;
  *(undefined1 *)((int)param_1 + 0xb) = 0x18;
  *(undefined1 *)((int)param_1 + 10) = 3;
  *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfb;
  return;
}

