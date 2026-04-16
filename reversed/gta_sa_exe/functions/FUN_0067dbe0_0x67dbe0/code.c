/*
 * Decompiled function
 * Entry address: 0x67dbe0
 * Signature: undefined FUN_0067dbe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: short | short
 */

void FUN_0067dbe0(int *param_1)

{
  short sVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  switch(*(undefined1 *)(in_ECX + 0xd)) {
  case 1:
    if (*(int *)(in_ECX + 0x2c) == 0) {
      uVar4 = FUN_004d4610(param_1[6],0,0x80,0x41000000);
      *(undefined1 *)(in_ECX + 0xe) = 1;
      *(undefined1 *)(in_ECX + 10) = 0;
    }
    else {
      FUN_004cebc0(&LAB_004d1390,0);
      uVar4 = FUN_004d4610(param_1[6],0,0x81,0x40800000);
      *(undefined1 *)(in_ECX + 0xe) = 1;
      *(undefined1 *)(in_ECX + 10) = 0;
    }
    goto LAB_0067dd94;
  case 2:
    if (*(char *)(in_ECX + 0xe) == '\0') {
      *(undefined1 *)(in_ECX + 0xd) = 3;
      *(undefined1 *)(in_ECX + 0xe) = 3;
      iVar2 = FUN_004d4610(param_1[6],0,0x83,0x40800000);
      *(int *)(in_ECX + 0x2c) = iVar2;
      *(byte *)(iVar2 + 0x2e) = *(byte *)(iVar2 + 0x2e) & 0xfe;
      *(undefined1 *)(in_ECX + 10) = 0;
    }
    else {
      if (*(int *)(in_ECX + 0x2c) != 0) {
        FUN_004cebc0(&LAB_004d1390,0);
      }
      uVar4 = FUN_004d4610(param_1[6],0,0x82,0x447a0000);
      *(undefined4 *)(in_ECX + 0x2c) = uVar4;
      *(undefined1 *)(in_ECX + 0xe) = 2;
      *(undefined1 *)(in_ECX + 10) = 0;
    }
    goto LAB_0067dd9a;
  case 3:
    if (*(int *)(in_ECX + 0x2c) != 0) {
      FUN_004cebc0(&LAB_004d1390,0);
    }
    iVar2 = param_1[6];
    uVar5 = 0x447a0000;
    uVar4 = 0x83;
    break;
  case 4:
  case 6:
    FUN_004d4610(param_1[6],param_1[0x135],3,0x447a0000);
    FUN_005dec00(1);
    (**(code **)(*param_1 + 0x5c))();
    if (param_1[0x120] != 0) {
      *(undefined4 *)(param_1[0x120] + 0x14) = 0;
    }
    if (*(int *)(in_ECX + 0x2c) != 0) {
      FUN_004cebc0(&LAB_004d1390,0);
    }
    uVar5 = 0x447a0000;
    if (*(char *)(in_ECX + 0xd) == '\x06') {
      iVar2 = param_1[6];
      uVar4 = 0x86;
    }
    else {
      uVar4 = 0x84;
LAB_0067dd86:
      iVar2 = param_1[6];
    }
    break;
  case 5:
    if (*(int *)(in_ECX + 0x2c) != 0) {
      FUN_004cebc0(&LAB_004d1390,0);
    }
    if ((*(int *)(in_ECX + 0x2c) != 0) && (*(short *)(*(int *)(in_ECX + 0x2c) + 0x2c) == 0x83)) {
      uVar5 = 0x41800000;
      uVar4 = 0x85;
      goto LAB_0067dd86;
    }
    iVar2 = param_1[6];
    uVar5 = 0x447a0000;
    uVar4 = 0x85;
    break;
  default:
    goto switchD_0067dbf9_default;
  }
  uVar4 = FUN_004d4610(iVar2,0,uVar4,uVar5);
  *(undefined1 *)(in_ECX + 10) = 1;
LAB_0067dd94:
  *(undefined4 *)(in_ECX + 0x2c) = uVar4;
LAB_0067dd9a:
  *(undefined1 *)(in_ECX + 9) = 0;
switchD_0067dbf9_default:
  if ((((*(int *)(in_ECX + 0x2c) != 0) && (FUN_004cebc0(&LAB_0067a380,in_ECX), param_1[0x120] != 0))
      && ((*(byte *)(*(int *)(in_ECX + 0x2c) + 0x2e) & 1) != 0)) &&
     (((sVar1 = *(short *)(*(int *)(in_ECX + 0x2c) + 0x2c), sVar1 == 0x82 || (sVar1 == 0x83)) ||
      (sVar1 == 0x85)))) {
    fVar3 = (float10)FUN_00559af0(1);
    *(float *)(*(int *)(in_ECX + 0x2c) + 0x24) = (float)fVar3;
  }
  return;
}

