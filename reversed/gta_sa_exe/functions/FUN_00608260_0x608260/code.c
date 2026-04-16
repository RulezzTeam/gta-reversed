/*
 * Decompiled function
 * Entry address: 0x608260
 * Signature: undefined FUN_00608260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053d050 @ 0x53d050 | (global)
 * CALLEE: FUN_005ffe60 @ 0x5ffe60 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005ffa20 @ 0x5ffa20 | (global)
 * CALLEE: FUN_00607e30 @ 0x607e30 | (global)
 * CALLEE: FUN_004c3f10 @ 0x4c3f10 | (global)
 * CALLEE: FUN_00681c10 @ 0x681c10 | (global)
 * CALLEE: FUN_0061a2e0 @ 0x61a2e0 | (global)
 * CALLEE: FUN_0061a1d0 @ 0x61a1d0 | (global)
 * CALLEE: FUN_006020d0 @ 0x6020d0 | (global)
 * CALLEE: FUN_0053d070 @ 0x53d070 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_00608260(void)

{
  char cVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  
  FUN_0053d050(0);
  FUN_005ffe60(*in_ECX);
  uVar2 = *in_ECX;
  cVar1 = FUN_005e0170();
  if (cVar1 != '\0') {
    FUN_005ffa20(1,uVar2);
  }
  FUN_00607e30(*in_ECX);
  FUN_004c3f10();
  FUN_00681c10();
  uVar2 = *in_ECX;
  FUN_0061a2e0(uVar2);
  FUN_0061a1d0(uVar2);
  FUN_006020d0();
  FUN_0053d070(0);
  return;
}

