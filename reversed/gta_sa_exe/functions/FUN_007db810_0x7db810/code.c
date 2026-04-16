/*
 * Decompiled function
 * Entry address: 0x7db810
 * Signature: undefined FUN_007db810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: FUN_007df8b0 @ 0x7df8b0 | (global)
 * TYPE: int | int
 */

void FUN_007db810(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_2;
  if (iVar3 == 0) {
    iVar3 = 0;
    if (0 < param_2[2]) {
      do {
        iVar2 = *(int *)(param_1 + 0xb0);
        iVar1 = *(int *)(param_2[4] + iVar3 * 4);
        if ((iVar1 != 0) && (iVar2 != 0)) {
          FUN_007d2e30(param_1,iVar1,iVar2);
          FUN_007d2be0(param_1,iVar1,iVar2);
        }
        FUN_007dec70(param_1,*(undefined4 *)(param_2[4] + iVar3 * 4));
        *(undefined4 *)(param_2[4] + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_2[2]);
    }
    if (param_2[3] != 0) {
      FUN_007dec70(param_1,param_2[4]);
    }
    param_2[4] = 0;
    if (*(uint *)(param_1 + 0x84) < *(uint *)(param_1 + 0xb0)) {
      iVar3 = *(int *)(param_1 + 0xac);
      iVar2 = *(uint *)(param_1 + 0xb0) - *(uint *)(param_1 + 0x84);
      if ((iVar3 != 0) && (iVar2 != 0)) {
        FUN_007d2e30(param_1,iVar3,iVar2);
        FUN_007d2be0(param_1,iVar3,iVar2);
      }
    }
    FUN_007df8b0(param_1 + 0x74);
  }
  else {
    iVar2 = param_2[1];
    if (iVar2 != 0) {
      FUN_007d2e30(param_1,iVar3,iVar2);
      FUN_007d2be0(param_1,iVar3,iVar2);
      return;
    }
  }
  return;
}

