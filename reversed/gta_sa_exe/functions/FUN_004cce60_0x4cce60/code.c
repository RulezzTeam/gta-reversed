/*
 * Decompiled function
 * Entry address: 0x4cce60
 * Signature: undefined FUN_004cce60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cc5c0 @ 0x4cc5c0 | (global)
 * CALLEE: FUN_004cb7c0 @ 0x4cb7c0 | (global)
 * CALLEE: FUN_004cb9c0 @ 0x4cb9c0 | (global)
 * CALLEE: FUN_004ccd70 @ 0x4ccd70 | (global)
 * CALLEE: ? @ 0x858304 | (global)
 * CALLEE: FUN_004cb530 @ 0x4cb530 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: /WinDef.h/tagRECT
pack()
Structure tagRECT {
   0   LONG   4   left   ""
   4   LONG   4   top   ""
 | /WinDef.h/tagRECT
pack()
Structure tagRECT {
   0   LONG   4   left   ""
   4   LONG   4   top   ""
   8   LONG   4   right   ""
   12   LONG   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

undefined4 FUN_004cce60(undefined4 param_1,int param_2,byte param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  tagRECT tStack_10;
  
  puVar1 = (undefined4 *)(DAT_00b4e9e0 + param_2);
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(byte *)(param_2 + 0x20) = param_3 & 7;
  *(byte *)(param_2 + 0x21) = param_3 & 0xf8;
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *(undefined1 *)((int)puVar1 + 10) = 0;
  *(undefined1 *)((int)puVar1 + 9) = 0;
  *(undefined1 *)((int)puVar1 + 0xb) = 0xff;
  puVar1[3] = 0;
  puVar1[6] = 0;
  iVar2 = FUN_004cc5c0();
  if (iVar2 == 0) {
    return 0;
  }
  if ((*(int *)(param_2 + 0xc) == 0) || (*(int *)(param_2 + 0x10) == 0)) {
    *(undefined1 *)(param_2 + 0x21) = 0x80;
    *(undefined4 *)(param_2 + 0x18) = 0;
    if (*(int *)(param_2 + 0x14) == 0) {
      *(undefined4 *)(param_2 + 0x14) = 0x10;
    }
    if (*(char *)(param_2 + 0x20) == '\x02') {
      piVar3 = (int *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00b4ea00,0x30411);
      *piVar3 = param_2;
      piVar3[1] = (int)DAT_00b4e9fc;
      DAT_00b4e9fc = piVar3;
    }
  }
  else {
    switch(*(undefined1 *)(param_2 + 0x20)) {
    case 0:
    case 4:
      if ((-1 < *(char *)(param_2 + 0x21)) && (iVar2 = FUN_004cb7c0(param_2), iVar2 == 0)) {
        return 0;
      }
      break;
    case 1:
      if (-1 < *(char *)(param_2 + 0x21)) {
        iVar2 = FUN_004ccd70();
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_004ccfc4;
      }
      break;
    case 2:
      GetClientRect(DAT_00c97c1c,&tStack_10);
      if (((*(byte *)(param_2 + 0x21) & 0x80) == 0) &&
         ((tStack_10.right < *(int *)(param_2 + 0xc) ||
          (tStack_10.bottom < *(int *)(param_2 + 0x10))))) {
        return 0;
      }
      if ((DAT_00c9c048 == 0x15) || ((DAT_00c9c048 == 0x16 || (DAT_00c9c048 == 0x23)))) {
        *(undefined4 *)(param_2 + 0x14) = 0x20;
      }
      else if (((DAT_00c9c048 == 0x17) || (DAT_00c9c048 == 0x18)) || (DAT_00c9c048 == 0x19)) {
        *(undefined4 *)(param_2 + 0x14) = 0x10;
      }
      else {
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
      *(undefined1 *)(param_2 + 0x21) = 0x80;
      *(undefined4 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(param_2 + 4) = 0;
      *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_2 + 0x10);
      puVar1[6] = DAT_00c9c048;
LAB_004ccfc4:
      FUN_004cb530(param_2);
      return 1;
    case 5:
      if (-1 < *(char *)(param_2 + 0x21)) {
        iVar2 = FUN_004cb9c0(param_2);
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_004ccfc4;
      }
    }
  }
  return 1;
}

