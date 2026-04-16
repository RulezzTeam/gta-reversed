/*
 * Decompiled function
 * Entry address: 0x7f5ae0
 * Signature: undefined FUN_007f5ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_007f5ae0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_00c97b8c;
  if (DAT_00c97b8c != 0) {
    while (*(int *)(iVar2 + 8) != param_1) {
      piVar1 = (int *)(iVar2 + 0x10);
      iVar2 = *piVar1;
      if (*piVar1 == 0) {
        return;
      }
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  return;
}

