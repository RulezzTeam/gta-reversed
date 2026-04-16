/*
 * Decompiled function
 * Entry address: 0x74a310
 * Signature: undefined FUN_0074a310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_00807de0 @ 0x807de0 | (global)
 * CALLEE: FUN_0074ccc0 @ 0x74ccc0 | (global)
 * CALLEE: FUN_00751050 @ 0x751050 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_00804f40 @ 0x804f40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007520d0 @ 0x7520d0 | (global)
 * CALLEE: FUN_007ee4b0 @ 0x7ee4b0 | (global)
 * CALLEE: FUN_007f08a0 @ 0x7f08a0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0074a310(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  FUN_00808740(&DAT_008d6264,param_1);
  piVar5 = *(int **)(param_1 + 8);
  if (*(int **)(param_1 + 8) != (int *)(param_1 + 8)) {
    do {
      piVar3 = (int *)*piVar5;
      piVar1 = piVar5 + -0x10;
      FUN_00808740(&DAT_008d624c,piVar1);
      if (piVar5[-0xb] != 0) {
        FUN_00807de0(piVar5[-0xb]);
      }
      if (piVar5[-10] != 0) {
        FUN_0074ccc0(piVar5[-10]);
        iVar7 = piVar5[-0xf];
        piVar5[-10] = 0;
        if ((iVar7 != 0) && (iVar6 = FUN_00751050(piVar1), iVar6 != 0)) {
          FUN_007f0910(iVar7);
        }
      }
      FUN_00804f40(piVar1);
      (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c924ac + DAT_00c97b24),piVar1);
      piVar5 = piVar3;
    } while (piVar3 != (int *)(param_1 + 8));
  }
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  do {
    if (puVar2 == (undefined4 *)(param_1 + 0x10)) break;
    puVar4 = (undefined4 *)*puVar2;
    iVar7 = (int)puVar2 + (-4 - DAT_00c924dc);
    puVar2 = (undefined4 *)(DAT_00c924dc + iVar7);
    **(undefined4 **)(DAT_00c924dc + 8 + iVar7) = *(undefined4 *)(DAT_00c924dc + 4 + iVar7);
    *(undefined4 *)(puVar2[1] + 4) = puVar2[2];
    puVar2[2] = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    FUN_007520d0(iVar7);
    puVar2 = puVar4;
  } while (iVar7 != 0);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  do {
    if (puVar2 == (undefined4 *)(param_1 + 0x18)) break;
    puVar4 = (undefined4 *)*puVar2;
    iVar7 = (int)puVar2 + (-4 - DAT_00c924d8);
    puVar2 = (undefined4 *)(DAT_00c924d8 + iVar7);
    **(undefined4 **)(DAT_00c924d8 + 8 + iVar7) = *(undefined4 *)(DAT_00c924d8 + 4 + iVar7);
    *(undefined4 *)(puVar2[1] + 4) = puVar2[2];
    puVar2[2] = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    FUN_007ee4b0(iVar7);
    puVar2 = puVar4;
  } while (iVar7 != 0);
  if (*(int *)(param_1 + 4) != 0) {
    FUN_007f08a0(*(int *)(param_1 + 4));
  }
  (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c924ac + 4 + DAT_00c97b24),param_1);
  return 1;
}

