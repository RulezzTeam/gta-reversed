/*
 * Decompiled function
 * Entry address: 0x5a75b0
 * Signature: undefined FUN_005a75b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a7350 @ 0x5a7350 | (global)
 * CALLEE: FUN_005a6db0 @ 0x5a6db0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005a7490 @ 0x5a7490 | (global)
 * CALLEE: FUN_005a74f0 @ 0x5a74f0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

undefined1 FUN_005a75b0(uint param_1,uint param_2,uint param_3)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  int in_ECX;
  int iVar6;
  
  bVar5 = (byte)DAT_00bc12e0;
  iVar6 = ((int)((param_3 & 0xff) << (bVar5 & 0x1f)) >> 7 & 1U) +
          ((int)((param_2 & 0xff) << (bVar5 & 0x1f)) >> 6 & 2U) +
          ((int)((param_1 & 0xff) << (bVar5 & 0x1f)) >> 5 & 4U);
  DAT_00bc12e0 = DAT_00bc12e0 + 1;
  *(uint *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + (param_1 & 0xff);
  *(uint *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + (param_2 & 0xff);
  *(uint *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + (param_3 & 0xff);
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  if ((DAT_00bc12e0 == 8) || (*(char *)(in_ECX + 8) == '\x01')) {
    DAT_00bc12e0 = 0;
    *(undefined1 *)(in_ECX + 8) = 1;
    FUN_005a74f0();
    uVar2 = *(int *)(in_ECX + 4) == 1;
  }
  else {
    sVar1 = *(short *)(in_ECX + 10 + iVar6 * 2);
    if (sVar1 < 0) {
      iVar3 = FUN_005a7350();
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)FUN_005a6db0();
      }
      if (puVar4 == (undefined4 *)0x0) {
        DAT_00bc12dc = 1;
        return 0;
      }
      iVar3 = (int)puVar4 - DAT_00bc12e4;
      *(short *)(in_ECX + 10 + iVar6 * 2) =
           ((short)(iVar3 / 0x28) + (short)(iVar3 >> 0x1f)) -
           (short)((longlong)iVar3 * 0x66666667 >> 0x3f);
    }
    else if (*(char *)(DAT_00bc12e8 + sVar1) < '\0') {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(DAT_00bc12e4 + sVar1 * 0x28);
    }
    uVar2 = (**(code **)*puVar4)(param_1,param_2,param_3);
    if ((DAT_00bc12dc != '\0') && ((int)puVar4[1] < 2)) {
      FUN_005a7490(1);
      *(undefined2 *)(in_ECX + 10 + iVar6 * 2) = 0xffff;
      return 0;
    }
  }
  return uVar2;
}

