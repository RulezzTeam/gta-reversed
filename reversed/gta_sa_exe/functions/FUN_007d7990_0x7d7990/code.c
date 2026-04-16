/*
 * Decompiled function
 * Entry address: 0x7d7990
 * Signature: undefined FUN_007d7990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_007d7990(uint *param_1,int param_2,uint param_3,char param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  
  uVar1 = *param_1;
  uVar6 = param_3 >> 8;
  bVar5 = (byte)(param_3 >> 8);
  uVar4 = (undefined1)param_3;
  if ((char)param_1[2] == '\0') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar7 = (undefined1 *)(uVar1 + param_2);
      puVar2 = puVar7 + uVar1;
      uVar6 = uVar1;
      if (-1 < param_4) {
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          puVar8 = puVar7 + -1;
          puVar7 = puVar7 + -1;
          puVar2[-1] = *puVar8;
          puVar2 = puVar2 + -2;
          *puVar2 = uVar4;
        }
        *(undefined1 *)((int)param_1 + 10) = 2;
        *(undefined1 *)((int)param_1 + 0xb) = 0x10;
        param_1[1] = uVar1 * 2;
        return;
      }
      if (1 < uVar1) {
        iVar3 = uVar1 - 1;
        do {
          puVar7 = puVar7 + -1;
          puVar2[-1] = uVar4;
          puVar2 = puVar2 + -2;
          iVar3 = iVar3 + -1;
          *puVar2 = *puVar7;
        } while (iVar3 != 0);
      }
      puVar2[-1] = uVar4;
      *(undefined1 *)((int)param_1 + 10) = 2;
      *(undefined1 *)((int)param_1 + 0xb) = 0x10;
      param_1[1] = uVar1 * 2;
      return;
    }
    if (*(char *)((int)param_1 + 9) == '\x10') {
      puVar7 = (undefined1 *)(uVar1 + param_2);
      puVar2 = puVar7 + uVar1;
      uVar6 = uVar1;
      if (param_4 < '\0') {
        if (1 < uVar1) {
          param_2 = uVar1 - 1;
          do {
            puVar2[-1] = bVar5;
            puVar8 = puVar7 + -1;
            puVar2[-2] = uVar4;
            puVar7 = puVar7 + -2;
            puVar2[-3] = *puVar8;
            puVar2 = puVar2 + -4;
            *puVar2 = *puVar7;
            param_2 = param_2 + -1;
          } while (param_2 != 0);
        }
        puVar2[-1] = bVar5;
        puVar2[-2] = uVar4;
      }
      else {
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          puVar8 = puVar7 + -1;
          puVar7 = puVar7 + -2;
          puVar2[-1] = *puVar8;
          puVar2[-2] = *puVar7;
          puVar2[-3] = bVar5;
          puVar2 = puVar2 + -4;
          *puVar2 = uVar4;
        }
      }
      *(undefined1 *)((int)param_1 + 10) = 2;
      *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      param_1[1] = uVar1 * 4;
      return;
    }
  }
  else if ((char)param_1[2] == '\x02') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (-1 < param_4) {
        puVar7 = (undefined1 *)(param_2 + uVar1 * 3);
        puVar2 = puVar7 + uVar1;
        for (uVar6 = uVar1; uVar6 != 0; uVar6 = uVar6 - 1) {
          puVar8 = puVar7 + -2;
          puVar2[-1] = puVar7[-1];
          puVar7 = puVar7 + -3;
          puVar2[-2] = *puVar8;
          puVar2[-3] = *puVar7;
          puVar2 = puVar2 + -4;
          *puVar2 = uVar4;
        }
        *(undefined1 *)((int)param_1 + 0xb) = 0x20;
        *(undefined1 *)((int)param_1 + 10) = 4;
        param_1[1] = uVar1 * 4;
        return;
      }
      puVar7 = (undefined1 *)(param_2 + uVar1 * 3);
      puVar2 = puVar7 + uVar1;
      if (1 < uVar1) {
        iVar3 = uVar1 - 1;
        do {
          puVar2[-1] = uVar4;
          puVar8 = puVar7 + -2;
          puVar2[-2] = puVar7[-1];
          puVar7 = puVar7 + -3;
          puVar2[-3] = *puVar8;
          puVar2 = puVar2 + -4;
          iVar3 = iVar3 + -1;
          *puVar2 = *puVar7;
        } while (iVar3 != 0);
      }
      puVar2[-1] = uVar4;
      *(undefined1 *)((int)param_1 + 10) = 4;
      *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      param_1[1] = uVar1 * 4;
      return;
    }
    if (*(char *)((int)param_1 + 9) == '\x10') {
      param_2 = param_2 + uVar1 * 2;
      if (param_4 < '\0') {
        puVar2 = (undefined1 *)(uVar1 + param_2);
        puVar7 = puVar2 + uVar1;
        if (1 < uVar1) {
          iVar3 = uVar1 - 1;
          do {
            puVar7[-1] = (char)uVar6;
            puVar7[-2] = uVar4;
            puVar7[-3] = puVar2[-1];
            puVar7[-4] = puVar2[-2];
            puVar7[-5] = puVar2[-3];
            puVar8 = puVar2 + -5;
            puVar7[-6] = puVar2[-4];
            puVar2 = puVar2 + -6;
            puVar7[-7] = *puVar8;
            puVar7 = puVar7 + -8;
            iVar3 = iVar3 + -1;
            *puVar7 = *puVar2;
            uVar6 = (uint)bVar5;
          } while (iVar3 != 0);
        }
        puVar7[-1] = bVar5;
        puVar7[-2] = uVar4;
      }
      else {
        puVar2 = (undefined1 *)(uVar1 + param_2);
        puVar7 = puVar2 + uVar1;
        for (uVar6 = uVar1; uVar6 != 0; uVar6 = uVar6 - 1) {
          puVar7[-1] = puVar2[-1];
          puVar7[-2] = puVar2[-2];
          puVar7[-3] = puVar2[-3];
          puVar8 = puVar2 + -5;
          puVar7[-4] = puVar2[-4];
          puVar2 = puVar2 + -6;
          puVar7[-5] = *puVar8;
          puVar7[-6] = *puVar2;
          puVar7[-7] = bVar5;
          puVar7 = puVar7 + -8;
          *puVar7 = uVar4;
        }
      }
      *(undefined1 *)((int)param_1 + 0xb) = 0x40;
      *(undefined1 *)((int)param_1 + 10) = 4;
      param_1[1] = uVar1 * 8;
    }
  }
  return;
}

