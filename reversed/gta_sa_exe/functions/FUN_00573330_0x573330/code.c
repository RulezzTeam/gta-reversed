/*
 * Decompiled function
 * Entry address: 0x573330
 * Signature: undefined FUN_00573330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00507a90 @ 0x507a90 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_00587ce0 @ 0x587ce0 | (global)
 * CALLEE: FUN_0055bc50 @ 0x55bc50 | (global)
 * CALLEE: FUN_00588bb0 @ 0x588bb0 | (global)
 * CALLEE: FUN_0050bf00 @ 0x50bf00 | (global)
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: FUN_0050b5d0 @ 0x50b5d0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00573330(void)

{
  undefined1 uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_00b78e58;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  if (*(char *)(in_ECX + 0x5c) != '\0') {
    FUN_00507a90();
  }
  uVar1 = FUN_004d9c10(1,0xd);
  *(undefined1 *)(in_ECX + 0x52) = uVar1;
  *(undefined1 *)(in_ECX + 0x32) = 1;
  *(undefined1 *)(in_ECX + 0x5d) = 1;
  if (*(int *)(in_ECX + 0x2c) != 0) {
    FUN_00587ce0(*(int *)(in_ECX + 0x2c));
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  FUN_0055bc50(1);
  DAT_0096918c = 0;
  FUN_00588bb0(0,1);
  FUN_0050bf00(0,0,0);
  thunk_FUN_0040116d(0,0);
  FUN_0050b5d0();
  thunk_FUN_0040116d(0x40000000,1);
  return;
}

