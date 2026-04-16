/*
 * Decompiled function
 * Entry address: 0x6020d0
 * Signature: undefined FUN_006020d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x006021a4) */
/* WARNING: Removing unreachable block (ram,0x006021a5) */
/* WARNING: Removing unreachable block (ram,0x006021b5) */
/* WARNING: Removing unreachable block (ram,0x006021ba) */
/* WARNING: Removing unreachable block (ram,0x006021c4) */
/* WARNING: Removing unreachable block (ram,0x006021c9) */

void FUN_006020d0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  undefined1 auStack_1004 [4096];
  undefined4 uStack_4;
  
  uStack_4 = 0x6020da;
  if ((*(uint *)(*in_ECX + 0x474) & 0x400000) == 0) {
    iVar2 = 0;
    piVar3 = in_ECX + 0xa2;
    while (*piVar3 == 0) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (2 < iVar2) {
        return;
      }
    }
    cVar1 = FUN_006181a0(*in_ECX);
    if (((cVar1 == '\0') && (cVar1 = FUN_00534540(), cVar1 != '\0')) &&
       (iVar2 = FUN_00407180(0,100), iVar2 == 0x32)) {
      iVar2 = *(int *)(*in_ECX + 0x14);
      if (iVar2 == 0) {
        iVar2 = *in_ECX + 4;
      }
      else {
        iVar2 = iVar2 + 0x30;
      }
      FUN_00564a20(iVar2,0x41700000,0,&stack0xffffefe0,0x400,auStack_1004,0,1,1,1,0);
    }
  }
  return;
}

