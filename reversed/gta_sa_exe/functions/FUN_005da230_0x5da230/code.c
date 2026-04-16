/*
 * Decompiled function
 * Entry address: 0x5da230
 * Signature: undefined FUN_005da230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d9110 @ 0x5d9110 | (global)
 * CALLEE: FUN_005d9180 @ 0x5d9180 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005da230(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = *(undefined4 **)(DAT_008d12c4 + param_1);
  puVar1 = (undefined4 *)(DAT_008d12c4 + param_1);
  if (puVar2 == &DAT_00c02d18) {
    puVar2 = (undefined4 *)FUN_005d9110();
    *puVar1 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    *puVar2 = DAT_00c02d18;
    puVar2[1] = DAT_00c02d1c;
    puVar2[2] = DAT_00c02d20;
  }
  if (puVar2 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      iVar3 = 0;
      if (param_1 != 0) {
        iVar3 = *(int *)(*(int *)(DAT_00c9ab74 + param_1) + 4);
      }
      puVar2[2] = iVar3;
      if ((iVar3 == 0) || ((float)*(byte *)(puVar2 + 1) * 0.003921569 == 0.0)) {
        FUN_005d9180(puVar2);
        *(undefined4 **)(DAT_008d12c4 + param_1) = &DAT_00c02d18;
        puVar2 = &DAT_00c02d18;
      }
    }
    else {
      puVar2[2] = param_2;
    }
    iVar3 = puVar2[2];
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x51) = 0x11;
      *(undefined1 *)(iVar3 + 0x50) = 2;
    }
  }
  return;
}

