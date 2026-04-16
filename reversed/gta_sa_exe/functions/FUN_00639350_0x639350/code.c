/*
 * Decompiled function
 * Entry address: 0x639350
 * Signature: undefined FUN_00639350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_00639350(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008412ab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x1c);
  iVar6 = 0;
  uStack_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0061a390();
    *puVar1 = &PTR_FUN_0086e358;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    *(undefined1 *)(puVar1 + 6) = 0;
  }
  uStack_4 = 0xffffffff;
  piVar5 = (int *)(in_ECX + 8);
  do {
    if ((int *)*piVar5 != (int *)0x0) {
      uVar2 = (**(code **)(*(int *)*piVar5 + 4))();
      if (iVar6 < 0) {
        iVar3 = 0;
        piVar4 = puVar1 + 2;
        do {
          if (*piVar4 == 0) {
            puVar1[iVar3 + 2] = uVar2;
            break;
          }
          iVar3 = iVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar3 < 4);
      }
      else {
        *(undefined4 *)(((int)puVar1 - in_ECX) + (int)piVar5) = uVar2;
      }
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 1;
    if (3 < iVar6) {
      ExceptionList = pvStack_c;
      return puVar1;
    }
  } while( true );
}

