/*
 * Decompiled function
 * Entry address: 0x8035c0
 * Signature: undefined FUN_008035c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00802fd0 @ 0x802fd0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_00802a20 @ 0x802a20 | (global)
 * CALLEE: FUN_00802af0 @ 0x802af0 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

uint * FUN_008035c0(undefined4 param_1,char *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  
  puVar1 = (uint *)FUN_00802fd0(param_1);
  if (puVar1 != (uint *)0x0) {
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      return puVar1;
    }
    puVar2 = (uint *)FUN_00802fd0(param_2);
    if (puVar2 == (uint *)0x0) {
      if ((*puVar1 & 1) != 0) {
        (**(code **)(DAT_00c97b24 + 0x138))(puVar1[5]);
        puVar1[5] = 0;
        puVar1[6] = 0;
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      FUN_00808740(&DAT_008e2670,puVar1);
      puVar2 = puVar1;
    }
    else {
      iVar3 = FUN_00802a20(puVar2);
      if ((iVar3 != 0) && (iVar3 = FUN_00802af0(puVar1,puVar2), iVar3 != 0)) {
        if ((*puVar2 & 1) != 0) {
          (**(code **)(DAT_00c97b24 + 0x138))(puVar2[5]);
          puVar2[5] = 0;
          puVar2[6] = 0;
          *puVar2 = *puVar2 & 0xfffffffe;
        }
        FUN_00808740(&DAT_008e2670,puVar2);
        (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9a65c + DAT_00c97b24),puVar2);
        return puVar1;
      }
      if ((*puVar1 & 1) != 0) {
        (**(code **)(DAT_00c97b24 + 0x138))(puVar1[5]);
        puVar1[5] = 0;
        *puVar1 = *puVar1 & 0xfffffffe;
        puVar1[6] = 0;
      }
      FUN_00808740(&DAT_008e2670,puVar1);
      (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9a65c + DAT_00c97b24),puVar1);
      if ((*puVar2 & 1) != 0) {
        (**(code **)(DAT_00c97b24 + 0x138))(puVar2[5]);
        puVar2[5] = 0;
        puVar2[6] = 0;
        *puVar2 = *puVar2 & 0xfffffffe;
      }
      FUN_00808740(&DAT_008e2670,puVar2);
    }
    (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9a65c + DAT_00c97b24),puVar2);
  }
  return (uint *)0x0;
}

