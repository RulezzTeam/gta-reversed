/*
 * Decompiled function
 * Entry address: 0x1156b40
 * Signature: undefined FUN_01156b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01156ac0 @ 0x1156ac0 | (global)
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 */

int FUN_01156b40(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack_4;
  
  iVar1 = *in_EAX;
  iVar2 = 0;
  iStack_4 = 0;
  if (0 < iVar1) {
    iVar3 = in_EAX[2];
    do {
      uVar4 = FUN_01156ac0(iVar3);
      if ((int)uVar4 == 1) {
        return iVar2 + 1;
      }
      if ((int)uVar4 != 0) {
        iStack_4 = iStack_4 + 1;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + (int)((ulonglong)uVar4 >> 0x20) * 4;
    } while (iVar2 < iVar1);
    if (iStack_4 != 0) {
      return iStack_4;
    }
  }
  return 0;
}

