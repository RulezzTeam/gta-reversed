/*
 * Decompiled function
 * Entry address: 0x61ed10
 * Signature: undefined FUN_0061ed10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061dfa0 @ 0x61dfa0 | (global)
 * CALLEE: FUN_005e01c0 @ 0x5e01c0 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: thunk_FUN_00405a03 @ 0x618b60 | (global)
 * CALLEE: FUN_005fdf90 @ 0x5fdf90 | (global)
 * CALLEE: FUN_005fde20 @ 0x5fde20 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_00514970 @ 0x514970 | (global)
 * CALLEE: FUN_005fdc00 @ 0x5fdc00 | (global)
 * CALLEE: FUN_0040164f @ 0x40164f | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 */

void FUN_0061ed10(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uStack_2c = DAT_008d2e70;
  uStack_28 = DAT_008d2e74;
  if (*(char *)(in_ECX + 0x3b) != '\0') {
    uStack_28 = 0;
    uStack_2c = 0x3f800000;
    *(undefined1 *)(in_ECX + 0x3b) = 0;
  }
  if (((*(uint *)(param_1 + 0x46c) & 0x4000000) == 0) &&
     ((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 1 & 1) != 0)) {
    uVar2 = *(uint *)(param_1 + 0x528);
    *(uint *)(param_1 + 0x528) = uVar2 | 4;
    uVar2 = uVar2 & 0xffffffef | 4;
  }
  else {
    if ((*(uint *)(param_1 + 0x528) >> 4 & 1) == 0) {
      FUN_0061dfa0(param_1);
    }
    uVar2 = *(uint *)(param_1 + 0x528) & 0xfffffffb;
    *(uint *)(param_1 + 0x528) = uVar2;
    uVar2 = uVar2 | 0x10;
  }
  *(uint *)(param_1 + 0x528) = uVar2;
  iVar3 = *(int *)(in_ECX + 0x1c);
  if (iVar3 != 0) {
    if ((*(byte *)(iVar3 + 0x36) & 7) == 3) {
      iVar3 = *(int *)(param_1 + 0x480);
      if (iVar3 == 0) {
        FUN_005e4280(&uStack_24,3,0);
      }
      else {
        uStack_24 = *(undefined4 *)(iVar3 + 0x74);
        uStack_20 = *(undefined4 *)(iVar3 + 0x78);
        uStack_1c = *(undefined4 *)(iVar3 + 0x7c);
        FUN_005e01c0(&uStack_24,*(undefined4 *)(iVar3 + 0x70),0);
      }
    }
    else {
      if (*(int *)(iVar3 + 0x14) == 0) {
        puVar4 = (undefined4 *)(iVar3 + 4);
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(iVar3 + 0x14) + 0x30);
      }
      uStack_24 = *puVar4;
      uStack_20 = puVar4[1];
      uStack_1c = puVar4[2];
    }
    cVar1 = FUN_005df8f0();
    if (cVar1 == '\0') {
      FUN_005effe0(0xdc,0,0x3f800000,0,0,0);
    }
    if ((*(uint *)(param_1 + 0x528) >> 2 & 1) == 0) {
      FUN_005fde20(&uStack_24,*(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x18));
    }
    else {
      if ((*(char *)(in_ECX + 0x39) == '\0') || (*(char *)(in_ECX + 0x3a) == '\0')) {
        uVar5 = 0xffffffff;
        if ((*(byte *)(*(int *)(in_ECX + 0x1c) + 0x36) & 7) == 3) {
          cVar1 = FUN_005df8f0();
          if (cVar1 == '\0') {
            uVar5 = 3;
          }
          else {
            uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x480) + 0x70);
          }
        }
        if ((*(char *)(in_ECX + 0x3a) == '\0') &&
           (0.98 < *(float *)(*(int *)(in_ECX + 0x2c) + 0x18))) {
          FUN_00618970("TaskUseGun",param_1,*(undefined4 *)(in_ECX + 0x1c),&DAT_0098967f,uVar5,0,1,
                       0x3e800000,0xfa,3,0);
          *(undefined1 *)(in_ECX + 0x3a) = 1;
        }
        if (*(char *)(in_ECX + 0x39) == '\0') {
          thunk_FUN_00405a03("CTaskSimpleUseGun",0,param_1,*(undefined4 *)(in_ECX + 0x1c),uVar5,0,
                             uStack_2c,uStack_28,0x42c80000);
          if (((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 0xb & 1) != 0) &&
             ((*(uint *)(param_1 + 0x474) & 0x20000) == 0)) {
            thunk_FUN_00405a03("CTaskSimpleUseGun",1,param_1,*(undefined4 *)(in_ECX + 0x1c),uVar5,0,
                               uStack_2c,uStack_28,0x42c80000);
          }
          *(undefined1 *)(in_ECX + 0x39) = 1;
        }
      }
      iVar3 = *(int *)(*(int *)(in_ECX + 0x1c) + 0x14);
      if (iVar3 == 0) {
        FUN_005fdf90(*(int *)(in_ECX + 0x1c) + 4);
      }
      else {
        FUN_005fdf90(iVar3 + 0x30);
      }
    }
    goto LAB_0061f356;
  }
  if ((*(uint *)(param_1 + 0x528) >> 2 & 1) == 0) {
    if ((*(float *)(in_ECX + 0x20) == 0.0) || (*(float *)(in_ECX + 0x24) == 0.0)) {
      cVar1 = FUN_005df8f0();
      if (cVar1 == '\0') {
        uVar5 = *(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x18);
        uVar6 = *(undefined4 *)(param_1 + 0x73c);
        uVar7 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x18);
        uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x480) + 0x54);
        uVar6 = *(undefined4 *)(param_1 + 0x558);
      }
      FUN_005fdc00(uVar6,uVar7,0,uVar5);
    }
    else {
      FUN_005fde20(in_ECX + 0x20,*(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x18));
    }
    goto LAB_0061f356;
  }
  if (((((*(int *)(param_1 + 0x480) != 0) &&
        ((*(byte *)(*(int *)(param_1 + 0x480) + 0x34) & 8) != 0)) &&
       (*(float *)(in_ECX + 0x20) == 0.0)) && (*(float *)(in_ECX + 0x24) == 0.0)) &&
     ((DAT_00b6f1a8 == 0x35 || (DAT_00b6f1a8 == 0x41)))) {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0x3f333333;
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar3 = param_1 + 4;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x14) + 0x30;
    }
    puVar4 = (undefined4 *)FUN_0040fe30(auStack_18,iVar3,&uStack_24);
    puVar8 = auStack_c;
    FUN_00514970(0x41a00000,*puVar4,puVar4[1],puVar4[2],puVar8,&uStack_24);
    if (0.98 < *(float *)(*(int *)(in_ECX + 0x2c) + 0x18)) {
      FUN_00618970("TaskUseGun",param_1,0,&DAT_0098967f,0xffffffff,&stack0xffffffc4,1,0x3e800000,
                   0xfa,3,0);
      *(undefined1 *)(in_ECX + 0x3a) = 1;
    }
    thunk_FUN_00405a03("CTaskSimpleUseGun",0,param_1,0,0xffffffff,&stack0xffffffc4,puVar8,uStack_28,
                       0x42c80000);
    if (((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 0xb & 1) != 0) &&
       ((*(uint *)(param_1 + 0x474) & 0x20000) == 0)) {
      thunk_FUN_00405a03("CTaskSimpleUseGun",1,param_1,0,0xffffffff,&uStack_24,puVar8,uStack_28,
                         0x42c80000);
    }
    *(undefined1 *)(in_ECX + 0x39) = 1;
    FUN_005fdf90(&uStack_24);
    goto LAB_0061f356;
  }
  if ((*(char *)(in_ECX + 0x39) != '\0') && (*(char *)(in_ECX + 0x3a) != '\0')) goto LAB_0061f356;
  puVar4 = (undefined4 *)(in_ECX + 0x20);
  if ((*(float *)(in_ECX + 0x20) == 0.0) || (*(float *)(in_ECX + 0x24) == 0.0)) {
    uStack_24 = 0;
    uStack_20 = 0x40000000;
    uStack_1c = 0;
    if ((0.98 < *(float *)(*(int *)(in_ECX + 0x2c) + 0x18)) && (*(char *)(in_ECX + 0x3a) == '\0')) {
      FUN_00618970("TaskUseGun",param_1,param_1,&DAT_0098967f,0x16,&uStack_24,1,0x3e800000,0xfa,3,0)
      ;
      *(undefined1 *)(in_ECX + 0x3a) = 1;
    }
    thunk_FUN_00405a03("CTaskSimpleUseGun",0,param_1,param_1,0x16,&uStack_24,uStack_2c,uStack_28,
                       0x42c80000);
    if (((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 0xb & 1) != 0) &&
       ((*(uint *)(param_1 + 0x474) & 0x20000) == 0)) {
      puVar4 = &uStack_24;
      uVar5 = 0x16;
      iVar3 = param_1;
      goto LAB_0061f2b6;
    }
  }
  else {
    if (0.98 < *(float *)(*(int *)(in_ECX + 0x2c) + 0x18)) {
      FUN_00618970("TaskUseGun",param_1,0,&DAT_0098967f,0xffffffff,puVar4,1,0x3e800000,0xfa,3,0);
    }
    thunk_FUN_00405a03("CTaskSimpleUseGun",0,param_1,0,0xffffffff,puVar4,uStack_2c,uStack_28,
                       0x42c80000);
    if (((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 0xb & 1) != 0) &&
       ((*(uint *)(param_1 + 0x474) & 0x20000) == 0)) {
      uVar5 = 0xffffffff;
      iVar3 = 0;
LAB_0061f2b6:
      thunk_FUN_00405a03("CTaskSimpleUseGun",1,param_1,iVar3,uVar5,puVar4,uStack_2c,uStack_28,
                         0x42c80000);
    }
  }
  *(undefined1 *)(in_ECX + 0x39) = 1;
LAB_0061f356:
  if ((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 0xb & 1) != 0) {
    FUN_0040164f();
    return;
  }
  return;
}

