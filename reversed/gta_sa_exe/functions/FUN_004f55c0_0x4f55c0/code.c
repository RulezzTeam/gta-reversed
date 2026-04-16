/*
 * Decompiled function
 * Entry address: 0x4f55c0
 * Signature: undefined FUN_004f55c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 */

void FUN_004f55c0(short param_1)

{
  int iVar1;
  undefined2 uVar2;
  int in_ECX;
  short sVar3;
  
  iVar1 = *(int *)(in_ECX + 0xe8 + param_1 * 8);
  sVar3 = -1;
  if (iVar1 != 0) {
    sVar3 = *(short *)(iVar1 + 0x70);
  }
  if ((-1 < param_1) && (param_1 < 0xc)) {
    if (iVar1 != 0) {
      FUN_004ef2b0(4,0);
      FUN_004ef1c0();
      *(undefined4 *)(in_ECX + 0xe8 + param_1 * 8) = 0;
    }
    if (param_1 == 4) {
      *(undefined2 *)(in_ECX + 0x154) = *(undefined2 *)(in_ECX + 0x148);
      *(undefined4 *)(in_ECX + 0x150) = DAT_00b7cb84;
      *(undefined2 *)(in_ECX + 0x148) = 0xffff;
      *(undefined2 *)(in_ECX + 0x14a) = 0xffff;
      if (0 < sVar3) {
        uVar2 = FUN_00821b40();
        *(undefined2 *)(in_ECX + 0x14e) = uVar2;
        return;
      }
      *(undefined2 *)(in_ECX + 0x14e) = 0;
    }
  }
  return;
}

