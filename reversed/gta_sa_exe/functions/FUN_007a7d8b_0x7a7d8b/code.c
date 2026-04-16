/*
 * Decompiled function
 * Entry address: 0x7a7d8b
 * Signature: undefined FUN_007a7d8b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007a6ed9 @ 0x7a6ed9 | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint[5] | uint[5
 */

undefined4 FUN_007a7d8b(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint auStack_28 [5];
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  uVar6 = *param_1 & 0xffffff;
  if (uVar6 == 0) {
    uVar2 = 1;
  }
  else {
    auStack_28[4] = param_1[1] / uVar6;
    uStack_10 = 0;
    if (auStack_28[4] != 0) {
      iVar1 = *(int *)(in_ECX + 0x90);
      iStack_c = 0;
      iStack_14 = in_ECX;
      do {
        auStack_28[0] = 0xffffffff;
        auStack_28[1] = 0xffffffff;
        auStack_28[2] = 0xffffffff;
        uVar5 = 0;
        auStack_28[3] = 0xffffffff;
        if (uVar6 != 0) {
          iVar4 = *(int *)(iStack_14 + 0x14);
          piVar3 = (int *)(param_1[2] + iStack_c);
          do {
            auStack_28[uVar5] = *(uint *)(*(int *)(iVar4 + *piVar3 * 4) + 0xc);
            uVar5 = uVar5 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar5 < uVar6);
        }
        if (iVar1 << 0x1e < 0) {
          uVar5 = 0;
          puStack_8 = &DAT_008dd010;
          do {
            iVar4 = FUN_007a6ed9(auStack_28,puStack_8);
            if (iVar4 != 0) break;
            puStack_8 = puStack_8 + 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 < 8);
          if (uVar5 == 8) {
            return 1;
          }
        }
        uStack_10 = uStack_10 + 1;
        iStack_c = iStack_c + uVar6 * 4;
      } while (uStack_10 < auStack_28[4]);
    }
    uVar2 = 0;
  }
  return uVar2;
}

