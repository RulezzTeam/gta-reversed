/*
 * Decompiled function
 * Entry address: 0x4d9640
 * Signature: undefined FUN_004d9640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d8490 @ 0x4d8490 | (global)
 * TYPE: int * | int
 * TYPE: ushort | ushort
 * TYPE: undefined4 * | undefined4
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4[4] | undefined4[4
 */

undefined4 FUN_004d9640(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int *unaff_ESI;
  undefined4 *puVar4;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined4 auStack_24 [4];
  undefined4 uStack_14;
  short sStack_c;
  ushort uStack_4;
  
  piVar2 = *(int **)(in_ECX + 0xda0);
  uStack_3c = 0;
  if (piVar2 != (int *)0x0) {
    iVar3 = 9;
    puVar4 = auStack_24;
    while( true ) {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    puVar4 = auStack_24;
    auStack_24[0] = 0x24;
    auStack_24[1] = 0x11;
    auStack_24[2] = 0;
    uStack_14 = 0;
    iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,puVar4,&uStack_3c);
    if (-1 < iVar3) {
      uStack_38 = 0;
      uStack_3c = CONCAT22(uStack_4,(uStack_4 >> 3) * sStack_c);
      iVar3 = (**(code **)(iRam00000000 + 0x38))(0,&stack0xffffffb8);
      if (-1 < iVar3) {
        puVar1 = (undefined4 *)(in_ECX + 0xe0c);
        iVar3 = (**(code **)*puVar4)(puVar4,&DAT_008593a0,puVar1);
        if (-1 < iVar3) {
          (**(code **)(*(int *)*puVar1 + 0x38))((int *)*puVar1,0,0,0,1);
          (**(code **)(*(int *)*puVar1 + 0x34))((int *)*puVar1,0,0x3f800000,0,0,0,0xbf800000,1);
          (**(code **)(*(int *)*puVar1 + 0x3c))((int *)*puVar1,0,1);
          (**(code **)(*(int *)*puVar1 + 0x30))((int *)*puVar1,0);
          (**(code **)(*(int *)*puVar1 + 0x44))((int *)*puVar1);
          (**(code **)(CONCAT13(DAT_00000004,iRam00000000._1_3_) + 8))(1);
          FUN_004d8490();
          return 1;
        }
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 8))(unaff_ESI);
        }
        return 0;
      }
    }
  }
  return 0;
}

