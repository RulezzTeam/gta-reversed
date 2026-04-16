/*
 * Decompiled function
 * Entry address: 0x4ec550
 * Signature: undefined FUN_004ec550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004dc670 @ 0x4dc670 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 */

void FUN_004ec550(undefined4 param_1,uint param_2,int *param_3,int param_4,float param_5,
                 undefined4 param_6,undefined2 param_7,undefined4 param_8)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined1 uVar7;
  int iVar6;
  undefined4 uStack_4;
  
  uVar7 = (undefined1)((uint)unaff_EBP >> 0x18);
  cVar1 = FUN_004d88c0(param_2,param_1);
  if (cVar1 != '\0') {
    cVar1 = *(char *)((param_2 & 0xffff) + DAT_00bd00f8);
    if (param_4 == 0) {
      if ((((*param_3 == -0x3b860000) && (param_3[1] == -0x3b860000)) && (param_3[2] == -0x3b860000)
          ) || (cVar2 = FUN_004dc670(param_3,&stack0xffffffec), cVar2 != '\0')) {
        iVar3 = 0;
        iVar4 = 0x3f800000;
        iVar6 = 0;
        uVar7 = 1;
      }
      else {
        iVar3 = *param_3;
        iVar4 = param_3[1];
        iVar6 = param_3[2];
      }
    }
    else {
      piVar5 = (int *)(*(int *)(param_4 + 0x14) + 0x30);
      if (*(int *)(param_4 + 0x14) == 0) {
        piVar5 = (int *)(param_4 + 4);
      }
      iVar3 = *piVar5;
      iVar4 = piVar5[1];
      iVar6 = piVar5[2];
    }
    FUN_004efe50(uStack_4,param_1,in_ECX,iVar3,iVar4,iVar6,(float)(int)cVar1 + param_5,param_8,
                 param_6,0x3f800000,0,0,0,0);
    *(undefined2 *)(in_ECX + 100) = param_7;
    *(undefined2 *)(in_ECX + 0x5e) = 0x26;
    FUN_004ef2b0(1,uVar7);
    if (param_4 != 0) {
      FUN_004ef2b0(0x80,1);
      FUN_004ef820(param_4);
    }
    *(uint *)(in_ECX + 0x14) = param_2 & 0xffff;
    FUN_004efb10(in_ECX + 8);
    return;
  }
  return;
}

