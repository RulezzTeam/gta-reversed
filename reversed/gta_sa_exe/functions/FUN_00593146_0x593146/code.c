/*
 * Decompiled function
 * Entry address: 0x593146
 * Signature: undefined FUN_00593146(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005911e0 @ 0x5911e0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00592aa0 @ 0x592aa0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_00593146(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  int iVar5;
  int iVar6;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  int iStack00000034;
  int iStack0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int *in_stack_00000054;
  int *in_stack_00000058;
  int *in_stack_0000005c;
  int *in_stack_00000060;
  undefined4 *in_stack_00000064;
  undefined4 *in_stack_00000068;
  
  iVar2 = in_stack_0000004c;
  iVar1 = in_stack_00000048;
  iVar3 = FUN_005911e0();
  iStack0000003c = 100;
  if ((in_stack_00000048 != -1) && (in_stack_0000004c != -1)) {
    iStack0000003c = 1;
  }
  if ((iVar3 == 0) || (iStack00000034 = 0, iStack0000003c == 0)) {
    iVar4 = 0;
  }
  else {
    while( true ) {
      if (iVar1 == -1) {
        _rand();
        in_stack_00000048 = FUN_00821b40();
      }
      if ((in_stack_00000048 == 1) || (in_stack_00000048 == 3)) {
        if (iVar2 == -1) {
          _rand();
          in_stack_0000004c = FUN_00821b40();
        }
        iVar5 = in_stack_00000050;
        iVar6 = in_stack_0000004c;
        if (in_stack_00000048 != 1) {
          iVar5 = ((uint)*(byte *)(*(int *)(unaff_EBX + 0x14) + 2) - (uint)*(byte *)(iVar3 + 0xd)) -
                  in_stack_00000050;
        }
      }
      else {
        if (iVar2 == -1) {
          _rand();
          in_stack_0000004c = FUN_00821b40();
        }
        iVar5 = in_stack_0000004c;
        iVar6 = in_stack_00000050;
        if (in_stack_00000048 != 2) {
          iVar6 = ((uint)*(byte *)(*(int *)(unaff_EBX + 0x14) + 3) - (uint)*(byte *)(iVar3 + 0xd)) -
                  in_stack_00000050;
        }
      }
      iVar4 = FUN_00592aa0(iVar3,iVar5,iVar6,in_stack_00000040,in_stack_00000044);
      if (iVar4 != 0) break;
      iStack00000034 = iStack00000034 + 1;
      if (iStack0000003c <= iStack00000034) {
        return 0;
      }
    }
    if (in_stack_00000054 != (int *)0x0) {
      *in_stack_00000054 = in_stack_00000048;
    }
    if (in_stack_00000058 != (int *)0x0) {
      *in_stack_00000058 = in_stack_0000004c;
    }
    if (in_stack_0000005c != (int *)0x0) {
      *in_stack_0000005c = iVar5;
    }
    if (in_stack_00000060 != (int *)0x0) {
      *in_stack_00000060 = iVar6;
    }
    if (in_stack_00000064 != (undefined4 *)0x0) {
      *in_stack_00000064 = in_stack_00000028;
    }
    if (in_stack_00000068 != (undefined4 *)0x0) {
      *in_stack_00000068 = in_stack_0000002c;
      return iVar4;
    }
  }
  return iVar4;
}

