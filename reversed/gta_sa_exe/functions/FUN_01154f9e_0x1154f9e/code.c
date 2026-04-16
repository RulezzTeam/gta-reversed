/*
 * Decompiled function
 * Entry address: 0x1154f9e
 * Signature: undefined FUN_01154f9e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01166af4 @ 0x1166af4 | (global)
 * CALLEE: ? @ (stack, 0xffffffffffffffe4, 4) | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined * | undefined
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01154f9e(void)

{
  undefined1 *unaff_ESI;
  code *UNRECOVERED_JUMPTABLE;
  
  register0x00000000 = (uint)CONCAT11(0x3a,*unaff_ESI);
  _DAT_0141e384 = 0x5c2e5c5c;
  UNRECOVERED_JUMPTABLE = (code *)0x0;
  FUN_01166af4(&DAT_0141e384,0x80000000,3,0,3,0,0);
                    /* WARNING: Could not recover jumptable at 0x01154fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

