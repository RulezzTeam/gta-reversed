/*
 * Decompiled function
 * Entry address: 0x6f6030
 * Signature: undefined FUN_006f6030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d5f10 @ 0x6d5f10 | (global)
 * CALLEE: FUN_006d6a40 @ 0x6d6a40 | (global)
 * CALLEE: FUN_004c5440 @ 0x4c5440 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004c8500 @ 0x4c8500 | (global)
 * CALLEE: FUN_004f7670 @ 0x4f7670 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_006f6030(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848ac8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_006d5f10(param_2);
  *in_ECX = &PTR_FUN_00872370;
  puVar3 = in_ECX + 0x176;
  for (iVar2 = 0x24; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  iVar2 = (&DAT_00a9b0c8)[param_1];
  in_ECX[0x165] = 6;
  in_ECX[0x164] = 6;
  iVar2 = (uint)*(byte *)(iVar2 + 0x4a) * 0xe0;
  in_ECX[0xe1] = &DAT_00c2b9dc + iVar2;
  uStack_4 = 0;
  in_ECX[0xe3] = *(undefined4 *)(&DAT_00c2baac + iVar2);
  FUN_006d6a40(param_1);
  puVar3 = in_ECX + 0x19a;
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  FUN_004c5440(in_ECX[6],in_ECX + 0x19a);
  *(undefined2 *)(in_ECX + 0x184) = 0x14;
  *(undefined1 *)((int)in_ECX + 0x612) = 2;
  if (*(short *)((int)in_ECX + 0x22) == 0x23a) {
    in_ECX[0x182] = 0x3fa00000;
    in_ECX[0x183] = 0x3e800000;
    in_ECX[0x188] = 0x3fa00000;
    in_ECX[0x189] = 0x3e800000;
  }
  else {
    in_ECX[0x182] = 0xbfa0d97c;
    in_ECX[0x183] = 0;
    in_ECX[0x188] = 0x3fa0d97c;
    in_ECX[0x189] = 0;
  }
  *(undefined1 *)((int)in_ECX + 0x62a) = 2;
  *(undefined2 *)(in_ECX + 0x18a) = 0x14;
  *(byte *)(in_ECX + 0x16e) = *(byte *)(in_ECX + 0x16e) & 0xd9 | 0x81;
  *(byte *)((int)in_ECX + 0x5b9) = *(byte *)((int)in_ECX + 0x5b9) & 0xfa | 2;
  *(undefined1 *)((int)in_ECX + 0x5ca) = 0;
  iVar2 = _rand();
  *(byte *)((int)in_ECX + 0x5cb) = (byte)iVar2 & 3 | *(byte *)((int)in_ECX + 0x5cb) & 0xf0;
  iVar2 = _rand();
  *(byte *)((int)in_ECX + 0x5cb) =
       (((byte)iVar2 & 3) + 1) * '\x10' | *(byte *)((int)in_ECX + 0x5cb) & 0xf;
  in_ECX[0x173] = 0;
  *(undefined1 *)(in_ECX + 0x122) = 5;
  uVar1 = DAT_00b7cb84;
  in_ECX[0x10] = in_ECX[0x10] | 0x20000;
  in_ECX[7] = in_ECX[7] | 1;
  in_ECX[0x171] = uVar1;
  *(undefined2 *)(in_ECX + 0x172) = 0;
  *(undefined1 *)(in_ECX + 0x170) = 0;
  in_ECX[0x16a] = 0;
  in_ECX[0x169] = 0;
  in_ECX[0x16f] = 0;
  FUN_004c8500(in_ECX + 0x10d,(int)in_ECX + 0x435,(int)in_ECX + 0x436,(int)in_ECX + 0x437,1);
  iVar2 = in_ECX[0xe1];
  in_ECX[0x23] = *(undefined4 *)(iVar2 + 4);
  in_ECX[0x24] = *(undefined4 *)(iVar2 + 0xc);
  in_ECX[0x29] = *(undefined4 *)(iVar2 + 0x14);
  in_ECX[0x2a] = *(undefined4 *)(iVar2 + 0x18);
  in_ECX[0x2b] = *(undefined4 *)(iVar2 + 0x1c);
  iVar2 = in_ECX[0xe1];
  in_ECX[0x27] = 0x3d4ccccd;
  in_ECX[0x28] = *(undefined4 *)(iVar2 + 0x24);
  if (*(float *)(iVar2 + 0x10) <= 0.01) {
    in_ECX[0x26] = *(undefined4 *)(iVar2 + 0x10);
  }
  else {
    in_ECX[0x26] = (*(float *)(iVar2 + 0x10) / 1000.0) * 0.5;
  }
  in_ECX[0x10] = in_ECX[0x10] & 0xfffffff7 | 4;
  in_ECX[7] = in_ECX[7] | 0x80000000;
  in_ECX[0x174] = 0;
  in_ECX[0x175] = 0;
  *(byte *)((int)in_ECX + 0x36) = *(byte *)((int)in_ECX + 0x36) & 7 | 0x30;
  in_ECX[0xf2] = 0;
  *(undefined1 *)(in_ECX + 0xf4) = 0;
  FUN_004f7670(in_ECX);
  ExceptionList = pvStack_c;
  return;
}

