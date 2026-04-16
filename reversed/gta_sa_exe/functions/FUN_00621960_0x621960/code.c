/*
 * Decompiled function
 * Entry address: 0x621960
 * Signature: undefined FUN_00621960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00513e40 @ 0x513e40 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_0050bfb0 @ 0x50bfb0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00609ff0 @ 0x609ff0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 */

void FUN_00621960(int param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if (((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] != 0x37) &&
     ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] != 0x31)) {
    *(undefined1 *)(in_ECX + 0xb) = 0;
    *(undefined1 *)(in_ECX + 0xc) = 1;
    goto switchD_00621a5f_default;
  }
  *(undefined1 *)(in_ECX + 0xb) = 1;
  *(undefined1 *)(in_ECX + 0xc) = 1;
  uVar4 = (uint)DAT_00b6f081;
  fStack_c = (float)(&DAT_00b6f32c)[uVar4 * 0x8e];
  fStack_8 = (float)(&DAT_00b6f330)[uVar4 * 0x8e];
  uStack_4 = (&DAT_00b6f334)[uVar4 * 0x8e];
  if ((&DAT_00b6f1a8)[uVar4 * 0x11c] == 0x31) {
    FUN_00513e40(&fStack_c);
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x58c) + 0x14);
  fpatan(-(float10)fStack_c,(float10)fStack_8);
  if (iVar5 != 0) {
    fpatan(-(float10)*(float *)(iVar5 + 0x10),(float10)*(float *)(iVar5 + 0x14));
  }
  uVar2 = FUN_00821b40();
  switch(uVar2) {
  case 0:
    iVar5 = (uint)(*(char *)(in_ECX + 10) != '\0') * 4 + 0xe9;
    goto LAB_00621ab3;
  case 1:
    *(uint *)(in_ECX + 0x24) = (-(uint)(*(char *)(in_ECX + 10) != '\0') & 5) + 0xe7;
    break;
  case 2:
    *(uint *)(in_ECX + 0x24) = (uint)(*(char *)(in_ECX + 10) != '\0') * 4 + 0xea;
    break;
  case 3:
    iVar5 = (-(uint)(*(char *)(in_ECX + 10) != '\0') & 3) + 0xe8;
LAB_00621ab3:
    *(int *)(in_ECX + 0x24) = iVar5;
  }
switchD_00621a5f_default:
  cVar3 = thunk_FUN_0156cf30();
  if (cVar3 == '\0') {
    FUN_0050bfb0(0x37,0,0);
  }
  if (*(int *)(param_1 + 0x480) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x480) + 0x34);
    *puVar1 = *puVar1 | 8;
  }
  cVar3 = FUN_005df8f0();
  if (cVar3 != '\0') {
    iVar5 = FUN_00609ff0();
    *(undefined1 *)(iVar5 + 0x153) = 0;
  }
  return;
}

