/*
 * Decompiled function
 * Entry address: 0xd54e62
 * Signature: undefined FUN_00d54e62(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x00d54e87) overlaps instruction at (ram,0x00d54e83)
    */

undefined4 FUN_00d54e62(void)

{
  undefined4 in_EAX;
  
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return in_EAX;
}

