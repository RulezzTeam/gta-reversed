/*
 * Decompiled function
 * Entry address: 0x732f30
 * Signature: undefined FUN_00732f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007f2450 @ 0x7f2450 | (global)
 * CALLEE: FUN_007f1fd0 @ 0x7f1fd0 | (global)
 * CALLEE: FUN_005df400 @ 0x5df400 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_00749b20 @ 0x749b20 | (global)
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005df4e0 @ 0x5df4e0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00732f30(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piStack_c;
  
  piVar1 = DAT_00c88234;
  piStack_c = DAT_00c88234;
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0x14);
  if (piVar1 != (int *)&DAT_00c88224) {
    do {
      piVar1 = (int *)*piStack_c;
      if ((piVar1 == (int *)0x0) || (piVar1[0x13d] == 0)) {
        piStack_c = (int *)piStack_c[1];
      }
      else {
        (**(code **)(*piVar1 + 0x4c))();
        iVar7 = ((piVar1[(char)piVar1[0x1c6] * 7 + 0x168] != 0x2e) - 1 & 0xffffffeb) + 0x18;
        uVar2 = FUN_00734a40(piVar1[6]);
        iVar3 = FUN_007c51a0(uVar2,iVar7);
        iVar4 = FUN_007c5120(uVar2);
        puVar9 = (undefined4 *)(iVar3 * 0x40 + iVar4);
        if (iVar7 == 0) {
          if (piVar1[6] == 0) {
            puVar9 = (undefined4 *)0x0;
          }
          else {
            puVar9 = (undefined4 *)(*(int *)(piVar1[6] + 4) + 0x10);
          }
        }
        iVar3 = *(int *)(piVar1[0x13d] + 4);
        puVar8 = (undefined4 *)(iVar3 + 0x10);
        puVar10 = puVar8;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        if (piVar1[(char)piVar1[0x1c6] * 7 + 0x168] == 0x2e) {
          FUN_007f2450(puVar8,&DAT_008d60b0,1);
          FUN_007f1fd0(puVar8,&DAT_008d2338,0x42b40000,1);
        }
        FUN_005df400(0);
        FUN_007f0910(iVar3);
        FUN_00749b20(piVar1[0x13d]);
        iVar4 = piVar1[(char)piVar1[0x1c6] * 7 + 0x168];
        uVar5 = FUN_005e6580();
        iVar4 = FUN_00743c60(iVar4,uVar5);
        if ((*(uint *)(iVar4 + 0x18) >> 0xb & 1) != 0) {
          iVar4 = FUN_007c51a0(uVar2,0x22);
          iVar7 = FUN_007c5120(uVar2);
          puVar9 = (undefined4 *)(iVar4 * 0x40 + iVar7);
          puVar10 = puVar8;
          for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          FUN_007f1fd0(puVar8,&DAT_008d60a4,0x43340000,1);
          FUN_007f2450(puVar8,&DAT_008d6098,1);
          FUN_005df400(1);
          FUN_007f0910(iVar3);
          FUN_00749b20(piVar1[0x13d]);
        }
        FUN_005df4e0();
        piStack_c = (int *)piStack_c[1];
      }
    } while (piStack_c != (int *)&DAT_00c88224);
  }
  return;
}

