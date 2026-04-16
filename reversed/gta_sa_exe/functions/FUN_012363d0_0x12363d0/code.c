/*
 * Decompiled function
 * Entry address: 0x12363d0
 * Signature: undefined FUN_012363d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3c9d0 @ 0xe3c9d0 | (global)
 * CALLEE: ? @ 0x1773be52 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x01236429) overlaps instruction at (ram,0x01236426)
    */
/* WARNING: Removing unreachable block (ram,0x012365c8) */

uint FUN_012363d0(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  byte extraout_CL;
  int unaff_EBX;
  int *piVar6;
  undefined2 in_SS;
  char cVar7;
  bool in_ZF;
  short sVar8;
  undefined1 uVar9;
  undefined1 uStack_f;
  undefined2 uStack_e;
  
  if (in_ZF) {
    uVar5 = FUN_00e3c9d0(param_2);
    if ((uVar5 & 0xff) == 0) {
      return uVar5;
    }
    uVar9 = (undefined1)uVar5;
    uStack_f = (undefined1)(uVar5 >> 8);
    func_0x1773be52(in_SS,uVar9,0x10cc);
    uVar5 = (uint)CONCAT11(uStack_f,uVar9);
    sVar8 = 0x3b;
    piVar6 = (int *)0x1236568;
    uStack_e = 0x5c1a;
    uVar9 = 0xf9;
    uStack_f = 0xcd;
    do {
      iVar3 = *piVar6;
      uVar2 = CONCAT22(uStack_e,CONCAT11(uStack_f,uVar9)) + iVar3;
      uVar9 = (undefined1)uVar2;
      uStack_f = (undefined1)(uVar2 >> 8);
      uStack_e = (undefined2)(uVar2 >> 0x10);
      piVar6 = piVar6 + 1;
      sVar8 = sVar8 + -1;
    } while (sVar8 != 0);
    if (0x530 < (uVar2 | 1)) {
      cVar7 = '\0';
      if (((uVar2 | 1) - 0x531 & 0xffff) != 0) {
        pcVar4 = (code *)swi(3);
        uVar5 = (*pcVar4)();
        return uVar5;
      }
      uVar5 = (**(code **)(iVar3 + 0x24548bcc))();
      *(char *)(unaff_EBX + -0x782fccee) =
           (*(char *)(unaff_EBX + -0x782fccee) - extraout_CL) - cVar7;
      pbVar1 = (byte *)(unaff_EBX + -0x74efdb94);
      *pbVar1 = *pbVar1 >> (extraout_CL & 7) | *pbVar1 << 8 - (extraout_CL & 7);
      uVar5 = uVar5 & 0xffffff0c;
    }
    return uVar5;
  }
  uVar5 = FUN_00e3c9d0(param_2);
  if ((uVar5 & 0xff) != 0) {
    return uVar5;
  }
  return uVar5;
}

