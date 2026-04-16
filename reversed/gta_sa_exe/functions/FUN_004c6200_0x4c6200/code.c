/*
 * Decompiled function
 * Entry address: 0x4c6200
 * Signature: undefined FUN_004c6200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_004c6200(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x004c6202. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x1c))();
  return;
}

