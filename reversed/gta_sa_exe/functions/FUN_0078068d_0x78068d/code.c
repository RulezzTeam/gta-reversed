/*
 * Decompiled function
 * Entry address: 0x78068d
 * Signature: undefined FUN_0078068d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0077f21d @ 0x77f21d | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: undefined2 * | undefined2
 */

int FUN_0078068d(uint param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  int iStack_8;
  
  iVar6 = param_1;
  if (param_2 == (int *)0x0) {
    return -0x7789f794;
  }
  iVar4 = FUN_0077f21d(&iStack_8);
  if (iVar4 < 0) {
    return iVar4;
  }
  uVar5 = *(uint *)(iStack_8 + 8) & 0xffff0000;
  if (uVar5 == 0xfffe0000) {
    bVar3 = true;
LAB_007806ea:
    iVar4 = *(int *)(iStack_8 + 0xc);
    if (iVar4 != 0) {
      if (*(uint *)(param_1 + 8) < (uint)(*(int *)(iStack_8 + 0x10) + iVar4 * 0x14))
      goto LAB_007806d3;
      piVar1 = (int *)(param_1 + 0xc);
      param_1 = 0;
      if (iVar4 != 0) {
        puVar7 = (undefined2 *)(*piVar1 + *(int *)(iStack_8 + 0x10) + 8);
        do {
          iVar4 = *(int *)(puVar7 + 4);
          if (iVar4 != 0) {
            sVar2 = puVar7[-2];
            if (sVar2 == 2) {
              if (bVar3) {
                iVar4 = (**(code **)(*param_2 + 0x178))();
              }
              else {
                iVar4 = (**(code **)(*param_2 + 0x1b4))
                                  (param_2,puVar7[-1],*(int *)(iVar6 + 0xc) + iVar4,*puVar7);
              }
            }
            else if ((sVar2 == 1) && (bVar3)) {
              iVar4 = (**(code **)(*param_2 + 0x180))
                                (param_2,puVar7[-1],*(int *)(iVar6 + 0xc) + iVar4,*puVar7);
            }
            else {
              if ((sVar2 != 0) || (!bVar3)) goto LAB_007806d3;
              iVar4 = (**(code **)(*param_2 + 0x188))
                                (param_2,puVar7[-1],*(int *)(iVar6 + 0xc) + iVar4,*puVar7);
            }
            if (iVar4 < 0) {
              return iVar4;
            }
          }
          param_1 = param_1 + 1;
          puVar7 = puVar7 + 10;
        } while (param_1 < *(uint *)(iStack_8 + 0xc));
      }
    }
    iVar6 = 0;
  }
  else {
    if (uVar5 == 0xffff0000) {
      bVar3 = false;
      goto LAB_007806ea;
    }
LAB_007806d3:
    iVar6 = -0x7789f4a7;
  }
  return iVar6;
}

