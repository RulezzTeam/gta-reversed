/*
 * Decompiled function
 * Entry address: 0x4e69f0
 * Signature: undefined FUN_004e69f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00504f80 @ 0x504f80 | (global)
 * CALLEE: FUN_00503b20 @ 0x503b20 | (global)
 * CALLEE: FUN_00503690 @ 0x503690 | (global)
 * CALLEE: FUN_00503910 @ 0x503910 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004e69f0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xa0) != '\0') && (iVar2 = *(int *)(in_ECX + 0xa4), iVar2 != 0)) {
    puVar1 = (undefined4 *)(*(char *)(iVar2 + 0x718) * 0x1c + 0x5a0 + iVar2);
    if (puVar1 != (undefined4 *)0x0) {
      switch(param_1) {
      case 0x91:
      case 0x96:
      case 0x97:
        FUN_00504f80(*puVar1,iVar2,param_1);
        return;
      case 0x92:
      case 0x93:
        FUN_00503690(*puVar1,iVar2,param_1);
        return;
      case 0x99:
      case 0x9a:
      case 0x9b:
        FUN_00503910(iVar2,param_1);
        break;
      case 0x9c:
        FUN_00503b20(*puVar1,iVar2,param_1);
        return;
      }
    }
  }
  return;
}

