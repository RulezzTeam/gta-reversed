/*
 * Decompiled function
 * Entry address: 0x6034b0
 * Signature: undefined FUN_006034b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4c70 @ 0x4c4c70 | (global)
 * CALLEE: FUN_005fffd0 @ 0x5fffd0 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 */

void FUN_006034b0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  
  piVar1 = (int *)*param_1;
  bVar5 = 0;
joined_r0x006034c0:
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = *piVar1;
  piVar1 = (int *)piVar1[1];
  if ((*(byte *)(iVar2 + 0x36) & 7) == 4) goto code_r0x006034e4;
  goto LAB_00603505;
code_r0x006034e4:
  bVar5 = (byte)(*(uint *)(iVar2 + 0x140) >> 0x18) & 1;
  if ((((*(uint *)(iVar2 + 0x1c) & 4) != 0) || ((*(uint *)(iVar2 + 0x1c) & 0x40000) != 0)) &&
     ((*(uint *)(iVar2 + 0x140) & 0x40) == 0)) {
LAB_00603505:
    iVar3 = (&DAT_00a9b0c8)[*(short *)(iVar2 + 0x22)];
    iVar6 = 0;
    if (*(char *)(iVar3 + 0xd) != '\0') {
      do {
        iVar4 = FUN_004c4c70(iVar6);
        if ((*(char *)(iVar4 + 0xc) == '\x03') &&
           (((*(byte *)(iVar4 + 0x37) & 1) == 0 || (bVar5 != 0)))) {
          FUN_005fffd0(iVar4,iVar2,param_2);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*(byte *)(iVar3 + 0xd));
    }
  }
  goto joined_r0x006034c0;
}

