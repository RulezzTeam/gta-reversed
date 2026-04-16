/*
 * Decompiled function
 * Entry address: 0x776527
 * Signature: undefined FUN_00776527(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007850ce @ 0x7850ce | (global)
 * CALLEE: FUN_007850b8 @ 0x7850b8 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: FUN_007764ad @ 0x7764ad | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: bool | bool
 */

int FUN_00776527(int param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  uint uVar5;
  uint uStack_8;
  
  bVar1 = true;
  if (param_3 != 0) {
    uStack_8 = param_3;
    piVar4 = param_2;
    do {
      while( true ) {
        iVar2 = FUN_007850ce();
        if ((*(int *)(iVar2 + 0x20) == -1) || (*(int *)(iVar2 + 4) != -1)) break;
        *piVar4 = *(int *)(iVar2 + 0x20);
      }
      iVar3 = FUN_007850b8();
      if (((*(byte *)(iVar3 + 4) & 0x80) == 0) || (*(int *)(iVar2 + 4) != -1)) {
        bVar1 = false;
      }
      piVar4 = piVar4 + 1;
      uStack_8 = uStack_8 - 1;
    } while (uStack_8 != 0);
  }
  uVar5 = 0;
  if ((param_1 != 0) && (bVar1)) {
    if (param_3 != 0) {
      do {
        iVar2 = FUN_007850ce();
        iVar2 = FUN_00784f26(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),0,0,
                             *(undefined8 *)(iVar2 + 0x10));
        param_2[uVar5] = iVar2;
        if (iVar2 == -1) {
          return -0x7ff8fff2;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_3);
    }
    iVar2 = FUN_007764ad(param_1,param_2,*(undefined4 *)(*(int *)(in_ECX + 8) + 0x50),1,1,0,0);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  return 0;
}

