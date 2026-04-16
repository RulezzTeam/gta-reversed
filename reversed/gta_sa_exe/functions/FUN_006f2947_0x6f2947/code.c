/*
 * Decompiled function
 * Entry address: 0x6f2947
 * Signature: undefined FUN_006f2947(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d5f10 @ 0x6d5f10 | (global)
 * CALLEE: FUN_006d6a40 @ 0x6d6a40 | (global)
 * CALLEE: FUN_004c5440 @ 0x4c5440 | (global)
 * CALLEE: FUN_006f52d0 @ 0x6f52d0 | (global)
 * CALLEE: FUN_006f5300 @ 0x6f5300 | (global)
 * CALLEE: FUN_004c8500 @ 0x4c8500 | (global)
 * CALLEE: FUN_004f7670 @ 0x4f7670 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_006f2947(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_006d5f10(param_4);
  *in_ECX = &PTR_FUN_008721a0;
  puVar4 = in_ECX + 0x178;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  uVar3 = (uint)*(short *)((&DAT_00a9b0c8)[param_3] + 0x4a);
  in_ECX[0x165] = 5;
  in_ECX[0x164] = 5;
  in_ECX[0x184] = 0;
  in_ECX[0x185] = 0;
  in_ECX[0x186] = 0;
  in_ECX[0x187] = 0;
  in_ECX[0x188] = 0;
  in_ECX[0x189] = 0;
  *(undefined1 *)((int)in_ECX + 0x63d) = 0;
  in_ECX[0x168] = 0;
  in_ECX[0x169] = 0;
  in_ECX[0x16a] = 0;
  in_ECX[0x180] = DAT_00b7cb84;
  FUN_006d6a40(param_3);
  puVar4 = in_ECX + 0x16c;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  FUN_004c5440(in_ECX[6],in_ECX + 0x16c);
  iVar2 = (uVar3 & 0xff) * 0xe0;
  in_ECX[0xe1] = &DAT_00c2b9dc + iVar2;
  in_ECX[0xe3] = *(undefined4 *)(&DAT_00c2baac + iVar2);
  uVar1 = FUN_006f52d0(uVar3);
  in_ECX[0xe2] = uVar1;
  uVar1 = FUN_006f5300(uVar3);
  in_ECX[0x17e] = uVar1;
  FUN_004c8500(in_ECX + 0x10d,(int)in_ECX + 0x435,(int)in_ECX + 0x436,(int)in_ECX + 0x437,1);
  iVar2 = in_ECX[0xe1];
  in_ECX[0x23] = *(undefined4 *)(iVar2 + 4);
  in_ECX[0x24] = *(float *)(iVar2 + 0xc) * 0.5;
  in_ECX[0x29] = *(undefined4 *)(iVar2 + 0x14);
  in_ECX[0x2a] = *(undefined4 *)(iVar2 + 0x18);
  in_ECX[0x2b] = *(undefined4 *)(iVar2 + 0x1c);
  in_ECX[0x27] = 0x3dcccccd;
  in_ECX[0x28] = *(undefined4 *)(iVar2 + 0x24);
  if (*(float *)(iVar2 + 0x10) <= 0.01) {
    in_ECX[0x26] = *(undefined4 *)(iVar2 + 0x10);
  }
  else {
    in_ECX[0x26] = (*(float *)(iVar2 + 0x10) / 1000.0) * 0.5;
  }
  in_ECX[0x10] = in_ECX[0x10] | 0x8000100;
  in_ECX[0x125] = 0;
  in_ECX[0x127] = 0;
  in_ECX[0x128] = 0;
  in_ECX[0x163] = 0;
  *(undefined1 *)(in_ECX + 399) = 0;
  in_ECX[400] = 0x40e00000;
  in_ECX[0x181] = 0;
  *(byte *)(in_ECX + 0x16b) = *(byte *)(in_ECX + 0x16b) | 7;
  in_ECX[0x17f] = 0xc61c3ff6;
  in_ECX[0x182] = 0;
  in_ECX[0x183] = 0;
  *(undefined2 *)(in_ECX + 0x191) = 0;
  puVar4 = in_ECX + 0x1d2;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)((int)in_ECX + 0x4ab) = 0x14;
  *(undefined1 *)((int)in_ECX + 0x5ea) = 2;
  if (*(short *)((int)in_ECX + 0x22) == 0x1e4) {
    in_ECX[0x178] = 0x3ea0d97c;
    in_ECX[0x179] = 0xbea0d97c;
    *(undefined2 *)(in_ECX + 0x17a) = 4;
  }
  else {
    in_ECX[0x178] = 0x3f20d97c;
    in_ECX[0x179] = 0xbf20d97c;
    *(undefined2 *)(in_ECX + 0x17a) = 3;
  }
  FUN_004f7670(in_ECX);
  in_ECX[0x18b] = 0;
  in_ECX[0x18a] = 0;
  ExceptionList = pvStack_4;
  return;
}

