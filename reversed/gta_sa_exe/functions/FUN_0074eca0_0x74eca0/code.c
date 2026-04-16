/*
 * Decompiled function
 * Entry address: 0x74eca0
 * Signature: undefined FUN_0074eca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074eca0 @ 0x74eca0 | (global)
 * CALLEE: FUN_00807de0 @ 0x807de0 | (global)
 * CALLEE: FUN_0074fff0 @ 0x74fff0 | (global)
 * CALLEE: FUN_0074ffa0 @ 0x74ffa0 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_00758bc0 @ 0x758bc0 | (global)
 * TYPE: int | int
 */

void FUN_0074eca0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 != -2) {
    while( true ) {
      if (iVar3 == -1) {
        if (param_1[0xd] != 0) {
          FUN_00807de0(param_1[0xd]);
        }
        piVar2 = (int *)param_1[0xe];
        while (piVar2 != param_1 + 0xe) {
          piVar1 = (int *)*piVar2;
          FUN_0074fff0(piVar2);
          piVar2 = piVar1;
        }
        piVar2 = (int *)param_1[0x10];
        while (piVar2 != param_1 + 0x10) {
          piVar1 = (int *)*piVar2;
          FUN_0074ffa0(piVar2);
          piVar2 = piVar1;
        }
        FUN_00808740(&DAT_008d736c,param_1);
        if (param_1[0x1e] == 0) {
          return;
        }
        FUN_00758bc0(param_1[0x1e]);
        param_1[0x1e] = 0;
        return;
      }
      if (param_1[2] != 0) {
        FUN_0074eca0(param_1[2]);
      }
      param_1 = (int *)param_1[3];
      if (param_1 == (int *)0x0) break;
      iVar3 = *param_1;
      if (iVar3 == -2) {
        return;
      }
    }
  }
  return;
}

