/*
 * Decompiled function
 * Entry address: 0x6a3060
 * Signature: undefined FUN_006a3060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 * TYPE: short | short
 */

undefined4 FUN_006a3060(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  undefined1 auStack_24 [16];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847ee8;
  pvStack_c = ExceptionList;
  iVar2 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  ExceptionList = &pvStack_c;
  puVar4 = (undefined4 *)FUN_00535300();
  sVar1 = *(short *)(in_ECX + 0x22);
  puVar3 = (undefined2 *)param_1[0xb];
  if (((sVar1 != 0x213) && (sVar1 != 0x214)) && (sVar1 != 0x23b)) {
    param_1[6] = puVar4[6];
    param_1[7] = puVar4[7];
    param_1[8] = puVar4[8];
    param_1[9] = puVar4[9];
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_1 = *puVar4;
      puVar4 = puVar4 + 1;
      param_1 = param_1 + 1;
    }
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_4 = 0;
    FUN_0059bd10(*(int *)(in_ECX + 0x65c) + 0x10,0);
    FUN_0040fd10(*(float *)(iVar2 + 0x40) * 0.5,auStack_24,0x43,0xd,0xff);
    FUN_0059bd10(*(int *)(in_ECX + 0x664) + 0x10,0);
    FUN_0040fd10(*(float *)(iVar2 + 0x44) * 0.5,auStack_24,0x43,0xf,0xff);
    FUN_0059bd10(*(int *)(in_ECX + 0x650) + 0x10,0);
    FUN_0040fd10(*(float *)(iVar2 + 0x40) * 0.5,auStack_24,0x43,0xe,0xff);
    FUN_0059bd10(*(int *)(in_ECX + 0x658) + 0x10,0);
    FUN_0040fd10(*(float *)(iVar2 + 0x44) * 0.5,auStack_24,0x43,0x10,0xff);
    if ((*(int *)(in_ECX + 0x660) == 0) || (*(int *)(in_ECX + 0x654) == 0)) {
      *puVar3 = 4;
    }
    else {
      FUN_0059bd10(*(int *)(in_ECX + 0x660) + 0x10,0);
      FUN_0040fd10(*(float *)(iVar2 + 0x44) * 0.5,auStack_24,0x43,0xf,0xff);
      FUN_0059bd10(*(int *)(in_ECX + 0x654) + 0x10,0);
      FUN_0040fd10(*(float *)(iVar2 + 0x44) * 0.5,auStack_24,0x43,0x10,0xff);
      *puVar3 = 6;
    }
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
    ExceptionList = pvStack_c;
    return 1;
  }
  ExceptionList = pvStack_c;
  return 0;
}

