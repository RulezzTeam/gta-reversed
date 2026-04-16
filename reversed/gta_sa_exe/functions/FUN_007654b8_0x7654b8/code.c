/*
 * Decompiled function
 * Entry address: 0x7654b8
 * Signature: undefined FUN_007654b8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076b89b @ 0x76b89b | (global)
 * CALLEE: FUN_0076df6c @ 0x76df6c | (global)
 * CALLEE: FUN_00773022 @ 0x773022 | (global)
 * CALLEE: FUN_0077ee77 @ 0x77ee77 | (global)
 * CALLEE: FUN_0077303b @ 0x77303b | (global)
 * CALLEE: FUN_0076e664 @ 0x76e664 | (global)
 * CALLEE: FUN_0076e5fb @ 0x76e5fb | (global)
 * CALLEE: FUN_0076b940 @ 0x76b940 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_007654b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,
                int param_9,undefined4 *param_10)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_e8 [228];
  
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = 0;
  }
  if (param_10 != (undefined4 *)0x0) {
    *param_10 = 0;
  }
  FUN_0076b89b();
  iVar1 = FUN_0076df6c(param_1,param_2,0,param_3,param_4);
  if (-1 < iVar1) {
    FUN_00773022();
    iVar1 = FUN_0077ee77(auStack_e8,0,param_5,0,param_6,param_7,param_8,param_10);
    FUN_0077303b();
    if (-1 < iVar1) {
      iVar2 = FUN_0076e664();
      if (iVar2 != 0) {
        iVar1 = -0x7789f4a7;
      }
    }
  }
  if (param_9 != 0) {
    FUN_0076e5fb(param_9);
  }
  FUN_0076b940();
  return iVar1;
}

