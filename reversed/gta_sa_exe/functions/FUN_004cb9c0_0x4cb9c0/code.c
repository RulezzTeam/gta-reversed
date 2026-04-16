/*
 * Decompiled function
 * Entry address: 0x4cb9c0
 * Signature: undefined FUN_004cb9c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fed70 @ 0x7fed70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_004cb9c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int unaff_ESI;
  uint uVar6;
  
  bVar5 = *(byte *)(param_1 + 0x23);
  uVar6 = (uint)bVar5 << 8;
  if ((uVar6 & 0x6000) == 0) {
    iVar3 = ((uVar6 & 0xf00) >> 8) * 8;
    *(undefined4 *)(unaff_ESI + 0x18) = *(undefined4 *)(&DAT_0085c670 + iVar3);
    puVar1 = (undefined4 *)(param_1 + 0x10);
    puVar2 = (undefined4 *)(param_1 + 0xc);
    *(undefined *)(unaff_ESI + 8) = (&DAT_0085c675)[iVar3];
    FUN_007fed70(puVar2,puVar1,CONCAT11(bVar5,*(undefined1 *)(param_1 + 0x20)));
    (**(code **)(*DAT_00c97c28 + 0x14))(DAT_00c97c28);
    uVar6 = ~(uVar6 >> 0xf) & 1;
    bVar5 = *(byte *)(unaff_ESI + 10) & 0xf;
    if ((*(byte *)(unaff_ESI + 9) & 0xf) == 0) {
      iVar3 = (**(code **)(*DAT_00c97c28 + 0x5c))
                        (DAT_00c97c28,*puVar2,*puVar1,uVar6,-(uint)(bVar5 != 0) & 0x400 | 1,
                         *(undefined4 *)(unaff_ESI + 0x18),0);
    }
    else {
      iVar3 = (**(code **)(*DAT_00c97c28 + 100))
                        (DAT_00c97c28,*puVar2,uVar6,-(uint)(bVar5 != 0) & 0x400 | 1);
    }
    if (iVar3 != -0x7789fe84) {
      if (iVar3 < 0) {
        bVar5 = *(byte *)(unaff_ESI + 10) & 0xf;
        iVar3 = DAT_00c9c048;
        if ((*(byte *)(unaff_ESI + 9) & 0xf) == 0) {
          iVar4 = (**(code **)(*DAT_00c97c28 + 0x5c))
                            (DAT_00c97c28,*puVar2,*puVar1,uVar6,-(uint)(bVar5 != 0) & 0x400,
                             DAT_00c9c048,0);
        }
        else {
          iVar4 = (**(code **)(*DAT_00c97c28 + 100))
                            (DAT_00c97c28,*puVar2,uVar6,-(uint)(bVar5 != 0) & 0x400);
        }
        if (iVar4 < 0) {
          return 0;
        }
        *(undefined1 *)(iVar3 + 0x23) = *(undefined1 *)((int)&DAT_00b4e7e0 + DAT_00c9c048 * 4 + 3);
        *(undefined4 *)(iVar3 + 0x14) = DAT_00c9bef4;
      }
      return 1;
    }
  }
  return 0;
}

