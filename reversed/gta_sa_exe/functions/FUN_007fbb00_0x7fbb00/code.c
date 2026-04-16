/*
 * Decompiled function
 * Entry address: 0x7fbb00
 * Signature: undefined FUN_007fbb00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fae60 @ 0x7fae60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f5b10 @ 0x7f5b10 | (global)
 * CALLEE: FUN_007fb810 @ 0x7fb810 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: float | float
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 * GLOBAL: 0xc980e8 | DAT_00c980e8 | read | type:— | value:../../data/globals/DAT_00c980e8/code.c | xrefs:../../data/globals/DAT_00c980e8/references.md
 */

bool FUN_007fbb00(undefined4 param_1,undefined4 *param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int unaff_retaddr;
  undefined4 *puStack_8;
  float fStack_4;
  
  puStack_8 = (undefined4 *)0x0;
  if (DAT_00c9bcc0 == 0) {
    iVar3 = FUN_007fae60();
  }
  else {
    iVar3 = *(int *)(DAT_00c9bcc0 + 0x60);
  }
  switch(param_1) {
  case 1:
    iVar6 = param_3 / 2;
    break;
  case 2:
    iVar6 = param_3 + -1;
    break;
  case 3:
    iVar6 = param_3 / 3;
    break;
  case 4:
  case 5:
    iVar6 = param_3 + -2;
    break;
  default:
    iVar6 = 0;
  }
  if (DAT_00c980e0 == 0) {
    FUN_007f5b10(0x1c,param_3,&DAT_00c980e8,&puStack_8,&DAT_00c980e4);
  }
  else if ((uint)(DAT_00c980e4 + param_3) < 0x2493) {
    (**(code **)(*DAT_00c980e8 + 0x2c))
              (DAT_00c980e8,DAT_00c980e4 * 0x1c,param_3 * 0x1c,&puStack_8,0x1800);
  }
  else {
    DAT_00c980e4 = 0;
    (**(code **)(*DAT_00c980e8 + 0x2c))(DAT_00c980e8,0,param_3 * 0x1c,&puStack_8,0x2800);
  }
  if (puStack_8 == (undefined4 *)0x0) {
    return false;
  }
  if ((*(short *)(iVar3 + 0x1c) == 0) && (*(short *)(iVar3 + 0x1e) == 0)) {
    puVar4 = puStack_8;
    for (uVar2 = (uint)(param_3 * 0x1c) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  else {
    sVar1 = *(short *)(iVar3 + 0x1e);
    fStack_4 = (float)(int)*(short *)(iVar3 + 0x1c);
    if (0 < param_3) {
      iVar3 = 0;
      puVar4 = param_2 + 2;
      iVar5 = param_3;
      do {
        iVar5 = iVar5 + -1;
        *(float *)(iVar3 + (int)puStack_8) = fStack_4 + (float)puVar4[-2];
        *(float *)(iVar3 + 4 + (int)puStack_8) = (float)(int)sVar1 + (float)puVar4[-1];
        *(undefined4 *)(iVar3 + 8 + (int)puStack_8) = *puVar4;
        *(undefined4 *)(iVar3 + 0xc + (int)puStack_8) = puVar4[1];
        *(undefined4 *)(iVar3 + 0x10 + (int)puStack_8) = puVar4[2];
        *(undefined4 *)(iVar3 + 0x14 + (int)puStack_8) = puVar4[3];
        *(undefined4 *)(iVar3 + 0x18 + (int)puStack_8) = puVar4[4];
        iVar3 = iVar3 + 0x1c;
        puVar4 = puVar4 + 7;
      } while (iVar5 != 0);
    }
  }
  (**(code **)(*DAT_00c980e8 + 0x30))(DAT_00c980e8);
  FUN_007fb810();
  iVar3 = (**(code **)(*DAT_00c97c28 + 0x144))
                    (DAT_00c97c28,*(undefined4 *)(&DAT_00884888 + unaff_retaddr * 4),DAT_00c980e4,
                     iVar6);
  DAT_00c980e4 = DAT_00c980e4 + param_3;
  return -1 < iVar3;
}

