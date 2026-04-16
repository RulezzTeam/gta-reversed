/*
 * Decompiled function
 * Entry address: 0x45dde0
 * Signature: undefined thunk_FUN_01565580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0045c850 @ 0x45c850 | (global)
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 */

uint thunk_FUN_01565580(uint param_1)

{
  byte bVar1;
  uint in_EAX;
  int iVar2;
  int extraout_ECX;
  byte *pbVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = 0;
  pbVar3 = &DAT_0097fb88;
  do {
    in_EAX = CONCAT31((int3)(in_EAX >> 8),(&DAT_0097fb7c)[iVar4]);
    if ((&DAT_0097fb7c)[iVar4] != '\0') {
      bVar1 = *pbVar3;
      in_EAX = (uint)bVar1;
      iVar2 = 0;
      while (bVar1 != 0) {
        if (((char)in_EAX == '\x03') && (pbVar3[iVar2 + 1] == param_1)) {
          return CONCAT31((int3)(in_EAX >> 8),1);
        }
        uVar5 = FUN_0045c850(in_EAX);
        pbVar3 = (byte *)((ulonglong)uVar5 >> 0x20);
        iVar2 = extraout_ECX + (int)uVar5;
        bVar1 = pbVar3[iVar2];
        in_EAX = CONCAT31((int3)((ulonglong)uVar5 >> 8),bVar1);
      }
    }
    pbVar3 = pbVar3 + 100000;
    iVar4 = iVar4 + 1;
    if (0xa43087 < (int)pbVar3) {
      return in_EAX & 0xffffff00;
    }
  } while( true );
}

