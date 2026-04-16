/*
 * Decompiled function
 * Entry address: 0x745920
 * Signature: undefined FUN_00745920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2cc0 @ 0x7f2cc0 | (global)
 * CALLEE: FUN_007f2cf0 @ 0x7f2cf0 | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ 0x8582dc | (global)
 * TYPE: typedef HWND HWND__ * | typedef HWND HWND__
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: typedef WPARAM UINT_PTR | typedef WPARAM UINT_PTR
 * TYPE: float | float
 */

void FUN_00745920(void)

{
  float fVar1;
  int iVar2;
  WPARAM wParam;
  HWND unaff_EBX;
  int lParam;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined1 auStack_70 [108];
  
  iVar2 = FUN_007f2cc0();
  lParam = 0;
  if (0 < iVar2) {
    do {
      FUN_007f2cf0(&iStack_88,lParam);
      if ((((uStack_7c & 1) != 0) && (0x27f < iStack_88)) && (0x1df < iStack_84)) {
        fVar1 = (float)iStack_84 / (float)iStack_88;
        FID_conflict__wprintf("%f\n");
        if ((fVar1 == 0.75) || (fVar1 == 0.8)) {
          (**(code **)(DAT_00c97b24 + 0xf0))
                    (auStack_70,"%lu x %lu x %lu %s",iStack_88,iStack_84,uStack_80);
        }
        else {
          if ((fVar1 != 0.6) && (fVar1 != 0.625)) goto LAB_00745a54;
          (**(code **)(DAT_00c97b24 + 0xf0))
                    (auStack_70,"%lu x %lu x %lu %s",iStack_88,iStack_84,uStack_80);
        }
        wParam = SendMessageA(unaff_EBX,0x143,0,(LPARAM)auStack_70);
        SendMessageA(unaff_EBX,0x151,wParam,lParam);
      }
LAB_00745a54:
      lParam = lParam + 1;
    } while (lParam < iVar2);
  }
  return;
}

