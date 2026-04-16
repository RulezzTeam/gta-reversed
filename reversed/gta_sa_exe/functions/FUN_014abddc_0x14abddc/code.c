/*
 * Decompiled function
 * Entry address: 0x14abddc
 * Signature: undefined FUN_014abddc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014ac1ac @ 0x14ac1ac | (global)
 * CALLEE: FUN_014abd8c @ 0x14abd8c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_014abddc(uint *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_20;
  uint uStack_1c;
  int *piStack_18;
  int iStack_8;
  
  iVar1 = FUN_014ac1ac(param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_014abd8c(param_1);
    if (iVar1 == 0) {
      piStack_18 = param_2;
      uVar3 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
      uVar5 = *param_1 ^ uVar3;
      uVar3 = uVar3 << 4 ^ param_1[1];
      uVar4 = (uVar5 << 0x12 ^ uVar5) & 0xcccc0000;
      uVar4 = uVar5 ^ uVar4 ^ uVar4 >> 0x12;
      uVar5 = (uVar3 << 0x12 ^ uVar3) & 0xcccc0000;
      uVar3 = uVar3 ^ uVar5 ^ uVar5 >> 0x12;
      uVar5 = (uVar3 >> 1 ^ uVar4) & 0x55555555;
      uVar4 = uVar4 ^ uVar5;
      uVar3 = uVar5 << 1 ^ uVar3;
      uVar5 = (uVar4 >> 8 ^ uVar3) & 0xff00ff;
      uVar3 = uVar3 ^ uVar5;
      uVar4 = uVar5 << 8 ^ uVar4;
      uVar5 = (uVar3 >> 1 ^ uVar4) & 0x55555555;
      uVar4 = uVar4 ^ uVar5;
      uVar3 = uVar5 << 1 ^ uVar3;
      uStack_20 = uVar4 & 0xfffffff;
      uStack_1c = (uVar3 & 0xff) << 0x10 | uVar3 & 0xff00 | (uVar3 & 0xff0000) >> 0x10 |
                  (uVar4 & 0xf0000000) >> 4;
      for (iStack_8 = 0; iStack_8 < 0x10; iStack_8 = iStack_8 + 1) {
        if (*(int *)(&DAT_0041bca0 + iStack_8 * 4) == 0) {
          uStack_20 = uStack_20 >> 1 | uStack_20 << 0x1b;
          uStack_1c = uStack_1c >> 1 | uStack_1c << 0x1b;
        }
        else {
          uStack_20 = uStack_20 >> 2 | uStack_20 << 0x1a;
          uStack_1c = uStack_1c >> 2 | uStack_1c << 0x1a;
        }
        uVar6 = uStack_20 & 0xfffffff;
        uVar3 = uStack_1c & 0xfffffff;
        uVar4 = *(uint *)((uStack_20 & 0x3f) * 4 + 0x416f50) |
                *(uint *)((uVar6 >> 6 & 3 | uVar6 >> 7 & 0x3c) * 4 + 0x417050) |
                *(uint *)((uVar6 >> 0xd & 0xf | uVar6 >> 0xe & 0x30) * 4 + 0x417150) |
                *(uint *)((uVar6 >> 0x14 & 1 | uVar6 >> 0x15 & 6 | uVar6 >> 0x16 & 0x38) * 4 +
                         0x417250);
        uVar5 = *(uint *)((uStack_1c & 0x3f) * 4 + 0x417350) |
                *(uint *)((uVar3 >> 7 & 3 | uVar3 >> 8 & 0x3c) * 4 + 0x417450) |
                *(uint *)((uVar3 >> 0xf & 0x3f) * 4 + 0x417550) |
                *(uint *)((uVar3 >> 0x15 & 0xf | uVar3 >> 0x16 & 0x30) * 4 + 0x417650);
        *piStack_18 = ((uVar5 << 0x10) >> 0x1e) + (uVar5 << 0x10 | uVar4 & 0xffff) * 4;
        piStack_18[1] = (uVar5 >> 0x1a) + (uVar4 >> 0x10 | uVar5 & 0xffff0000) * 0x40;
        piStack_18 = piStack_18 + 2;
        uStack_20 = uVar6;
        uStack_1c = uVar3;
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}

