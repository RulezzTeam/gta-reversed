/*
 * Decompiled function
 * Entry address: 0x814460
 * Signature: undefined FUN_00814460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c9ea0 @ 0x4c9ea0 | (global)
 * CALLEE: FUN_007f5b10 @ 0x7f5b10 | (global)
 * CALLEE: FUN_008149e0 @ 0x8149e0 | (global)
 * CALLEE: FUN_007f5c90 @ 0x7f5c90 | (global)
 * CALLEE: FUN_007fde70 @ 0x7fde70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fa030 @ 0x7fa030 | (global)
 * CALLEE: FUN_007fe0a0 @ 0x7fe0a0 | (global)
 * CALLEE: FUN_007fc320 @ 0x7fc320 | (global)
 * CALLEE: FUN_007fc2d0 @ 0x7fc2d0 | (global)
 * CALLEE: FUN_00814270 @ 0x814270 | (global)
 * CALLEE: FUN_007fc200 @ 0x7fc200 | (global)
 * CALLEE: FUN_007fc340 @ 0x7fc340 | (global)
 * CALLEE: FUN_007fe190 @ 0x7fe190 | (global)
 * CALLEE: FUN_007fdc30 @ 0x7fdc30 | (global)
 * CALLEE: FUN_007fdc80 @ 0x7fdc80 | (global)
 * CALLEE: FUN_007fa090 @ 0x7fa090 | (global)
 * CALLEE: FUN_00813a10 @ 0x813a10 | (global)
 * CALLEE: FUN_00812ac0 @ 0x812ac0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

void FUN_00814460(int param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_EBP;
  int *piStack_38;
  undefined4 *puStack_34;
  int iStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar1 = param_4;
  iVar4 = param_5;
  if (param_5 == 0) {
    if (param_4 == 0) {
LAB_008149b6:
      puStack_34 = (undefined4 *)iVar1;
      piStack_38 = param_3;
      FUN_00812ac0(param_1,param_2);
      return;
    }
    puStack_34 = (undefined4 *)param_4;
    piStack_38 = (int *)0x814481;
    iVar3 = FUN_004c9ea0();
    iVar4 = iVar1;
    if (iVar3 == 0) goto LAB_008149b6;
  }
  piVar2 = param_2;
  puStack_34 = &param_2;
  piStack_38 = &iStack_20;
  iVar3 = FUN_007f5b10(0x2c,param_2[6],&param_5);
  iVar1 = param_1;
  if (iVar3 == 0) {
    return;
  }
  puStack_34 = (undefined4 *)iStack_20;
  piStack_38 = piVar2;
  FUN_008149e0(param_1);
  FUN_007f5c90(param_5);
  FUN_007fde70(iVar4,0);
  if (DAT_008e2440 != 0x252) {
    DAT_008e2440 = 0x252;
    DAT_008e2444 = -1;
    puStack_34 = (undefined4 *)0x252;
    piStack_38 = DAT_00c97c28;
    (**(code **)(*DAT_00c97c28 + 0x164))();
  }
  puStack_34 = (undefined4 *)0x2c;
  piStack_38 = (int *)0x0;
  FUN_007fa030(0,param_5);
  if (DAT_008e2448 != piVar2[4]) {
    puStack_34 = (undefined4 *)piVar2[4];
    piStack_38 = DAT_00c97c28;
    DAT_008e2448 = piVar2[4];
    (**(code **)(*DAT_00c97c28 + 0x170))();
  }
  iVar3 = param_6;
  if (((param_6 == 0) || (DAT_00c9aba0 == 0)) && (DAT_00c9ab94 == 0)) {
    puStack_34 = (undefined4 *)0x4;
    piStack_38 = (int *)0x1;
    FUN_007fc340(0);
    FUN_007fc340(0,2,2);
    FUN_007fc340(0,3,0);
    FUN_007fc340(0,4,4);
    FUN_007fc340(0,5,2);
    FUN_007fc340(0,6,0);
    if (DAT_008e244c != 0) {
      DAT_008e244c = 0;
      puStack_34 = (undefined4 *)0x0;
      piStack_38 = DAT_00c97c28;
      (**(code **)(*DAT_00c97c28 + 0x1ac))();
    }
    puStack_34 = (undefined4 *)0x8147e4;
    iVar4 = FUN_007fe190();
    if (iVar4 == 0) {
      puStack_34 = (undefined4 *)0x1;
      piStack_38 = (int *)0x8147ef;
      FUN_007fe0a0();
    }
    puStack_34 = (undefined4 *)0x0;
    piStack_38 = (int *)0xf;
    FUN_007fc2d0();
    (**(code **)(DAT_00c97b24 + 0x24))(10,&param_1);
    (**(code **)(DAT_00c97b24 + 0x24))(0xb,&param_6);
    FUN_007fdc30(6);
    FUN_007fdc80(1);
    if (*(int *)(iVar1 + 8) == 0) {
      puStack_34 = (undefined4 *)0x814863;
      FUN_007fc200();
      puStack_34 = (undefined4 *)piVar2[8];
      piStack_38 = param_2;
      (**(code **)(*DAT_00c97c28 + 0x144))(DAT_00c97c28,*(undefined4 *)(iVar1 + 0xc));
    }
    else {
      puStack_34 = (undefined4 *)0x814837;
      FUN_007fc200();
      puStack_34 = (undefined4 *)piVar2[8];
      piStack_38 = (int *)piVar2[7];
      (**(code **)(*DAT_00c97c28 + 0x148))
                (DAT_00c97c28,*(undefined4 *)(iVar1 + 0xc),param_2,0,piVar2[6]);
    }
    FUN_007fc2d0(0xf,1);
    FUN_007fdc30(5);
    FUN_007fdc80(2);
    FUN_007fc320(0xe,&piStack_38);
    FUN_007fc2d0(0xe,0);
    FUN_007fc340(0,0xb,1);
    if (*(int *)(iVar1 + 8) == 0) {
      FUN_007fc200();
      iVar4 = iStack_14;
      (**(code **)(*DAT_00c97c28 + 0x144))
                (DAT_00c97c28,*(undefined4 *)(iVar1 + 0xc),iStack_14,piVar2[8]);
    }
    else {
      FUN_007fc200();
      iVar4 = piVar2[7];
      (**(code **)(*DAT_00c97c28 + 0x148))
                (DAT_00c97c28,*(undefined4 *)(iVar1 + 0xc),iStack_14,0,piVar2[6],iVar4,piVar2[8]);
    }
    FUN_007fc340(0,0xb,0);
    FUN_007fc2d0(0xe,iVar4);
    FUN_007fe0a0(0);
    (**(code **)(DAT_00c97b24 + 0x20))(10,puStack_34);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,iStack_20);
    goto LAB_0081494c;
  }
  puStack_34 = (undefined4 *)0x0;
  piStack_38 = (int *)0x814563;
  FUN_007fe0a0();
  piStack_38 = (int *)0x1;
  FUN_007fde70(iVar4);
  FUN_007fc320(0x1b,&param_1);
  FUN_007fc320(0xf,&param_6);
  FUN_007fc2d0(0x1b,0);
  FUN_007fc2d0(0xf,0);
  if ((iVar3 == 0) || (DAT_00c9aba0 == 0)) {
LAB_008146d7:
    if (DAT_008e244c != DAT_00c9ab94) {
      DAT_008e244c = DAT_00c9ab94;
      puStack_34 = (undefined4 *)DAT_00c9ab94;
      piStack_38 = DAT_00c97c28;
      (**(code **)(*DAT_00c97c28 + 0x1ac))();
    }
    if (*(int *)(iVar1 + 8) == 0) {
      puStack_34 = (undefined4 *)0x814733;
      FUN_007fc200();
      puStack_34 = (undefined4 *)piVar2[8];
      piStack_38 = param_2;
      (**(code **)(*DAT_00c97c28 + 0x144))(DAT_00c97c28,*(undefined4 *)(iVar1 + 0xc));
    }
    else {
      puStack_34 = (undefined4 *)0x814707;
      FUN_007fc200();
      puStack_34 = (undefined4 *)piVar2[8];
      piStack_38 = (int *)piVar2[7];
      (**(code **)(*DAT_00c97c28 + 0x148))
                (DAT_00c97c28,*(undefined4 *)(iVar1 + 0xc),param_2,0,piVar2[6]);
    }
  }
  else {
    iVar4 = *(int *)(piVar2[2] + DAT_00c9ab74);
    fStack_18 = *(float *)(iVar4 + 0x20) * 255.0;
    iStack_14 = (int)ROUND(fStack_18);
    if ((char)iStack_14 == '\0') goto LAB_008146d7;
    puStack_34 = *(undefined4 **)(iVar4 + 0x18);
    iStack_10 = *(int *)(iVar4 + 0x20);
    piStack_38 = (int *)0x2;
    iStack_c = iStack_10;
    iStack_8 = iStack_10;
    iStack_4 = iStack_10;
    FUN_00814270(iVar3);
    puStack_34 = (undefined4 *)DAT_00c9aba0;
    if (*(int *)(iVar4 + 0x24) != 0) {
      puStack_34 = (undefined4 *)iVar3;
      piStack_38 = (int *)0x81460a;
      iVar4 = FUN_004c9ea0();
      puStack_34 = (undefined4 *)DAT_00c9aba8;
      if (iVar4 != 0) {
        puStack_34 = (undefined4 *)DAT_00c9aba4;
      }
    }
    if ((undefined4 *)DAT_008e244c != puStack_34) {
      piStack_38 = DAT_00c97c28;
      DAT_008e244c = (int)puStack_34;
      (**(code **)(*DAT_00c97c28 + 0x1ac))();
    }
    piStack_38 = &iStack_10;
    puStack_34 = (undefined4 *)0x1;
    (**(code **)(*DAT_00c97c28 + 0x1b4))(DAT_00c97c28,0);
    if (*(int *)(iVar1 + 8) == 0) {
      FUN_007fc200();
      (**(code **)(*DAT_00c97c28 + 0x144))
                (DAT_00c97c28,*(undefined4 *)(iVar1 + 0xc),iStack_8,piVar2[8]);
    }
    else {
      FUN_007fc200();
      (**(code **)(*DAT_00c97c28 + 0x148))
                (DAT_00c97c28,*(undefined4 *)(iVar1 + 0xc),iStack_8,0,piVar2[6],piVar2[7],piVar2[8])
      ;
    }
    FUN_007fde70(0,2);
    FUN_007fc340(2,0x18,0);
    FUN_007fc340(2,0xb,2);
  }
  FUN_007fc2d0(0x1b,unaff_EBP);
  FUN_007fc2d0(0xf,iStack_14);
  FUN_007fde70(0,1);
LAB_0081494c:
  FUN_007fa090(iVar1 + 0x10,*(undefined4 *)(iVar1 + 0x30));
  if (DAT_008e2444 != *(int *)(iVar1 + 0x34)) {
    DAT_008e2440 = -1;
    DAT_008e2444 = *(int *)(iVar1 + 0x34);
    (**(code **)(*DAT_00c97c28 + 0x15c))(DAT_00c97c28,*(undefined4 *)(iVar1 + 0x34));
  }
  if ((iVar3 != 0) && (DAT_00c9aba0 == 0)) {
    FUN_00813a10(iVar1,piVar2,iStack_20,1,uStack_1c,iVar3);
    return;
  }
  return;
}

