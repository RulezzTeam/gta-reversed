/*
 * Decompiled function
 * Entry address: 0x4d1570
 * Signature: undefined FUN_004d1570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d0240 @ 0x4d0240 | (global)
 * TYPE: int | int
 */

void FUN_004d1570(int param_1,int param_2)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  
  iVar1 = in_EAX[1];
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x14);
    if (0 < param_2) {
      iVar3 = 0;
      iVar2 = param_2;
      do {
        if ((((*(byte *)(iVar3 + param_1) & 8) == 0) || (*(int *)(DAT_00b4ea0c + 0xc) == 0)) &&
           (*(int *)(in_EAX[1] + 0x10 + iVar3) != 0)) {
          FUN_004d0240(*(undefined4 *)(iVar1 + 0x20));
        }
        iVar3 = iVar3 + 0x18;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    iVar1 = in_EAX[2];
    in_EAX = in_EAX + 1;
  }
  return;
}

