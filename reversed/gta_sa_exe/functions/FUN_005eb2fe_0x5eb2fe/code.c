/*
 * Decompiled function
 * Entry address: 0x5eb2fe
 * Signature: undefined FUN_005eb2fe(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040a25b @ 0x40a25b | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 */

void FUN_005eb2fe(void)

{
  undefined4 *in_EAX;
  int in_ECX;
  int in_EDX;
  undefined4 *unaff_EBX;
  undefined4 *puVar1;
  bool bVar2;
  
  puVar1 = in_EAX;
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    *puVar1 = *unaff_EBX;
    unaff_EBX = unaff_EBX + 1;
    puVar1 = puVar1 + 1;
  }
  do {
    in_EDX = in_EDX + -1;
    if (in_EDX == 0) {
      return;
    }
    bVar2 = in_EAX == (undefined4 *)0xffffffec;
    in_EAX = (undefined4 *)0x0;
  } while (bVar2);
  FUN_0040a25b();
  return;
}

