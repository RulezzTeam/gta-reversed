/*
 * Decompiled function
 * Entry address: 0x7e7530
 * Signature: undefined FUN_007e7530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d61a0 @ 0x7d61a0 | (global)
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007decf0 @ 0x7decf0 | (global)
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007e7530(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  *(undefined4 *)(param_1 + 0x78) = 0;
  FUN_007d61a0(param_1);
  if (*(char *)(param_1 + 0x123) == '\0') {
    iVar5 = *(int *)(param_1 + 200);
    uVar2 = *(uint *)(param_1 + 0xd8);
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0xcc);
    *(int *)(param_1 + 0xe0) = iVar5;
  }
  else {
    if ((*(byte *)(param_1 + 0x70) & 2) == 0) {
      *(uint *)(param_1 + 0xd0) = (*(int *)(param_1 + 0xcc) + 7U) / 8;
    }
    else {
      *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0xcc);
    }
    iVar5 = *(int *)(param_1 + 200);
    uVar2 = (uint)((iVar5 - (&DAT_0088318c)[*(byte *)(param_1 + 0x124)]) + -1 +
                  (&DAT_008831a8)[*(byte *)(param_1 + 0x124)]) /
            (uint)(&DAT_008831a8)[*(byte *)(param_1 + 0x124)];
    *(uint *)(param_1 + 0xe0) = uVar2;
    uVar2 = *(byte *)(param_1 + 0x129) * uVar2 + 7 >> 3;
  }
  uVar4 = *(uint *)(param_1 + 0x70);
  *(uint *)(param_1 + 0xdc) = uVar2 + 1;
  uVar2 = (uint)*(byte *)(param_1 + 0x129);
  if (((uVar4 & 4) != 0) && (*(byte *)(param_1 + 0x127) < 8)) {
    uVar2 = 8;
  }
  if ((uVar4 & 0x1000) != 0) {
    cVar1 = *(char *)(param_1 + 0x126);
    if (cVar1 == '\x03') {
      uVar2 = (uint)(*(short *)(param_1 + 0x11a) != 0) * 8 + 0x18;
    }
    else if (cVar1 == '\0') {
      if (uVar2 < 8) {
        uVar2 = 8;
      }
      if (*(short *)(param_1 + 0x11a) != 0) {
        uVar2 = uVar2 * 2;
      }
    }
    else if ((cVar1 == '\x02') && (*(short *)(param_1 + 0x11a) != 0)) {
      uVar2 = (uVar2 * 4) / 3;
    }
  }
  if ((uVar4 & 0x8000) != 0) {
    cVar1 = *(char *)(param_1 + 0x126);
    if (cVar1 == '\x03') {
      uVar2 = 0x20;
    }
    else if (cVar1 == '\0') {
      uVar2 = ((8 < uVar2) - 1 & 0xfffffff0) + 0x20;
    }
    else if (cVar1 == '\x02') {
      uVar2 = ((0x20 < uVar2) - 1 & 0xffffffe0) + 0x40;
    }
  }
  if ((uVar4 & 0x4000) != 0) {
    if ((((*(short *)(param_1 + 0x11a) == 0) || ((uVar4 & 0x1000) == 0)) && ((uVar4 & 0x8000) == 0))
       && (cVar1 = *(char *)(param_1 + 0x126), cVar1 != '\x04')) {
      if ((int)uVar2 < 9) {
        uVar2 = (uint)(cVar1 == '\x06') * 8 + 0x18;
      }
      else {
        uVar2 = (-(uint)(cVar1 != '\x06') & 0xfffffff0) + 0x40;
      }
    }
    else {
      uVar2 = ((0x10 < (int)uVar2) - 1 & 0xffffffe0) + 0x40;
    }
  }
  if (((uVar4 & 0x100000) != 0) &&
     (uVar4 = (uint)*(byte *)(param_1 + 0x65) * (uint)*(byte *)(param_1 + 100),
     uVar4 - uVar2 != 0 && (int)uVar2 <= (int)uVar4)) {
    uVar2 = uVar4;
  }
  uVar3 = FUN_007debd0(param_1,((int)(uVar2 + 7) >> 3) + 1 +
                               ((iVar5 + 7U & 0xfffffff8) * uVar2 + 7 >> 3));
  *(undefined4 *)(param_1 + 0xec) = uVar3;
  uVar3 = FUN_007debd0(param_1,*(int *)(param_1 + 0xd8) + 1);
  *(undefined4 *)(param_1 + 0xe8) = uVar3;
  FUN_007decf0(param_1,uVar3,0,*(int *)(param_1 + 0xd8) + 1);
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | 0x40;
  return;
}

