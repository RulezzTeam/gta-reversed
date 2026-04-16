/*
 * Decompiled function
 * Entry address: 0x588fc0
 * Signature: undefined FUN_00588fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00588fc0(undefined1 *param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)param_2;
  if ((float)(&DAT_00baa3dc)[uVar4] == 0.0) {
    uVar2 = 0;
    if (param_2 == 5) {
      uVar4 = 5;
      do {
        uVar1 = uVar2;
        if (param_1[uVar2] == '\0') break;
        if (param_1[uVar2] != (&DAT_00baabc0)[uVar2]) {
          _DAT_00baa398 = 0;
          DAT_00bab1e0 = 0;
        }
        (&DAT_00baaf40)[uVar2] = param_1[uVar2];
        uVar1 = uVar2 + 1;
        (&DAT_00baabc0)[uVar2] = param_1[uVar2];
        uVar2 = uVar1;
      } while (uVar1 < 0x80);
    }
    else {
      do {
        uVar1 = uVar2;
        if (param_1[uVar2] == '\0') break;
        uVar1 = uVar2 + 1;
        (&DAT_00baacc0)[uVar4 * 0x80 + (uint)uVar2] = param_1[uVar2];
        uVar2 = uVar1;
      } while (uVar1 < 0x80);
      *param_1 = 0;
    }
    iVar3 = (uint)uVar1 + uVar4 * 0x80;
    (&DAT_00baacc0)[iVar3] = 0;
    (&DAT_00baa940)[iVar3] = 0;
  }
  return;
}

