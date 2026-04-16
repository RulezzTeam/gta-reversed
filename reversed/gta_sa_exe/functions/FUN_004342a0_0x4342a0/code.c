/*
 * Decompiled function
 * Entry address: 0x4342a0
 * Signature: undefined FUN_004342a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00569660 @ 0x569660 | (global)
 * CALLEE: FUN_00536be0 @ 0x536be0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_01565300 @ 0x463c40 | (global)
 * CALLEE: FUN_00486b00 @ 0x486b00 | (global)
 * CALLEE: thunk_FUN_00401c57 @ 0x6af420 | (global)
 * CALLEE: FUN_00432cb0 @ 0x432cb0 | (global)
 * CALLEE: FUN_006beeb0 @ 0x6beeb0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: float10 | float10
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

void FUN_004342a0(int *param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 undefined4 param_5,char param_6)

{
  byte bVar1;
  int iVar2;
  float10 fVar3;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  
  iVar2 = ((int)param_1 - *DAT_00b74494) / 0xa18;
  bVar1 = *(byte *)(DAT_00b74494[1] + iVar2);
  if (param_4 < -100.0 != (param_4 == -100.0)) {
    uStack_18 = param_3;
    fStack_1c = (float)param_2;
    uStack_20 = 0x4342f2;
    fVar3 = (float10)FUN_00569660();
    param_4 = (float)fVar3;
  }
  if (param_6 != '\0') {
    uStack_18 = 0x434308;
    fVar3 = (float10)FUN_00536be0();
    param_4 = (float)(fVar3 + (float10)param_4);
  }
  uStack_18 = 0;
  fStack_1c = 6.177048e-39;
  (**(code **)(*param_1 + 0x10))();
  uStack_20 = 0x434324;
  fStack_1c = (float)((uint)bVar1 + iVar2 * 0x100);
  thunk_FUN_01565300();
  fStack_1c = param_4;
  uStack_20 = param_3;
  if (param_1[0x164] == 5) {
    (**(code **)(*param_1 + 0x38))();
    uStack_20 = param_2;
    fStack_1c = (float)param_3;
    FUN_00486b00(&uStack_20,param_1);
    *(undefined1 *)((int)param_1 + 0x3bb) = 0;
    return;
  }
  (**(code **)(*param_1 + 0x38))(param_1,param_2);
  iVar2 = param_1[0x164];
  if (iVar2 != 0) {
    if (iVar2 == 9) {
      FUN_006beeb0();
      goto LAB_004343bc;
    }
    if (iVar2 != 0xb) goto LAB_004343bc;
  }
  thunk_FUN_00401c57();
LAB_004343bc:
  uStack_20 = param_2;
  fStack_1c = (float)param_3;
  FUN_00486b00(&uStack_20,param_1);
  FUN_00432cb0(param_1);
  *(undefined1 *)((int)param_1 + 0x3bb) = 0;
  return;
}

