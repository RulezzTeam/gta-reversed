/*
 * Decompiled function
 * Entry address: 0x14880ec
 * Signature: undefined FUN_014880ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: FUN_01484f7c @ 0x1484f7c | (global)
 * CALLEE: FUN_0148824c @ 0x148824c | (global)
 * CALLEE: ? @ (ram, 0x100111bc, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011048, 4) | (global)
 * CALLEE: FUN_014853cc @ 0x14853cc | (global)
 * CALLEE: FUN_0148e90c @ 0x148e90c | (global)
 * CALLEE: FUN_014881ec @ 0x14881ec | (global)
 * CALLEE: FUN_01486e0c @ 0x1486e0c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_014880ec(void)

{
  int iVar1;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined1 auStack_bc [56];
  int iStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [112];
  undefined1 *puStack_c;
  int iStack_8;
  
  FUN_0148971c();
  uStack_80 = FUN_01484f7c();
  iStack_84 = FUN_0148824c(1,0);
  if (-1 < iStack_84) {
    iVar1 = (*_DAT_100111bc)(0x100112b0,auStack_7c,0x32);
    if (0 < iVar1) {
      puStack_c = auStack_7c;
      if (puStack_c == (undefined1 *)0x0) {
        uStack_c4 = 0;
      }
      else {
        iVar1 = (*_DAT_10011048)(puStack_c);
        iStack_8 = iVar1 * 2 + 2;
        puStack_c8 = (undefined1 *)&puStack_c8;
        uStack_c4 = FUN_014853cc(&puStack_c8,puStack_c,iStack_8,uStack_80);
      }
      FUN_0148e90c(auStack_bc,uStack_c4);
      iStack_84 = FUN_014881ec(0x80000000,0x100112c0,auStack_bc,0);
    }
  }
  iStack_c0 = iStack_84;
  FUN_01486e0c();
  return iStack_c0;
}

