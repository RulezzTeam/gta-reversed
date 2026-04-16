/*
 * Decompiled function
 * Entry address: 0x6fadf0
 * Signature: undefined FUN_006fadf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050ae90 @ 0x50ae90 | (global)
 * CALLEE: FUN_006fabf0 @ 0x6fabf0 | (global)
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_006fadf0(void)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  
  DAT_008d4b5c = DAT_00b7cb5c * 0.03 + DAT_008d4b5c;
  if (1.0 < DAT_008d4b5c) {
    DAT_008d4b5c = 1.0;
  }
  iVar1 = (uint)DAT_00b6f081 * 0x238;
  uVar2 = (uint)((&DAT_00b6f1a4)[iVar1] != '\0');
  if ((&DAT_00b6f1a5)[iVar1] != '\0') {
    uVar2 = uVar2 | 2;
  }
  if ((&DAT_00b6f1a3)[iVar1] != '\0') {
    uVar2 = uVar2 | 4;
  }
  iVar1 = FUN_0050ae90();
  if (iVar1 == 0) {
    uVar2 = uVar2 | 8;
  }
  if (uVar2 == DAT_00c3ef58) {
    DAT_00c3e034 = ((int)(DAT_00c3e034 - 1) < 0) - 1 & DAT_00c3e034 - 1;
  }
  else {
    DAT_00c3e034 = 3;
  }
  puVar3 = &DAT_00c3e058;
  DAT_00c3ef58 = uVar2;
  do {
    if (*(int *)(puVar3 + 0xc) != 0) {
      FUN_006fabf0();
    }
    puVar3 = puVar3 + 0x3c;
  } while ((int)puVar3 < 0xc3ef58);
  return;
}

