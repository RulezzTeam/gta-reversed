/*
 * Decompiled function
 * Entry address: 0x74ed50
 * Signature: undefined FUN_0074ed50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074ed50 @ 0x74ed50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00807de0 @ 0x807de0 | (global)
 * CALLEE: FUN_0074fff0 @ 0x74fff0 | (global)
 * CALLEE: FUN_0074ffa0 @ 0x74ffa0 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_00758bc0 @ 0x758bc0 | (global)
 * TYPE: int * | int
 */

void FUN_0074ed50(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*param_1 == -2) {
    (**(code **)(DAT_00c97b24 + 0x138))(param_1);
    return;
  }
  if (*param_1 == -1) {
    if (param_1[0xd] != 0) {
      FUN_00807de0(param_1[0xd]);
    }
    piVar3 = (int *)param_1[0xe];
    while (piVar3 != param_1 + 0xe) {
      piVar1 = (int *)*piVar3;
      FUN_0074fff0(piVar3);
      piVar3 = piVar1;
    }
    piVar3 = (int *)param_1[0x10];
    while (piVar3 != param_1 + 0x10) {
      piVar1 = (int *)*piVar3;
      FUN_0074ffa0(piVar3);
      piVar3 = piVar1;
    }
    FUN_00808740(&DAT_008d736c,param_1);
    if (param_1[2] != 0) {
      (**(code **)(DAT_00c97b24 + 0x138))(param_1[2]);
      param_1[2] = 0;
    }
    if (param_1[3] != 0) {
      (**(code **)(DAT_00c97b24 + 0x138))(param_1[3]);
      param_1[3] = 0;
    }
    if (param_1[0xc] != 0) {
      (**(code **)(DAT_00c97b24 + 0x138))(param_1[0xc]);
      param_1[0xc] = 0;
    }
    if (param_1[1] != 0) {
      (**(code **)(DAT_00c97b24 + 0x138))(param_1[1]);
      param_1[1] = 0;
    }
    piVar3 = param_1 + 4;
    iVar2 = 8;
    do {
      if (*piVar3 != 0) {
        (**(code **)(DAT_00c97b24 + 0x138))(*piVar3);
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (param_1[0x1e] != 0) {
      FUN_00758bc0(param_1[0x1e]);
      param_1[0x1e] = 0;
    }
    (**(code **)(DAT_00c97b24 + 0x138))(param_1);
    return;
  }
  if (param_1[2] != 0) {
    FUN_0074ed50(param_1[2]);
  }
  param_1[2] = 0;
  if (param_1[3] != 0) {
    FUN_0074ed50(param_1[3]);
  }
  param_1[3] = 0;
  (**(code **)(DAT_00c97b24 + 0x138))(param_1);
  return;
}

