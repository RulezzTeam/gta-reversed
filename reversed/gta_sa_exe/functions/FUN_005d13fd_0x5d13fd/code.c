/*
 * Decompiled function
 * Entry address: 0x5d13fd
 * Signature: undefined FUN_005d13fd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * CALLEE: FUN_005d0f80 @ 0x5d0f80 | (global)
 * CALLEE: FUN_005d1b80 @ 0x5d1b80 | (global)
 * CALLEE: thunk_FUN_005d15b0 @ 0x4012c6 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 */

uint FUN_005d13fd(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  DAT_00c16134 = 0;
  uVar4 = 5;
  puVar5 = &DAT_008d2bd8;
  if (DAT_00c16efc == '\0') {
    if (DAT_00c16eec + 5U < 0xc801) {
LAB_005d146e:
      puVar7 = (undefined4 *)((int)DAT_00c16ee8 + DAT_00c16eec);
      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      DAT_00c16eec = DAT_00c16eec + uVar4;
      FUN_005d1b80();
      cVar2 = FUN_005d1270(&stack0x00000000,0x138);
      DAT_00c16efc = '\x01' - (cVar2 != '\0');
      uVar4 = thunk_FUN_005d15b0();
      return uVar4;
    }
    iVar1 = -DAT_00c16eec;
    iVar6 = iVar1 + 0xc800;
    cVar2 = FUN_005d1270(&DAT_008d2bd8,iVar6);
    if (cVar2 != '\0') {
      uVar4 = 5 - iVar6;
      puVar5 = (undefined4 *)(iVar1 + 0x8df3d8);
      cVar2 = FUN_005d0f80(0);
      if (cVar2 != '\0') goto LAB_005d146e;
    }
  }
  if (DAT_00c16ee8 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(DAT_00c16ee8);
  }
  uVar4 = _fclose(DAT_00c16ef0);
  return uVar4 & 0xffffff00;
}

