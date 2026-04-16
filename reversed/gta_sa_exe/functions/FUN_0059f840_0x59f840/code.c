/*
 * Decompiled function
 * Entry address: 0x59f840
 * Signature: undefined FUN_0059f840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005a2d00 @ 0x5a2d00 | (global)
 * CALLEE: thunk_FUN_01569960 @ 0x4107a0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: thunk_FUN_0156c780 @ 0x4212c0 | (global)
 * CALLEE: FUN_00448af0 @ 0x448af0 | (global)
 * CALLEE: FUN_0059f400 @ 0x59f400 | (global)
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 */

void FUN_0059f840(void)

{
  short sVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  
  *(byte *)((int)in_ECX + 0x36) = *(byte *)((int)in_ECX + 0x36) & 0xfc | 4;
  in_ECX[0x58] = (int)&DAT_00bb4a90;
  *(undefined1 *)(in_ECX + 0x51) = 0;
  *(undefined1 *)((int)in_ECX + 0x145) = 0;
  *(undefined1 *)(in_ECX + 0x4f) = 1;
  (**(code **)(*in_ECX + 0x10))(1);
  uVar4 = in_ECX[0x50] & 0xfc040000U | 0x40000;
  in_ECX[0x50] = uVar4;
  if (*(short *)((int)in_ECX + 0x22) == -1) {
    in_ECX[0x50] = uVar4;
  }
  else {
    FUN_005a2d00((int)*(short *)((int)in_ECX + 0x22));
    iVar6 = *(int *)((&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 0x14);
    if ((*(byte *)(iVar6 + 0x29) & 1) != 0) {
      thunk_FUN_01569960(*(undefined1 *)(iVar6 + 0x28));
      in_ECX[0x50] = in_ECX[0x50] | 0x10000;
    }
    iVar5 = (**(code **)(*(int *)(&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 4))();
    if ((iVar5 != 0) &&
       (((uVar3 = *(ushort *)(iVar5 + 0x12) & 0x7800, uVar3 == 0x800 || (uVar3 == 0x1000)) &&
        ((*(byte *)(in_ECX + 0x10) & 4) == 0)))) {
      in_ECX[0x2b] = (int)((*(float *)(iVar6 + 0x14) - *(float *)(iVar6 + 8)) * 0.2 +
                          *(float *)(iVar6 + 8));
    }
  }
  if ((*(byte *)(in_ECX + 0x10) & 0x20) != 0) {
    iVar6 = FUN_00535300();
    if (*(undefined2 **)(iVar6 + 0x2c) != (undefined2 *)0x0) {
      **(undefined2 **)(iVar6 + 0x2c) = 0;
    }
  }
  sVar1 = *(short *)((int)in_ECX + 0x22);
  in_ECX[0x55] = 0x447a0000;
  in_ECX[0x56] = -0x3b85c000;
  in_ECX[0x54] = 0;
  *(undefined1 *)((int)in_ECX + 0x13d) = 0;
  *(undefined2 *)((int)in_ECX + 0x13e) = 0;
  *(undefined1 *)((int)in_ECX + 0x14d) = 0;
  *(undefined1 *)(in_ECX + 0x53) = 0;
  *(undefined2 *)((int)in_ECX + 0x14a) = 0xffff;
  *(undefined1 *)((int)in_ECX + 0x147) = 0xff;
  *(undefined1 *)(in_ECX + 0x52) = 0xff;
  in_ECX[0x59] = 0;
  if ((int)sVar1 == (uint)DAT_008cd608) {
    in_ECX[0x10] = in_ECX[0x10] | 0x8000000;
  }
  if (sVar1 != -1) {
    cVar2 = (**(code **)(*(int *)(&DAT_00a9b0c8)[sVar1] + 0x10))();
    if (cVar2 == '\x04') {
      in_ECX[7] = in_ECX[7] | 0x10000000;
    }
  }
  uVar4 = (uint)*(short *)((int)in_ECX + 0x22);
  if (((((uVar4 == DAT_008cd4fc) || (uVar4 == DAT_008cd614)) ||
       ((uVar4 == DAT_008cd518 || ((uVar4 == DAT_008cd51c || (uVar4 == DAT_008cd520)))))) ||
      (uVar4 == DAT_008cd524)) || ((uVar4 == DAT_008cd504 || (uVar4 == DAT_008cd500)))) {
LAB_0059fa77:
    uVar4 = in_ECX[0x50] | 0x100;
  }
  else {
    if (*(short *)((int)in_ECX + 0x22) != -1) {
      iVar6 = (**(code **)(*(int *)(&DAT_00a9b0c8)[uVar4] + 4))();
      if (iVar6 != 0) {
        (**(code **)(*(int *)(&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 4))();
        iVar6 = thunk_FUN_0156c780();
        if (iVar6 != 0) goto LAB_0059fa77;
      }
    }
    uVar4 = in_ECX[0x50] & 0xfffffeff;
  }
  in_ECX[0x50] = uVar4;
  in_ECX[0x50] = uVar4 & 0xfffffdff;
  uVar4 = (uint)*(short *)((int)in_ECX + 0x22);
  *(undefined1 *)((int)in_ECX + 0x2f) = 0xd;
  *(undefined2 *)((int)in_ECX + 0x16a) = 0xffff;
  in_ECX[0x5b] = 0;
  in_ECX[0x10] = in_ECX[0x10] & 0xfdffffff;
  in_ECX[0x4e] = 0;
  if (((((uVar4 != DAT_008cd6ac) && (uVar4 != DAT_008cd6b0)) && (uVar4 != DAT_008cd6b4)) &&
      ((uVar4 != DAT_008cd6b8 && (uVar4 != DAT_008cd6bc)))) &&
     ((uVar4 != DAT_008cd6c0 && (uVar4 != DAT_008cd6c4)))) {
    cVar2 = FUN_00448af0(uVar4);
    if (cVar2 == '\0') goto LAB_0059fb1d;
  }
  FUN_0059f400();
LAB_0059fb1d:
  in_ECX[0x5d] = 0;
  in_ECX[0x57] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x149) = 0x48;
  *(undefined2 *)(in_ECX + 0x5a) = 0xffff;
  return;
}

