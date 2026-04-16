/*
 * Decompiled function
 * Entry address: 0x5728a0
 * Signature: undefined FUN_005728a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00572180 @ 0x572180 | (global)
 * TYPE: byte * | byte
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

void FUN_005728a0(byte *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 in_stack_00000024;
  byte *in_stack_00000028;
  char acStack_10 [7];
  undefined1 uStack_9;
  char acStack_8 [7];
  undefined1 uStack_1;
  
  pbVar5 = param_1;
  do {
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (bVar1 != 0);
  if ((short)((int)pbVar5 - (int)(param_1 + 1)) != 0) {
    uVar7 = (int)pbVar5 - (int)(param_1 + 1) & 0xffff;
    pbVar5 = param_1;
    do {
      bVar1 = *pbVar5;
      if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
        *pbVar5 = bVar1 - 0x20;
      }
      pbVar5 = pbVar5 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  _strncpy(acStack_10,(char *)param_1,7);
  uStack_9 = 0;
  pbVar5 = in_stack_00000028;
  do {
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (bVar1 != 0);
  if ((short)((int)pbVar5 - (int)(in_stack_00000028 + 1)) != 0) {
    uVar7 = (int)pbVar5 - (int)(in_stack_00000028 + 1) & 0xffff;
    pbVar5 = in_stack_00000028;
    do {
      bVar1 = *pbVar5;
      if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
        *pbVar5 = bVar1 - 0x20;
      }
      pbVar5 = pbVar5 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  _strncpy(acStack_8,(char *)in_stack_00000028,7);
  uVar3 = DAT_00ba3794;
  uStack_1 = 0;
  if (-1 < param_2) {
    if (param_2 < 2) {
      uVar7 = (uint)DAT_00ba3794;
      pcVar6 = acStack_10;
      do {
        cVar2 = *pcVar6;
        pcVar6[(int)&DAT_00ba3798 + (uVar7 * 0x20 - (int)acStack_10)] = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      pcVar6 = acStack_8;
      do {
        cVar2 = *pcVar6;
        pcVar6[(int)&DAT_00ba37a0 + (uVar7 * 0x20 - (int)acStack_8)] = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      (&DAT_00ba37b6)[uVar7 * 0x20] = (char)param_2;
      uVar4 = FUN_00821b40();
      (&DAT_00ba37a8)[uVar7 * 0x10] = uVar4;
      uVar4 = FUN_00821b40();
      (&DAT_00ba37aa)[uVar7 * 0x10] = uVar4;
      uVar4 = FUN_00821b40();
      (&DAT_00ba37ac)[uVar7 * 0x10] = uVar4;
      uVar4 = FUN_00821b40();
      (&DAT_00ba37ae)[uVar7 * 0x10] = uVar4;
      uVar4 = FUN_00821b40();
      (&DAT_00ba37b0)[uVar7 * 0x10] = uVar4;
      uVar4 = FUN_00821b40();
      (&DAT_00ba37b2)[uVar7 * 0x10] = uVar4;
      (&DAT_00ba37b7)[uVar7 * 0x20] = in_stack_00000024;
      FUN_00572180(uVar3);
      DAT_00ba3794 = uVar3 + 1;
    }
    else if (param_2 == 3) {
      uVar7 = (uint)DAT_00ba1900;
      pcVar6 = acStack_10;
      do {
        cVar2 = *pcVar6;
        pcVar6[(int)&DAT_00ba1908 + (uVar7 * 0x20 - (int)acStack_10)] = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      pcVar6 = acStack_8;
      do {
        cVar2 = *pcVar6;
        pcVar6[(int)&DAT_00ba1910 + (uVar7 * 0x20 - (int)acStack_8)] = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      (&DAT_00ba1926)[uVar7 * 0x20] = 3;
      uVar4 = FUN_00821b40();
      (&DAT_00ba1918)[uVar7 * 0x10] = uVar4;
      uVar4 = FUN_00821b40();
      (&DAT_00ba191a)[uVar7 * 0x10] = uVar4;
      uVar4 = FUN_00821b40();
      (&DAT_00ba191c)[uVar7 * 0x10] = uVar4;
      uVar4 = FUN_00821b40();
      (&DAT_00ba191e)[uVar7 * 0x10] = uVar4;
      uVar4 = FUN_00821b40();
      (&DAT_00ba1920)[uVar7 * 0x10] = uVar4;
      uVar4 = FUN_00821b40();
      DAT_00ba1900 = DAT_00ba1900 + 1;
      (&DAT_00ba1922)[uVar7 * 0x10] = uVar4;
      (&DAT_00ba1927)[uVar7 * 0x20] = in_stack_00000024;
      return;
    }
  }
  return;
}

