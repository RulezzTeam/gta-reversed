/*
 * Decompiled function
 * Entry address: 0x7dd7b0
 * Signature: undefined FUN_007dd7b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007dfa90 @ 0x7dfa90 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007df8b0 @ 0x7df8b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

void FUN_007dd7b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  int iStack_4;
  
  iVar2 = param_1;
  uVar6 = *(int *)(param_1 + 0xe4) + 1;
  *(uint *)(param_1 + 0xe4) = uVar6;
  if (*(uint *)(param_1 + 0xd0) <= uVar6) {
    if (*(char *)(param_1 + 0x123) != '\0') {
      *(undefined4 *)(param_1 + 0xe4) = 0;
      if ((*(byte *)(param_1 + 0x70) & 2) == 0) {
        do {
          bVar3 = *(char *)(param_1 + 0x124) + 1;
          *(byte *)(param_1 + 0x124) = bVar3;
          if (6 < bVar3) goto LAB_007dd8c9;
          *(uint *)(param_1 + 0xd4) =
               (uint)((*(int *)(param_1 + 200) - (&DAT_0088318c)[bVar3]) + -1 +
                     (&DAT_008831a8)[bVar3]) / (uint)(&DAT_008831a8)[bVar3];
          uVar6 = (uint)((*(int *)(param_1 + 0xcc) - (&DAT_008831c4)[bVar3]) + -1 +
                        (&DAT_008831e0)[bVar3]) / (uint)(&DAT_008831e0)[bVar3];
          *(uint *)(param_1 + 0xd0) = uVar6;
        } while ((*(int *)(param_1 + 0xd4) == 0) || (uVar6 == 0));
      }
      else {
        bVar3 = *(char *)(param_1 + 0x124) + 1;
        *(byte *)(param_1 + 0x124) = bVar3;
      }
      if (bVar3 < 7) {
        if (*(undefined4 **)(param_1 + 0xe8) == (undefined4 *)0x0) {
          return;
        }
        uVar5 = ((uint)*(byte *)(param_1 + 299) * (uint)*(byte *)(param_1 + 0x128) *
                 *(int *)(param_1 + 200) + 7 >> 3) + 1;
        puVar8 = *(undefined4 **)(param_1 + 0xe8);
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar8 = 0;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        return;
      }
    }
LAB_007dd8c9:
    iStack_4 = param_1 + 0x74;
    while( true ) {
      while (iVar4 = FUN_007dfa90(iStack_4,4), iVar4 == 0) {
        if (*(int *)(iVar2 + 0x84) == 0) {
          iVar4 = *(int *)(iVar2 + 0xb0);
          iVar7 = *(int *)(iVar2 + 0xac);
          param_1._0_2_ = CONCAT11((char)((uint)iVar4 >> 0x10),(char)((uint)iVar4 >> 0x18));
          param_1._0_3_ = CONCAT12((char)((uint)iVar4 >> 8),(undefined2)param_1);
          param_1 = CONCAT13((char)iVar4,(undefined3)param_1);
          FUN_007d2be0(iVar2,&param_1,4);
          FUN_007d2be0(iVar2,&DAT_008830ec,4);
          FUN_007d2e10(iVar2);
          FUN_007d2e30(iVar2,&DAT_008830ec,4);
          if ((iVar7 != 0) && (iVar4 != 0)) {
            FUN_007d2e30(iVar2,iVar7,iVar4);
            FUN_007d2be0(iVar2,iVar7,iVar4);
          }
          uVar1 = *(undefined4 *)(iVar2 + 0x110);
          uStack_8 = (undefined1)((uint)uVar1 >> 0x18);
          uStack_7 = (undefined1)((uint)uVar1 >> 0x10);
          uStack_6 = (undefined1)((uint)uVar1 >> 8);
          uStack_5 = (undefined1)uVar1;
          FUN_007d2be0(iVar2,&uStack_8,4);
          *(uint *)(iVar2 + 0x68) = *(uint *)(iVar2 + 0x68) | 4;
          *(undefined4 *)(iVar2 + 0x80) = *(undefined4 *)(iVar2 + 0xac);
          *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(iVar2 + 0xb0);
        }
      }
      if (iVar4 == 1) break;
      if (*(int *)(iVar2 + 0x8c) == 0) {
        FUN_007d34f0(iVar2,s_zlib_error_008defd0);
      }
      else {
        FUN_007d34f0(iVar2,*(int *)(iVar2 + 0x8c));
      }
    }
    if (*(uint *)(iVar2 + 0x84) < *(uint *)(iVar2 + 0xb0)) {
      iVar7 = *(uint *)(iVar2 + 0xb0) - *(uint *)(iVar2 + 0x84);
      iVar4 = *(int *)(iVar2 + 0xac);
      param_1._0_2_ = CONCAT11((char)((uint)iVar7 >> 0x10),(char)((uint)iVar7 >> 0x18));
      param_1._0_3_ = CONCAT12((char)((uint)iVar7 >> 8),(undefined2)param_1);
      param_1 = CONCAT13((char)iVar7,(undefined3)param_1);
      FUN_007d2be0(iVar2,&param_1,4);
      FUN_007d2be0(iVar2,&DAT_008830ec,4);
      FUN_007d2e10(iVar2);
      FUN_007d2e30(iVar2,&DAT_008830ec,4);
      if ((iVar4 != 0) && (iVar7 != 0)) {
        FUN_007d2e30(iVar2,iVar4,iVar7);
        FUN_007d2be0(iVar2,iVar4,iVar7);
      }
      uVar1 = *(undefined4 *)(iVar2 + 0x110);
      param_1._0_2_ = CONCAT11((char)((uint)uVar1 >> 0x10),(char)((uint)uVar1 >> 0x18));
      param_1._0_3_ = CONCAT12((char)((uint)uVar1 >> 8),(undefined2)param_1);
      param_1 = CONCAT13((char)uVar1,(undefined3)param_1);
      FUN_007d2be0(iVar2,&param_1,4);
      *(uint *)(iVar2 + 0x68) = *(uint *)(iVar2 + 0x68) | 4;
    }
    FUN_007df8b0(iStack_4);
  }
  return;
}

