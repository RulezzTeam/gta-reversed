/*
 * Decompiled function
 * Entry address: 0x538440
 * Signature: undefined FUN_00538440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_004c5a20 @ 0x4c5a20 | (global)
 * CALLEE: FUN_0040fc30 @ 0x40fc30 | (global)
 * CALLEE: thunk_FUN_0156c690 @ 0x40fb60 | (global)
 * CALLEE: FUN_004c4bc0 @ 0x4c4bc0 | (global)
 * CALLEE: FUN_00537580 @ 0x537580 | (global)
 * CALLEE: FUN_00537ee0 @ 0x537ee0 | (global)
 * CALLEE: FUN_00537ce0 @ 0x537ce0 | (global)
 * CALLEE: FUN_00537ae0 @ 0x537ae0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005db650 @ 0x5db650 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x965560 | DAT_00965560 | read | type:— | value:../../data/globals/DAT_00965560/code.c | xrefs:../../data/globals/DAT_00965560/references.md
 */

undefined4 FUN_00538440(uint *param_1,uint param_2,byte param_3)

{
  uint uVar1;
  void **ppvVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 uStack_34;
  uint auStack_24 [6];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c94b;
  piVar7 = (int *)0x0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  do {
    ExceptionList = ppvVar2;
    if (param_2 < 9) {
      ExceptionList = pvStack_c;
      return 1;
    }
    uVar5 = *param_1;
    uVar1 = param_1[1];
    if (uVar5 < 0x344c4f44) {
      if (uVar5 == 0x344c4f43) {
        uStack_34 = 3;
      }
      else if (uVar5 == 0x324c4f43) {
        uStack_34 = 1;
      }
      else {
        if (uVar5 != 0x334c4f43) {
          ExceptionList = pvStack_c;
          return 1;
        }
        uStack_34 = 2;
      }
    }
    else {
      if (uVar5 != 0x4c4c4f43) {
        ExceptionList = pvStack_c;
        return 1;
      }
      uStack_34 = 0;
    }
    puVar8 = param_1 + 2;
    puVar9 = auStack_24;
    for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    *(short *)puVar9 = (short)*puVar8;
    puVar8 = param_1 + 8;
    if (*(ushort *)((int)param_1 + 0x1e) < 20000) {
      piVar7 = (int *)(&DAT_00a9b0c8)[*(ushort *)((int)param_1 + 0x1e)];
    }
    if ((piVar7 == (int *)0x0) ||
       (iVar6 = piVar7[1], iVar4 = FUN_0053cf30(auStack_24), iVar6 != iVar4)) {
      uVar5 = (uint)param_3;
      if (*(char *)(DAT_00965560[1] + uVar5) < '\0') {
        iVar6 = 0;
      }
      else {
        iVar6 = uVar5 * 0x2c + *DAT_00965560;
      }
      if (*(char *)(DAT_00965560[1] + uVar5) < '\0') {
        iVar4 = 0;
      }
      else {
        iVar4 = uVar5 * 0x2c + *DAT_00965560;
      }
      piVar7 = (int *)FUN_004c5a20(auStack_24,(int)*(short *)(iVar4 + 0x22),
                                   (int)*(short *)(iVar6 + 0x24));
    }
    if ((piVar7 != (int *)0x0) && (*(char *)((int)piVar7 + 0x12) < '\0')) {
      iVar6 = piVar7[5];
      if (iVar6 == 0) {
        iVar4 = FUN_0040fc30(0x30);
        if (iVar4 == 0) {
          iVar6 = 0;
        }
        else {
          iStack_4 = iVar6;
          iVar6 = thunk_FUN_0156c690();
        }
        iStack_4 = 0xffffffff;
        FUN_004c4bc0(iVar6,1);
      }
      switch(uStack_34) {
      case 0:
        FUN_00537580(puVar8,iVar6,auStack_24);
        break;
      case 1:
        FUN_00537ee0(puVar8,uVar1 - 0x18,iVar6,auStack_24);
        break;
      case 2:
        FUN_00537ce0(puVar8,uVar1 - 0x18,iVar6,auStack_24);
        break;
      case 3:
        FUN_00537ae0(puVar8,uVar1 - 0x18,iVar6,auStack_24);
      }
      *(byte *)(iVar6 + 0x28) = param_3;
      cVar3 = (**(code **)(*piVar7 + 0x10))();
      if (cVar3 == '\x01') {
        FUN_005db650(piVar7);
      }
    }
    param_1 = (uint *)((uVar1 - 0x18) + (int)puVar8);
    param_2 = param_2 + (-8 - uVar1);
    ppvVar2 = ExceptionList;
  } while( true );
}

