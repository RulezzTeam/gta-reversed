/*
 * Decompiled function
 * Entry address: 0x5d44b0
 * Signature: undefined FUN_005d44b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e47e0 @ 0x5e47e0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

void FUN_005d44b0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  int *piVar5;
  int *piVar6;
  
  iVar3 = param_1;
  uVar1 = in_ECX[2];
  uVar2 = in_ECX[1];
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 4) = *in_ECX;
    *(undefined4 *)(param_1 + 8) = uVar2;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x30) = *in_ECX;
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x34) = uVar2;
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x38) = uVar1;
  }
  *(undefined4 *)(param_1 + 0x540) = in_ECX[3];
  *(undefined4 *)(param_1 + 0x548) = in_ECX[4];
  *(undefined1 *)(param_1 + 0x718) = *(undefined1 *)((int)in_ECX + 0x181);
  FUN_005e47e0(*(undefined1 *)(in_ECX + 0x60));
  *(undefined1 *)(param_1 + 0x72d) = *(undefined1 *)(in_ECX + 0x62);
  *(undefined1 *)(param_1 + 0x72e) = *(undefined1 *)((int)in_ECX + 0x189);
  piVar5 = (int *)(param_1 + 0x5a8);
  piVar6 = in_ECX + 5;
  param_1 = 0xd;
  do {
    if (*piVar6 != 0) {
      iVar4 = FUN_00743c60(*piVar6,1);
      if (*(int *)(iVar4 + 0xc) != -1) {
        FUN_004087e0(*(int *)(iVar4 + 0xc),8);
        thunk_FUN_0040ea15(0);
      }
      iVar4 = FUN_00743c60(*piVar6,1);
      if (*(int *)(iVar4 + 0x10) != -1) {
        FUN_004087e0(*(int *)(iVar4 + 0x10),8);
        thunk_FUN_0040ea15(0);
      }
      FUN_005e6080(*piVar6,piVar6[3],0);
      *piVar5 = piVar6[2];
    }
    piVar6 = piVar6 + 7;
    piVar5 = piVar5 + 7;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  FUN_005e61f0((int)*(char *)((int)in_ECX + 0x181));
  *(undefined1 *)(iVar3 + 0x2f) = *(undefined1 *)((int)in_ECX + 0x182);
  iVar4 = in_ECX[0x61];
  if (iVar4 != -1) {
    if (*(char *)(iVar4 + DAT_0096a7d8[1]) < '\0') {
      *(undefined4 *)(iVar3 + 0x78c) = 0;
      return;
    }
    *(int *)(iVar3 + 0x78c) = iVar4 * 0x3c + *DAT_0096a7d8;
    return;
  }
  *(undefined4 *)(iVar3 + 0x78c) = 0;
  return;
}

