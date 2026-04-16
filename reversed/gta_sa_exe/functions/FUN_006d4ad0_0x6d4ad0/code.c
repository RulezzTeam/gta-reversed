/*
 * Decompiled function
 * Entry address: 0x6d4ad0
 * Signature: undefined FUN_006d4ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d3f30 @ 0x6d3f30 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa660 @ 0x4aa660 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * CALLEE: FUN_0073a3e0 @ 0x73a3e0 | (global)
 * CALLEE: FUN_007000e0 @ 0x7000e0 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

void FUN_006d4ad0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined8 uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  if (*(int *)(in_ECX + 0x594) == 4) {
    if (*(int *)(in_ECX + 0x9d4) == 0) {
      iVar1 = FUN_006d3f30();
      pvVar2 = operator_new(iVar1 << 2);
      *(void **)(in_ECX + 0x9d4) = pvVar2;
      uVar4 = FUN_006d3f30();
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      if (0 < (int)uVar4) {
        do {
          *(undefined4 *)(*(int *)(in_ECX + 0x9d4) + iVar1 * 4) = 0;
          uVar4 = FUN_006d3f30();
          iVar1 = (int)((ulonglong)uVar4 >> 0x20);
        } while (iVar1 < (int)uVar4);
      }
    }
    if (*(int *)(in_ECX + 0x9d4) == 0) goto LAB_006d4c83;
    if (*(int *)(*(int *)(in_ECX + 0x9d4) + param_4 * 4) == 0) {
      if (*(int *)(in_ECX + 0x18) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
      }
      uVar3 = FUN_004a9be0("gunflash",&uStack_c,iVar1,0);
      *(undefined4 *)(*(int *)(in_ECX + 0x9d4) + param_4 * 4) = uVar3;
    }
    if (*(int *)(*(int *)(in_ECX + 0x9d4) + param_4 * 4) == 0) goto LAB_006d4c83;
    FUN_004aa660(param_2);
  }
  else {
    if (*(int *)(in_ECX + 0x594) != 3) {
      return;
    }
    if (*(int *)(in_ECX + 0xa0c) == 0) {
      iVar1 = FUN_006d3f30();
      pvVar2 = operator_new(iVar1 << 2);
      *(void **)(in_ECX + 0xa0c) = pvVar2;
      uVar4 = FUN_006d3f30();
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      if (0 < (int)uVar4) {
        do {
          *(undefined4 *)(*(int *)(in_ECX + 0xa0c) + iVar1 * 4) = 0;
          uVar4 = FUN_006d3f30();
          iVar1 = (int)((ulonglong)uVar4 >> 0x20);
        } while (iVar1 < (int)uVar4);
      }
    }
    if (*(int *)(in_ECX + 0xa0c) == 0) goto LAB_006d4c83;
    if (*(int *)(*(int *)(in_ECX + 0xa0c) + param_4 * 4) == 0) {
      if (*(int *)(in_ECX + 0x18) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
      }
      uVar3 = FUN_004a9be0("gunflash",&uStack_c,iVar1,0);
      *(undefined4 *)(*(int *)(in_ECX + 0xa0c) + param_4 * 4) = uVar3;
    }
    if (*(int *)(*(int *)(in_ECX + 0xa0c) + param_4 * 4) == 0) goto LAB_006d4c83;
    FUN_004aa660(param_2);
  }
  FUN_004aa2f0();
LAB_006d4c83:
  if (DAT_00c1cc19 != '\0') {
    uStack_18 = 0;
    uStack_14 = 0x3dcccccd;
    FUN_0073a3e0(in_ECX,param_3,&uStack_18,0x3f000000);
  }
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  FUN_007000e0(0,*param_3,param_3[1],param_3[2],0,0,0,0x40400000,0x3f000000,0x3ecccccd,0,0,0,0);
  return;
}

