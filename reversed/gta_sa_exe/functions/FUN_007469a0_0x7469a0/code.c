/*
 * Decompiled function
 * Entry address: 0x7469a0
 * Signature: undefined FUN_007469a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc17054 | DAT_00c17054 | read | type:— | value:../../data/globals/DAT_00c17054/code.c | xrefs:../../data/globals/DAT_00c17054/references.md
 */

int FUN_007469a0(char param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)DAT_00c17054[6] + 0xc))
                    ((int *)DAT_00c17054[6],&DAT_00858754,DAT_00c17054 + 7,0);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*(int *)DAT_00c17054[7] + 0x2c))((int *)DAT_00c17054[7],&DAT_0088584c);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*(int *)DAT_00c17054[7] + 0x34))
                        ((int *)DAT_00c17054[7],*DAT_00c17054,6 - (uint)(param_1 != '\0'));
      if (-1 < iVar1) {
        (**(code **)(*(int *)DAT_00c17054[7] + 0x1c))((int *)DAT_00c17054[7]);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

