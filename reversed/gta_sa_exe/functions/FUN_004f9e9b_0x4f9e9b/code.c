/*
 * Decompiled function
 * Entry address: 0x4f9e9b
 * Signature: undefined FUN_004f9e9b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_004f9e9b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,float param_7)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_ESI;
  bool in_ZF;
  
  if (((in_ZF) || ((short)param_3 == 6)) || (*(short *)(unaff_ESI + 0xe0) != -1)) {
    iVar5 = (int)(short)param_3;
    iVar1 = *(int *)(unaff_ESI + 0xe8 + iVar5 * 8);
    if (iVar1 == 0) {
      if (iVar5 == 2) {
        cVar2 = FUN_004d88c0(*(undefined2 *)(unaff_ESI + 0xdc),*(undefined2 *)(unaff_ESI + 0xe0));
        if (cVar2 != '\0') {
          iVar1 = *(int *)(*(int *)(unaff_ESI + 4) + 0x14);
          if (iVar1 == 0) {
            puVar3 = (undefined4 *)(*(int *)(unaff_ESI + 4) + 4);
          }
          else {
            puVar3 = (undefined4 *)(iVar1 + 0x30);
          }
          FUN_004efe50(param_2,param_3,unaff_ESI,*puVar3,puVar3[1],puVar3[2],param_5,0x3f800000,
                       0x3f800000,0x3f800000,0,0,0,0);
          uVar4 = DAT_008cbee0;
LAB_004fa068:
          *(undefined4 *)(unaff_ESI + 0x1c) = param_5;
          *(undefined4 *)(unaff_ESI + 0x20) = uVar4;
          *(undefined4 *)(unaff_ESI + 0x24) = param_4;
          *(undefined2 *)(unaff_ESI + 0x5e) = 4;
          uVar4 = FUN_004efb10(unaff_ESI + 8);
          *(undefined4 *)(unaff_ESI + 0xe8 + iVar5 * 8) = uVar4;
          return;
        }
      }
      else if (iVar5 == 3) {
        cVar2 = FUN_004d88c0(0x8a,0x13);
        if (cVar2 != '\0') {
          iVar1 = *(int *)(*(int *)(unaff_ESI + 4) + 0x14);
          if (iVar1 == 0) {
            puVar3 = (undefined4 *)(*(int *)(unaff_ESI + 4) + 4);
          }
          else {
            puVar3 = (undefined4 *)(iVar1 + 0x30);
          }
          FUN_004efe50(param_2,param_3,unaff_ESI,*puVar3,puVar3[1],puVar3[2],param_5,0x3f800000,
                       0x3f800000,0x3f800000,0,0,0,0);
          uVar4 = DAT_008cbee4;
          goto LAB_004fa068;
        }
      }
      else if (iVar5 == 6) {
        cVar2 = FUN_004d88c0(0x27,2);
        if (cVar2 != '\0') {
          iVar1 = *(int *)(*(int *)(unaff_ESI + 4) + 0x14);
          if (iVar1 == 0) {
            puVar3 = (undefined4 *)(*(int *)(unaff_ESI + 4) + 4);
          }
          else {
            puVar3 = (undefined4 *)(iVar1 + 0x30);
          }
          FUN_004efe50(param_2,param_3,unaff_ESI,*puVar3,puVar3[1],puVar3[2],param_5,0x3f800000,
                       0x3f800000,0x3f800000,0,0,0,0);
          uVar4 = DAT_008cbee8;
          goto LAB_004fa068;
        }
      }
    }
    else {
      *(float *)(iVar1 + 0x14) = param_7 + *(float *)(unaff_ESI + 0xd8);
      *(undefined4 *)(*(int *)(unaff_ESI + 0xe8 + iVar5 * 8) + 0x1c) = param_6;
    }
  }
  return;
}

