/*
 * Decompiled function
 * Entry address: 0x108b100
 * Signature: undefined FUN_0108b100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108b4d0 @ 0x108b4d0 | (global)
 * CALLEE: FUN_0108b0b0 @ 0x108b0b0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_0108b100(uint *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_20;
  uint uStack_1c;
  int *piStack_18;
  int iStack_8;
  
  if (DAT_01397a0c != 0) {
    iVar1 = FUN_0108b4d0(param_1);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_0108b0b0(param_1);
    if (iVar1 != 0) {
      return 0xfffffffe;
    }
  }
  piStack_18 = param_2;
  uVar2 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
  uVar4 = *param_1 ^ uVar2;
  uVar2 = uVar2 << 4 ^ param_1[1];
  uVar3 = (uVar4 << 0x12 ^ uVar4) & 0xcccc0000;
  uVar3 = uVar4 ^ uVar3 ^ uVar3 >> 0x12;
  uVar4 = (uVar2 << 0x12 ^ uVar2) & 0xcccc0000;
  uVar2 = uVar2 ^ uVar4 ^ uVar4 >> 0x12;
  uVar4 = (uVar2 >> 1 ^ uVar3) & 0x55555555;
  uVar3 = uVar3 ^ uVar4;
  uVar2 = uVar4 << 1 ^ uVar2;
  uVar4 = (uVar3 >> 8 ^ uVar2) & 0xff00ff;
  uVar2 = uVar2 ^ uVar4;
  uVar3 = uVar4 << 8 ^ uVar3;
  uVar4 = (uVar2 >> 1 ^ uVar3) & 0x55555555;
  uVar3 = uVar3 ^ uVar4;
  uVar2 = uVar4 << 1 ^ uVar2;
  uStack_20 = uVar3 & 0xfffffff;
  uStack_1c = (uVar2 & 0xff) << 0x10 | uVar2 & 0xff00 | (uVar2 & 0xff0000) >> 0x10 |
              (uVar3 & 0xf0000000) >> 4;
  for (iStack_8 = 0; iStack_8 < 0x10; iStack_8 = iStack_8 + 1) {
    if (*(int *)(&DAT_0149ba28 + iStack_8 * 4) == 0) {
      uStack_20 = uStack_20 >> 1 | uStack_20 << 0x1b;
      uStack_1c = uStack_1c >> 1 | uStack_1c << 0x1b;
    }
    else {
      uStack_20 = uStack_20 >> 2 | uStack_20 << 0x1a;
      uStack_1c = uStack_1c >> 2 | uStack_1c << 0x1a;
    }
    uVar5 = uStack_20 & 0xfffffff;
    uVar2 = uStack_1c & 0xfffffff;
    uVar3 = *(uint *)(&DAT_0153f128 + (uStack_20 & 0x3f) * 4) |
            *(uint *)(&DAT_0153f228 + (uVar5 >> 6 & 3 | uVar5 >> 7 & 0x3c) * 4) |
            *(uint *)(&DAT_0153f328 + (uVar5 >> 0xd & 0xf | uVar5 >> 0xe & 0x30) * 4) |
            *(uint *)(&DAT_0153f428 +
                     (uVar5 >> 0x14 & 1 | uVar5 >> 0x15 & 6 | uVar5 >> 0x16 & 0x38) * 4);
    uVar4 = *(uint *)(&DAT_0153f528 + (uStack_1c & 0x3f) * 4) |
            *(uint *)(&DAT_0153f628 + (uVar2 >> 7 & 3 | uVar2 >> 8 & 0x3c) * 4) |
            *(uint *)(&DAT_0153f728 + (uVar2 >> 0xf & 0x3f) * 4) |
            *(uint *)(&DAT_0153f828 + (uVar2 >> 0x15 & 0xf | uVar2 >> 0x16 & 0x30) * 4);
    *piStack_18 = ((uVar4 << 0x10) >> 0x1e) + (uVar4 << 0x10 | uVar3 & 0xffff) * 4;
    piStack_18[1] = (uVar4 >> 0x1a) + (uVar3 >> 0x10 | uVar4 & 0xffff0000) * 0x40;
    piStack_18 = piStack_18 + 2;
    uStack_20 = uVar5;
    uStack_1c = uVar2;
  }
  return 0;
}

