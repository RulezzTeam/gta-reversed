/*
 * Decompiled function
 * Entry address: 0x812d40
 * Signature: undefined FUN_00812d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fde70 @ 0x7fde70 | (global)
 * CALLEE: FUN_007fc340 @ 0x7fc340 | (global)
 * CALLEE: FUN_007fa390 @ 0x7fa390 | (global)
 * CALLEE: FUN_004cd250 @ 0x4cd250 | (global)
 * CALLEE: FUN_007fc2d0 @ 0x7fc2d0 | (global)
 * CALLEE: FUN_007fc200 @ 0x7fc200 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fe190 @ 0x7fe190 | (global)
 * CALLEE: FUN_007fe0a0 @ 0x7fe0a0 | (global)
 * CALLEE: FUN_007fdc30 @ 0x7fdc30 | (global)
 * CALLEE: FUN_007fdc80 @ 0x7fdc80 | (global)
 * CALLEE: FUN_007fc320 @ 0x7fc320 | (global)
 * CALLEE: FUN_00812ac0 @ 0x812ac0 | (global)
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00812d40(undefined4 *param_1,int param_2,byte param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int unaff_EBP;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piStack_28;
  undefined4 *puStack_24;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  
  piVar4 = param_5;
  piVar3 = param_4;
  if ((param_5 == (int *)0x0) || (*param_5 == 0)) {
    puStack_24 = param_1;
    piStack_28 = (int *)0x813a07;
    FUN_00812ac0();
    return;
  }
  param_5 = (int *)0x0;
  piStack_10 = *(int **)(DAT_00c9ab74 + *(int *)(param_2 + 8));
  bVar2 = true;
  if (piStack_10[0xc] == 6) {
    param_5 = piStack_10;
    piStack_10 = piStack_10 + 6;
  }
  piVar5 = param_5;
  puStack_24 = (undefined4 *)0x0;
  if ((param_3 & 0x84) == 0) {
    piStack_28 = (int *)0x0;
    FUN_007fde70();
    FUN_007fc340(0,1,3);
    piVar10 = (int *)0x3;
    FUN_007fc340(0,3,0);
    FUN_007fc340(0,4,3);
    FUN_007fc340(0,6,0);
  }
  else {
    piStack_28 = param_4;
    FUN_007fde70();
    FUN_007fc340(0,1,4);
    piVar10 = (int *)0x2;
    FUN_007fc340(0,2,2);
    FUN_007fc340(0,3,0);
    FUN_007fc340(0,4,4);
    FUN_007fc340(0,5,2);
    puStack_24 = (undefined4 *)0x0;
    piStack_28 = (int *)&DAT_00000006;
    FUN_007fc340(0);
  }
  if (((piVar5 != (int *)0x0) && (puVar1 = (undefined4 *)*param_5, puVar1 != (undefined4 *)0x0)) &&
     ((puVar1[3] & 0x20000) == 0)) {
    puStack_24 = (undefined4 *)0x2;
    piStack_28 = (int *)0x18;
    FUN_007fc340(0);
    _DAT_008e29c8 = *puVar1;
    _DAT_008e29cc = puVar1[1];
    _DAT_008e29d8 = puVar1[4];
    _DAT_008e29dc = puVar1[5];
    _DAT_008e29e8 = puVar1[0xc];
    _DAT_008e29ec = puVar1[0xd];
    FUN_007fa390(0x10,&DAT_008e29c8);
  }
  if (((piVar3 != (int *)0x0) && ((*(byte *)(*piVar3 + 0x23) & 0x20) != 0)) &&
     ((puStack_24 = (undefined4 *)*piVar4, (*(byte *)((int)puStack_24 + 0x23) & 0x20) != 0 &&
      (piVar3 != piVar4)))) {
    piStack_28 = (int *)0x812ea8;
    FUN_004cd250();
  }
  if (DAT_00c9abac == 0) goto LAB_00813443;
  iVar6 = piStack_10[1];
  if (((iVar6 == 9) && (piStack_10[2] == 1)) || ((iVar6 == 1 && (piStack_10[2] == 3)))) {
    if (piVar3 == (int *)0x0) {
      puStack_24 = (undefined4 *)0x0;
      piStack_28 = piVar4;
      FUN_007fde70();
      FUN_007fc340(0,1,4);
      piVar10 = (int *)0x2;
      FUN_007fc340(0,2,2);
      FUN_007fc340(0,3,0);
      FUN_007fc340(0,4,4);
      FUN_007fc340(0,5,2);
      puStack_24 = (undefined4 *)0x0;
      piStack_28 = (int *)&DAT_00000006;
      FUN_007fc340(0);
      bVar2 = false;
    }
    else {
      puStack_24 = (undefined4 *)0x1;
      piStack_28 = piVar4;
      FUN_007fde70();
      if (DAT_00c9abbc == 3) {
        puStack_24 = (undefined4 *)0x2;
        piStack_28 = (int *)0x1;
        FUN_007fc340(0);
        FUN_007fc340(0,2,2);
        FUN_007fc340(0,4,2);
        FUN_007fc340(0,5,2);
        FUN_007fc340(1,1,4);
        FUN_007fc340(1,2,2);
        puStack_24 = (undefined4 *)0x1;
        piStack_28 = (int *)0x3;
        FUN_007fc340(1);
        FUN_007fc340(1,4,3);
        FUN_007fc340(1,6,1);
        FUN_007fc340(2,1,4);
        FUN_007fc340(2,2,0);
        FUN_007fc340(2,3,1);
        puStack_24 = (undefined4 *)0x4;
        piStack_28 = (int *)&DAT_00000004;
        FUN_007fc340(2);
        FUN_007fc340(2,5,0);
        piVar10 = (int *)0x1;
        FUN_007fc340(2,6,1);
        bVar2 = false;
      }
      else {
        puStack_24 = (undefined4 *)0x4;
        piStack_28 = (int *)0x1;
        FUN_007fc340(1);
        FUN_007fc340(1,2,2);
        piVar10 = (int *)0x1;
        FUN_007fc340(1,3,1);
        FUN_007fc340(1,4,3);
        FUN_007fc340(1,6,1);
        bVar2 = false;
      }
    }
LAB_008133c8:
    if (-1 < (char)param_3) {
      puStack_24 = (undefined4 *)0x0;
      piStack_28 = (int *)0xb;
      FUN_007fc340(1);
    }
    if (((param_5 != (int *)0x0) && (puVar1 = (undefined4 *)param_5[1], puVar1 != (undefined4 *)0x0)
        ) && ((puVar1[3] & 0x20000) == 0)) {
      puStack_24 = (undefined4 *)0x2;
      piStack_28 = (int *)0x18;
      FUN_007fc340(1);
      _DAT_008e29c8 = *puVar1;
      _DAT_008e29cc = puVar1[1];
      _DAT_008e29d8 = puVar1[4];
      _DAT_008e29dc = puVar1[5];
      _DAT_008e29e8 = puVar1[0xc];
      _DAT_008e29ec = puVar1[0xd];
      FUN_007fa390(0x11,&DAT_008e29c8);
    }
  }
  else {
    if ((iVar6 == 5) && (piStack_10[2] == 6)) {
      if (piVar3 == (int *)0x0) {
        puStack_24 = (undefined4 *)0xffffffff;
        piStack_28 = (int *)0x3c;
        FUN_007fc2d0();
        FUN_007fde70(piVar4,0);
        FUN_007fc340(0,1,0xd);
        FUN_007fc340(0,2,2);
        FUN_007fc340(0,3,3);
        FUN_007fc340(0,1,0xd);
        puStack_24 = (undefined4 *)0x2;
        piStack_28 = (int *)0x2;
        FUN_007fc340(0);
        FUN_007fc340(0,3,3);
        FUN_007fc340(1,1,4);
        FUN_007fc340(1,2,0);
        FUN_007fc340(1,3,1);
        FUN_007fc340(1,4,4);
        puStack_24 = (undefined4 *)0x0;
        piStack_28 = (int *)0x5;
LAB_0081358f:
        FUN_007fc340(1);
        piVar10 = (int *)0x8135a1;
        FUN_007fc340(1,6,1);
        bVar2 = false;
      }
      else {
        if (DAT_00c9abbc < 3) goto LAB_00813443;
        puStack_24 = (undefined4 *)0x1;
        piStack_28 = piVar4;
        FUN_007fde70();
        FUN_007fc340(0,1,2);
        FUN_007fc340(0,2,2);
        FUN_007fc340(0,4,2);
        FUN_007fc340(0,5,2);
        FUN_007fc340(1,1,0xd);
        puStack_24 = (undefined4 *)0x2;
        piStack_28 = (int *)0x2;
        FUN_007fc340(1);
        FUN_007fc340(1,3,1);
        FUN_007fc340(1,4,0xd);
        FUN_007fc340(1,5,2);
        FUN_007fc340(1,6,1);
        FUN_007fc340(2,1,4);
        puStack_24 = (undefined4 *)0x0;
        piStack_28 = (int *)0x2;
        FUN_007fc340(2);
        FUN_007fc340(2,3,1);
        piVar10 = (int *)&DAT_00000004;
        FUN_007fc340(2,4,4);
        FUN_007fc340(2,5,0);
        FUN_007fc340(2,6,1);
        bVar2 = false;
      }
      goto LAB_008133c8;
    }
    if ((iVar6 == 9) && (piStack_10[2] == 3)) {
      if (DAT_00c9abb4 != 0) {
        if (piVar3 == (int *)0x0) {
          puStack_24 = (undefined4 *)0x0;
          piStack_28 = piVar4;
          FUN_007fde70();
          FUN_007fc340(0,1,5);
          piVar10 = (int *)&DAT_00000004;
          FUN_007fc340(0,4,3);
          FUN_007fc340(0,6,0);
        }
        else {
          puStack_24 = (undefined4 *)0x1;
          piStack_28 = piVar4;
          FUN_007fde70();
          FUN_007fc340(1,1,5);
          FUN_007fc340(1,2,2);
          FUN_007fc340(1,3,1);
          if (DAT_00c9abbc == 3) {
            puStack_24 = (undefined4 *)0x2;
            piStack_28 = (int *)0x1;
            FUN_007fc340(0);
            FUN_007fc340(0,2,2);
            FUN_007fc340(0,4,2);
            FUN_007fc340(0,5,2);
            FUN_007fc340(1,4,3);
            FUN_007fc340(1,6,1);
            puStack_24 = (undefined4 *)0x4;
            piStack_28 = (int *)0x1;
            FUN_007fc340(2);
            FUN_007fc340(2,2,0);
            piVar10 = (int *)0x1;
            FUN_007fc340(2,3,1);
            FUN_007fc340(2,4,4);
            FUN_007fc340(2,5,0);
            FUN_007fc340(2,6,1);
          }
          else {
            puStack_24 = (undefined4 *)0x3;
            piStack_28 = (int *)&DAT_00000004;
            FUN_007fc340(1);
            piVar10 = (int *)0x8132cf;
            FUN_007fc340(1,6,1);
          }
        }
        if (DAT_008e29c0 == 0) {
LAB_0081371b:
          bVar2 = false;
        }
        else {
          param_4 = (int *)0x0;
          puStack_24 = (undefined4 *)0x813318;
          FUN_007fc200();
          puStack_24 = &param_4;
          piStack_28 = DAT_00c97c28;
          iVar6 = (**(code **)(*DAT_00c97c28 + 0x118))();
          if ((iVar6 < 0) || (param_4 != (int *)0x1)) {
            puStack_24 = (undefined4 *)0x0;
            piStack_28 = piVar3;
            DAT_00c9abb4 = 0;
            FUN_007fde70();
            FUN_007fc340(0,1,4);
            FUN_007fc340(0,2,2);
            FUN_007fc340(0,3,0);
            FUN_007fc340(0,4,4);
            FUN_007fc340(0,5,2);
            puStack_24 = (undefined4 *)0x0;
            piStack_28 = (int *)&DAT_00000006;
            FUN_007fc340(0);
            FUN_007fc340(1,1,1);
            piVar10 = (int *)0x1;
            FUN_007fc340(1,4,1);
            FUN_007fc340(2,1,1);
            FUN_007fc340(2,4,1);
            FUN_007fde70(0,1);
          }
          else {
            bVar2 = false;
          }
          DAT_008e29c0 = 0;
          if (bVar2) goto LAB_00813443;
        }
        goto LAB_008133c8;
      }
    }
    else if ((iVar6 == 2) && (piStack_10[2] == 2)) {
      if (piVar3 == (int *)0x0) {
        puStack_24 = (undefined4 *)0x0;
        piStack_28 = piVar4;
        FUN_007fde70();
        FUN_007fc340(0,4,3);
        FUN_007fc340(0,6,0);
        FUN_007fc340(1,1,7);
        FUN_007fc340(1,2,0);
        FUN_007fc340(1,3,1);
        puStack_24 = (undefined4 *)0x3;
        piStack_28 = (int *)&DAT_00000004;
        goto LAB_0081358f;
      }
      if (DAT_00c9abb0 != 0) {
        puStack_24 = (undefined4 *)0x1;
        piStack_28 = piVar4;
        FUN_007fde70();
        FUN_007fc340(1,1,0x19);
        piVar10 = (int *)0x1a;
        FUN_007fc340(1,0x1a,1);
        FUN_007fc340(1,2,2);
        FUN_007fc340(1,3,0);
        FUN_007fc340(1,4,3);
        puStack_24 = (undefined4 *)0x1;
        piStack_28 = (int *)&DAT_00000006;
        FUN_007fc340(1);
        bVar2 = false;
        goto LAB_008133c8;
      }
    }
    else if ((iVar6 == 1) && (piStack_10[2] == 5)) {
      if (piVar3 == (int *)0x0) {
        puStack_24 = (undefined4 *)0x0;
        piStack_28 = piVar4;
        FUN_007fde70();
        FUN_007fc340(0,1,4);
        piVar10 = (int *)0x2;
        FUN_007fc340(0,2,0x22);
        FUN_007fc340(0,3,0);
        FUN_007fc340(0,4,3);
        FUN_007fc340(0,6,0);
        goto LAB_0081371b;
      }
      puStack_24 = (undefined4 *)0x1;
      piStack_28 = piVar4;
      FUN_007fde70();
      if (DAT_00c9abbc == 3) {
        puStack_24 = (undefined4 *)0x2;
        piStack_28 = (int *)0x1;
        FUN_007fc340(0);
        FUN_007fc340(0,2,2);
        FUN_007fc340(0,4,2);
        FUN_007fc340(0,5,2);
        FUN_007fc340(1,1,4);
        FUN_007fc340(1,2,0x22);
        puStack_24 = (undefined4 *)0x1;
        piStack_28 = (int *)0x3;
        FUN_007fc340(1);
        FUN_007fc340(1,4,3);
        FUN_007fc340(1,6,1);
        FUN_007fc340(2,1,4);
        FUN_007fc340(2,2,0);
        FUN_007fc340(2,3,1);
        puStack_24 = (undefined4 *)0x4;
        piStack_28 = (int *)&DAT_00000004;
        FUN_007fc340(2);
        FUN_007fc340(2,5,0);
        piVar10 = (int *)0x1;
        FUN_007fc340(2,6,1);
        bVar2 = false;
      }
      else {
        puStack_24 = (undefined4 *)0x4;
        piStack_28 = (int *)0x1;
        FUN_007fc340(1);
        FUN_007fc340(1,2,0x22);
        piVar10 = (int *)0x1;
        FUN_007fc340(1,3,1);
        FUN_007fc340(1,4,3);
        FUN_007fc340(1,6,1);
        bVar2 = false;
      }
      goto LAB_008133c8;
    }
  }
LAB_00813443:
  if (DAT_008e244c != 0) {
    DAT_008e244c = 0;
    puStack_24 = (undefined4 *)0x0;
    piStack_28 = DAT_00c97c28;
    (**(code **)(*DAT_00c97c28 + 0x1ac))();
  }
  if (DAT_008e2448 != *(int *)(param_2 + 0x10)) {
    puStack_24 = *(undefined4 **)(param_2 + 0x10);
    piStack_28 = DAT_00c97c28;
    DAT_008e2448 = *(int *)(param_2 + 0x10);
    (**(code **)(*DAT_00c97c28 + 0x170))();
  }
  if (param_1[2] == 0) {
    puStack_24 = (undefined4 *)0x813727;
    FUN_007fc200();
    puStack_24 = *(undefined4 **)(param_2 + 0x20);
    piStack_28 = *(int **)(param_2 + 0x14);
    iVar6 = param_1[3];
    uVar11 = 0x813745;
    (**(code **)(*DAT_00c97c28 + 0x144))(DAT_00c97c28);
  }
  else {
    puStack_24 = (undefined4 *)0x8134a2;
    FUN_007fc200();
    puStack_24 = *(undefined4 **)(param_2 + 0x20);
    piStack_28 = *(int **)(param_2 + 0x1c);
    iVar6 = *(int *)(param_2 + 0x18);
    uVar11 = *(undefined4 *)(param_2 + 0x14);
    piVar10 = DAT_00c97c28;
    (**(code **)(*DAT_00c97c28 + 0x148))(DAT_00c97c28,param_1[3],uVar11,0);
  }
  if (!bVar2) {
    FUN_007fc340(0,1,4);
    FUN_007fc340(0,2,2);
    FUN_007fc340(0,3,0);
    FUN_007fde70(0,1);
    FUN_007fc340(2,1,1);
    FUN_007fc340(2,4,1);
    if (-1 < (char)piStack_10) {
      FUN_007fc340(1,0xb,1);
    }
    goto LAB_008139c5;
  }
  FUN_007fde70(piVar4,0);
  if (((iStack_8 != 0) && (puVar1 = *(undefined4 **)(iStack_8 + 4), puVar1 != (undefined4 *)0x0)) &&
     ((puVar1[3] & 0x20000) == 0)) {
    FUN_007fc340(0,0x18,2);
    _DAT_008e29c8 = *puVar1;
    _DAT_008e29cc = puVar1[1];
    _DAT_008e29d8 = puVar1[4];
    _DAT_008e29dc = puVar1[5];
    _DAT_008e29e8 = puVar1[0xc];
    _DAT_008e29ec = puVar1[0xd];
    FUN_007fa390(0x10,&DAT_008e29c8);
  }
  iVar7 = FUN_007fe190();
  if (iVar7 == 0) {
    FUN_007fe0a0(1);
  }
  iVar7 = *(int *)(iVar6 + 4);
  if (((iVar7 == 9) && (*(int *)(iVar6 + 8) == 1)) ||
     (((iVar7 == 1 && (*(int *)(iVar6 + 8) == 3)) || ((iVar7 == 9 && (*(int *)(iVar6 + 8) == 3))))))
  {
    FUN_007fc2d0(0xf,0);
  }
  (**(code **)(DAT_00c97b24 + 0x24))(10,&puStack_24);
  (**(code **)(DAT_00c97b24 + 0x24))(0xb,&stack0xffffffe0);
  FUN_007fdc30(*(undefined4 *)(iVar6 + 4));
  FUN_007fdc80(*(undefined4 *)(iVar6 + 8));
  FUN_007fc320(0xe,&stack0xffffffe8);
  FUN_007fc2d0(0xe,0);
  FUN_007fc320(0x1c,&iStack_c);
  if (iStack_c != 0) {
    FUN_007fc320(0x22,&piStack_28);
    if (*(int *)(iVar6 + 8) == 2) {
      uVar9 = 0;
    }
    else {
      if ((*(int *)(iVar6 + 4) != 9) && (*(int *)(iVar6 + 8) != 3)) goto LAB_00813895;
      uVar9 = 0xffffffff;
    }
    FUN_007fc2d0(0x22,uVar9);
  }
LAB_00813895:
  if (((uint)piStack_10 & 0x80) != 0) {
    FUN_007fc340(0,0xb,1);
  }
  if (param_1[2] == 0) {
    FUN_007fc200();
    uVar9 = *(undefined4 *)(unaff_EBP + 0x20);
    uVar8 = *(undefined4 *)(unaff_EBP + 0x14);
    (**(code **)(*DAT_00c97c28 + 0x144))(DAT_00c97c28,param_1[3],uVar8,uVar9);
  }
  else {
    FUN_007fc200();
    uVar9 = *(undefined4 *)(unaff_EBP + 0x20);
    uVar8 = *(undefined4 *)(unaff_EBP + 0x1c);
    (**(code **)(*DAT_00c97c28 + 0x148))
              (DAT_00c97c28,param_1[3],*(undefined4 *)(unaff_EBP + 0x14),0,
               *(undefined4 *)(unaff_EBP + 0x18),uVar8,uVar9);
  }
  FUN_007fc2d0(0xe,uVar11);
  if (piStack_28 != (int *)0x0) {
    FUN_007fc2d0(0x22,uVar8);
  }
  if (((uint)piStack_10 & 0x80) != 0) {
    FUN_007fc340(0,0xb,0);
  }
  FUN_007fe0a0(0);
  (**(code **)(DAT_00c97b24 + 0x20))(10,uVar9);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,piVar10);
LAB_008139c5:
  if (iStack_8 == 0) {
    return;
  }
  FUN_007fc340(0,0x18,0);
  FUN_007fc340(1,0x18,0);
  return;
}

