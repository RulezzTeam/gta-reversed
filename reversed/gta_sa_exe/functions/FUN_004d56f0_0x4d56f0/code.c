/*
 * Decompiled function
 * Entry address: 0x4d56f0
 * Signature: undefined FUN_004d56f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

char * FUN_004d56f0(int param_1)

{
  if (param_1 < 0xca) {
    if (param_1 == 0xc9) {
      return "Belly";
    }
    switch(param_1) {
    case 0:
      return "Root";
    case 1:
      return "Pelvis";
    case 2:
      return "Spine";
    case 3:
      return "Spine1";
    case 4:
      return "Neck";
    case 5:
      return "Head";
    case 6:
      return "L Brow";
    case 7:
      return "R Brow";
    case 8:
      return "Jaw";
    case 0x15:
      return "Bip01 R Clavicle";
    case 0x16:
      return "R UpperArm";
    case 0x17:
      return "R Forearm";
    case 0x18:
      return "R Hand";
    case 0x19:
      return "R Fingers";
    case 0x1a:
      return "R Finger01";
    case 0x1f:
      return "Bip01 L Clavicle";
    case 0x20:
      return "L UpperArm";
    case 0x21:
      return "L Forearm";
    case 0x22:
      return "L Hand";
    case 0x23:
      return "L Fingers";
    case 0x24:
      return "L Finger01";
    case 0x29:
      return "L Thigh";
    case 0x2a:
      return "L Calf";
    case 0x2b:
      return "L Foot";
    case 0x2c:
      return "L Toe";
    case 0x33:
      return "R Thigh";
    case 0x34:
      return "R Calf";
    case 0x35:
      return "R Foot";
    case 0x36:
      return "R Toe";
    }
  }
  else {
    if (param_1 == 0x12d) {
      return "R Breast";
    }
    if (param_1 == 0x12e) {
      return "L Breast";
    }
  }
  return (char *)0x0;
}

