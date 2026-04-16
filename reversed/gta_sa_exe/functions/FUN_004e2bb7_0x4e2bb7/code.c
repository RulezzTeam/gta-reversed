/*
 * Decompiled function
 * Entry address: 0x4e2bb7
 * Signature: undefined FUN_004e2bb7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e13a0 @ 0x4e13a0 | (global)
 * CALLEE: FUN_004e17e0 @ 0x4e17e0 | (global)
 * CALLEE: FUN_004e18e0 @ 0x4e18e0 | (global)
 * CALLEE: FUN_004e1a40 @ 0x4e1a40 | (global)
 * CALLEE: FUN_004e1cc0 @ 0x4e1cc0 | (global)
 * CALLEE: FUN_004e2350 @ 0x4e2350 | (global)
 * CALLEE: FUN_004e26a0 @ 0x4e26a0 | (global)
 * CALLEE: FUN_004e2790 @ 0x4e2790 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004ef570 @ 0x4ef570 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: char | char
 */

void FUN_004e2bb7(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  uStack_70 = 0;
  param_1 = 0;
  ExceptionList = &pvStack_4;
  if ((*(char *)(in_ECX + 0x7c) != '\0') &&
     (ExceptionList = &pvStack_4, *(int *)(in_ECX + 0x94) != 0)) {
    ExceptionList = &pvStack_4;
    switch(param_3) {
    case 0x36:
    case 0x37:
      ExceptionList = &pvStack_4;
      FUN_004e13a0(param_3,param_4,param_5,param_7);
      break;
    case 0x38:
    case 0x39:
      ExceptionList = &pvStack_4;
      FUN_004e17e0(param_3,param_4,param_5);
      break;
    case 0x3a:
    case 0x3b:
      ExceptionList = &pvStack_4;
      FUN_004e18e0(param_3);
      break;
    case 0x3c:
      ExceptionList = &pvStack_4;
      FUN_004e1a40(param_3,param_8,param_9);
      break;
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
      ExceptionList = &pvStack_4;
      FUN_004e1cc0(param_3,param_6,param_7,param_4,param_9);
      break;
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
      ExceptionList = &pvStack_4;
      FUN_004e2350(param_3);
      break;
    case 0x4a:
    case 0x4b:
      ExceptionList = &pvStack_4;
      FUN_004e26a0(param_3);
      break;
    case 0x4c:
      ExceptionList = &pvStack_4;
      FUN_004e2790(param_3);
      break;
    case 0x77:
      param_4 = (float)(int)*(char *)(DAT_00bd00f8 + 0x77) + param_4;
      ExceptionList = &pvStack_4;
      cVar1 = FUN_004d88c0(0x27,2);
      if ((cVar1 != '\0') && (sVar2 = FUN_004ef570(0x77,in_ECX), sVar2 == 0)) {
        if (*(int *)(param_6 + 0x14) == 0) {
          puVar3 = (undefined4 *)(param_6 + 4);
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_6 + 0x14) + 0x30);
        }
        FUN_004efe50(2,0x1d,in_ECX,*puVar3,puVar3[1],puVar3[2],param_4,0x3f800000,0x3f800000,
                     0x3f800000,0,0,0,0);
        uStack_5c = param_5;
        uStack_58 = 0x3d75c290;
        uStack_60 = 0x3fc00000;
        uStack_6c = 0x77;
        FUN_004efb10(auStack_78);
        sVar2 = FUN_004ef570(0x79,in_ECX);
        if (sVar2 == 0) {
          uVar4 = FUN_004d9c10(0x2f,0x31);
          if (*(int *)(param_6 + 0x14) == 0) {
            puVar3 = (undefined4 *)(param_6 + 4);
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_6 + 0x14) + 0x30);
          }
          FUN_004efe50(2,uVar4,in_ECX,*puVar3,puVar3[1],puVar3[2],param_4,0x3f800000,0x3f800000,
                       0x3f800000,0,0,0,0);
          uStack_5c = param_5;
          uStack_58 = 0x3d75c290;
          uStack_60 = 0x3fc00000;
          uStack_6c = 0x79;
          FUN_004efb10(auStack_78);
        }
      }
    }
  }
  param_1 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_4;
  return;
}

