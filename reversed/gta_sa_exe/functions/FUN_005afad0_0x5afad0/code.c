/*
 * Decompiled function
 * Entry address: 0x5afad0
 * Signature: undefined FUN_005afad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: FUN_00564c70 @ 0x564c70 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: short[2] | short[2
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_005afad0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  short asStack_94 [2];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int aiStack_80 [32];
  
  iVar3 = DAT_00bc3ff8;
  DAT_00bc3ff8 = 0;
  if (0 < iVar3) {
    puVar4 = &DAT_00bc20d0;
    do {
      iVar2 = FUN_004c5940(puVar4 + 3,&uStack_90);
      if (iVar2 != 0) {
        uStack_88 = puVar4[1];
        uStack_8c = *puVar4;
        uStack_84 = puVar4[2];
        FUN_00564c70(uStack_90,&uStack_8c,0x3fc00000,1,asStack_94,0x20,aiStack_80,1,0,0,1,1);
        iVar2 = 0;
        if (0 < asStack_94[0]) {
          do {
            if ((*(uint *)(aiStack_80[iVar2] + 0x1c) >> 7 & 1) != 0) {
              piVar1 = &DAT_00bc2968 + DAT_00bc3ff8;
              *piVar1 = aiStack_80[iVar2];
              FUN_00571b70(piVar1);
              *(uint *)((&DAT_00bc2968)[DAT_00bc3ff8] + 0x1c) =
                   *(uint *)((&DAT_00bc2968)[DAT_00bc3ff8] + 0x1c) & 0xffffff7f;
              DAT_00bc3ff8 = DAT_00bc3ff8 + 1;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < asStack_94[0]);
        }
      }
      puVar4 = puVar4 + 0xb;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

