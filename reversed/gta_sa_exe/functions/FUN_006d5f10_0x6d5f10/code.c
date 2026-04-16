/*
 * Decompiled function
 * Entry address: 0x6d5f10
 * Signature: undefined FUN_006d5f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00542260 @ 0x542260 | (global)
 * CALLEE: FUN_004f63e0 @ 0x4f63e0 | (global)
 * CALLEE: FUN_006d5e20 @ 0x6d5e20 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00424000 @ 0x424000 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_006d5f10(undefined1 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848706;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00542260();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_00871e80;
  FUN_004f63e0();
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  FUN_006d5e20();
  *(byte *)((int)in_ECX + 0x36) = *(byte *)((int)in_ECX + 0x36) & 0xfa | 2;
  in_ECX[7] = in_ECX[7] | 0x200000;
  in_ECX[0x163] = 0;
  in_ECX[0x125] = 0;
  in_ECX[0x126] = 0;
  *(undefined1 *)(in_ECX + 0x12d) = 1;
  in_ECX[0x12e] = 0;
  in_ECX[0x12f] = 0;
  *(undefined1 *)(in_ECX + 0x129) = param_1;
  *(undefined2 *)((int)in_ECX + 0x45e) = 0;
  *(undefined1 *)(in_ECX + 0x10a) = 0xb0;
  *(undefined1 *)((int)in_ECX + 0x429) = 0;
  *(undefined1 *)((int)in_ECX + 0x42a) = 0x20;
  *(undefined1 *)((int)in_ECX + 0x42b) = 0;
  *(byte *)(in_ECX + 0x10b) = *(byte *)(in_ECX + 0x10b) & 0xf8;
  iVar1 = _rand();
  *(byte *)(in_ECX + 0x10b) =
       ((float)iVar1 * 3.051851e-05 < 0.0) << 3 | *(byte *)(in_ECX + 0x10b) & 7;
  *(undefined1 *)((int)in_ECX + 0x42d) = 0x50;
  *(undefined1 *)((int)in_ECX + 0x42e) = 100;
  *(byte *)((int)in_ECX + 0x42f) = *(byte *)((int)in_ECX + 0x42f) & 0xf0;
  FUN_00424000();
  *(undefined2 *)((int)in_ECX + 0x4a6) = 0;
  in_ECX[0x130] = 0x447a0000;
  in_ECX[0x118] = 0;
  *(undefined1 *)(in_ECX + 0x121) = 0;
  *(undefined1 *)((int)in_ECX + 0x485) = 0;
  *(undefined1 *)((int)in_ECX + 0x486) = 0;
  *(undefined1 *)((int)in_ECX + 0x487) = 0;
  *(undefined1 *)(in_ECX + 0x122) = 8;
  iVar1 = 0;
  puVar2 = in_ECX + 0x119;
  do {
    *puVar2 = 0;
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < (int)(uint)*(byte *)(in_ECX + 0x122));
  *(byte *)((int)in_ECX + 0x4a9) = *(byte *)((int)in_ECX + 0x4a9) & 0xf0;
  *(byte *)(in_ECX + 0x10b) = *(byte *)(in_ECX + 0x10b) & 0x9f;
  *(byte *)(in_ECX + 0x12a) = *(byte *)(in_ECX + 0x12a) & 0xe0;
  *(undefined1 *)(in_ECX + 0x142) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x48b) = 0xff;
  in_ECX[0x10] = in_ECX[0x10] | 0x10000000;
  *(undefined2 *)((int)in_ECX + 0x4de) = 0;
  in_ECX[0x138] = 0;
  *(undefined1 *)(in_ECX + 299) = 0;
  in_ECX[0x136] = 0;
  in_ECX[0x124] = 0;
  in_ECX[0x135] = 0;
  *(undefined2 *)(in_ECX + 0x137) = 0;
  *(undefined1 *)((int)in_ECX + 0x4aa) = 0;
  in_ECX[0x145] = 0;
  *(undefined1 *)(in_ECX + 0x146) = 0;
  *(undefined1 *)((int)in_ECX + 0x519) = 0;
  *(undefined1 *)(in_ECX + 0x13b) = 0;
  in_ECX[0x131] = 0;
  in_ECX[0x132] = 0;
  in_ECX[0x133] = 0;
  in_ECX[0x134] = 0;
  *(undefined2 *)(in_ECX + 0x117) = 0;
  in_ECX[0x13e] = 1;
  in_ECX[0x13f] = 0;
  in_ECX[0x140] = 0;
  in_ECX[0x141] = 0;
  in_ECX[0x143] = 0;
  in_ECX[0x13a] = 0;
  in_ECX[0x139] = 0;
  in_ECX[0x123] = 0;
  *(undefined1 *)((int)in_ECX + 0x511) = 0;
  *(undefined1 *)((int)in_ECX + 0x512) = 0;
  *(undefined1 *)((int)in_ECX + 0x51a) = 0;
  *(undefined1 *)(in_ECX + 0x150) = 0;
  *(undefined1 *)(in_ECX + 0x15b) = 0;
  in_ECX[0xe1] = 0;
  in_ECX[0xe3] = 0;
  *(undefined1 *)((int)in_ECX + 0x3ba) = 0;
  *(undefined1 *)((int)in_ECX + 0x3bb) = 0;
  in_ECX[0xeb] = DAT_00b7cb84;
  *(byte *)((int)in_ECX + 0x3db) = *(byte *)((int)in_ECX + 0x3db) & 0xfb;
  *(undefined2 *)((int)in_ECX + 0x59a) = 0xffff;
  *(undefined2 *)(in_ECX + 0x166) = 0xffff;
  in_ECX[0x167] = 0;
  in_ECX[0x15e] = 0;
  in_ECX[0x15f] = 0;
  in_ECX[0x160] = 0;
  in_ECX[0x162] = 0;
  puVar2 = (undefined4 *)((int)in_ECX + 0x43a);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0xffff;
  in_ECX[0x116] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x489) = 0;
  *(undefined1 *)((int)in_ECX + 0x48a) = 0;
  *(undefined1 *)((int)in_ECX + 0x51b) = 0;
  *(undefined1 *)((int)in_ECX + 0x513) = 0;
  *(byte *)(in_ECX + 0x12a) = *(byte *)(in_ECX + 0x12a) & 0x9f;
  iVar1 = _rand();
  in_ECX[300] = (float)(iVar1 % 0xf);
  in_ECX[0x10c] = DAT_00b7cb84;
  in_ECX[0x15d] = 0x48484848;
  ExceptionList = pvStack_c;
  return;
}

