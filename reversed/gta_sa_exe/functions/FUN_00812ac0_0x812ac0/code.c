/*
 * Decompiled function
 * Entry address: 0x812ac0
 * Signature: undefined FUN_00812ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fde70 @ 0x7fde70 | (global)
 * CALLEE: FUN_007fc340 @ 0x7fc340 | (global)
 * CALLEE: FUN_007fa390 @ 0x7fa390 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fc200 @ 0x7fc200 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00812ac0(int param_1,int param_2,byte param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  if ((param_3 & 0x84) == 0) {
    FUN_007fde70(0,0);
    FUN_007fc340(0,1,3);
    FUN_007fc340(0,3,0);
    FUN_007fc340(0,4,3);
    FUN_007fc340(0,6,0);
  }
  else {
    FUN_007fde70(param_4,0);
    piVar1 = *(int **)(DAT_00c9ab74 + *(int *)(param_2 + 8));
    if ((((piVar1 != (int *)0x0) && (piVar1[0xc] == 5)) &&
        (puVar2 = (undefined4 *)*piVar1, piVar3 = piVar1, puVar2 != (undefined4 *)0x0)) &&
       ((puVar2[3] & 0x20000) == 0)) {
      FUN_007fc340(0,0x18,2);
      _DAT_008e29c8 = *puVar2;
      _DAT_008e29cc = puVar2[1];
      _DAT_008e29d8 = puVar2[4];
      _DAT_008e29dc = puVar2[5];
      _DAT_008e29e8 = puVar2[0xc];
      _DAT_008e29ec = puVar2[0xd];
      FUN_007fa390(0x10,&DAT_008e29c8);
    }
    FUN_007fc340(0,1,4);
    FUN_007fc340(0,2,2);
    FUN_007fc340(0,3,0);
    FUN_007fc340(0,4,4);
    FUN_007fc340(0,5,2);
    FUN_007fc340(0,6,0);
  }
  if (DAT_008e244c != 0) {
    DAT_008e244c = 0;
    (**(code **)(*DAT_00c97c28 + 0x1ac))(DAT_00c97c28,0);
  }
  if (DAT_008e2448 != *(int *)(param_2 + 0x10)) {
    DAT_008e2448 = *(int *)(param_2 + 0x10);
    (**(code **)(*DAT_00c97c28 + 0x170))(DAT_00c97c28,*(undefined4 *)(param_2 + 0x10));
  }
  if (*(int *)(param_1 + 8) == 0) {
    FUN_007fc200();
    (**(code **)(*DAT_00c97c28 + 0x144))
              (DAT_00c97c28,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x14),
               *(undefined4 *)(param_2 + 0x20));
  }
  else {
    FUN_007fc200();
    (**(code **)(*DAT_00c97c28 + 0x148))
              (DAT_00c97c28,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0x14),0,
               *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
               *(undefined4 *)(param_2 + 0x20));
  }
  if (piVar3 != (int *)0x0) {
    FUN_007fc340(0,0x18,0);
  }
  return;
}

