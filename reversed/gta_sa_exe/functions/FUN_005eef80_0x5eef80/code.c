/*
 * Decompiled function
 * Entry address: 0x5eef80
 * Signature: undefined FUN_005eef80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ee200 @ 0x5ee200 | (global)
 * CALLEE: FUN_005ec220 @ 0x5ec220 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0066b640 @ 0x66b640 | (global)
 * CALLEE: FUN_005eeca0 @ 0x5eeca0 | (global)
 * CALLEE: FUN_006331a0 @ 0x6331a0 | (global)
 * CALLEE: FUN_006326f0 @ 0x6326f0 | (global)
 * CALLEE: FUN_005eb550 @ 0x5eb550 | (global)
 * CALLEE: FUN_006325f0 @ 0x6325f0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_005eef80(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 *puVar5;
  int iVar6;
  int *piStack_38;
  undefined1 *puStack_20;
  int iStack_1c;
  int aiStack_18 [2];
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083dcec;
  pvStack_c = ExceptionList;
  for (piVar3 = (int *)in_ECX[8]; piVar3 != (int *)in_ECX[9]; piVar3 = piVar3 + 1) {
    ExceptionList = &pvStack_c;
    if ((int *)*piVar3 == param_1) goto LAB_005ef0a2;
  }
  piStack_38 = (int *)&param_1;
  ExceptionList = &pvStack_c;
  FUN_005ee200();
  for (piStack_38 = (int *)in_ECX[4]; piStack_38 != (int *)in_ECX[5]; piStack_38 = piStack_38 + 1) {
    if ((int *)*piStack_38 == param_1) {
      puStack_20 = (undefined1 *)&piStack_38;
      FUN_005ec220(&puStack_20);
      break;
    }
  }
  puVar5 = (undefined4 *)in_ECX[4];
  if (puVar5 != (undefined4 *)in_ECX[5]) {
    do {
      uVar4 = *puVar5;
      puVar5 = puVar5 + 1;
      if (in_ECX[8] == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = in_ECX[9] - in_ECX[8] >> 2;
      }
      piStack_38 = aiStack_18;
      (**(code **)(*in_ECX + 0xc))(iVar6);
      (**(code **)(*in_ECX + 0x10))(iVar6,&stack0xffffffd8);
      iVar1 = in_ECX[0x11];
      piStack_38 = (int *)0x2c;
      iStack_1c = FUN_0061a5a0();
      uStack_4 = 0;
      if (iStack_1c == 0) {
        piStack_38 = (int *)0x0;
      }
      else {
        piStack_38 = (int *)0x4;
        piStack_38 = (int *)FUN_0066b640(in_ECX,aiStack_18,puStack_20,iVar1,iVar6);
      }
      uStack_4 = 0xffffffff;
      FUN_005eeca0(uVar4);
    } while (puVar5 != (undefined4 *)in_ECX[5]);
  }
LAB_005ef0a2:
  piVar3 = param_1;
  piStack_38 = param_1;
  cVar2 = (**(code **)(*in_ECX + 8))();
  if (cVar2 == '\0') {
    iVar6 = FUN_0061a5a0(0x14);
    puStack_8 = (undefined1 *)0x3;
    if (iVar6 != 0) {
      uVar4 = FUN_005eb550(piVar3);
      uVar4 = FUN_006325f0(in_ECX,uVar4);
      goto LAB_005ef132;
    }
  }
  else {
    iVar6 = (**(code **)*in_ECX)();
    if (iVar6 == 7) {
      iVar6 = FUN_0061a5a0(0x24);
      puStack_8 = (undefined1 *)0x1;
      if (iVar6 != 0) {
        uVar4 = FUN_006331a0(in_ECX);
        goto LAB_005ef132;
      }
    }
    else {
      iVar6 = FUN_0061a5a0(0x10);
      puStack_8 = (undefined1 *)0x2;
      if (iVar6 != 0) {
        uVar4 = FUN_006326f0(in_ECX);
        goto LAB_005ef132;
      }
    }
  }
  uVar4 = 0;
LAB_005ef132:
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_005eeca0(piVar3,uVar4);
  ExceptionList = pvStack_10;
  return 1;
}

