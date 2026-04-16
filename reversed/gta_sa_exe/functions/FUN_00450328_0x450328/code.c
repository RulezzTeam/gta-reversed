/*
 * Decompiled function
 * Entry address: 0x450328
 * Signature: undefined FUN_00450328(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: ushort * | ushort
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

float10 FUN_00450328(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int in_EDX;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  float10 fVar8;
  float fStack00000004;
  float fStack00000008;
  undefined4 uStack0000000c;
  float fStack00000010;
  float fStack00000014;
  float fStack00000018;
  float fStack00000024;
  short sStack0000002c;
  short sStack0000002e;
  
  iVar6 = *(int *)(in_ECX + 0x804 + in_EDX * 4);
  if (iVar6 == 0) {
    return (float10)0.0;
  }
  iVar6 = (_sStack0000002c >> 0x10) * 0x1c + iVar6;
  if ((*(byte *)(iVar6 + 0x18) & 0xf) != 0) {
    iVar3 = (*(byte *)(iVar6 + 0x18) & 0xf) - 1;
    iVar5 = 0;
    if (0 < iVar3) {
      puVar7 = (ushort *)(*(int *)(in_ECX + 0xda4 + in_EDX * 4) + *(short *)(iVar6 + 0x10) * 2);
      do {
        uVar4 = (uint)(*puVar7 >> 10);
        if (*(int *)(in_ECX + 0x804 + uVar4 * 4) != 0) {
          iVar2 = (*puVar7 & 0x3ff) * 0xe + *(int *)(in_ECX + 0x924 + uVar4 * 4);
          if ((*(short *)(iVar2 + 4) == sStack0000002c) && (*(short *)(iVar2 + 6) == sStack0000002e)
             ) {
            bVar1 = *(byte *)(iVar2 + 0xb) & 0x38;
          }
          else {
            bVar1 = *(byte *)(iVar2 + 0xb) & 7;
          }
          if (bVar1 != 0) break;
        }
        iVar5 = iVar5 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar5 < iVar3);
    }
    uVar4 = *(uint *)(*(int *)(in_ECX + 0xa44 + in_EDX * 4) + (*(short *)(iVar6 + 0x10) + iVar5) * 4
                     );
    iVar3 = *(int *)(in_ECX + 0x804 + (uVar4 & 0xffff) * 4);
    if (iVar3 != 0) {
      iVar3 = (uVar4 >> 0x10) * 0x1c + iVar3;
      fStack00000024 = (float)(int)*(short *)(iVar6 + 0xc) * 0.125;
      fStack00000004 =
           (float)(int)*(short *)(iVar3 + 8) * 0.125 - (float)(int)*(short *)(iVar6 + 8) * 0.125;
      fStack00000008 =
           (float)(int)*(short *)(iVar3 + 10) * 0.125 - (float)(int)*(short *)(iVar6 + 10) * 0.125;
      fStack00000018 = (float)(int)*(short *)(iVar3 + 0xc) * 0.125 - fStack00000024;
      uStack0000000c = 0;
      fStack00000010 = fStack00000004;
      fStack00000014 = fStack00000008;
      FUN_0059c910();
      fVar8 = (float10)fpatan(-(float10)fStack00000004,(float10)fStack00000008);
      return fVar8 * (float10)57.295776;
    }
  }
  return (float10)0.0;
}

