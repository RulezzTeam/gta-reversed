/*
 * Decompiled function
 * Entry address: 0x6cccf0
 * Signature: undefined FUN_006cccf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_007322f0 @ 0x7322f0 | (global)
 * CALLEE: FUN_006c25d0 @ 0x6c25d0 | (global)
 * CALLEE: FUN_006b1350 @ 0x6b1350 | (global)
 * CALLEE: FUN_006b1600 @ 0x6b1600 | (global)
 * CALLEE: FUN_006a8580 @ 0x6a8580 | (global)
 * CALLEE: FUN_007f1200 @ 0x7f1200 | (global)
 * CALLEE: FUN_0050a9f0 @ 0x50a9f0 | (global)
 * CALLEE: FUN_006d1c80 @ 0x6d1c80 | (global)
 * CALLEE: FUN_006d2330 @ 0x6d2330 | (global)
 * CALLEE: FUN_0053a050 @ 0x53a050 | (global)
 * CALLEE: FUN_0043df20 @ 0x43df20 | (global)
 * CALLEE: FUN_00736a50 @ 0x736a50 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: byte | byte
 */

void FUN_006cccf0(int param_1)

{
  int iVar1;
  uint *puVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x42a) & 0x20) != 0) {
    if ((((*(byte *)(in_ECX + 0x36) & 0xf8) != 0) && (*(char *)(in_ECX + 0x3ba) != '9')) &&
       (*(short *)(in_ECX + 0x22) != 0x1d0)) {
      *(undefined1 *)(in_ECX + 0x3ba) = 0x39;
      *(undefined4 *)(in_ECX + 0x4c0) = 0;
      return;
    }
    iVar4 = FUN_0056e210(0xffffffff);
    iVar5 = param_1;
    if ((param_1 == iVar4) || (iVar4 = FUN_0056e0d0(0xffffffff,0), iVar5 == iVar4)) {
      iVar5 = (uint)DAT_00b7cd74 * 400;
      *(int *)(&DAT_00b7ced8 + iVar5) = *(int *)(&DAT_00b7ced8 + iVar5) + 0x14;
      *(float *)(&DAT_00b7cee0 + iVar5) = *(float *)(&DAT_00b7cee0 + iVar5) + 10.0;
      iVar5 = _rand();
      param_1 = iVar5 % 6000 + 4000;
      FUN_0055c180(0x7d,(float)param_1);
    }
    if ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0) {
      if (*(int *)(in_ECX + 0x460) != 0) {
        puVar2 = (uint *)(*(int *)(in_ECX + 0x460) + 0x474);
        *puVar2 = *puVar2 | 2;
      }
      if (*(int *)(in_ECX + 0x464) != 0) {
        puVar2 = (uint *)(*(int *)(in_ECX + 0x464) + 0x474);
        *puVar2 = *puVar2 | 2;
      }
      if (*(int *)(in_ECX + 0x468) != 0) {
        puVar2 = (uint *)(*(int *)(in_ECX + 0x468) + 0x474);
        *puVar2 = *puVar2 | 2;
      }
      if (*(int *)(in_ECX + 0x46c) != 0) {
        puVar2 = (uint *)(*(int *)(in_ECX + 0x46c) + 0x474);
        *puVar2 = *puVar2 | 2;
      }
      if (*(int *)(in_ECX + 0x470) != 0) {
        puVar2 = (uint *)(*(int *)(in_ECX + 0x470) + 0x474);
        *puVar2 = *puVar2 | 2;
      }
      if (*(int *)(in_ECX + 0x474) != 0) {
        puVar2 = (uint *)(*(int *)(in_ECX + 0x474) + 0x474);
        *puVar2 = *puVar2 | 2;
      }
      if (*(int *)(in_ECX + 0x478) != 0) {
        puVar2 = (uint *)(*(int *)(in_ECX + 0x478) + 0x474);
        *puVar2 = *puVar2 | 2;
      }
      if (*(int *)(in_ECX + 0x47c) != 0) {
        puVar2 = (uint *)(*(int *)(in_ECX + 0x47c) + 0x474);
        *puVar2 = *puVar2 | 2;
      }
      if (*(int *)(in_ECX + 0x480) != 0) {
        puVar2 = (uint *)(*(int *)(in_ECX + 0x480) + 0x474);
        *puVar2 = *puVar2 | 2;
      }
      *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffff7e;
      *(undefined4 *)(in_ECX + 0x4c) = 0;
      *(undefined4 *)(in_ECX + 0x48) = 0;
      *(undefined4 *)(in_ECX + 0x44) = 0;
      *(undefined4 *)(in_ECX + 0x58) = 0;
      *(undefined4 *)(in_ECX + 0x54) = 0;
      *(undefined4 *)(in_ECX + 0x50) = 0;
    }
    *(byte *)(in_ECX + 0x36) = *(byte *)(in_ECX + 0x36) & 7 | 0x28;
    *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 0x20000000;
    *(undefined4 *)(in_ECX + 0x4d8) = DAT_00b7cb84;
    FUN_007322f0(*(undefined4 *)(in_ECX + 0x18),0x4000);
    FUN_006c25d0(0);
    if (*(short *)(in_ECX + 0x22) != 0x1d0) {
      FUN_006b1350(5,0);
      FUN_006b1350(6,0);
      FUN_006b1600(0,0);
      FUN_006b1600(1,0);
      FUN_006b1600(2,0);
      FUN_006b1600(3,0);
      FUN_006b1600(4,0);
      FUN_006b1600(5,0);
      FUN_006a8580(5,1);
      if (*(int *)(in_ECX + 0x65c) != 0) {
        param_1 = 0;
        FUN_007f1200(*(int *)(in_ECX + 0x65c),&LAB_006a0750,&param_1);
        if (param_1 != 0) {
          *(undefined1 *)(param_1 + 2) = 0;
        }
      }
    }
    iVar4 = *(int *)(in_ECX + 0x14);
    *(byte *)(in_ECX + 0x4a8) = *(byte *)(in_ECX + 0x4a8) & 0xf8;
    *(undefined4 *)(in_ECX + 0x4c0) = 0;
    *(undefined2 *)(in_ECX + 0x4de) = 0;
    iVar5 = iVar4 + 0x30;
    if (iVar4 == 0) {
      iVar5 = in_ECX + 4;
      iVar1 = in_ECX + 4;
      puVar6 = (undefined4 *)(in_ECX + 4);
    }
    else {
      iVar1 = iVar4 + 0x30;
      puVar6 = (undefined4 *)(iVar4 + 0x30);
    }
    FUN_0050a9f0(0x3ecccccd,*puVar6,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar5 + 8));
    FUN_006d1c80();
    bVar3 = *(byte *)(in_ECX + 0x428);
    *(byte *)(in_ECX + 0x4a8) = *(byte *)(in_ECX + 0x4a8) & 0xe7;
    *(byte *)(in_ECX + 0x428) = bVar3 & 0xaf;
    *(undefined1 *)(in_ECX + 0xa00) = 0;
    *(byte *)(in_ECX + 0x42d) = *(byte *)(in_ECX + 0x42d) & 0x7f;
    *(byte *)(in_ECX + 0x868) = *(byte *)(in_ECX + 0x868) & 0xfe;
    if ((bVar3 & 2) != 0) {
      *(byte *)(in_ECX + 0x428) = bVar3 & 0xad;
      DAT_009690a8 = DAT_009690a8 + -1;
    }
    if ((*(byte *)(in_ECX + 0x428) & 4) != 0) {
      *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) & 0xfb;
      DAT_009690ac = DAT_009690ac + -1;
    }
    FUN_006d2330(0);
    FUN_0053a050();
    FUN_0043df20();
    FUN_00736a50();
  }
  return;
}

