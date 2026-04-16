/*
 * Decompiled function
 * Entry address: 0x738860
 * Signature: undefined FUN_00738860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00736a50 @ 0x736a50 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00738860(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = &DAT_00c89110;
  piVar4 = &DAT_00c891c8;
  do {
    if (((char)piVar4[-4] != '\0') && (iVar1 = *piVar3, piVar4[-8] == 0x27)) {
      if (*(int *)(iVar1 + 0x14) == 0) {
        puVar2 = (undefined4 *)(iVar1 + 4);
      }
      else {
        puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      FUN_00736a50(0,piVar4[-7],0,*puVar2,puVar2[1],puVar2[2],0,1,0xbf800000,0);
      *(undefined1 *)(piVar4 + -4) = 0;
      if (*piVar4 != 0) {
        FUN_004aa3f0();
        *piVar4 = 0;
      }
      *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x800;
    }
    piVar4 = piVar4 + 9;
    piVar3 = piVar3 + 1;
  } while ((int)piVar4 < 0xc89648);
  return;
}

