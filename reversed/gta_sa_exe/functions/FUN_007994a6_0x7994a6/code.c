/*
 * Decompiled function
 * Entry address: 0x7994a6
 * Signature: undefined FUN_007994a6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783021 @ 0x783021 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007994a6 @ 0x7994a6 | (global)
 * CALLEE: FUN_0079279c @ 0x79279c | (global)
 * CALLEE: FUN_0079270f @ 0x79270f | (global)
 * CALLEE: FUN_00793067 @ 0x793067 | (global)
 * CALLEE: FUN_00794287 @ 0x794287 | (global)
 * CALLEE: FUN_007925f1 @ 0x7925f1 | (global)
 * CALLEE: FUN_00793eb2 @ 0x793eb2 | (global)
 * CALLEE: FUN_007941e0 @ 0x7941e0 | (global)
 * CALLEE: FUN_00792897 @ 0x792897 | (global)
 * CALLEE: FUN_00796f1a @ 0x796f1a | (global)
 * CALLEE: FUN_007931f4 @ 0x7931f4 | (global)
 * CALLEE: FUN_007930de @ 0x7930de | (global)
 * CALLEE: FUN_00798d2f @ 0x798d2f | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: undefined8 | undefined8
 */

undefined4 * FUN_007994a6(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined8 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  
  piVar1 = param_2;
  piStack_8 = (int *)0x0;
  piStack_14 = (int *)0x0;
  piStack_c = (int *)0x0;
  piStack_10 = (int *)0x0;
  if ((param_2 != (int *)0x0) && (param_2[1] != 0xc)) {
    return (undefined4 *)0x0;
  }
  if (param_3 == (int *)0x0) {
    if (param_2 != (int *)0x0) goto LAB_007994e3;
    param_2 = (int *)(in_ECX + 0x20);
  }
  else {
    param_2 = param_3;
    if (param_3[1] != 0xc) {
      return (undefined4 *)0x0;
    }
LAB_007994e3:
    param_2 = param_2 + 0xc;
  }
  pvVar2 = operator_new(0x50);
  if (pvVar2 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00783021(0,param_1,0,0,param_4,param_2);
  }
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (piVar1 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar1 + 8))();
    puVar3[8] = iVar4;
    if (iVar4 != 0) goto LAB_00799541;
    goto LAB_007998e5;
  }
LAB_00799541:
  iVar4 = 0x15;
  if ((((param_1 == 0x1c) || (param_1 == 0x1d)) || (param_1 == 0x1e)) ||
     (((param_1 == 0x1f || (param_1 == 0x20)) || ((param_1 == 0x21 || (param_1 == 0x22)))))) {
    if (param_1 == 0x1c) {
      piVar5 = (int *)&DAT_00000007;
      param_1 = iVar4;
    }
    else if (param_1 == 0x1d) {
      piVar5 = (int *)&DAT_00000008;
      param_1 = iVar4;
    }
    else if (param_1 == 0x1e) {
      piVar5 = (int *)&DAT_00000009;
      param_1 = iVar4;
    }
    else if (param_1 == 0x1f) {
      piVar5 = (int *)&DAT_0000000a;
      param_1 = iVar4;
    }
    else if (param_1 == 0x20) {
      piVar5 = (int *)0xb;
      param_1 = iVar4;
    }
    else if (param_1 == 0x21) {
      piVar5 = (int *)0x2;
      param_1 = 1;
    }
    else {
      piVar5 = param_3;
      if (param_1 == 0x22) {
        piVar5 = (int *)0x3;
        param_1 = 1;
      }
    }
    iVar4 = FUN_007994a6(piVar5,piVar1,param_3,0);
    puVar3[9] = iVar4;
    if (iVar4 == 0) goto LAB_007998e5;
    puVar3[7] = param_1;
  }
  else if (param_3 != (int *)0x0) {
    iVar4 = (**(code **)(*param_3 + 8))();
    puVar3[9] = iVar4;
    if (iVar4 == 0) goto LAB_007998e5;
  }
  if (puVar3[8] != 0) {
    piStack_14 = *(int **)(puVar3[8] + 0x10);
    piStack_8 = piStack_14;
  }
  if (((param_1 == 0) || (param_1 == 1)) ||
     (((param_1 == 0x14 || (((param_1 == 0x15 || (param_1 == 0x10)) || (param_1 == 0x11)))) ||
      (((piStack_8 != (int *)0x0 && (piStack_8[1] == 8)) &&
       (iVar4 = FUN_0079279c(piStack_8), iVar4 != 0)))))) {
    if (((param_1 == 2) || (param_1 == 3)) || ((param_1 == 0x14 || (param_1 == 0x15)))) {
      iVar4 = FUN_0079270f(piStack_8);
      if ((iVar4 == 0) && (iVar4 = FUN_00793067(puVar3[8]), iVar4 == 0)) {
        iVar4 = *(int *)(*(int *)(in_ECX + 0xc) + 0x10);
        if (((iVar4 != 3) && (iVar4 != 4)) || (iVar4 = FUN_0079279c(piStack_8), iVar4 != 0))
        goto LAB_007996ab;
        pcVar9 = "object assignments are not allowed inside functions";
        uVar8 = 0xbf9;
      }
      else {
        pcVar9 = "l-value specifies const object";
        uVar8 = 0xbd1;
      }
      goto LAB_007998dd;
    }
LAB_007996ab:
    piVar1 = piStack_8;
    if (puVar3[9] != 0) {
      piStack_10 = *(int **)(puVar3[9] + 0x10);
      piStack_c = piStack_10;
    }
    if ((param_1 != 0x14) && (param_1 != 0x15)) {
      if (((param_1 == 0) || ((param_1 == 1 || (param_1 == 2)))) || (param_1 == 3)) {
        if (piStack_8 != (int *)0x0) {
          iVar4 = (**(code **)(*piStack_8 + 8))();
          puVar3[4] = iVar4;
          if (iVar4 == 0) goto LAB_007998e5;
        }
      }
      else if (((param_1 == 4) || (param_1 == 5)) || (param_1 == 6)) {
        if (piStack_8 != (int *)0x0) {
          iVar4 = (**(code **)(*piStack_8 + 8))();
          puVar3[4] = iVar4;
          if (iVar4 == 0) goto LAB_007998e5;
        }
        FUN_007925f1(puVar3[4],1);
      }
      else if ((((param_1 == 0xc) || (param_1 == 0xd)) ||
               ((param_1 == 0xe || ((param_1 == 0xf || (param_1 == 0x10)))))) ||
              ((param_1 == 0x11 || ((param_1 == 0x12 || (param_1 == 0x13)))))) {
        iVar4 = FUN_00794287(piStack_8,piStack_c,&piStack_14,&piStack_10,puVar3 + 4);
        if (iVar4 < 0) goto LAB_00799773;
        *(undefined4 *)(puVar3[4] + 0x14) = 0;
      }
      else {
        iVar4 = FUN_00794287(piStack_8,piStack_c,&piStack_14,&piStack_10,puVar3 + 4);
        if (iVar4 < 0) {
LAB_00799773:
          pcVar9 = "type mismatch";
          uVar8 = 0xbcc;
          goto LAB_007998dd;
        }
      }
LAB_00799811:
      if ((puVar3[8] != 0) && (piStack_8 != piStack_14)) {
        uVar7 = FUN_00792897(piStack_8,piStack_14);
        if ((int)uVar7 == 0) {
          iVar4 = FUN_00796f1a(piStack_14,(int)((ulonglong)uVar7 >> 0x20),0,0);
          if (iVar4 == 0) goto LAB_007998e5;
          if ((undefined4 *)puVar3[8] != (undefined4 *)0x0) {
            (*(code *)**(undefined4 **)puVar3[8])(1);
          }
          puVar3[8] = iVar4;
        }
      }
      if ((puVar3[9] != 0) && (piStack_c != piStack_10)) {
        uVar7 = FUN_00792897(piStack_c,piStack_10);
        if ((int)uVar7 == 0) {
          iVar4 = FUN_00796f1a(piStack_10,(int)((ulonglong)uVar7 >> 0x20),0,0);
          if (iVar4 == 0) goto LAB_007998e5;
          if ((undefined4 *)puVar3[9] != (undefined4 *)0x0) {
            (*(code *)**(undefined4 **)puVar3[9])(1);
          }
          puVar3[9] = iVar4;
        }
      }
      if (puVar3[4] == 0) {
        puVar3[4] = 0;
      }
      FUN_007931f4(puVar3);
      iVar4 = FUN_007930de(puVar3);
      if ((iVar4 != 0) && (puVar6 = (undefined4 *)FUN_00798d2f(puVar3), puVar6 != (undefined4 *)0x0)
         ) {
        (**(code **)*puVar3)(1);
        puVar3 = puVar6;
      }
      goto LAB_007998ef;
    }
    iVar4 = FUN_00793eb2(piStack_8,piStack_c,0);
    if (iVar4 != 0) {
      if (piVar1 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar1 + 8))();
        puVar3[4] = iVar4;
        if (iVar4 == 0) goto LAB_007998e5;
      }
      piStack_10 = piVar1;
      goto LAB_00799811;
    }
    FUN_007941e0(param_2,0,piVar1,piStack_c,0);
  }
  else {
    pcVar9 = "scalar, vector, or matrix expected";
    uVar8 = 0xbce;
LAB_007998dd:
    FUN_007921dc(in_ECX,param_2,uVar8,pcVar9);
  }
LAB_007998e5:
  (**(code **)*puVar3)(1);
  puVar3 = (undefined4 *)0x0;
LAB_007998ef:
  piVar1 = piStack_14;
  if (((piStack_14 != piStack_8) && (piStack_14 != piStack_c)) && (piStack_14 != (int *)0x0)) {
    (**(code **)*piStack_14)(1);
  }
  if (((piStack_10 != piStack_8) && (piStack_10 != piStack_c)) &&
     ((piStack_10 != piVar1 && (piStack_10 != (int *)0x0)))) {
    (**(code **)*piStack_10)(1);
  }
  return puVar3;
}

