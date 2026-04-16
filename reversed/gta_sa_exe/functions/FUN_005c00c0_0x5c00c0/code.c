/*
 * Decompiled function
 * Entry address: 0x5c00c0
 * Signature: undefined FUN_005c00c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * TYPE: ushort | ushort
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: uint | uint
 */

undefined4
FUN_005c00c0(ushort param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4,
            undefined1 param_5)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  int in_ECX;
  float10 extraout_ST0;
  
  if (DAT_00bab378 < 0x100) {
    uVar3 = (uint)DAT_00bab378;
    DAT_00bab378 = DAT_00bab378 + 1;
    iVar1 = uVar3 * 0x14;
    *(ushort *)(&DAT_00bae200 + iVar1) = param_1;
    *(undefined2 *)(&DAT_00bae202 + iVar1) = param_2;
    if (*(char *)(in_ECX + 0x1a) == '\0') {
      fVar2 = *(float *)(*(int *)((&DAT_00a9b0c8)[param_1] + 0x14) + 0x10) + 0.5;
    }
    else {
      fVar2 = *(float *)(*(int *)((&DAT_00a9b0c8)[param_1] + 0x14) + 0x10) -
              *(float *)(*(int *)((&DAT_00a9b0c8)[param_1] + 0x14) + 4);
    }
    uVar3 = FUN_00821b40();
    if ((float10)0.02 <= extraout_ST0 - (float10)(int)uVar3) {
      uVar3 = (uint)(byte)((char)uVar3 + 1);
    }
    (&DAT_00bae204)[iVar1] = (char)uVar3;
    uVar3 = FUN_00821b40();
    if (0.02 <= fVar2 - (float)(int)uVar3) {
      uVar3 = (uint)(byte)((char)uVar3 + 1);
    }
    (&DAT_00bae205)[iVar1] = (char)uVar3;
    (&DAT_00bae207)[iVar1] = param_4;
    (&DAT_00bae206)[iVar1] = param_3;
    (&DAT_00bae20b)[iVar1] = param_5;
    (&DAT_00bae208)[iVar1] = *(undefined1 *)(in_ECX + 0x18);
    (&DAT_00bae209)[iVar1] = *(undefined1 *)(in_ECX + 0x19);
    (&DAT_00bae20a)[iVar1] = *(undefined1 *)(in_ECX + 0x1a);
    FUN_004a8df0(&DAT_00bae1f8 + iVar1);
    return 1;
  }
  return 0;
}

