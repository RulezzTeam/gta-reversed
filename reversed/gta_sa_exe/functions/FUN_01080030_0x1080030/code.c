/*
 * Decompiled function
 * Entry address: 0x1080030
 * Signature: undefined FUN_01080030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x01080055) overlaps instruction at (ram,0x01080051)
    */

undefined4 FUN_01080030(void)

{
  undefined4 in_EAX;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return in_EAX;
}

