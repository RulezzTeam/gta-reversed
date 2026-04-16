/*
 * Decompiled function
 * Entry address: 0x1297640
 * Signature: undefined FUN_01297640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x1779cf23 | (global)
 * CALLEE: ? @ 0x1779cfbf | (global)
 * CALLEE: ? @ 0x1779cfd7 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined2 | undefined2
 * TYPE: undefined * | undefined
 */

/* WARNING: Instruction at (ram,0x01297702) overlaps instruction at (ram,0x012976ff)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x01297699) */
/* WARNING: Removing unreachable block (ram,0x01297680) */
/* WARNING: Removing unreachable block (ram,0x0129774d) */
/* WARNING: Removing unreachable block (ram,0x01297759) */
/* WARNING: Removing unreachable block (ram,0x012976eb) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_01297640(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  char extraout_CL;
  uint in_ECX;
  int unaff_ESI;
  uint uVar5;
  char cVar6;
  bool in_SF;
  uint unaff_retaddr;
  uint *puVar7;
  undefined1 uVar8;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined2 uStack_f;
  short sVar9;
  
  if (!in_SF) {
    if (*(int *)(in_ECX + 8) != 0) {
      return in_ECX;
    }
    return in_ECX;
  }
  uVar4 = *(uint *)(in_ECX + 8);
  uVar8 = 1;
  func_0x1779cf23();
  sVar9 = 0xe36;
  *(int *)(unaff_ESI + 0x102444c7) = *(int *)(unaff_ESI + 0x102444c7) + -0x20e36;
  puVar7 = &DAT_01297610;
  uVar5 = 0;
  do {
    uVar5 = uVar5 ^ *puVar7;
    puVar7 = puVar7 + 1;
    sVar9 = sVar9 + -1;
  } while (sVar9 != 0);
  if (uVar4 != uVar5) {
    func_0x1779cfbf();
    func_0x1779cfd7(uVar8);
    uVar4 = in_ECX * 0x100;
    sVar9 = 0x66;
    uStack_11 = 0xd8;
    uStack_10 = 0x76;
    uStack_f = 0x129;
    uVar5 = 0;
    do {
      uVar5 = uVar5 ^ *(uint *)CONCAT22(uStack_f,CONCAT11(uStack_10,uStack_11));
      iVar1 = CONCAT22(uStack_f,CONCAT11(uStack_10,uStack_11)) + 4;
      uStack_11 = (undefined1)iVar1;
      uStack_10 = (undefined1)((uint)iVar1 >> 8);
      uStack_f = (undefined2)((uint)iVar1 >> 0x10);
      sVar9 = sVar9 + -1;
    } while (sVar9 != 0);
    if (0xfb5 < (int)uVar5) {
      uVar3 = CONCAT13(uStack_10,CONCAT12(uStack_11,2));
      cVar6 = uVar3 < 0x2c;
      if (uVar3 != 0x2c) {
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return uVar4;
      }
      uVar4 = (**(code **)(uVar4 + 0x24548bcc))();
      *(char *)(uVar5 + 0x8bd0235d) = (*(char *)(uVar5 + 0x8bd0235d) - extraout_CL) - cVar6;
      uVar4 = uVar4 & 0xffffff0c;
    }
    return uVar4;
  }
  return unaff_retaddr;
}

