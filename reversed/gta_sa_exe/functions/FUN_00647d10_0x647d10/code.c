/*
 * Decompiled function
 * Entry address: 0x647d10
 * Signature: undefined FUN_00647d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e01b0 @ 0x5e01b0 | (global)
 * CALLEE: FUN_006479b0 @ 0x6479b0 | (global)
 * CALLEE: FUN_0064f680 @ 0x64f680 | (global)
 * CALLEE: FUN_005ded50 @ 0x5ded50 | (global)
 * CALLEE: FUN_006d3060 @ 0x6d3060 | (global)
 * CALLEE: FUN_006d1950 @ 0x6d1950 | (global)
 * CALLEE: FUN_006d2370 @ 0x6d2370 | (global)
 * CALLEE: FUN_006d2330 @ 0x6d2330 | (global)
 * CALLEE: FUN_006d1610 @ 0x6d1610 | (global)
 * CALLEE: thunk_FUN_0156ef90 @ 0x448990 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00685750 @ 0x685750 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00673d00 @ 0x673d00 | (global)
 * CALLEE: FUN_005e6490 @ 0x5e6490 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_00647d10(int param_1)

{
  char *pcVar1;
  byte *pbVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00842816;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfffffeff;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
  FUN_005e01b0();
  if (*(char *)(in_ECX + 0x13) == '\0') {
    FUN_006479b0(param_1,0,*(undefined4 *)(in_ECX + 0xc));
  }
  FUN_0064f680(param_1);
  FUN_005ded50();
  if (((*(char *)(in_ECX + 0x13) == '\0') && (*(char *)(in_ECX + 0x12) == '\0')) &&
     (*(int *)(*(int *)(in_ECX + 8) + 0x594) != 5)) {
    uStack_18 = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (*(int *)(param_1 + 0x58c) != 0) {
    if (*(char *)(in_ECX + 0x14) != '\0') {
      FUN_006d3060(*(char *)(in_ECX + 0x14));
    }
    if (*(char *)(in_ECX + 0x15) != '\0') {
      pcVar1 = (char *)(*(int *)(in_ECX + 8) + 0x485);
      *pcVar1 = *pcVar1 - *(char *)(in_ECX + 0x15);
    }
    if (*(int *)(*(int *)(param_1 + 0x58c) + 0x460) == param_1) {
      FUN_006d1950(*(char *)(in_ECX + 0x10) == '\0');
      *(byte *)(*(int *)(param_1 + 0x58c) + 0x36) =
           *(byte *)(*(int *)(param_1 + 0x58c) + 0x36) & 7 | 0x20;
      if (*(int *)(*(int *)(param_1 + 0x58c) + 0x4f8) == 5) {
        *(undefined4 *)(*(int *)(param_1 + 0x58c) + 0x4f8) = 1;
      }
      if (*(int *)(param_1 + 0x598) == 6) {
        cVar3 = FUN_006d2370();
        if (cVar3 != '\0') {
          FUN_006d2330(0);
        }
      }
    }
    else {
      FUN_006d1610(param_1);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      puVar4 = (undefined4 *)(param_1 + 4);
    }
    else {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    uStack_18 = *puVar4;
    uStack_14 = puVar4[1];
    uStack_10 = puVar4[2];
    cVar3 = thunk_FUN_0156ef90(&uStack_18);
    if (cVar3 != '\0') {
      pbVar2 = (byte *)(*(int *)(param_1 + 0x58c) + 0x4a8);
      *pbVar2 = *pbVar2 & 0xe7;
      pbVar2 = (byte *)(*(int *)(param_1 + 0x58c) + 0x428);
      *pbVar2 = *pbVar2 & 0xbf;
    }
  }
  if ((((*(char *)(in_ECX + 0x12) == '\0') && (*(char *)(in_ECX + 0x13) == '\0')) &&
      ((iVar5 = *(int *)(param_1 + 0x58c), iVar5 != 0 &&
       ((*(int *)(iVar5 + 0x590) == 9 && (ABS(*(float *)(iVar5 + 0x44)) < 0.1)))))) &&
     (ABS(*(float *)(iVar5 + 0x48)) < 0.1)) {
    *(byte *)(iVar5 + 0x614) = *(byte *)(iVar5 + 0x614) | 0x10;
  }
  cVar3 = FUN_005df8f0();
  if (cVar3 == '\0') {
    if (*(char *)(param_1 + 0x484) != '\x02') {
      uVar6 = FUN_00673d00(param_1);
      FUN_00681af0(uVar6,4,0);
      goto LAB_00647fa0;
    }
    iVar5 = FUN_0061a5a0(0x20);
    uStack_4 = 1;
    if (iVar5 == 0) goto LAB_00647f2e;
    uVar6 = FUN_0062f310(999999,1,0,0x41000000);
  }
  else {
    iVar5 = FUN_0061a5a0(0x1c);
    uStack_4 = 0;
    if (iVar5 == 0) {
LAB_00647f2e:
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_00685750();
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00681af0(uVar6,4,0);
LAB_00647fa0:
  FUN_005e6490();
  *(uint *)(param_1 + 0x474) = *(uint *)(param_1 + 0x474) | 8;
  *(undefined4 *)(param_1 + 0x530) = 1;
  if ((*(int *)(in_ECX + 8) != 0) && ((*(uint *)(*(int *)(in_ECX + 8) + 0x40) & 0x8000000) != 0)) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x8000000;
  }
  ExceptionList = pvStack_c;
  return 1;
}

