/*
 * Decompiled function
 * Entry address: 0x44d520
 * Signature: undefined thunk_FUN_0156e9c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

uint thunk_FUN_0156e9c0(void)

{
  ushort uVar1;
  uint uVar2;
  byte bVar3;
  undefined4 in_EAX;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  
  bVar3 = *(byte *)(in_ECX + 0x36) >> 3;
  uVar4 = CONCAT31((int3)((uint)in_EAX >> 8),bVar3);
  if ((bVar3 == 2) || (bVar3 == 3)) {
    uVar2 = *(uint *)(in_ECX + 0x390);
    uVar4 = uVar2 & 0xffff;
    if ((*(int *)(&DAT_0096f854 + uVar4 * 4) != 0) &&
       (uVar4 = 0, *(int *)(&DAT_0096f854 + (uint)*(ushort *)(in_ECX + 0x394) * 4) != 0)) {
      uVar4 = *(uint *)(&DAT_0096f854 + (uVar2 & 0xffff) * 4);
      iVar7 = 0;
      if ((*(byte *)((uVar2 >> 0x10) * 0x1c + 0x18 + uVar4) & 0xf) != 0) {
        iVar6 = (uVar2 & 0xffff) * 4;
        do {
          iVar5 = *(short *)((uVar2 >> 0x10) * 0x1c + 0x10 +
                            *(int *)(&DAT_0096f854 + (uVar2 & 0xffff) * 4)) + iVar7;
          if ((*(short *)(*(int *)(&DAT_0096fa94 + iVar6) + iVar5 * 4) == *(short *)(in_ECX + 0x394)
              ) && (*(short *)(*(int *)(&DAT_0096fa94 + iVar6) + iVar5 * 4 + 2) ==
                    *(short *)(in_ECX + 0x396))) {
            uVar1 = *(ushort *)
                     (*(int *)(&DAT_0096fdf4 + iVar6) +
                     (*(short *)((uVar2 >> 0x10) * 0x1c + 0x10 +
                                *(int *)(&DAT_0096f854 + (uVar2 & 0xffff) * 4)) + iVar7) * 2);
            iVar5 = (uint)(uVar1 >> 10) * 4;
            if ((*(int *)(&DAT_0096f854 + iVar5) != 0) &&
               (iVar5 = *(int *)(FUN_0096f974 + iVar5),
               (*(byte *)(iVar5 + 0xc + (uVar1 & 0x3ff) * 0xe) & 3) != 0)) goto LAB_0156ec13;
          }
          iVar7 = iVar7 + 1;
          uVar4 = *(byte *)((uVar2 >> 0x10) * 0x1c + 0x18 +
                           *(int *)(&DAT_0096f854 + (uVar2 & 0xffff) * 4)) & 0xf;
        } while (iVar7 < (int)uVar4);
      }
      if (*(ushort *)(in_ECX + 0x398) != 0xffff) {
        uVar2 = *(uint *)(in_ECX + 0x398);
        uVar4 = uVar2 & 0xffff;
        if (*(int *)(&DAT_0096f854 + uVar4 * 4) != 0) {
          uVar4 = *(uint *)(&DAT_0096f854 + (uVar2 & 0xffff) * 4);
          iVar7 = 0;
          if ((*(byte *)((uVar2 >> 0x10) * 0x1c + 0x18 + uVar4) & 0xf) != 0) {
            iVar6 = (uint)*(ushort *)(in_ECX + 0x398) * 4;
            do {
              iVar5 = *(short *)((uVar2 >> 0x10) * 0x1c + 0x10 +
                                *(int *)(&DAT_0096f854 + (uVar2 & 0xffff) * 4)) + iVar7;
              if ((*(short *)(*(int *)(&DAT_0096fa94 + iVar6) + iVar5 * 4) ==
                   *(short *)(in_ECX + 0x390)) &&
                 (*(short *)(*(int *)(&DAT_0096fa94 + iVar6) + iVar5 * 4 + 2) ==
                  *(short *)(in_ECX + 0x392))) {
                uVar1 = *(ushort *)
                         (*(int *)(&DAT_0096fdf4 + iVar6) +
                         (*(short *)((uVar2 >> 0x10) * 0x1c + 0x10 +
                                    *(int *)(&DAT_0096f854 + (uVar2 & 0xffff) * 4)) + iVar7) * 2);
                iVar5 = (uint)(uVar1 >> 10) * 4;
                if ((*(int *)(&DAT_0096f854 + iVar5) != 0) &&
                   (iVar5 = *(int *)(FUN_0096f974 + iVar5),
                   (*(byte *)(iVar5 + 0xc + (uVar1 & 0x3ff) * 0xe) & 3) != 0)) {
LAB_0156ec13:
                  return CONCAT31((int3)((uint)iVar5 >> 8),1);
                }
              }
              iVar7 = iVar7 + 1;
              uVar4 = *(byte *)((uVar2 >> 0x10) * 0x1c + 0x18 +
                               *(int *)(&DAT_0096f854 + (uVar2 & 0xffff) * 4)) & 0xf;
            } while (iVar7 < (int)uVar4);
          }
        }
      }
    }
  }
  return uVar4 & 0xffffff00;
}

