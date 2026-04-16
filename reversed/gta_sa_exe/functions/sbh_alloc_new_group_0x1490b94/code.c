/*
 * Decompiled function
 * Entry address: 0x1490b94
 * Signature: undefined ___sbh_alloc_new_group(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011110, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_alloc_new_group
   
   Library: Visual Studio 2003 Release */

int ___sbh_alloc_new_group(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar7 = 0;
  for (iVar3 = *(int *)(param_1 + 8); -1 < iVar3; iVar3 = iVar3 << 1) {
    iVar7 = iVar7 + 1;
  }
  iVar3 = iVar7 * 0x204 + 0x144 + iVar2;
  iVar6 = 0x3f;
  iVar4 = iVar3;
  do {
    *(int *)(iVar4 + 8) = iVar4;
    *(int *)(iVar4 + 4) = iVar4;
    iVar4 = iVar4 + 8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  uVar8 = iVar7 * 0x8000 + *(int *)(param_1 + 0xc);
  iVar6 = (*_DAT_10011110)(uVar8,0x8000,0x1000,4);
  if (iVar6 == 0) {
    iVar7 = -1;
  }
  else {
    if (uVar8 <= uVar8 + 0x7000) {
      piVar5 = (int *)(uVar8 + 0x10);
      iVar6 = ((uVar8 + 0x7000) - uVar8 >> 0xc) + 1;
      do {
        piVar5[-2] = -1;
        piVar5[0x3fb] = -1;
        *piVar5 = (int)(piVar5 + 0x3ff);
        piVar5[-1] = 0xff0;
        piVar5[1] = (int)(piVar5 + -0x401);
        piVar5[0x3fa] = 0xff0;
        piVar5 = piVar5 + 0x400;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    *(uint *)(iVar3 + 0x1fc) = uVar8 + 0xc;
    *(int *)(uVar8 + 0x14) = iVar3 + 0x1f8;
    *(uint *)(iVar3 + 0x200) = uVar8 + 0x700c;
    *(int *)(uVar8 + 0x7010) = iVar3 + 0x1f8;
    *(undefined4 *)(iVar2 + 0x44 + iVar7 * 4) = 0;
    *(undefined4 *)(iVar2 + 0xc4 + iVar7 * 4) = 1;
    cVar1 = *(char *)(iVar2 + 0x43);
    *(char *)(iVar2 + 0x43) = cVar1 + '\x01';
    if (cVar1 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar7 & 0x1f));
  }
  return iVar7;
}

