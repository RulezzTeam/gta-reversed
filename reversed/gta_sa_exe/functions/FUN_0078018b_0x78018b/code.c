/*
 * Decompiled function
 * Entry address: 0x78018b
 * Signature: undefined FUN_0078018b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0077f21d @ 0x77f21d | (global)
 * CALLEE: FUN_0077f23d @ 0x77f23d | (global)
 * CALLEE: FUN_0077f17e @ 0x77f17e | (global)
 * CALLEE: FUN_0077f381 @ 0x77f381 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 */

int FUN_0078018b(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uStack_24;
  short sStack_1e;
  short sStack_1c;
  int iStack_10;
  uint *puStack_c;
  int *piStack_8;
  
  iVar1 = param_1;
  if (param_2 == 0) {
    iVar1 = FUN_0077f21d(&param_1);
    if (((iVar1 < 0) || (*(uint *)(param_1 + 0xc) <= param_3)) || (0xfffd < param_3)) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_3 + 1;
    }
  }
  else {
    iVar2 = FUN_0077f23d(param_2,&puStack_c,&param_2,0);
    if (((-1 < iVar2) && (param_3 < *(ushort *)(param_2 + 10))) &&
       (*(int *)(param_2 + 0xc) + (uint)*(ushort *)(param_2 + 10) * 8 <= *(uint *)(iVar1 + 8))) {
      iVar1 = *(int *)(iVar1 + 0xc);
      iVar3 = *(int *)(param_2 + 0xc) + iVar1;
      puVar4 = puStack_c;
      puVar5 = &uStack_24;
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      uVar6 = 0;
      piStack_8 = (int *)(iVar3 + 4);
      iStack_10 = iVar3;
      if (*piStack_8 != 0) {
        while (*piStack_8 + 0x10U <= *(uint *)(param_1 + 8)) {
          iVar2 = *piStack_8 + iVar1;
          param_2 = iVar2;
          sStack_1c = FUN_0077f17e(&uStack_24,iVar2);
          sStack_1c = sStack_1c * *(short *)(iVar2 + 8);
          if (uVar6 == param_3) {
            uStack_24 = *(uint *)(iStack_10 + uVar6 * 8);
            if ((uStack_24 != 0) && (uStack_24 < *(uint *)(param_1 + 8))) {
              iVar1 = FUN_0077f381(&uStack_24,iVar2);
              return iVar1;
            }
            break;
          }
          sStack_1e = sStack_1e + sStack_1c;
          piStack_8 = piStack_8 + 2;
          uVar6 = uVar6 + 1;
          if (*piStack_8 == 0) break;
        }
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

