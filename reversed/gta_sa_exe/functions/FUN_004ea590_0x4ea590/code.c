/*
 * Decompiled function
 * Entry address: 0x4ea590
 * Signature: undefined FUN_004ea590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00405b0e @ 0x4f4ed0 | (global)
 * CALLEE: FUN_00507280 @ 0x507280 | (global)
 * CALLEE: FUN_004e9820 @ 0x4e9820 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_004d8960 @ 0x4d8960 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_004ea590(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 uStack_4;
  
  if ((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) {
    iVar2 = thunk_FUN_00405b0e();
    if ((iVar2 == 0) ||
       (((cVar1 = *(char *)(iVar2 + 0x1b), cVar1 != '\0' && (cVar1 != '\x03')) && (cVar1 != '\x02'))
       )) {
      cVar1 = FUN_00507280();
      if (cVar1 == '\0') {
        FUN_004e9820(0,0);
        FUN_00506ea0(0x23,0,0x3f800000);
        *(undefined1 *)(in_ECX + 5) = 0;
        return;
      }
    }
    uStack_4 = 0x3f800000;
    *(undefined1 *)(in_ECX + 5) = 0;
  }
  else {
    uStack_4 = 0x3f800000;
    if (*(char *)(in_ECX + 3) == '\0') {
      uStack_4 = 0;
    }
    *(undefined1 *)(in_ECX + 5) = 1;
  }
  FUN_004d8960(*(undefined2 *)(in_ECX + 100),0,uStack_4);
  return;
}

