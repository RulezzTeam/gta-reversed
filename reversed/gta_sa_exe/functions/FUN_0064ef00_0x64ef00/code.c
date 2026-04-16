/*
 * Decompiled function
 * Entry address: 0x64ef00
 * Signature: undefined FUN_0064ef00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006d1e20 @ 0x6d1e20 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 */

uint FUN_0064ef00(int *param_1,int param_2)

{
  uint in_EAX;
  
  if (param_2 == 10) {
    in_EAX = param_1[0x164];
    if (in_EAX == 0) {
      in_EAX = (**(code **)(*param_1 + 0x94))(10);
      if ((char)in_EAX == '\0') {
        in_EAX = (**(code **)(*param_1 + 0x8c))(10);
        if ((char)in_EAX != '\0') {
          in_EAX = FUN_006d1e20(param_1);
          if ((((char)in_EAX != '\0') && (in_EAX = param_1[0x118], in_EAX != 0)) &&
             (*(char *)(in_EAX + 0x484) != '\x02')) {
            in_EAX = in_EAX & 0xffffff00;
          }
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}

