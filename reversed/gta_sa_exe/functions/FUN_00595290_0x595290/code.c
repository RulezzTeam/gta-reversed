/*
 * Decompiled function
 * Entry address: 0x595290
 * Signature: undefined FUN_00595290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_00592230 @ 0x592230 | (global)
 * CALLEE: FUN_005984b0 @ 0x5984b0 | (global)
 * CALLEE: FUN_005e4220 @ 0x5e4220 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_00610f20 @ 0x610f20 | (global)
 * CALLEE: thunk_FUN_01564320 @ 0x44e1a0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00595290(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 unaff_ESI;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(in_ECX + 0x10);
  iVar4 = 8;
  do {
    if (*piVar3 != 0) {
      FUN_00592230();
      FUN_005984b0(*piVar3);
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 0;
  piVar3 = (int *)(in_ECX + 0x38);
  do {
    if (*piVar3 != 0) {
      cVar1 = FUN_005e4220();
      if (cVar1 == '\0') {
        (&DAT_00bb3d9c)[iVar4] = 0;
      }
      else {
        cVar1 = FUN_005e0170();
        if (cVar1 == '\0') {
          (&DAT_00bb3d9c)[iVar4] = 0;
        }
        FUN_00610f20(*piVar3);
      }
      *piVar3 = 0;
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 0x10);
  *(undefined1 *)(in_ECX + 0x36) = 0;
  thunk_FUN_01564320((int)*(char *)(in_ECX + 0xc));
  if (*(char *)(in_ECX + 0xba) != '\0') {
    cVar1 = *(char *)(in_ECX + 0xe);
    if (cVar1 == '\0') {
      uVar2 = FUN_004d3990("int_house",unaff_ESI);
      FUN_004d3fd0(uVar2);
      *(undefined1 *)(in_ECX + 0xba) = 0;
      return;
    }
    if (cVar1 == '\x01') {
      uVar2 = FUN_004d3990("int_shop",unaff_ESI);
      FUN_004d3fd0(uVar2);
      *(undefined1 *)(in_ECX + 0xba) = 0;
      return;
    }
    if (cVar1 == '\x02') {
      uVar2 = FUN_004d3990("int_office",unaff_ESI);
      FUN_004d3fd0(uVar2);
      *(undefined1 *)(in_ECX + 0xba) = 0;
      return;
    }
    FUN_004d3fd0();
    *(undefined1 *)(in_ECX + 0xba) = 0;
  }
  return;
}

