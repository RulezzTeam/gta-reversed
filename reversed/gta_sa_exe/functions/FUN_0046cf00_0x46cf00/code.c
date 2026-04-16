/*
 * Decompiled function
 * Entry address: 0x46cf00
 * Signature: undefined FUN_0046cf00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: FUN_0046b270 @ 0x46b270 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_0046b3d0 @ 0x46b3d0 | (global)
 * CALLEE: FUN_0046cd80 @ 0x46cd80 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

void FUN_0046cf00(void)

{
  char cVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] != 0) {
    puVar4 = (undefined4 *)FUN_0056e250((uint)DAT_00b7cd74);
    uStack_c = *puVar4;
    uStack_8 = puVar4[1];
    uStack_4 = puVar4[2];
    piVar7 = &DAT_00a476b0;
    iVar6 = 0x96;
    do {
      iVar2 = *piVar7;
      if (iVar2 != 0) {
        cVar1 = (&DAT_00a90cf2)[(short)piVar7[1] * 0x14];
        switch(cVar1) {
        case '\0':
        case '\x03':
          if (cVar1 == '\x01') {
            *(uint *)(iVar2 + 0x140) = *(uint *)(iVar2 + 0x140) & 0xffefffff | 0x200000;
          }
          if ((&DAT_00964e08)
              [*(short *)(&DAT_00a90cf0 + (uint)*(byte *)(iVar2 + 0x794) * 0x14) * 0x14] == '\x01')
          {
            FUN_0046b270(*(byte *)(iVar2 + 0x794),iVar2,0);
          }
          else {
            FUN_004087e0(*(short *)(&DAT_00a90cf0 + (uint)*(byte *)(iVar2 + 0x794) * 0x14) + 0x6676,
                         4);
          }
          break;
        case '\x01':
        case '\x04':
          uVar5 = *(uint *)(iVar2 + 0x140) >> 0x14 & 3;
          if (uVar5 == 1) {
            cVar3 = FUN_0046b3d0(iVar2,&uStack_c);
            if (cVar3 != '\0') goto LAB_0046d00e;
          }
          else if (uVar5 == 2) {
LAB_0046d00e:
            FUN_0046cd80(*(undefined1 *)(iVar2 + 0x168),iVar2,cVar1,0);
          }
        }
      }
      piVar7 = piVar7 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}

