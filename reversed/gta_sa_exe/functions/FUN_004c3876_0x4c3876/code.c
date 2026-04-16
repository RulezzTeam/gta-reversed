/*
 * Decompiled function
 * Entry address: 0x4c3876
 * Signature: undefined FUN_004c3876(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004bd6a0 @ 0x4bd6a0 | (global)
 * CALLEE: FUN_004bdb80 @ 0x4bdb80 | (global)
 * CALLEE: FUN_004be7d0 @ 0x4be7d0 | (global)
 * CALLEE: FUN_004b8ce0 @ 0x4b8ce0 | (global)
 * CALLEE: FUN_004b92b0 @ 0x4b92b0 | (global)
 * CALLEE: FUN_004bf2b0 @ 0x4bf2b0 | (global)
 * CALLEE: FUN_004bcc30 @ 0x4bcc30 | (global)
 * CALLEE: FUN_004c0170 @ 0x4c0170 | (global)
 * CALLEE: FUN_004b9400 @ 0x4b9400 | (global)
 * CALLEE: FUN_004b9470 @ 0x4b9470 | (global)
 * CALLEE: FUN_004c0bd0 @ 0x4c0bd0 | (global)
 * CALLEE: FUN_004b96d0 @ 0x4b96d0 | (global)
 * CALLEE: FUN_004bc710 @ 0x4bc710 | (global)
 * CALLEE: FUN_004b97b0 @ 0x4b97b0 | (global)
 * CALLEE: FUN_004b98e0 @ 0x4b98e0 | (global)
 * CALLEE: FUN_004b99f0 @ 0x4b99f0 | (global)
 * CALLEE: FUN_004b9aa0 @ 0x4b9aa0 | (global)
 * CALLEE: FUN_004c1910 @ 0x4c1910 | (global)
 * CALLEE: FUN_004b9b50 @ 0x4b9b50 | (global)
 * CALLEE: FUN_004b9be0 @ 0x4b9be0 | (global)
 * CALLEE: FUN_004c2610 @ 0x4c2610 | (global)
 * CALLEE: FUN_004c1590 @ 0x4c1590 | (global)
 * CALLEE: FUN_004b9f80 @ 0x4b9f80 | (global)
 * CALLEE: FUN_004b9ff0 @ 0x4b9ff0 | (global)
 * CALLEE: FUN_004c2840 @ 0x4c2840 | (global)
 * CALLEE: FUN_004ba7c0 @ 0x4ba7c0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00678c80 @ 0x678c80 | (global)
 * CALLEE: FUN_0067ba40 @ 0x67ba40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int * | int
 */

void FUN_004c3876(int *param_1,undefined4 param_2)

{
  void *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 uVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bbf6;
  ExceptionList = &pvStack_c;
  uVar3 = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  pvStack_c = in_EAX;
  iVar1 = FUN_00681720();
  if (iVar1 != 0) {
    uVar3 = FUN_006819d0();
  }
  (**(code **)(*param_1 + 4))();
  uVar2 = (**(code **)(*param_1 + 4))();
  switch(uVar2) {
  case 1:
    FUN_004bd6a0(param_1,iVar1,uVar3);
    break;
  case 2:
    FUN_004bdb80(param_1,iVar1,uVar3);
    break;
  case 3:
    FUN_004be7d0(param_1,iVar1,uVar3);
    break;
  case 4:
    FUN_004b8ce0(param_1,iVar1,uVar3);
    break;
  case 5:
    FUN_004b92b0(param_1,iVar1,uVar3);
    break;
  case 6:
    FUN_004bf2b0(param_1,iVar1,uVar3);
    break;
  case 7:
    FUN_004bcc30(param_1,iVar1,uVar3);
    break;
  case 8:
    FUN_004b9ff0(param_1,iVar1,uVar3);
    break;
  case 9:
    FUN_004c0170(param_1,iVar1,uVar3,param_2);
    break;
  case 10:
    FUN_004b9400(param_1,iVar1,uVar3);
    break;
  case 0xb:
    FUN_004b9470(param_1,iVar1,uVar3);
    break;
  case 0xc:
    FUN_004c0bd0(param_1,iVar1,uVar3);
    break;
  case 0xd:
    FUN_004c2610(param_1,iVar1,uVar3);
    break;
  case 0xf:
    FUN_004bc710(param_1,iVar1,uVar3);
    break;
  case 0x10:
    FUN_004bb740(param_1,iVar1,uVar3);
    break;
  case 0x11:
    FUN_004c1590(param_1,iVar1,uVar3);
    break;
  case 0x12:
    FUN_004b97b0(param_1,iVar1,uVar3);
    break;
  case 0x13:
    FUN_004b98e0(param_1,iVar1,uVar3);
    break;
  case 0x14:
    FUN_004b99f0(param_1,iVar1,uVar3);
    break;
  case 0x15:
    FUN_004b9aa0(param_1,iVar1,uVar3);
    break;
  case 0x19:
    FUN_004c1910(param_1,iVar1,uVar3);
    break;
  case 0x1a:
    FUN_004b9b50(param_1,iVar1,uVar3);
    break;
  case 0x1b:
  case 0x30:
    FUN_004b9be0(param_1,iVar1,uVar3);
    break;
  case 0x1c:
    FUN_004b9f80(param_1,iVar1,uVar3);
    break;
  case 0x1f:
    FUN_004c2840(param_1,iVar1,uVar3);
    break;
  case 0x20:
    FUN_004ba7c0(param_1,iVar1,uVar3);
    break;
  case 0x21:
    if ((*(byte *)(*in_ECX + 0x46c) & 1) != 0) {
      ExceptionList = pvStack_c;
      return;
    }
    iVar1 = FUN_0061a5a0(0x10);
    uStack_4 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_00678c80(0,0);
      in_ECX[9] = iVar1;
      ExceptionList = pvStack_c;
      return;
    }
    goto LAB_004c3ade;
  case 0x23:
    FUN_004ba8b0(param_1,iVar1,uVar3);
    break;
  case 0x24:
  case 0x25:
    FUN_004c19a0(param_1,iVar1,uVar3);
    break;
  case 0x26:
  case 0x27:
    FUN_004b9dd0(param_1,iVar1,uVar3);
    break;
  case 0x29:
  case 0x49:
    FUN_004c2fc0(param_1,iVar1,uVar3);
    break;
  case 0x2a:
    FUN_004bb800(param_1,iVar1,uVar3);
    break;
  case 0x2b:
    FUN_004c3430(param_1,iVar1,uVar3);
    break;
  case 0x2c:
    FUN_004bbb90(param_1,iVar1,uVar3);
    break;
  case 0x2d:
    FUN_004bbc30(param_1,iVar1,uVar3);
    break;
  case 0x2e:
    FUN_004bbcd0(param_1,iVar1,uVar3);
    break;
  case 0x31:
    FUN_004bbe30(param_1,iVar1,uVar3);
    break;
  case 0x32:
    FUN_004baad0(param_1,iVar1,uVar3);
    break;
  case 0x33:
    FUN_004bac10(param_1,iVar1,uVar3);
    break;
  case 0x34:
    FUN_004baa30(param_1,iVar1,uVar3);
    break;
  case 0x35:
    FUN_004ba990(param_1,iVar1,uVar3);
    break;
  case 0x38:
    FUN_004b96d0(param_1,iVar1,uVar3);
    break;
  case 0x3a:
    FUN_004bad50(param_1,iVar1,uVar3);
    break;
  case 0x3b:
    FUN_004bbfb0(param_1,iVar1,uVar3);
    break;
  case 0x3e:
    FUN_004b9d40(param_1,iVar1,uVar3);
    break;
  case 0x3f:
    FUN_004b9c90(param_1,iVar1,uVar3);
    break;
  case 0x40:
    FUN_004bae30(param_1,iVar1,uVar3);
    break;
  case 0x41:
    FUN_004c35f0(param_1,iVar1,uVar3);
    break;
  case 0x42:
    FUN_004baf80(param_1,iVar1,uVar3);
    break;
  case 0x43:
    FUN_004bbf50(param_1,iVar1,uVar3);
    break;
  case 0x45:
    FUN_004bb280(param_1,iVar1,uVar3);
    break;
  case 0x46:
    FUN_004bb130(param_1,iVar1,uVar3);
    break;
  case 0x48:
    FUN_004bc050(param_1,iVar1,uVar3);
    break;
  case 0x4a:
    FUN_004bc150(param_1,iVar1,uVar3);
    break;
  case 0x4b:
    FUN_004bc230(param_1,iVar1,uVar3);
    break;
  case 0x4f:
    FUN_004bb2e0(param_1,iVar1,uVar3);
    break;
  case 0x51:
    FUN_004bafe0(param_1,iVar1,uVar3);
    break;
  case 0x58:
    FUN_004bb050(param_1,iVar1,uVar3);
    break;
  case 0x59:
    FUN_004bb0c0(param_1,iVar1,uVar3);
    break;
  case 0x5d:
    iVar1 = FUN_0061a5a0(0xc);
    uStack_4 = 1;
    if (iVar1 != 0) {
      iVar1 = FUN_0067ba40();
      in_ECX[9] = iVar1;
      ExceptionList = pvStack_c;
      return;
    }
LAB_004c3ade:
    in_ECX[9] = 0;
    break;
  case 0x5e:
    FUN_004bc1d0(param_1,iVar1,uVar3);
  }
  ExceptionList = pvStack_c;
  return;
}

