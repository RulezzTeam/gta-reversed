/*
 * Decompiled function
 * Entry address: 0x614670
 * Signature: undefined FUN_00614670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00612320 @ 0x612320 | (global)
 * CALLEE: FUN_0059eb70 @ 0x59eb70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00614670(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  
  iVar1 = param_1[0x5c];
  if (iVar1 != 0) {
    cVar2 = FUN_00612320(param_1);
    if (cVar2 == '\0') {
      return;
    }
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x80;
    FUN_0059eb70(param_1);
  }
  if (((((*(byte *)((int)param_1 + 0x36) & 7) == 4) &&
       (iVar4 = (**(code **)(*(int *)(&DAT_00a9b0c8)[*(short *)((int)param_1 + 0x22)] + 4))(),
       iVar4 != 0)) &&
      ((uVar3 = *(ushort *)(iVar4 + 0x12) & 0x7800, uVar3 == 0x2000 || (uVar3 == 0x2800)))) &&
     ((*(ushort *)((&DAT_00a9b0c8)[*(short *)((int)param_1 + 0x22)] + 0x12) & 0x7800) != 0x2800)) {
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xffffff7f;
  }
  FUN_00563280(param_1);
  (**(code **)*param_1)(1);
  if (iVar1 != 0) {
    FUN_00563220(iVar1);
  }
  return;
}

