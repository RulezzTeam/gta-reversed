/*
 * Decompiled function
 * Entry address: 0x58d12f
 * Signature: undefined FUN_0058d12f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_007193a0 @ 0x7193a0 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_007194e0 @ 0x7194e0 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0058d12f(int param_1)

{
  char in_AL;
  undefined4 *puVar1;
  
  if (in_AL == '\0') {
    FUN_007195c0(0,0);
    FUN_007193a0((float)DAT_00c17044 * 0.0015625 * 0.6,(float)DAT_00c17048 * 0.002232143 * 1.35);
    FUN_00719610(0);
    FUN_007195b0(1);
    FUN_007194e0((float)DAT_00c17044 * 0.0015625 * 500.0);
    FUN_00719490(2);
    FUN_00719590(2);
    puVar1 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
    FUN_00719510(*puVar1);
    puVar1 = (undefined4 *)FUN_0058fea0(&param_1,4);
    FUN_00719430(*puVar1);
    param_1 = DAT_00c17044 / 2;
    FUN_0071a700((float)param_1,(float)DAT_00c17048 * 0.002232143 * 217.0,&DAT_00baaf40);
  }
  return;
}

