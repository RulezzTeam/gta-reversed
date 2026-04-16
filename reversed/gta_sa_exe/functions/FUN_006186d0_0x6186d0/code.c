/*
 * Decompiled function
 * Entry address: 0x6186d0
 * Signature: undefined FUN_006186d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * CALLEE: FUN_006184b0 @ 0x6184b0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

void FUN_006186d0(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  sVar2 = DAT_00b7cd78;
  do {
    if (sVar2 == -1) {
      thunk_FUN_00408258();
      sVar2 = 1;
    }
    else {
      sVar2 = sVar2 + 1;
    }
    DAT_00b7cd78 = sVar2;
    for (iVar1 = *(int *)(in_ECX + 0xb00); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (uVar3 == *(byte *)(iVar1 + 0x55)) {
        if ((*(int *)(iVar1 + 8) != 0) && (*(short *)(*(int *)(iVar1 + 8) + 0x2c) != sVar2)) {
          FUN_00532b20();
          *(short *)(*(int *)(iVar1 + 8) + 0x2c) = DAT_00b7cd78;
        }
        FUN_006184b0(param_1);
        sVar2 = DAT_00b7cd78;
      }
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 4);
  return;
}

