/*
 * Decompiled function
 * Entry address: 0x8100c0
 * Signature: undefined FUN_008100c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00810140 @ 0x810140 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_008100c0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = param_2 + 0x1fU & 0xffffffe0;
  if (iVar1 != 0) {
    do {
      if (iVar3 != 0) goto LAB_008100fe;
      if (((~*(uint *)(iVar1 + 0x10) & 1) != 0) && (uVar2 <= *(uint *)(iVar1 + 0xc))) {
        iVar3 = iVar1;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
    if (iVar3 != 0) {
LAB_008100fe:
      if (uVar2 + 0x40 < *(uint *)(iVar3 + 0xc)) {
        FUN_00810140(iVar3,uVar2);
      }
      if (iVar3 == *(int *)(param_1 + 4)) {
        do {
          iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
          *(int *)(param_1 + 4) = iVar1;
          if (iVar1 == 0) break;
        } while ((*(byte *)(iVar1 + 0x10) & 1) != 0);
      }
      *(undefined4 *)(iVar3 + 0x10) = 1;
      return iVar3 + 0x20;
    }
  }
  return 0;
}

