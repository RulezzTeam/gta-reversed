/*
 * Decompiled function
 * Entry address: 0x599bd5
 * Signature: undefined FUN_00599bd5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005911e0 @ 0x5911e0 | (global)
 * CALLEE: FUN_00592aa0 @ 0x592aa0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00599bd5(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_EDX;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  int iVar5;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  
  iVar1 = FUN_005911e0(in_EDX,unaff_EDI,0xffffffff,*(undefined1 *)(in_EAX + 0x1f));
  uVar2 = FUN_005911e0((int)*(char *)(unaff_ESI + 0x790),unaff_EDI + 1,*(undefined2 *)(iVar1 + 10),
                       *(undefined1 *)(*(int *)(unaff_ESI + 0x14) + 0x1f));
  uVar3 = FUN_005911e0((int)*(char *)(unaff_ESI + 0x790),unaff_EDI + 2,*(undefined2 *)(iVar1 + 10),
                       *(undefined1 *)(*(int *)(unaff_ESI + 0x14) + 0x1f));
  iVar5 = in_stack_00000024;
  iVar4 = in_stack_00000020;
  if ((unaff_EBX != 2) && (unaff_EBX != 0)) {
    FUN_00592aa0(iVar1,in_stack_00000020,in_stack_00000024,0,1,unaff_EBX,&stack0x00000028,
                 &stack0x0000001c,0);
    iVar4 = in_stack_0000002c + -2;
    iVar5 = iVar5 + in_stack_0000001c;
    if (0 < iVar4) {
      do {
        FUN_00592aa0(uVar3,in_stack_00000020,iVar5,0,1,unaff_EBX,&stack0x00000028,&stack0x0000001c,0
                    );
        iVar5 = iVar5 + in_stack_0000001c;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_00592aa0(uVar2,in_stack_00000020,iVar5,0,1,unaff_EBX,&stack0x00000028,&stack0x0000001c,0);
    return 1;
  }
  FUN_00592aa0(iVar1,in_stack_00000020,in_stack_00000024,0,1,unaff_EBX,&stack0x00000028,
               &stack0x0000001c,0);
  iVar5 = in_stack_0000002c + -2;
  iVar4 = iVar4 + in_stack_00000028;
  if (0 < iVar5) {
    do {
      FUN_00592aa0(uVar3,iVar4,in_stack_00000024,0,1,unaff_EBX,&stack0x00000028,&stack0x0000001c,0);
      iVar4 = iVar4 + in_stack_00000028;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_00592aa0(uVar2,iVar4,in_stack_00000024,0,1,unaff_EBX,&stack0x00000028,&stack0x0000001c,0);
  return 1;
}

