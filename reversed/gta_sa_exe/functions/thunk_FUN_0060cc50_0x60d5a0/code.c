/*
 * Decompiled function
 * Entry address: 0x60d5a0
 * Signature: undefined thunk_FUN_0060cc50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f6aa0 @ 0x5f6aa0 | (global)
 * CALLEE: FUN_005f8780 @ 0x5f8780 | (global)
 * CALLEE: FUN_0049cce0 @ 0x49cce0 | (global)
 * CALLEE: FUN_0059f320 @ 0x59f320 | (global)
 * CALLEE: FUN_0060c5f0 @ 0x60c5f0 | (global)
 * CALLEE: FUN_005f7cc0 @ 0x5f7cc0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void thunk_FUN_0060cc50(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_005f6aa0();
  if (iVar2 < 1) {
    return;
  }
  if ((&DAT_00c09924)[*(int *)(*(int *)(in_ECX + 0x480) + 0x38) * 0x2d4] == '\0') {
    return;
  }
  FUN_005f8780();
  iVar2 = *(int *)(in_ECX + 0x71c);
  if (DAT_00b6ec2e == '\0') {
LAB_0060ccb8:
    if (iVar2 != 0) goto LAB_0060ccbc;
  }
  else {
    if (iVar2 == 0) {
      iVar2 = *(int *)(in_ECX + 0x79c);
      goto LAB_0060ccb8;
    }
LAB_0060ccbc:
    if ((*(byte *)(iVar2 + 0x36) & 7) == 3) goto LAB_0060ccf5;
    cVar1 = FUN_0049cce0(iVar2);
    if (cVar1 != '\0') {
      return;
    }
    if (((*(byte *)(iVar2 + 0x36) & 7) == 4) && (cVar1 = FUN_0059f320(), cVar1 != '\0')) {
      return;
    }
  }
  iVar2 = FUN_0060c5f0();
LAB_0060ccf5:
  if (iVar2 != 0) {
    FUN_005f7cc0(in_ECX,iVar2);
  }
  return;
}

