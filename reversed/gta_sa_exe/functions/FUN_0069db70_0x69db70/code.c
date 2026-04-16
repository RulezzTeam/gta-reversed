/*
 * Decompiled function
 * Entry address: 0x69db70
 * Signature: undefined FUN_0069db70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

void FUN_0069db70(int param_1,int param_2,ushort param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 == 0) {
    iVar1 = param_3 - 1;
    if (0 < iVar1) {
      uVar2 = 0;
      do {
        uVar3 = uVar3 + 1;
        *(undefined1 *)(uVar2 + param_1) = 0;
        uVar2 = uVar3 & 0xffff;
      } while ((int)uVar2 < iVar1);
      *(undefined1 *)((uVar3 & 0xffff) + param_1) = 0;
      return;
    }
  }
  else {
    iVar1 = param_3 - 1;
    if (0 < iVar1) {
      uVar2 = 0;
      do {
        if (*(char *)(uVar2 + param_2) == '\0') break;
        uVar3 = uVar3 + 1;
        *(char *)(uVar2 + param_1) = *(char *)(uVar2 + param_2);
        uVar2 = uVar3 & 0xffff;
      } while ((int)uVar2 < iVar1);
    }
  }
  *(undefined1 *)((uVar3 & 0xffff) + param_1) = 0;
  return;
}

