/*
 * Decompiled function
 * Entry address: 0x6073a0
 * Signature: undefined FUN_006073a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053d050 @ 0x53d050 | (global)
 * CALLEE: FUN_00605650 @ 0x605650 | (global)
 * CALLEE: FUN_00602c00 @ 0x602c00 | (global)
 * CALLEE: FUN_00604500 @ 0x604500 | (global)
 * CALLEE: FUN_0053d070 @ 0x53d070 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006073a0(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *in_ECX;
  
  FUN_0053d050(0);
  FUN_00605650();
  cVar3 = FUN_00602c00(*in_ECX,in_ECX + 0x1a);
  if (cVar3 == '\0') {
    FUN_00604500(*in_ECX,in_ECX + 0x1a);
  }
  iVar1 = *in_ECX;
  if ((((0.0 < *(float *)(iVar1 + 0xd8)) && (*(int *)(iVar1 + 0xdc) != 0)) &&
      ((*(byte *)(*(int *)(iVar1 + 0xdc) + 0x36) & 7) != 3)) &&
     (iVar2 = *(int *)(iVar1 + 0x14),
     *(float *)(iVar1 + 0xe0) * *(float *)(iVar2 + 0x10) +
     *(float *)(iVar1 + 0xe4) * *(float *)(iVar2 + 0x14) +
     *(float *)(iVar1 + 0xe8) * *(float *)(iVar2 + 0x18) < -0.5)) {
    *(uint *)(iVar1 + 0x478) = *(uint *)(iVar1 + 0x478) | 0x4000;
  }
  if ((((*(uint *)(*in_ECX + 0x46c) & 0x100) != 0) &&
      (iVar1 = *(int *)(*in_ECX + 0x58c), iVar1 != 0)) && (*(int *)(iVar1 + 0x590) == 9)) {
    *(undefined1 *)(iVar1 + 0x7b4) = 0;
    *(undefined1 *)(*(int *)(*in_ECX + 0x58c) + 0x7b5) = 0;
  }
  *(uint *)(*in_ECX + 0x478) = *(uint *)(*in_ECX + 0x478) & 0xfffeffff;
  FUN_0053d070(0);
  return;
}

