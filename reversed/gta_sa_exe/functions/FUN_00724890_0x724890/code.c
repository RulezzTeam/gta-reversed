/*
 * Decompiled function
 * Entry address: 0x724890
 * Signature: undefined FUN_00724890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007221c0 @ 0x7221c0 | (global)
 * CALLEE: thunk_FUN_00541336 @ 0x541330 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc40404 | DAT_00c40404 | read | type:— | value:../../data/globals/DAT_00c40404/code.c | xrefs:../../data/globals/DAT_00c40404/references.md
 */

void FUN_00724890(void)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  short sVar10;
  int iVar11;
  undefined4 *puStack_4;
  
  iVar8 = 0;
  puStack_4 = (undefined4 *)0x0;
  if (DAT_00c7c6f8 != 0) {
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
    (**(code **)(DAT_00c97b24 + 0x20))(8,0);
    (**(code **)(DAT_00c97b24 + 0x20))(10,2);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
    iVar7 = 0;
    iVar11 = 0;
    DAT_00c4b954 = 0;
    DAT_00c4b950 = 0;
    if (0 < DAT_00c7c6f8) {
      pbVar9 = &DAT_00c7d2ae;
      do {
        if ((0xfc0 < iVar7) || (0x7c0 < iVar11)) {
          FUN_007221c0();
          iVar7 = DAT_00c4b954;
          iVar11 = DAT_00c4b950;
        }
        bVar2 = pbVar9[1];
        bVar3 = *pbVar9;
        bVar4 = pbVar9[-1];
        if (pbVar9[-2] == 1) {
          if (puStack_4 != DAT_00c40404) {
            FUN_007221c0();
            (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c40404);
            puStack_4 = DAT_00c40404;
            iVar7 = DAT_00c4b954;
            iVar11 = DAT_00c4b950;
          }
          uVar1 = *(undefined4 *)(pbVar9 + -0x26);
          uVar5 = *(undefined4 *)(pbVar9 + -0x56);
          uVar6 = ((bVar4 | 0xffffff00) << 8 | (uint)bVar3) << 8 | (uint)bVar2;
          (&DAT_00c4d970)[iVar11 * 9] = uVar6;
          (&DAT_00c4d958)[iVar11 * 9] = uVar5;
          (&DAT_00c4d95c)[iVar11 * 9] = *(undefined4 *)(pbVar9 + -0x52);
          (&DAT_00c4d960)[iVar11 * 9] = *(undefined4 *)(pbVar9 + -0x4e);
          uVar5 = *(undefined4 *)(pbVar9 + -0x4a);
          sVar10 = (short)iVar11;
          (&DAT_00c4b958)[iVar7] = sVar10;
          (&DAT_00c4d974)[iVar11 * 9] = uVar1;
          iVar7 = iVar7 + 6;
          (&DAT_00c4d978)[iVar11 * 9] = *(undefined4 *)(pbVar9 + -0x22);
          (&DAT_00c4d994)[iVar11 * 9] = uVar6;
          uVar1 = *(undefined4 *)(pbVar9 + -0x1e);
          (&DAT_00c4d97c)[iVar11 * 9] = uVar5;
          (&DAT_00c4d980)[iVar11 * 9] = *(undefined4 *)(pbVar9 + -0x46);
          (&DAT_00c4d984)[iVar11 * 9] = *(undefined4 *)(pbVar9 + -0x42);
          uVar5 = *(undefined4 *)(pbVar9 + -0x3e);
          (&DAT_00c4d998)[iVar11 * 9] = uVar1;
          DAT_00c4b954 = iVar7;
          (&DAT_00c4d99c)[iVar11 * 9] = *(undefined4 *)(pbVar9 + -0x1a);
          uVar1 = *(undefined4 *)(pbVar9 + -0x16);
          (&DAT_00c4d9b8)[iVar11 * 9] = uVar6;
          (&DAT_00c4d9a0)[iVar11 * 9] = uVar5;
          (&DAT_00c4d9a4)[iVar11 * 9] = *(undefined4 *)(pbVar9 + -0x3a);
          (&DAT_00c4d9a8)[iVar11 * 9] = *(undefined4 *)(pbVar9 + -0x36);
          (&DAT_00c4d9bc)[iVar11 * 9] = uVar1;
          (&DAT_00c4d9c0)[iVar11 * 9] = *(undefined4 *)(pbVar9 + -0x12);
          uVar1 = *(undefined4 *)(pbVar9 + -0xe);
          (&DAT_00c4d9dc)[iVar11 * 9] = uVar6;
          (&DAT_00c4d9c4)[iVar11 * 9] = *(undefined4 *)(pbVar9 + -0x32);
          (&DAT_00c4d9c8)[iVar11 * 9] = *(undefined4 *)(pbVar9 + -0x2e);
          (&DAT_00c4d9cc)[iVar11 * 9] = *(undefined4 *)(pbVar9 + -0x2a);
          (&DAT_00c4d9e0)[iVar11 * 9] = uVar1;
          (&DAT_00c4d9e4)[iVar11 * 9] = *(undefined4 *)(pbVar9 + -10);
          *(short *)(&DAT_00c4b94e + iVar7 * 2) = sVar10 + 1;
          *(short *)((int)&DAT_00c4b950 + iVar7 * 2) = sVar10 + 2;
          *(short *)((int)&DAT_00c4b950 + iVar7 * 2 + 2) = sVar10 + 2;
          *(short *)((int)&DAT_00c4b954 + iVar7 * 2) = sVar10 + 1;
          *(short *)((int)&DAT_00c4b954 + iVar7 * 2 + 2) = sVar10 + 3;
          iVar11 = iVar11 + 4;
          DAT_00c4b950 = iVar11;
        }
        iVar8 = iVar8 + 1;
        pbVar9 = pbVar9 + 0x58;
      } while (iVar8 < DAT_00c7c6f8);
      if (iVar7 != 0) {
        thunk_FUN_00541336();
        iVar8 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,1);
        if (iVar8 != 0) {
          FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
          FUN_007ef520();
        }
        DAT_00c4b950 = 0;
        DAT_00c4b954 = 0;
      }
    }
    DAT_00c7c6f8 = 0;
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
    (**(code **)(DAT_00c97b24 + 0x20))(8,1);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  }
  return;
}

