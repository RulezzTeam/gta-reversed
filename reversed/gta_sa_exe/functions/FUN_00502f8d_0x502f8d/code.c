/*
 * Decompiled function
 * Entry address: 0x502f8d
 * Signature: undefined FUN_00502f8d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004ef880 @ 0x4ef880 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 */

void FUN_00502f8d(void)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int in_ECX;
  bool in_ZF;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  if (in_ZF) {
    if (*(int *)(in_ECX + 0x90 + in_EAX * 4) != 0) {
      FUN_004ef1c0();
    }
    return;
  }
  piVar1 = (int *)(in_ECX + 0x90 + in_EAX * 4);
  if (*piVar1 == 0) {
    FUN_004efe50(in_stack_00000014,in_stack_00000018,in_ECX,in_stack_00000024,in_stack_00000028,
                 in_stack_0000002c,in_stack_00000020,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
    *(undefined4 *)(in_ECX + 0x1c) = in_stack_00000020;
    *(undefined4 *)(in_ECX + 0x20) = in_stack_00000030;
    *(undefined4 *)(in_ECX + 0x24) = in_stack_0000001c;
    *(undefined2 *)(in_ECX + 0x5e) = 4;
    iVar2 = FUN_004efb10(in_ECX + 8);
    *piVar1 = iVar2;
    return;
  }
  *(undefined4 *)(*piVar1 + 0x14) = in_stack_00000020;
  *(undefined4 *)(*piVar1 + 0x1c) = in_stack_0000001c;
  FUN_004ef880(in_stack_00000024,in_stack_00000028,in_stack_0000002c);
  return;
}

