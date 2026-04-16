/*
 * Decompiled function
 * Entry address: 0x67faf0
 * Signature: undefined FUN_0067faf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_0067ca40 @ 0x67ca40 | (global)
 * CALLEE: FUN_006784c0 @ 0x6784c0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 */

undefined4 FUN_0067faf0(int param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  *(uint *)(param_1 + 0x528) = *(uint *)(param_1 + 0x528) | 8;
  *(uint *)(param_1 + 0x474) = *(uint *)(param_1 + 0x474) | 0x100000;
  if ((*(char *)(in_ECX + 8) == '\0') ||
     (((*(byte *)(param_1 + 0x46c) & 1) == 0 && ((*(uint *)(param_1 + 0x470) & 0x80000) == 0)))) {
    if ((*(int *)(in_ECX + 0x14) == 0) && (*(char *)(in_ECX + 8) == '\0')) {
      FUN_0067ca40(param_1);
    }
    FUN_006784c0(param_1);
  }
  else {
    uVar3 = FUN_00821b40();
    uVar1 = DAT_008d2ef4;
    if (*(uint *)(in_ECX + 0x1c) <= uVar3) {
      *(undefined4 *)(in_ECX + 0x1c) = 0;
      return 1;
    }
    uVar3 = *(uint *)(in_ECX + 0x1c) - uVar3;
    *(uint *)(in_ECX + 0x1c) = uVar3;
    if (uVar1 < uVar3) {
      cVar2 = FUN_005df8f0();
      if (((cVar2 != '\0') && ((*(byte *)(param_1 + 0x474) & 0x40) == 0)) &&
         (*(int *)(param_1 + 0x530) != 0x3f)) {
        iVar4 = FUN_00609560();
        if (iVar4 != 0) {
          iVar4 = FUN_00609560();
          if (*(short *)(iVar4 + 0x10e) == 0) {
            iVar4 = FUN_00821b40();
            *(uint *)(in_ECX + 0x1c) = DAT_008d2ef4 - iVar4;
            return 0;
          }
        }
      }
    }
  }
  return 0;
}

