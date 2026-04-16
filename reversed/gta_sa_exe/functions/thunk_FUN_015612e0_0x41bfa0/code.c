/*
 * Decompiled function
 * Entry address: 0x41bfa0
 * Signature: undefined thunk_FUN_015612e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0042f5a0 @ 0x42f5a0 | (global)
 * CALLEE: FUN_0072dd50 @ 0x72dd50 | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_015612e0(int param_1)

{
  int in_EAX;
  
  if ((*(byte *)(param_1 + 0x428) & 1) != 0) {
    in_EAX = FUN_0056e230(0xffffffff);
    if ((*(byte *)(in_EAX + 0x1e) & 4) == 0) {
      if ((*(byte *)(param_1 + 0x428) & 1) != 0) {
        LOCK();
        UNLOCK();
        return in_EAX;
      }
    }
    else {
      FUN_0042f5a0(param_1);
      *(undefined1 *)(param_1 + 0x3ba) = 1;
      *(undefined1 *)(param_1 + 0x3b9) = 0;
      *(byte *)(param_1 + 0x42d) = *(byte *)(param_1 + 0x42d) & 0x7f;
      in_EAX = FUN_0072dd50();
      if ((char)in_EAX != '\0') {
        *(undefined1 *)(param_1 + 0x3ba) = 0;
      }
    }
  }
  return in_EAX;
}

