/*
 * Decompiled function
 * Entry address: 0x43aba0
 * Signature: undefined thunk_FUN_0156cae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_004ab650 @ 0x4ab650 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 */

uint thunk_FUN_0156cae0(byte param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x46c);
  if ((uVar1 & 0x100) == 0) {
    uVar1 = FUN_00600f30();
    if (uVar1 == 0) {
      if (param_1 != 0) {
        LOCK();
        UNLOCK();
        return (uint)param_1;
      }
      uVar1 = *(uint *)(in_ECX + 0x534);
      if (((uVar1 != 5) && (uVar1 != 6)) && (uVar1 != 7)) {
        uVar2 = uVar1;
        if (*(char *)(in_ECX + 0x484) == '\x02') {
LAB_0156cb8f:
          return CONCAT31((int3)(uVar2 >> 8),1);
        }
        uVar1 = FUN_00600ee0(0x4b4);
        if (uVar1 == 0) {
          uVar1 = FUN_004ab650(0x13);
          uVar2 = 0;
          if (uVar1 == 0) goto LAB_0156cb8f;
        }
      }
    }
  }
  return uVar1 & 0xffffff00;
}

