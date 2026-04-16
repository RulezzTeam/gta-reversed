/*
 * Decompiled function
 * Entry address: 0x4dfe30
 * Signature: undefined FUN_004dfe30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01563850 @ 0x4063e0 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: thunk_FUN_0156c2c0 @ 0x406a20 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: short * | short
 * TYPE: int | int
 */

void FUN_004dfe30(void)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iStack_4;
  
  iStack_4 = 0;
  psVar6 = (short *)((int)in_ECX + 0x3e);
  do {
    iVar2 = *(int *)(psVar6 + -3);
    if (iVar2 == 1) {
      iVar2 = thunk_FUN_01563850((int)*(short *)((int)in_ECX + 0x66a));
      if (iVar2 == 0) {
        if (psVar6[1] == -1) {
          iVar2 = (*(int *)(psVar6 + -9) + 0x12c4U >> 0xb) + 2;
        }
        else {
          iVar2 = 4;
        }
        uVar5 = *(uint *)(psVar6 + -0xb);
        iVar3 = FUN_0072f420(iVar2 << 0xb,0);
        *(int *)(psVar6 + -5) = iVar3;
        *(uint *)(psVar6 + -7) = *(int *)(psVar6 + -0xb) + (uVar5 >> 0xb) * -0x800 + iVar3;
        thunk_FUN_0156c2c0((int)*(short *)((int)in_ECX + 0x66a),iVar3,
                           *(uint *)(in_ECX[8] + (uint)*(byte *)(psVar6 + 2) * 4) | uVar5 >> 0xb,
                           iVar2);
        psVar6[-0xffffffff00000003] = 2;
        psVar6[-0xffffffff00000002] = 0;
      }
    }
    else if (iVar2 == 2) {
      iVar2 = thunk_FUN_01563850((int)*(short *)((int)in_ECX + 0x66a));
      if (iVar2 == 0) {
        puVar7 = *(undefined4 **)(psVar6 + -7);
        if (psVar6[1] == -1) {
          uVar5 = *(uint *)(psVar6 + -9);
          puVar7 = puVar7 + 0x4b1;
          puVar8 = (undefined4 *)(**(int **)(psVar6 + -0xd) + in_ECX[7]);
          for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
          puVar7 = *(undefined4 **)(psVar6 + -7);
          puVar8 = (undefined4 *)(*psVar6 * 0x12d4 + 0x14 + *in_ECX);
          for (iVar2 = 0x4b0; puVar7 = puVar7 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar8 = *puVar7;
            puVar8 = puVar8 + 1;
          }
          *(short *)(*psVar6 * 0x12d4 + 0x10 + *in_ECX) = psVar6[-1];
          *(undefined2 *)(*psVar6 * 0x12d4 + 0x12 + *in_ECX) = **(undefined2 **)(psVar6 + -7);
          *(undefined2 *)((int)in_ECX + *psVar6 * 2 + 0x66c) = 0xffff;
                    /* WARNING: Subroutine does not return */
          _free(*(void **)(psVar6 + -5));
        }
        puVar8 = (undefined4 *)(*psVar6 * 0x12d4 + 0x14 + *in_ECX);
        for (iVar2 = 0x4b0; puVar7 = puVar7 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar8 = *puVar7;
          puVar8 = puVar8 + 1;
        }
        *(undefined2 *)(*psVar6 * 0x12d4 + 0x10 + *in_ECX) = 0xffff;
        *(undefined2 *)(*psVar6 * 0x12d4 + 0x12 + *in_ECX) = 0xffff;
        *(undefined2 *)((int)in_ECX + *psVar6 * 2 + 0x66c) = 0xffff;
        psVar1 = *(short **)(psVar6 + -7);
        iVar2 = (int)psVar6[1];
        if (iVar2 < *psVar1 + -1) {
          iVar3 = *(int *)(psVar1 + iVar2 * 6 + 8);
        }
        else {
          iVar3 = *(int *)(in_ECX[1] + 8 + psVar6[-1] * 0xc);
        }
        *(int *)(psVar6 + -9) = iVar3 - *(int *)(psVar1 + iVar2 * 6 + 2);
        *(int *)(psVar6 + -0xb) =
             *(int *)(psVar6 + -0xb) + *(int *)(psVar1 + iVar2 * 6 + 2) + 0x12c4;
                    /* WARNING: Subroutine does not return */
        _free(*(void **)(psVar6 + -5));
      }
    }
    else if (iVar2 == 3) {
      iVar2 = thunk_FUN_01563850((int)*(short *)((int)in_ECX + 0x66a));
      if ((iVar2 == 0) && (psVar6[1] != -1)) {
        uVar5 = *(uint *)(psVar6 + -9);
        puVar7 = *(undefined4 **)(psVar6 + -7);
        puVar8 = (undefined4 *)(**(int **)(psVar6 + -0xd) + in_ECX[7]);
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        *(short *)(*psVar6 * 0x12d4 + 0x10 + *in_ECX) = psVar6[-1];
        *(undefined4 *)(*psVar6 * 0x12d4 + psVar6[1] * 0xc + 0x14 + *in_ECX) = 0;
        *(undefined4 *)(*psVar6 * 0x12d4 + ((psVar6[1] + 1) % 400) * 0xc + 0x14 + *in_ECX) =
             *(undefined4 *)(psVar6 + -9);
        *(short *)((int)in_ECX + *psVar6 * 2 + 0x66c) = psVar6[1];
                    /* WARNING: Subroutine does not return */
        _free(*(void **)(psVar6 + -5));
      }
    }
    iStack_4 = iStack_4 + 1;
    psVar6 = psVar6 + 0x10;
    if (0x31 < iStack_4) {
      return;
    }
  } while( true );
}

