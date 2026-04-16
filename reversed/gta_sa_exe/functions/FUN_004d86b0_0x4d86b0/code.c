/*
 * Decompiled function
 * Entry address: 0x4d86b0
 * Signature: undefined FUN_004d86b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e0280 @ 0x4e0280 | (global)
 * CALLEE: FUN_004e0380 @ 0x4e0380 | (global)
 * CALLEE: FUN_004f0c40 @ 0x4f0c40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00406ce0 @ 0x406ce0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004d7b50 @ 0x4d7b50 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: ushort | ushort
 */

void FUN_004d86b0(ushort param_1,ushort param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,undefined4 param_7)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  int unaff_EBX;
  
  uVar3 = param_4;
  uVar2 = param_3;
  if (((-1 < (short)param_1) && (param_2 < *(ushort *)(in_ECX + 0x90 + (short)param_1 * 2))) &&
     (iVar6 = FUN_004e0280(param_3,param_4,&param_3,&param_4), iVar6 != 0)) {
    uVar7 = FUN_004e0380(uVar2,uVar3);
    if ((ushort)(param_2 + param_1) < 0x41) {
      piVar1 = (int *)(in_ECX + 0xe64 + (uint)(ushort)(param_2 + param_1) * 4);
      cVar5 = FUN_004f0c40(iVar6,param_3,uVar2,uVar3,uVar7,param_4);
      if (cVar5 != '\0') {
        iVar6 = param_5;
        if ((short)param_5 < 0) {
          iVar6 = 0;
        }
        iVar8 = (**(code **)(*(int *)*piVar1 + 0x10))();
        uVar4 = param_6;
        if (((param_6 & 8) != 0) && (0 < (short)iVar6)) {
          param_5 = (int)(short)iVar6;
          FUN_00406ce0((float)param_5 * 0.01 * (float)iVar8);
          iVar6 = FUN_00821b40();
        }
        if (iVar8 < (short)iVar6) {
          iVar6 = iVar8;
        }
        if (*(char *)(in_ECX + 0xda8) != '\0') {
          FUN_004d7b50((uVar4 & 0x200) == 0);
        }
        (**(code **)(*(int *)*piVar1 + 0x14))(iVar6,uVar4,param_7);
        *(short *)(in_ECX + 6 + ((uint)param_1 + unaff_EBX) * 2) = (short)uVar4;
        *(int *)(*piVar1 + 0x28) = (int)(short)uVar4;
      }
    }
  }
  return;
}

