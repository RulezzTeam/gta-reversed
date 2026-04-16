/*
 * Decompiled function
 * Entry address: 0x572180
 * Signature: undefined FUN_00572180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 */

void FUN_00572180(ushort param_1)

{
  bool bVar1;
  ushort uVar2;
  
  uVar2 = 0;
  bVar1 = false;
  if (DAT_00ba3794 != 0) {
    do {
      if (bVar1) goto LAB_005721df;
      if (uVar2 != param_1) {
        if (((&DAT_00ba3798)[(uint)uVar2 * 8] == (&DAT_00ba3798)[(uint)param_1 * 8]) &&
           ((&DAT_00ba379c)[(uint)uVar2 * 8] == (&DAT_00ba379c)[(uint)param_1 * 8])) {
          bVar1 = true;
        }
        else {
          uVar2 = uVar2 + 1;
        }
      }
    } while (uVar2 < DAT_00ba3794);
    if (bVar1) {
LAB_005721df:
      (&DAT_00ba37b4)[(uint)param_1 * 0x10] = (&DAT_00ba37b4)[(uint)uVar2 * 0x10];
      return;
    }
  }
  (&DAT_00ba37b4)[(uint)param_1 * 0x10] = DAT_00ba1de8;
  DAT_00ba1de8 = DAT_00ba1de8 + 1;
  return;
}

