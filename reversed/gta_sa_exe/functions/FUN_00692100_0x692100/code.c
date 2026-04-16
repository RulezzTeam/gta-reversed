/*
 * Decompiled function
 * Entry address: 0x692100
 * Signature: undefined FUN_00692100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_0061e190 @ 0x61e190 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: byte * | byte
 */

undefined4 FUN_00692100(int param_1,float param_2,int *param_3)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  bool bVar5;
  
  iVar3 = (int)param_2;
  if (param_2 == 2.8026e-45) {
    iVar3 = *(int *)(in_ECX + 0x10);
    if (iVar3 != 0) {
      if ((*(byte *)(iVar3 + 0x2e) >> 4 & 1) == 0) {
        FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x4d4),3,0x447a0000);
      }
      else {
        *(undefined4 *)(iVar3 + 0x1c) = 0xc47a0000;
      }
      FUN_004cebe0(&LAB_004d1390,0);
      *(undefined4 *)(in_ECX + 0x10) = 0;
    }
    if (*(int *)(in_ECX + 0x14) != 0) {
      *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x1c) = 0xc47a0000;
      FUN_004cebe0(&LAB_004d1390,0);
      *(undefined4 *)(in_ECX + 0x14) = 0;
    }
  }
  else {
    if (((((param_2 == 1.4013e-45) && (-1 < *(short *)(in_ECX + 0xe))) && (param_3 != (int *)0x0))
        && ((iVar4 = (**(code **)(*param_3 + 4))(), iVar4 == 0x31 &&
            (*(short *)((int)param_3 + 0xe) == 0x137)))) &&
       (iVar4 = (**(code **)(*param_3 + 0x28))(), iVar4 != 0)) {
      *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfbffffff;
      *(undefined1 *)(in_ECX + 0x1a) = 1;
      return 1;
    }
    if (*(int *)(in_ECX + 0x14) != 0) {
      sVar2 = *(short *)(*(int *)(in_ECX + 0x14) + 0x2c);
      if (sVar2 == 0x39) {
        return 0;
      }
      if (sVar2 == 0x3b) {
        return 0;
      }
    }
    bVar5 = param_2 == 1.4013e-45;
    param_2 = -4.0;
    if (bVar5) {
      param_2 = -8.0;
    }
    iVar4 = *(int *)(in_ECX + 0x10);
    if (iVar4 != 0) {
      if ((0.0 < *(float *)(iVar4 + 0x18)) && (0.0 <= *(float *)(iVar4 + 0x1c))) {
        if ((*(byte *)(iVar4 + 0x2e) >> 4 & 1) != 0) {
          *(float *)(iVar4 + 0x1c) = param_2;
        }
        FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x4d4),3,-param_2);
        *(undefined4 *)(param_1 + 0x538) = 1;
      }
      if (iVar3 == 1) {
        FUN_004cebe0(&LAB_004d1390,0);
        *(undefined4 *)(in_ECX + 0x10) = 0;
      }
    }
    iVar4 = *(int *)(in_ECX + 0x14);
    if (iVar4 != 0) {
      if (((0.0 < *(float *)(iVar4 + 0x18)) && (0.0 <= *(float *)(iVar4 + 0x1c))) &&
         ((iVar3 == 1 || ((*(short *)(iVar4 + 0x2c) == 0x38 || (*(short *)(iVar4 + 0x2c) == 0x3a))))
         )) {
        *(float *)(iVar4 + 0x1c) = param_2;
        pbVar1 = (byte *)(*(int *)(in_ECX + 0x14) + 0x2e);
        *pbVar1 = *pbVar1 & 0xfe;
      }
      if (iVar3 == 1) {
        FUN_004cebe0(&LAB_004d1390,0);
        *(undefined4 *)(in_ECX + 0x14) = 0;
      }
    }
    iVar4 = FUN_00600f70();
    if (iVar4 != 0) {
      iVar4 = param_1;
      FUN_00600f70(param_1);
      FUN_0061e190(iVar4);
    }
    if (iVar3 != 1) {
      *(undefined1 *)(in_ECX + 0x19) = 1;
      return 0;
    }
    *(undefined1 *)(in_ECX + 0x18) = 1;
  }
  *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfbffffff;
  *(undefined1 *)(in_ECX + 0x1a) = 1;
  return 1;
}

