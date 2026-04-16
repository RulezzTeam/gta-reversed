/*
 * Decompiled function
 * Entry address: 0x44cc20
 * Signature: undefined thunk_FUN_01569fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void thunk_FUN_01569fd0(void)

{
  ushort uVar1;
  int iVar2;
  int *in_ECX;
  int extraout_ECX;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int *piVar6;
  int iStack_4;
  
  if (DAT_00baa45d != '\0') {
    *(undefined1 *)(in_ECX + 0x54) = 0;
    *(undefined1 *)(in_ECX + 0xe) = 0;
    if (*in_ECX != 0) {
      iVar2 = FUN_00cb73e0(0x155ffe0,&stack0xfffffff4);
      iVar2 = (int)((ulonglong)((longlong)iVar2 * (longlong)extraout_ECX) >> 0x20);
      LOCK();
      UNLOCK();
      FUN_00821bb5((int)in_ECX + 0xe,uRam01560558 << 9 | uRam01560558 >> 0x17,
                   (((iVar2 >> 6) - (iVar2 >> 0x1f)) / 0x3c) % 100);
      *(undefined1 *)(in_ECX + 0xe) = 1;
      *(undefined1 *)(in_ECX + 0x54) = 1;
    }
    piVar5 = in_ECX + 0x10;
    iStack_4 = 4;
    uVar4 = 4;
    piVar6 = in_ECX + 0x15;
    do {
      iVar2 = *piVar5;
      *(undefined1 *)((int)piVar6 + 0x2a) = 0;
      if (iVar2 != 0) {
        uVar3 = *(uint *)((int)&DAT_00a49960 + iVar2);
        uVar1 = *(ushort *)((int)piVar6 + -2);
        uVar3 = ((int)uVar3 < 0) - 1 & uVar3;
        if (uVar1 == 2) {
          uVar4 = *(undefined4 *)((int)&DAT_00a49960 + piVar6[-4]);
        }
        if (uVar1 < 2) {
          FUN_00821bb5(piVar6,&DAT_00859508,uVar3,unaff_ESI);
        }
        else if (uVar1 == 2) {
          FUN_00821bb5(piVar6,"%d / %d",uVar3,uVar4);
        }
        *(undefined1 *)((int)piVar6 + 0x2a) = 1;
        *(undefined1 *)(in_ECX + 0x54) = 1;
      }
      piVar5 = piVar5 + 0x11;
      piVar6 = piVar6 + 0x11;
      iStack_4 = iStack_4 + -1;
    } while (iStack_4 != 0);
  }
  return;
}

