/*
 * Decompiled function
 * Entry address: 0x765ea1
 * Signature: undefined FUN_00765ea1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007656e0 @ 0x7656e0 | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_00765ea1(uint *param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iStack_8;
  
  piVar4 = param_3;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  uVar1 = *param_1 & 0xffff0000;
  if ((uVar1 == 0x46580000) || (uVar1 == 0xfffe0000)) {
LAB_00765f4d:
    iVar2 = 0;
  }
  else {
    if (uVar1 == 0xffff0000) {
      iStack_8 = 0;
      iVar2 = FUN_007656e0(param_1,0x42415443,&iStack_8,&param_1);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (iStack_8 == 0) goto LAB_00765f4d;
      if (&DAT_00000013 < param_1) {
        puVar3 = (undefined4 *)(*(int *)(iStack_8 + 0x10) + iStack_8);
        if ((uint *)((*(int *)(iStack_8 + 0xc) * 5 + 5) * 4) <= param_1) {
          iVar2 = 0;
          uVar1 = 0;
          if (*(int *)(iStack_8 + 0xc) != 0) {
            do {
              if (*(short *)(puVar3 + 1) == 3) {
                if ((param_1 <= (uint *)*puVar3) || (iVar2 == 0x10)) goto LAB_00765ed4;
                *(undefined1 **)(param_2 + iVar2 * 4) = (undefined1 *)((int)*puVar3 + iStack_8);
                iVar2 = iVar2 + 1;
                piVar4 = param_3;
              }
              uVar1 = uVar1 + 1;
              puVar3 = puVar3 + 5;
            } while (uVar1 < *(uint *)(iStack_8 + 0xc));
          }
          if (piVar4 != (int *)0x0) {
            *piVar4 = iVar2;
          }
          goto LAB_00765f4d;
        }
      }
    }
LAB_00765ed4:
    iVar2 = -0x7789f4a7;
  }
  return iVar2;
}

