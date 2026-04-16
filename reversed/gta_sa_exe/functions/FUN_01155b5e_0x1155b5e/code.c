/*
 * Decompiled function
 * Entry address: 0x1155b5e
 * Signature: undefined FUN_01155b5e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01154320 @ 0x1154320 | (global)
 * CALLEE: FUN_01166ad0 @ 0x1166ad0 | (global)
 * CALLEE: FUN_01166ac4 @ 0x1166ac4 | (global)
 * CALLEE: FUN_01166a8e @ 0x1166a8e | (global)
 * CALLEE: FUN_01155c73 @ 0x1155c73 | (global)
 * CALLEE: FUN_01155ca2 @ 0x1155ca2 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01155b5e(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_EDX;
  undefined1 *unaff_EBX;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 auStack_810 [2048];
  undefined1 auStack_10 [4];
  int iStack_c;
  undefined4 uStack_8;
  
  iStack_c = 0x200;
  uStack_8 = 0;
  PTR_DAT_0141c762 = (undefined *)&DAT_0141c76a;
  DAT_0141c76a = 0;
  iVar1 = FUN_01154320(0x80000002,s_System_CurrentControlSet_Control_014beb46,&uStack_8);
  if (iVar1 == 0) {
    piVar4 = &iStack_c;
    unaff_EBX = auStack_810;
    uVar2 = FUN_01166ad0(uStack_8,s_ClassGUID_014beae9,0,auStack_10,unaff_EBX);
    FUN_01166ac4(uStack_8,uVar2);
    uStack_8 = 0;
    if (piVar4 == (int *)0x0) {
      FUN_01166a8e(&DAT_0141c76a,s_System_CurrentControlSet_Control_014beb87,auStack_810);
      iVar1 = FUN_01154320(0x80000002,&DAT_0141c76a,&uStack_8);
      if (iVar1 == 0) {
        iVar1 = FUN_01155c73();
        unaff_EBX = (undefined1 *)0x316d6973;
        if (iVar1 == 0) {
          puVar3 = (undefined4 *)((int)&DAT_0141c76a + iStack_c);
          _DAT_0141c766 = puVar3;
          *puVar3 = 0;
          FUN_01155c73();
          *(undefined4 *)((int)puVar3 + iStack_c) = 0;
          goto LAB_01155c3c;
        }
      }
    }
  }
  if (unaff_EBX != (undefined1 *)0x316d6973) {
    DAT_0141c76a = 0;
    return CONCAT44(in_EDX,0xffffffff);
  }
  _DAT_0141c766 = &DAT_0141c76a;
  DAT_0141c76a = 0;
LAB_01155c3c:
  FUN_01155ca2();
  return CONCAT44(in_EDX,&PTR_DAT_0141c762);
}

