# Function: `RsKeyToOSWKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80b7b0` |
| **Signature** | `OSKeyboardKey RsKeyToOSWKey(RsKeyCodes code)` |
| **Return Type** | `OSKeyboardKey` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 177 |
| **Body Range** | `0x80b7b0` .. `0x80ba73` |

## Function Metadata

**Comment:**

osw_input.cpp:3
DWARF DIE: 1356d7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80b7b0
 * Signature: OSKeyboardKey RsKeyToOSWKey(RsKeyCodes code)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: RsKeyCodes | RsKeyCodes
 */

/* osw_input.cpp:3
   DWARF DIE: 1356d7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

OSKeyboardKey RsKeyToOSWKey(RsKeyCodes code)

{
  OSKeyboardKey OVar1;
  
  OVar1 = KK_A;
  switch(code) {
  case 0x22:
  case 0x27:
    return KK_APOSTROPHE;
  default:
    OVar1 = KK_MAX;
switchD_0080b7d0_caseD_41:
    return OVar1;
  case 0x2b:
  case 0x3d:
    return KK_EQUALS;
  case 0x2c:
  case 0x3c:
    return KK_COMMA;
  case 0x2d:
  case 0x5f:
    return KK_MINUS;
  case 0x2e:
  case 0x3e:
    return KK_PERIOD;
  case 0x2f:
  case 0x3f:
    return KK_BACKSLASH;
  case 0x30:
    return KK_0;
  case 0x31:
    return KK_1;
  case 0x32:
    return KK_2;
  case 0x33:
    return KK_3;
  case 0x34:
    return KK_4;
  case 0x35:
    return KK_5;
  case 0x36:
    return KK_6;
  case 0x37:
    return KK_7;
  case 0x38:
    return KK_8;
  case 0x39:
    return KK_9;
  case 0x3a:
  case 0x3b:
    return KK_SEMICOLON;
  case 0x41:
  case 0x61:
    goto switchD_0080b7d0_caseD_41;
  case 0x42:
  case 0x62:
    return KK_B;
  case 0x43:
  case 99:
    return KK_C;
  case 0x44:
  case 100:
    return KK_D;
  case 0x45:
  case 0x65:
    return KK_E;
  case 0x46:
  case 0x66:
    return KK_F;
  case 0x47:
  case 0x67:
    return KK_G;
  case 0x48:
  case 0x68:
    return KK_H;
  case 0x49:
  case 0x69:
    return KK_I;
  case 0x4a:
  case 0x6a:
    return KK_J;
  case 0x4b:
  case 0x6b:
    return KK_K;
  case 0x4c:
  case 0x6c:
    return KK_L;
  case 0x4d:
  case 0x6d:
    return KK_M;
  case 0x4e:
  case 0x6e:
    return KK_N;
  case 0x4f:
  case 0x6f:
    return KK_O;
  case 0x50:
  case 0x70:
    return KK_P;
  case 0x51:
  case 0x71:
    return KK_Q;
  case 0x52:
  case 0x72:
    return KK_R;
  case 0x53:
  case 0x73:
    return KK_S;
  case 0x54:
  case 0x74:
    return KK_T;
  case 0x55:
  case 0x75:
    return KK_U;
  case 0x56:
  case 0x76:
    return KK_V;
  case 0x57:
  case 0x77:
    return KK_W;
  case 0x58:
  case 0x78:
    return KK_X;
  case 0x59:
  case 0x79:
    return KK_Y;
  case 0x5a:
  case 0x7a:
    return KK_Z;
  case 0x5b:
  case 0x7b:
    return KK_LEFTBRACKET;
  case 0x5c:
  case 0x7c:
    return KK_FORWARDSLASH;
  case 0x5d:
  case 0x7d:
    return KK_RIGHTBRACKET;
  case 0x60:
  case 0x7e:
    return KK_TILDE;
  case rsESC:
    return KK_ESCAPE;
  case rsINS:
    return KK_INSERT;
  case rsDEL:
    return KK_DELETE;
  case rsHOME:
    return KK_HOME;
  case rsEND:
    return KK_END;
  case rsPGUP:
    return KK_PAGEUP;
  case rsPGDN:
    return KK_PAGEDOWN;
  case rsUP:
    return KK_ARROWUP;
  case rsDOWN:
    return KK_ARROWDOWN;
  case rsLEFT:
    return KK_ARROWLEFT;
  case rsRIGHT:
    return KK_ARROWRIGHT;
  case rsNUMPAD_FRW_SLASH:
  case rsNUMLOCK:
  case rsSCROLL_LOCK:
  case rsPAUSE_BREAK:
    return KK_NPDIVIDE;
  case rsNUMPAD_STAR:
    return KK_NPMULTIPLY;
  case rsNUMPAD_PLUS_SIGN:
    return KK_PLUS;
  case rsNUMPAD_MINUS:
    return KK_NPMINUS;
  case rsNUMPAD_DOT:
    return KK_NPPERIOD;
  case rsNUMPAD_ONE:
    return KK_NP1;
  case rsNUMPAD_TWO:
    return KK_NP2;
  case rsNUMPAD_THREE:
    return KK_NP3;
  case rsNUMPAD_FOUR:
    return KK_NP4;
  case rsNUMPAD_FIVE:
    return KK_NP5;
  case rsNUMPAD_SIX:
    return KK_NP6;
  case rsNUMPAD_SEVEN:
    return KK_NP7;
  case rsNUMPAD_EIGHT:
    return KK_NP8;
  case rsNUMPAD_NINE:
    return KK_NP9;
  case rsNUMPAD_ZERO:
    return KK_NP0;
  case rsNUMPAD_ENTER:
    return KK_ENTER;
  case rsBACKSP:
    return KK_BACKSPACE;
  case rsTAB:
    return KK_TAB;
  case rsCAPSLK:
    return KK_CAPSLOCK;
  case rsENTER:
    return KK_ENTER;
  case rsLSHIFT:
  case rsSHIFT:
    return KK_LEFTSHIFT;
  case rsRSHIFT:
    return KK_RIGHTSHIFT;
  case rsLCTRL:
    return KK_LEFTCONTROL;
  case rsRCTRL:
    return KK_RIGHTCONTROL;
  case rsLALT:
    return KK_LEFTALT;
  case rsRALT:
    return KK_RIGHTALT;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80b7c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| 1 | `0x80b7d0` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x80b7d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x80b7d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x53, 4)` | Direct copy/assignment of a value |
| 4 | `0x80b7e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x80b7e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| 6 | `0x80b7e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x80b7e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 8 | `0x80b7f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x80b7f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3e, 4)` | Direct copy/assignment of a value |
| 10 | `0x80b7f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x80b7f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 12 | `0x80b800` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x80b800` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| 14 | `0x80b808` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x80b808` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 16 | `0x80b810` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x80b810` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x33, 4)` | Direct copy/assignment of a value |
| 18 | `0x80b818` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x80b818` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3b, 4)` | Direct copy/assignment of a value |
| 20 | `0x80b820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x80b820` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x39, 4)` | Direct copy/assignment of a value |
| 22 | `0x80b828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x80b828` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| 24 | `0x80b830` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x80b830` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 26 | `0x80b838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x80b838` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| 28 | `0x80b840` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x80b840` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2e, 4)` | Direct copy/assignment of a value |
| 30 | `0x80b848` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x80b848` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| 32 | `0x80b850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x80b850` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| 34 | `0x80b858` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x80b858` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 36 | `0x80b860` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 37 | `0x80b860` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| 38 | `0x80b868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x80b868` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 40 | `0x80b870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x80b870` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3d, 4)` | Direct copy/assignment of a value |
| 42 | `0x80b878` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 43 | `0x80b878` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| 44 | `0x80b880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x80b880` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 46 | `0x80b888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x80b888` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |
| 48 | `0x80b890` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x80b890` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 50 | `0x80b898` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 51 | `0x80b898` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 52 | `0x80b8a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x80b8a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| 54 | `0x80b8a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 55 | `0x80b8a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 56 | `0x80b8b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 57 | `0x80b8b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| 58 | `0x80b8b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 59 | `0x80b8b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3a, 4)` | Direct copy/assignment of a value |
| 60 | `0x80b8c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 61 | `0x80b8c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| 62 | `0x80b8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x80b8c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| 64 | `0x80b8d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 65 | `0x80b8d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| 66 | `0x80b8d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 67 | `0x80b8d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 68 | `0x80b8e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 69 | `0x80b8e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 70 | `0x80b8e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 71 | `0x80b8e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 72 | `0x80b8f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 73 | `0x80b8f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| 74 | `0x80b8f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 75 | `0x80b8f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 76 | `0x80b900` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 77 | `0x80b900` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x36, 4)` | Direct copy/assignment of a value |
| 78 | `0x80b904` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 79 | `0x80b908` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 80 | `0x80b908` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 81 | `0x80b908` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x80b910` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 83 | `0x80b910` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 84 | `0x80b918` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 85 | `0x80b918` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 86 | `0x80b920` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 87 | `0x80b920` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 88 | `0x80b928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 89 | `0x80b928` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 90 | `0x80b930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 91 | `0x80b930` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 92 | `0x80b938` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 93 | `0x80b938` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 94 | `0x80b940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 95 | `0x80b940` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 96 | `0x80b948` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 97 | `0x80b948` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| 98 | `0x80b950` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 99 | `0x80b950` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 100 | `0x80b958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 101 | `0x80b958` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 102 | `0x80b960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 103 | `0x80b960` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x80b968` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 105 | `0x80b968` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x49, 4)` | Direct copy/assignment of a value |
| 106 | `0x80b970` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 107 | `0x80b970` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4a, 4)` | Direct copy/assignment of a value |
| 108 | `0x80b978` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 109 | `0x80b978` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| 110 | `0x80b980` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 111 | `0x80b980` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4c, 4)` | Direct copy/assignment of a value |
| 112 | `0x80b988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 113 | `0x80b988` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4d, 4)` | Direct copy/assignment of a value |
| 114 | `0x80b990` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 115 | `0x80b990` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4e, 4)` | Direct copy/assignment of a value |
| 116 | `0x80b998` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 117 | `0x80b998` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4f, 4)` | Direct copy/assignment of a value |
| 118 | `0x80b9a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 119 | `0x80b9a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x50, 4)` | Direct copy/assignment of a value |
| 120 | `0x80b9a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 121 | `0x80b9a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x51, 4)` | Direct copy/assignment of a value |
| 122 | `0x80b9b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 123 | `0x80b9b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x52, 4)` | Direct copy/assignment of a value |
| 124 | `0x80b9b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 125 | `0x80b9b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x54, 4)` | Direct copy/assignment of a value |
| 126 | `0x80b9c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 127 | `0x80b9c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x59, 4)` | Direct copy/assignment of a value |
| 128 | `0x80b9c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 129 | `0x80b9c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x55, 4)` | Direct copy/assignment of a value |
| 130 | `0x80b9d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 131 | `0x80b9d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x61, 4)` | Direct copy/assignment of a value |
| 132 | `0x80b9d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 133 | `0x80b9d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5d, 4)` | Direct copy/assignment of a value |
| 134 | `0x80b9e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 135 | `0x80b9e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5e, 4)` | Direct copy/assignment of a value |
| 136 | `0x80b9e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 137 | `0x80b9e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5f, 4)` | Direct copy/assignment of a value |
| 138 | `0x80b9f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 139 | `0x80b9f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5a, 4)` | Direct copy/assignment of a value |
| 140 | `0x80b9f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 141 | `0x80b9f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5b, 4)` | Direct copy/assignment of a value |
| 142 | `0x80ba00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 143 | `0x80ba00` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5c, 4)` | Direct copy/assignment of a value |
| 144 | `0x80ba08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 145 | `0x80ba08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x56, 4)` | Direct copy/assignment of a value |
| 146 | `0x80ba10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 147 | `0x80ba10` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x57, 4)` | Direct copy/assignment of a value |
| 148 | `0x80ba18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 149 | `0x80ba18` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| 150 | `0x80ba20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 151 | `0x80ba20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x60, 4)` | Direct copy/assignment of a value |
| 152 | `0x80ba28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 153 | `0x80ba28` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| 154 | `0x80ba30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 155 | `0x80ba30` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 156 | `0x80ba38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 157 | `0x80ba38` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 158 | `0x80ba40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 159 | `0x80ba40` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| 160 | `0x80ba48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 161 | `0x80ba48` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| 162 | `0x80ba50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 163 | `0x80ba50` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x41, 4)` | Direct copy/assignment of a value |
| 164 | `0x80ba58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 165 | `0x80ba58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |
| 166 | `0x80ba60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 167 | `0x80ba60` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x46, 4)` | Direct copy/assignment of a value |
| 168 | `0x80ba68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 169 | `0x80ba68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x43, 4)` | Direct copy/assignment of a value |
| 170 | `0x80ba70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 171 | `0x80ba70` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x45, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 345 | 452 | 107 |
| OVar1 | (register, 0x4000, 4) | ? | — | 450 | 452 | 2 |
| OVar1 | (register, 0x4000, 4) | ? | — | 451 | 452 | 1 |
| code | (register, 0x4000, 4) | ? | — | 38 | 38 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| code | RsKeyCodes | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSKeyboardKey | (register, 0x4000, 4) |
| OVar1 | OSKeyboardKey | (register, 0x4000, 4) |
| OVar1 | OSKeyboardKey | (register, 0x4000, 4) |
| code | RsKeyCodes | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | 0x80b908 | COPY@0x80b908 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 431 | Edges: 430

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80b7b0 | — |
| block_1 | BlockNode | B1 | 0x80ba6c | — |
| block_2 | BlockNode | B2 | 0x80ba64 | — |
| block_3 | BlockNode | B3 | 0x80ba5c | — |
| block_4 | BlockNode | B4 | 0x80ba54 | — |
| block_5 | BlockNode | B5 | 0x80ba4c | — |
| block_6 | BlockNode | B6 | 0x80b8fc | — |
| block_7 | BlockNode | B7 | 0x80ba44 | — |
| block_8 | BlockNode | B8 | 0x80ba3c | — |
| block_9 | BlockNode | B9 | 0x80ba34 | — |
| block_10 | BlockNode | B10 | 0x80ba2c | — |
| block_11 | BlockNode | B11 | 0x80ba24 | — |
| block_12 | BlockNode | B12 | 0x80ba1c | — |
| block_13 | BlockNode | B13 | 0x80ba14 | — |
| block_14 | BlockNode | B14 | 0x80ba0c | — |
| block_15 | BlockNode | B15 | 0x80ba04 | — |
| block_16 | BlockNode | B16 | 0x80b9fc | — |
| block_17 | BlockNode | B17 | 0x80b9f4 | — |
| block_18 | BlockNode | B18 | 0x80b9ec | — |
| block_19 | BlockNode | B19 | 0x80b9e4 | — |
| block_20 | BlockNode | B20 | 0x80b9dc | — |
| block_21 | BlockNode | B21 | 0x80b9d4 | — |
| block_22 | BlockNode | B22 | 0x80b9cc | — |
| block_23 | BlockNode | B23 | 0x80b9c4 | — |
| block_24 | BlockNode | B24 | 0x80b9bc | — |
| block_25 | BlockNode | B25 | 0x80b9b4 | — |
| block_26 | BlockNode | B26 | 0x80b7d4 | — |
| block_27 | BlockNode | B27 | 0x80b9ac | — |
| block_28 | BlockNode | B28 | 0x80b9a4 | — |
| block_29 | BlockNode | B29 | 0x80b99c | — |
| block_30 | BlockNode | B30 | 0x80b994 | — |
| block_31 | BlockNode | B31 | 0x80b98c | — |
| block_32 | BlockNode | B32 | 0x80b984 | — |
| block_33 | BlockNode | B33 | 0x80b97c | — |
| block_34 | BlockNode | B34 | 0x80b974 | — |
| block_35 | BlockNode | B35 | 0x80b96c | — |
| block_36 | BlockNode | B36 | 0x80b964 | — |
| block_37 | BlockNode | B37 | 0x80b95c | — |
| block_38 | BlockNode | B38 | 0x80b8f4 | — |
| block_39 | BlockNode | B39 | 0x80b8ec | — |
| block_40 | BlockNode | B40 | 0x80b8e4 | — |
| block_41 | BlockNode | B41 | 0x80b8dc | — |
| block_42 | BlockNode | B42 | 0x80b8d4 | — |
| block_43 | BlockNode | B43 | 0x80b8cc | — |
| block_44 | BlockNode | B44 | 0x80b8c4 | — |
| block_45 | BlockNode | B45 | 0x80b8bc | — |
| block_46 | BlockNode | B46 | 0x80b8b4 | — |
| block_47 | BlockNode | B47 | 0x80b8ac | — |
| block_48 | BlockNode | B48 | 0x80b8a4 | — |
| block_49 | BlockNode | B49 | 0x80b89c | — |
| block_50 | BlockNode | B50 | 0x80b894 | — |
| block_51 | BlockNode | B51 | 0x80b88c | — |
| block_52 | BlockNode | B52 | 0x80b884 | — |
| block_53 | BlockNode | B53 | 0x80b87c | — |
| block_54 | BlockNode | B54 | 0x80b874 | — |
| block_55 | BlockNode | B55 | 0x80b86c | — |
| block_56 | BlockNode | B56 | 0x80b864 | — |
| block_57 | BlockNode | B57 | 0x80b85c | — |
| block_58 | BlockNode | B58 | 0x80b854 | — |
| block_59 | BlockNode | B59 | 0x80b84c | — |
| block_60 | BlockNode | B60 | 0x80b844 | — |
| block_61 | BlockNode | B61 | 0x80b83c | — |
| block_62 | BlockNode | B62 | 0x80b834 | — |
| block_63 | BlockNode | B63 | 0x80b82c | — |
| block_64 | BlockNode | B64 | 0x80b824 | — |
| block_65 | BlockNode | B65 | 0x80b81c | — |
| block_66 | BlockNode | B66 | 0x80b814 | — |
| block_67 | BlockNode | B67 | 0x80b80c | — |
| block_68 | BlockNode | B68 | 0x80b954 | — |
| block_69 | BlockNode | B69 | 0x80b94c | — |
| block_70 | BlockNode | B70 | 0x80b944 | — |
| block_71 | BlockNode | B71 | 0x80b93c | — |
| block_72 | BlockNode | B72 | 0x80b934 | — |
| block_73 | BlockNode | B73 | 0x80b92c | — |
| block_74 | BlockNode | B74 | 0x80b924 | — |
| block_75 | BlockNode | B75 | 0x80b91c | — |
| block_76 | BlockNode | B76 | 0x80b914 | — |
| block_77 | BlockNode | B77 | 0x80b90c | — |
| block_78 | BlockNode | B78 | 0x80b804 | — |
| block_79 | BlockNode | B79 | 0x80b7fc | — |
| block_80 | BlockNode | B80 | 0x80b7f4 | — |
| block_81 | BlockNode | B81 | 0x80b7ec | — |
| block_82 | BlockNode | B82 | 0x80b7e4 | — |
| block_83 | BlockNode | B83 | 0x80b904 | — |
| block_84 | BlockNode | B84 | 0x80b908 | — |
| block_85 | BlockNode | B85 | 0x80b7dc | — |
| stmt_0 | StmtNode | assignment | 0x80b7c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x2a, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x80b7d0 | 1 |
| expr_3 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | return | 0x80b7d8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x80b7d8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (const, 0x53, 4) | — | — |
| stmt_8 | StmtNode | return | 0x80b7e0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x80b7e0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x34, 4) | — | — |
| stmt_12 | StmtNode | return | 0x80b7e8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x80b7e8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | return | 0x80b7f0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x80b7f0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | return | 0x80b7f8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x80b7f8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | return | 0x80b800 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x80b800 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | return | 0x80b808 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x80b808 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x28, 4) | — | — |
| stmt_32 | StmtNode | return | 0x80b810 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x80b810 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | return | 0x80b818 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x80b818 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | return | 0x80b820 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x80b820 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | return | 0x80b828 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x80b828 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x2c, 4) | — | — |
| stmt_48 | StmtNode | return | 0x80b830 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x80b830 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (const, 0x1e, 4) | — | — |
| stmt_52 | StmtNode | return | 0x80b838 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x80b838 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x2d, 4) | — | — |
| stmt_56 | StmtNode | return | 0x80b840 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x80b840 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0x2e, 4) | — | — |
| stmt_60 | StmtNode | return | 0x80b848 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x80b848 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (const, 0x2f, 4) | — | — |
| stmt_64 | StmtNode | return | 0x80b850 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x80b850 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x23, 4) | — | — |
| stmt_68 | StmtNode | return | 0x80b858 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x80b858 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (const, 0x30, 4) | — | — |
| stmt_72 | StmtNode | return | 0x80b860 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x80b860 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (const, 0x31, 4) | — | — |
| stmt_76 | StmtNode | return | 0x80b868 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x80b868 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x32, 4) | — | — |
| stmt_80 | StmtNode | return | 0x80b870 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x80b870 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (const, 0x3d, 4) | — | — |
| stmt_84 | StmtNode | return | 0x80b878 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x80b878 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (const, 0x3c, 4) | — | — |
| stmt_88 | StmtNode | return | 0x80b880 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x80b880 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x24, 4) | — | — |
| stmt_92 | StmtNode | return | 0x80b888 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x80b888 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (const, 0x25, 4) | — | — |
| stmt_96 | StmtNode | return | 0x80b890 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x80b890 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (const, 0x1c, 4) | — | — |
| stmt_100 | StmtNode | return | 0x80b898 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x80b898 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (const, 0x1f, 4) | — | — |
| stmt_104 | StmtNode | return | 0x80b8a0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x80b8a0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (const, 0x2b, 4) | — | — |
| stmt_108 | StmtNode | return | 0x80b8a8 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x80b8a8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (const, 0x20, 4) | — | — |
| stmt_112 | StmtNode | return | 0x80b8b0 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x80b8b0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (const, 0x22, 4) | — | — |
| stmt_116 | StmtNode | return | 0x80b8b8 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x80b8b8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (const, 0x3a, 4) | — | — |
| stmt_120 | StmtNode | return | 0x80b8c0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x80b8c0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (const, 0x1d, 4) | — | — |
| stmt_124 | StmtNode | return | 0x80b8c8 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x80b8c8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (const, 0x38, 4) | — | — |
| stmt_128 | StmtNode | return | 0x80b8d0 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x80b8d0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (const, 0x21, 4) | — | — |
| stmt_132 | StmtNode | return | 0x80b8d8 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x80b8d8 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (const, 0x37, 4) | — | — |
| stmt_136 | StmtNode | return | 0x80b8e0 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x80b8e0 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (const, 0x26, 4) | — | — |
| stmt_140 | StmtNode | return | 0x80b8e8 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x80b8e8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (const, 0x40, 4) | — | — |
| stmt_144 | StmtNode | return | 0x80b8f0 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x80b8f0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (const, 0x27, 4) | — | — |
| stmt_148 | StmtNode | return | 0x80b8f8 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x80b8f8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (const, 0xd, 4) | — | — |
| stmt_152 | StmtNode | return | 0x80b900 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x80b900 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (const, 0x36, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x80b904 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (const, 0x64, 4) | — | — |
| stmt_158 | StmtNode | return | 0x80b908 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x80b908 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x80b908 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | return | 0x80b910 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x80b910 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (const, 0xe, 4) | — | — |
| stmt_168 | StmtNode | return | 0x80b918 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x80b918 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (const, 0xf, 4) | — | — |
| stmt_172 | StmtNode | return | 0x80b920 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x80b920 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (const, 0x10, 4) | — | — |
| stmt_176 | StmtNode | return | 0x80b928 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x80b928 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (const, 0x11, 4) | — | — |
| stmt_180 | StmtNode | return | 0x80b930 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x80b930 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (const, 0x12, 4) | — | — |
| stmt_184 | StmtNode | return | 0x80b938 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x80b938 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (const, 0x13, 4) | — | — |
| stmt_188 | StmtNode | return | 0x80b940 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x80b940 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (const, 0x14, 4) | — | — |
| stmt_192 | StmtNode | return | 0x80b948 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x80b948 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (const, 0x15, 4) | — | — |
| stmt_196 | StmtNode | return | 0x80b950 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x80b950 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (const, 0x16, 4) | — | — |
| stmt_200 | StmtNode | return | 0x80b958 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x80b958 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (const, 0x17, 4) | — | — |
| stmt_204 | StmtNode | return | 0x80b960 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x80b960 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | return | 0x80b968 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x80b968 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (const, 0x49, 4) | — | — |
| stmt_212 | StmtNode | return | 0x80b970 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x80b970 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (const, 0x4a, 4) | — | — |
| stmt_216 | StmtNode | return | 0x80b978 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x80b978 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (const, 0x4b, 4) | — | — |
| stmt_220 | StmtNode | return | 0x80b980 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x80b980 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (const, 0x4c, 4) | — | — |
| stmt_224 | StmtNode | return | 0x80b988 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x80b988 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (const, 0x4d, 4) | — | — |
| stmt_228 | StmtNode | return | 0x80b990 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x80b990 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (const, 0x4e, 4) | — | — |
| stmt_232 | StmtNode | return | 0x80b998 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x80b998 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (const, 0x4f, 4) | — | — |
| stmt_236 | StmtNode | return | 0x80b9a0 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x80b9a0 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (const, 0x50, 4) | — | — |
| stmt_240 | StmtNode | return | 0x80b9a8 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x80b9a8 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (const, 0x51, 4) | — | — |
| stmt_244 | StmtNode | return | 0x80b9b0 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x80b9b0 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (const, 0x52, 4) | — | — |
| stmt_248 | StmtNode | return | 0x80b9b8 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x80b9b8 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (const, 0x54, 4) | — | — |
| stmt_252 | StmtNode | return | 0x80b9c0 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x80b9c0 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (const, 0x59, 4) | — | — |
| stmt_256 | StmtNode | return | 0x80b9c8 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x80b9c8 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (const, 0x55, 4) | — | — |
| stmt_260 | StmtNode | return | 0x80b9d0 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x80b9d0 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (const, 0x61, 4) | — | — |
| stmt_264 | StmtNode | return | 0x80b9d8 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x80b9d8 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (const, 0x5d, 4) | — | — |
| stmt_268 | StmtNode | return | 0x80b9e0 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x80b9e0 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (const, 0x5e, 4) | — | — |
| stmt_272 | StmtNode | return | 0x80b9e8 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x80b9e8 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (const, 0x5f, 4) | — | — |
| stmt_276 | StmtNode | return | 0x80b9f0 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x80b9f0 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (const, 0x5a, 4) | — | — |
| stmt_280 | StmtNode | return | 0x80b9f8 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x80b9f8 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (const, 0x5b, 4) | — | — |
| stmt_284 | StmtNode | return | 0x80ba00 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x80ba00 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (const, 0x5c, 4) | — | — |
| stmt_288 | StmtNode | return | 0x80ba08 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x80ba08 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (const, 0x56, 4) | — | — |
| stmt_292 | StmtNode | return | 0x80ba10 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x80ba10 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (const, 0x57, 4) | — | — |
| stmt_296 | StmtNode | return | 0x80ba18 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x80ba18 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 4) (const, 0x58, 4) | — | — |
| stmt_300 | StmtNode | return | 0x80ba20 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x80ba20 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (const, 0x60, 4) | — | — |
| stmt_304 | StmtNode | return | 0x80ba28 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x80ba28 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (const, 0x35, 4) | — | — |
| stmt_308 | StmtNode | return | 0x80ba30 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x80ba30 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (const, 0x1a, 4) | — | — |
| stmt_312 | StmtNode | return | 0x80ba38 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x80ba38 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (const, 0x1b, 4) | — | — |
| stmt_316 | StmtNode | return | 0x80ba40 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x80ba40 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (const, 0x29, 4) | — | — |
| stmt_320 | StmtNode | return | 0x80ba48 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x80ba48 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (const, 0x35, 4) | — | — |
| stmt_324 | StmtNode | return | 0x80ba50 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x80ba50 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (const, 0x41, 4) | — | — |
| stmt_328 | StmtNode | return | 0x80ba58 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x80ba58 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (const, 0x42, 4) | — | — |
| stmt_332 | StmtNode | return | 0x80ba60 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x80ba60 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (const, 0x46, 4) | — | — |
| stmt_336 | StmtNode | return | 0x80ba68 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x80ba68 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (const, 0x43, 4) | — | — |
| stmt_340 | StmtNode | return | 0x80ba70 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x80ba70 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 4) (const, 0x45, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80b7c8 | (register, 0x4000, 4) = copy((const, 0x2a, 4)) | (register, 0x4000, 4) | (const, 0x2a, 4) | inferred |
| 1 | 0x80b7d0 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 2 | 0x80b7d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x80b7d8 | (register, 0x4000, 4) = copy((const, 0x53, 4)) | (register, 0x4000, 4) | (const, 0x53, 4) | inferred |
| 4 | 0x80b7e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x80b7e0 | (register, 0x4000, 4) = copy((const, 0x34, 4)) | (register, 0x4000, 4) | (const, 0x34, 4) | inferred |
| 6 | 0x80b7e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x80b7e8 | (register, 0x4000, 4) = copy((const, 0x19, 4)) | (register, 0x4000, 4) | (const, 0x19, 4) | inferred |
| 8 | 0x80b7f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x80b7f0 | (register, 0x4000, 4) = copy((const, 0x3e, 4)) | (register, 0x4000, 4) | (const, 0x3e, 4) | inferred |
| 10 | 0x80b7f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x80b7f8 | (register, 0x4000, 4) = copy((const, 0x18, 4)) | (register, 0x4000, 4) | (const, 0x18, 4) | inferred |
| 12 | 0x80b800 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x80b800 | (register, 0x4000, 4) = copy((const, 0x3f, 4)) | (register, 0x4000, 4) | (const, 0x3f, 4) | inferred |
| 14 | 0x80b808 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x80b808 | (register, 0x4000, 4) = copy((const, 0x28, 4)) | (register, 0x4000, 4) | (const, 0x28, 4) | inferred |
| 16 | 0x80b810 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x80b810 | (register, 0x4000, 4) = copy((const, 0x33, 4)) | (register, 0x4000, 4) | (const, 0x33, 4) | inferred |
| 18 | 0x80b818 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x80b818 | (register, 0x4000, 4) = copy((const, 0x3b, 4)) | (register, 0x4000, 4) | (const, 0x3b, 4) | inferred |
| 20 | 0x80b820 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x80b820 | (register, 0x4000, 4) = copy((const, 0x39, 4)) | (register, 0x4000, 4) | (const, 0x39, 4) | inferred |
| 22 | 0x80b828 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x80b828 | (register, 0x4000, 4) = copy((const, 0x2c, 4)) | (register, 0x4000, 4) | (const, 0x2c, 4) | inferred |
| 24 | 0x80b830 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x80b830 | (register, 0x4000, 4) = copy((const, 0x1e, 4)) | (register, 0x4000, 4) | (const, 0x1e, 4) | inferred |
| 26 | 0x80b838 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x80b838 | (register, 0x4000, 4) = copy((const, 0x2d, 4)) | (register, 0x4000, 4) | (const, 0x2d, 4) | inferred |
| 28 | 0x80b840 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x80b840 | (register, 0x4000, 4) = copy((const, 0x2e, 4)) | (register, 0x4000, 4) | (const, 0x2e, 4) | inferred |
| 30 | 0x80b848 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x80b848 | (register, 0x4000, 4) = copy((const, 0x2f, 4)) | (register, 0x4000, 4) | (const, 0x2f, 4) | inferred |
| 32 | 0x80b850 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x80b850 | (register, 0x4000, 4) = copy((const, 0x23, 4)) | (register, 0x4000, 4) | (const, 0x23, 4) | inferred |
| 34 | 0x80b858 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x80b858 | (register, 0x4000, 4) = copy((const, 0x30, 4)) | (register, 0x4000, 4) | (const, 0x30, 4) | inferred |
| 36 | 0x80b860 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x80b860 | (register, 0x4000, 4) = copy((const, 0x31, 4)) | (register, 0x4000, 4) | (const, 0x31, 4) | inferred |
| 38 | 0x80b868 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x80b868 | (register, 0x4000, 4) = copy((const, 0x32, 4)) | (register, 0x4000, 4) | (const, 0x32, 4) | inferred |
| 40 | 0x80b870 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x80b870 | (register, 0x4000, 4) = copy((const, 0x3d, 4)) | (register, 0x4000, 4) | (const, 0x3d, 4) | inferred |
| 42 | 0x80b878 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x80b878 | (register, 0x4000, 4) = copy((const, 0x3c, 4)) | (register, 0x4000, 4) | (const, 0x3c, 4) | inferred |
| 44 | 0x80b880 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x80b880 | (register, 0x4000, 4) = copy((const, 0x24, 4)) | (register, 0x4000, 4) | (const, 0x24, 4) | inferred |
| 46 | 0x80b888 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x80b888 | (register, 0x4000, 4) = copy((const, 0x25, 4)) | (register, 0x4000, 4) | (const, 0x25, 4) | inferred |
| 48 | 0x80b890 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x80b890 | (register, 0x4000, 4) = copy((const, 0x1c, 4)) | (register, 0x4000, 4) | (const, 0x1c, 4) | inferred |
| 50 | 0x80b898 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 51 | 0x80b898 | (register, 0x4000, 4) = copy((const, 0x1f, 4)) | (register, 0x4000, 4) | (const, 0x1f, 4) | inferred |
| 52 | 0x80b8a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x80b8a0 | (register, 0x4000, 4) = copy((const, 0x2b, 4)) | (register, 0x4000, 4) | (const, 0x2b, 4) | inferred |
| 54 | 0x80b8a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 55 | 0x80b8a8 | (register, 0x4000, 4) = copy((const, 0x20, 4)) | (register, 0x4000, 4) | (const, 0x20, 4) | inferred |
| 56 | 0x80b8b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 57 | 0x80b8b0 | (register, 0x4000, 4) = copy((const, 0x22, 4)) | (register, 0x4000, 4) | (const, 0x22, 4) | inferred |
| 58 | 0x80b8b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x80b8b8 | (register, 0x4000, 4) = copy((const, 0x3a, 4)) | (register, 0x4000, 4) | (const, 0x3a, 4) | inferred |
| 60 | 0x80b8c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 61 | 0x80b8c0 | (register, 0x4000, 4) = copy((const, 0x1d, 4)) | (register, 0x4000, 4) | (const, 0x1d, 4) | inferred |
| 62 | 0x80b8c8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x80b8c8 | (register, 0x4000, 4) = copy((const, 0x38, 4)) | (register, 0x4000, 4) | (const, 0x38, 4) | inferred |
| 64 | 0x80b8d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 65 | 0x80b8d0 | (register, 0x4000, 4) = copy((const, 0x21, 4)) | (register, 0x4000, 4) | (const, 0x21, 4) | inferred |
| 66 | 0x80b8d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 67 | 0x80b8d8 | (register, 0x4000, 4) = copy((const, 0x37, 4)) | (register, 0x4000, 4) | (const, 0x37, 4) | inferred |
| 68 | 0x80b8e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 69 | 0x80b8e0 | (register, 0x4000, 4) = copy((const, 0x26, 4)) | (register, 0x4000, 4) | (const, 0x26, 4) | inferred |
| 70 | 0x80b8e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 71 | 0x80b8e8 | (register, 0x4000, 4) = copy((const, 0x40, 4)) | (register, 0x4000, 4) | (const, 0x40, 4) | inferred |
| 72 | 0x80b8f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 73 | 0x80b8f0 | (register, 0x4000, 4) = copy((const, 0x27, 4)) | (register, 0x4000, 4) | (const, 0x27, 4) | inferred |
| 74 | 0x80b8f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 75 | 0x80b8f8 | (register, 0x4000, 4) = copy((const, 0xd, 4)) | (register, 0x4000, 4) | (const, 0xd, 4) | inferred |
| 76 | 0x80b900 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 77 | 0x80b900 | (register, 0x4000, 4) = copy((const, 0x36, 4)) | (register, 0x4000, 4) | (const, 0x36, 4) | inferred |
| 78 | 0x80b904 | (register, 0x4000, 4) = copy((const, 0x64, 4)) | (register, 0x4000, 4) | (const, 0x64, 4) | inferred |
| 79 | 0x80b908 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 80 | 0x80b908 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 81 | 0x80b908 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 82 | 0x80b910 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 83 | 0x80b910 | (register, 0x4000, 4) = copy((const, 0xe, 4)) | (register, 0x4000, 4) | (const, 0xe, 4) | inferred |
| 84 | 0x80b918 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 85 | 0x80b918 | (register, 0x4000, 4) = copy((const, 0xf, 4)) | (register, 0x4000, 4) | (const, 0xf, 4) | inferred |
| 86 | 0x80b920 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 87 | 0x80b920 | (register, 0x4000, 4) = copy((const, 0x10, 4)) | (register, 0x4000, 4) | (const, 0x10, 4) | inferred |
| 88 | 0x80b928 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 89 | 0x80b928 | (register, 0x4000, 4) = copy((const, 0x11, 4)) | (register, 0x4000, 4) | (const, 0x11, 4) | inferred |
| 90 | 0x80b930 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 91 | 0x80b930 | (register, 0x4000, 4) = copy((const, 0x12, 4)) | (register, 0x4000, 4) | (const, 0x12, 4) | inferred |
| 92 | 0x80b938 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 93 | 0x80b938 | (register, 0x4000, 4) = copy((const, 0x13, 4)) | (register, 0x4000, 4) | (const, 0x13, 4) | inferred |
| 94 | 0x80b940 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 95 | 0x80b940 | (register, 0x4000, 4) = copy((const, 0x14, 4)) | (register, 0x4000, 4) | (const, 0x14, 4) | inferred |
| 96 | 0x80b948 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 97 | 0x80b948 | (register, 0x4000, 4) = copy((const, 0x15, 4)) | (register, 0x4000, 4) | (const, 0x15, 4) | inferred |
| 98 | 0x80b950 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 99 | 0x80b950 | (register, 0x4000, 4) = copy((const, 0x16, 4)) | (register, 0x4000, 4) | (const, 0x16, 4) | inferred |
| 100 | 0x80b958 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 101 | 0x80b958 | (register, 0x4000, 4) = copy((const, 0x17, 4)) | (register, 0x4000, 4) | (const, 0x17, 4) | inferred |
| 102 | 0x80b960 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 103 | 0x80b960 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x80b968 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 105 | 0x80b968 | (register, 0x4000, 4) = copy((const, 0x49, 4)) | (register, 0x4000, 4) | (const, 0x49, 4) | inferred |
| 106 | 0x80b970 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 107 | 0x80b970 | (register, 0x4000, 4) = copy((const, 0x4a, 4)) | (register, 0x4000, 4) | (const, 0x4a, 4) | inferred |
| 108 | 0x80b978 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 109 | 0x80b978 | (register, 0x4000, 4) = copy((const, 0x4b, 4)) | (register, 0x4000, 4) | (const, 0x4b, 4) | inferred |
| 110 | 0x80b980 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 111 | 0x80b980 | (register, 0x4000, 4) = copy((const, 0x4c, 4)) | (register, 0x4000, 4) | (const, 0x4c, 4) | inferred |
| 112 | 0x80b988 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 113 | 0x80b988 | (register, 0x4000, 4) = copy((const, 0x4d, 4)) | (register, 0x4000, 4) | (const, 0x4d, 4) | inferred |
| 114 | 0x80b990 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 115 | 0x80b990 | (register, 0x4000, 4) = copy((const, 0x4e, 4)) | (register, 0x4000, 4) | (const, 0x4e, 4) | inferred |
| 116 | 0x80b998 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 117 | 0x80b998 | (register, 0x4000, 4) = copy((const, 0x4f, 4)) | (register, 0x4000, 4) | (const, 0x4f, 4) | inferred |
| 118 | 0x80b9a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 119 | 0x80b9a0 | (register, 0x4000, 4) = copy((const, 0x50, 4)) | (register, 0x4000, 4) | (const, 0x50, 4) | inferred |
| 120 | 0x80b9a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 121 | 0x80b9a8 | (register, 0x4000, 4) = copy((const, 0x51, 4)) | (register, 0x4000, 4) | (const, 0x51, 4) | inferred |
| 122 | 0x80b9b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 123 | 0x80b9b0 | (register, 0x4000, 4) = copy((const, 0x52, 4)) | (register, 0x4000, 4) | (const, 0x52, 4) | inferred |
| 124 | 0x80b9b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 125 | 0x80b9b8 | (register, 0x4000, 4) = copy((const, 0x54, 4)) | (register, 0x4000, 4) | (const, 0x54, 4) | inferred |
| 126 | 0x80b9c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 127 | 0x80b9c0 | (register, 0x4000, 4) = copy((const, 0x59, 4)) | (register, 0x4000, 4) | (const, 0x59, 4) | inferred |
| 128 | 0x80b9c8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 129 | 0x80b9c8 | (register, 0x4000, 4) = copy((const, 0x55, 4)) | (register, 0x4000, 4) | (const, 0x55, 4) | inferred |
| 130 | 0x80b9d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 131 | 0x80b9d0 | (register, 0x4000, 4) = copy((const, 0x61, 4)) | (register, 0x4000, 4) | (const, 0x61, 4) | inferred |
| 132 | 0x80b9d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 133 | 0x80b9d8 | (register, 0x4000, 4) = copy((const, 0x5d, 4)) | (register, 0x4000, 4) | (const, 0x5d, 4) | inferred |
| 134 | 0x80b9e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 135 | 0x80b9e0 | (register, 0x4000, 4) = copy((const, 0x5e, 4)) | (register, 0x4000, 4) | (const, 0x5e, 4) | inferred |
| 136 | 0x80b9e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 137 | 0x80b9e8 | (register, 0x4000, 4) = copy((const, 0x5f, 4)) | (register, 0x4000, 4) | (const, 0x5f, 4) | inferred |
| 138 | 0x80b9f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 139 | 0x80b9f0 | (register, 0x4000, 4) = copy((const, 0x5a, 4)) | (register, 0x4000, 4) | (const, 0x5a, 4) | inferred |
| 140 | 0x80b9f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 141 | 0x80b9f8 | (register, 0x4000, 4) = copy((const, 0x5b, 4)) | (register, 0x4000, 4) | (const, 0x5b, 4) | inferred |
| 142 | 0x80ba00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 143 | 0x80ba00 | (register, 0x4000, 4) = copy((const, 0x5c, 4)) | (register, 0x4000, 4) | (const, 0x5c, 4) | inferred |
| 144 | 0x80ba08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 145 | 0x80ba08 | (register, 0x4000, 4) = copy((const, 0x56, 4)) | (register, 0x4000, 4) | (const, 0x56, 4) | inferred |
| 146 | 0x80ba10 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 147 | 0x80ba10 | (register, 0x4000, 4) = copy((const, 0x57, 4)) | (register, 0x4000, 4) | (const, 0x57, 4) | inferred |
| 148 | 0x80ba18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 149 | 0x80ba18 | (register, 0x4000, 4) = copy((const, 0x58, 4)) | (register, 0x4000, 4) | (const, 0x58, 4) | inferred |
| 150 | 0x80ba20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 151 | 0x80ba20 | (register, 0x4000, 4) = copy((const, 0x60, 4)) | (register, 0x4000, 4) | (const, 0x60, 4) | inferred |
| 152 | 0x80ba28 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 153 | 0x80ba28 | (register, 0x4000, 4) = copy((const, 0x35, 4)) | (register, 0x4000, 4) | (const, 0x35, 4) | inferred |
| 154 | 0x80ba30 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 155 | 0x80ba30 | (register, 0x4000, 4) = copy((const, 0x1a, 4)) | (register, 0x4000, 4) | (const, 0x1a, 4) | inferred |
| 156 | 0x80ba38 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 157 | 0x80ba38 | (register, 0x4000, 4) = copy((const, 0x1b, 4)) | (register, 0x4000, 4) | (const, 0x1b, 4) | inferred |
| 158 | 0x80ba40 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 159 | 0x80ba40 | (register, 0x4000, 4) = copy((const, 0x29, 4)) | (register, 0x4000, 4) | (const, 0x29, 4) | inferred |
| 160 | 0x80ba48 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 161 | 0x80ba48 | (register, 0x4000, 4) = copy((const, 0x35, 4)) | (register, 0x4000, 4) | (const, 0x35, 4) | inferred |
| 162 | 0x80ba50 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 163 | 0x80ba50 | (register, 0x4000, 4) = copy((const, 0x41, 4)) | (register, 0x4000, 4) | (const, 0x41, 4) | inferred |
| 164 | 0x80ba58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 165 | 0x80ba58 | (register, 0x4000, 4) = copy((const, 0x42, 4)) | (register, 0x4000, 4) | (const, 0x42, 4) | inferred |
| 166 | 0x80ba60 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 167 | 0x80ba60 | (register, 0x4000, 4) = copy((const, 0x46, 4)) | (register, 0x4000, 4) | (const, 0x46, 4) | inferred |
| 168 | 0x80ba68 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 169 | 0x80ba68 | (register, 0x4000, 4) = copy((const, 0x43, 4)) | (register, 0x4000, 4) | (const, 0x43, 4) | inferred |
| 170 | 0x80ba70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 171 | 0x80ba70 | (register, 0x4000, 4) = copy((const, 0x45, 4)) | (register, 0x4000, 4) | (const, 0x45, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 86 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x80b7b0\n0x80b7d0"]
    BB1["Block 1\n0x80ba6c\n0x80ba70"]
    BB2["Block 2\n0x80ba64\n0x80ba68"]
    BB3["Block 3\n0x80ba5c\n0x80ba60"]
    BB4["Block 4\n0x80ba54\n0x80ba58"]
    BB5["Block 5\n0x80ba4c\n0x80ba50"]
    BB6["Block 6\n0x80b8fc\n0x80b900"]
    BB7["Block 7\n0x80ba44\n0x80ba48"]
    BB8["Block 8\n0x80ba3c\n0x80ba40"]
    BB9["Block 9\n0x80ba34\n0x80ba38"]
    BB10["Block 10\n0x80ba2c\n0x80ba30"]
    BB11["Block 11\n0x80ba24\n0x80ba28"]
    BB12["Block 12\n0x80ba1c\n0x80ba20"]
    BB13["Block 13\n0x80ba14\n0x80ba18"]
    BB14["Block 14\n0x80ba0c\n0x80ba10"]
    BB15["Block 15\n0x80ba04\n0x80ba08"]
    BB16["Block 16\n0x80b9fc\n0x80ba00"]
    BB17["Block 17\n0x80b9f4\n0x80b9f8"]
    BB18["Block 18\n0x80b9ec\n0x80b9f0"]
    BB19["Block 19\n0x80b9e4\n0x80b9e8"]
    BB20["Block 20\n0x80b9dc\n0x80b9e0"]
    BB21["Block 21\n0x80b9d4\n0x80b9d8"]
    BB22["Block 22\n0x80b9cc\n0x80b9d0"]
    BB23["Block 23\n0x80b9c4\n0x80b9c8"]
    BB24["Block 24\n0x80b9bc\n0x80b9c0"]
    BB25["Block 25\n0x80b9b4\n0x80b9b8"]
    BB26["Block 26\n0x80b7d4\n0x80b7d8"]
    BB27["Block 27\n0x80b9ac\n0x80b9b0"]
    BB28["Block 28\n0x80b9a4\n0x80b9a8"]
    BB29["Block 29\n0x80b99c\n0x80b9a0"]
    BB30["Block 30\n0x80b994\n0x80b998"]
    BB31["Block 31\n0x80b98c\n0x80b990"]
    BB32["Block 32\n0x80b984\n0x80b988"]
    BB33["Block 33\n0x80b97c\n0x80b980"]
    BB34["Block 34\n0x80b974\n0x80b978"]
    BB35["Block 35\n0x80b96c\n0x80b970"]
    BB36["Block 36\n0x80b964\n0x80b968"]
    BB37["Block 37\n0x80b95c\n0x80b960"]
    BB38["Block 38\n0x80b8f4\n0x80b8f8"]
    BB39["Block 39\n0x80b8ec\n0x80b8f0"]
    BB40["Block 40\n0x80b8e4\n0x80b8e8"]
    BB41["Block 41\n0x80b8dc\n0x80b8e0"]
    BB42["Block 42\n0x80b8d4\n0x80b8d8"]
    BB43["Block 43\n0x80b8cc\n0x80b8d0"]
    BB44["Block 44\n0x80b8c4\n0x80b8c8"]
    BB45["Block 45\n0x80b8bc\n0x80b8c0"]
    BB46["Block 46\n0x80b8b4\n0x80b8b8"]
    BB47["Block 47\n0x80b8ac\n0x80b8b0"]
    BB48["Block 48\n0x80b8a4\n0x80b8a8"]
    BB49["Block 49\n0x80b89c\n0x80b8a0"]
    BB50["Block 50\n0x80b894\n0x80b898"]
    BB51["Block 51\n0x80b88c\n0x80b890"]
    BB52["Block 52\n0x80b884\n0x80b888"]
    BB53["Block 53\n0x80b87c\n0x80b880"]
    BB54["Block 54\n0x80b874\n0x80b878"]
    BB55["Block 55\n0x80b86c\n0x80b870"]
    BB56["Block 56\n0x80b864\n0x80b868"]
    BB57["Block 57\n0x80b85c\n0x80b860"]
    BB58["Block 58\n0x80b854\n0x80b858"]
    BB59["Block 59\n0x80b84c\n0x80b850"]
    BB60["Block 60\n0x80b844\n0x80b848"]
    BB61["Block 61\n0x80b83c\n0x80b840"]
    BB62["Block 62\n0x80b834\n0x80b838"]
    BB63["Block 63\n0x80b82c\n0x80b830"]
    BB64["Block 64\n0x80b824\n0x80b828"]
    BB65["Block 65\n0x80b81c\n0x80b820"]
    BB66["Block 66\n0x80b814\n0x80b818"]
    BB67["Block 67\n0x80b80c\n0x80b810"]
    BB68["Block 68\n0x80b954\n0x80b958"]
    BB69["Block 69\n0x80b94c\n0x80b950"]
    BB70["Block 70\n0x80b944\n0x80b948"]
    BB71["Block 71\n0x80b93c\n0x80b940"]
    BB72["Block 72\n0x80b934\n0x80b938"]
    BB73["Block 73\n0x80b92c\n0x80b930"]
    BB74["Block 74\n0x80b924\n0x80b928"]
    BB75["Block 75\n0x80b91c\n0x80b920"]
    BB76["Block 76\n0x80b914\n0x80b918"]
    BB77["Block 77\n0x80b90c\n0x80b910"]
    BB78["Block 78\n0x80b804\n0x80b808"]
    BB79["Block 79\n0x80b7fc\n0x80b800"]
    BB80["Block 80\n0x80b7f4\n0x80b7f8"]
    BB81["Block 81\n0x80b7ec\n0x80b7f0"]
    BB82["Block 82\n0x80b7e4\n0x80b7e8"]
    BB83["Block 83\n0x80b904\n0x80b904"]
    BB84["Block 84\n0x80b908\n0x80b908"]
    BB85["Block 85\n0x80b7dc\n0x80b7e0"]
    BB0 -->|"switch case"| BB85
    BB0 -->|"switch case"| BB83
    BB0 -->|"switch case"| BB82
    BB0 -->|"switch case"| BB81
    BB0 -->|"switch case"| BB80
    BB0 -->|"switch case"| BB79
    BB0 -->|"switch case"| BB78
    BB0 -->|"switch case"| BB77
    BB0 -->|"switch case"| BB76
    BB0 -->|"switch case"| BB75
    BB0 -->|"switch case"| BB74
    BB0 -->|"switch case"| BB73
    BB0 -->|"switch case"| BB72
    BB0 -->|"switch case"| BB71
    BB0 -->|"switch case"| BB70
    BB0 -->|"switch case"| BB69
    BB0 -->|"switch case"| BB68
    BB0 -->|"switch case"| BB67
    BB0 -->|"switch case"| BB84
    BB0 -->|"switch case"| BB66
    BB0 -->|"switch case"| BB65
    BB0 -->|"switch case"| BB64
    BB0 -->|"switch case"| BB63
    BB0 -->|"switch case"| BB62
    BB0 -->|"switch case"| BB61
    BB0 -->|"switch case"| BB60
    BB0 -->|"switch case"| BB59
    BB0 -->|"switch case"| BB58
    BB0 -->|"switch case"| BB57
    BB0 -->|"switch case"| BB56
    BB0 -->|"switch case"| BB55
    BB0 -->|"switch case"| BB54
    BB0 -->|"switch case"| BB53
    BB0 -->|"switch case"| BB52
    BB0 -->|"switch case"| BB51
    BB0 -->|"switch case"| BB50
    BB0 -->|"switch case"| BB49
    BB0 -->|"switch case"| BB48
    BB0 -->|"switch case"| BB47
    BB0 -->|"switch case"| BB46
    BB0 -->|"switch case"| BB45
    BB0 -->|"switch case"| BB44
    BB0 -->|"switch case"| BB43
    BB0 -->|"switch case"| BB42
    BB0 -->|"switch case"| BB41
    BB0 -->|"switch case"| BB40
    BB0 -->|"switch case"| BB39
    BB0 -->|"switch case"| BB38
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB36
    BB0 -->|"switch case"| BB35
    BB0 -->|"switch case"| BB34
    BB0 -->|"switch case"| BB33
    BB0 -->|"switch case"| BB32
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB30
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB83 -->|"fallthrough"| BB84
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80b7b0 | 0x80b7d0 | 0 | 85 |
| 1 | 0x80ba6c | 0x80ba70 | 1 | 0 |
| 2 | 0x80ba64 | 0x80ba68 | 1 | 0 |
| 3 | 0x80ba5c | 0x80ba60 | 1 | 0 |
| 4 | 0x80ba54 | 0x80ba58 | 1 | 0 |
| 5 | 0x80ba4c | 0x80ba50 | 1 | 0 |
| 6 | 0x80b8fc | 0x80b900 | 1 | 0 |
| 7 | 0x80ba44 | 0x80ba48 | 1 | 0 |
| 8 | 0x80ba3c | 0x80ba40 | 1 | 0 |
| 9 | 0x80ba34 | 0x80ba38 | 1 | 0 |
| 10 | 0x80ba2c | 0x80ba30 | 1 | 0 |
| 11 | 0x80ba24 | 0x80ba28 | 1 | 0 |
| 12 | 0x80ba1c | 0x80ba20 | 1 | 0 |
| 13 | 0x80ba14 | 0x80ba18 | 1 | 0 |
| 14 | 0x80ba0c | 0x80ba10 | 1 | 0 |
| 15 | 0x80ba04 | 0x80ba08 | 1 | 0 |
| 16 | 0x80b9fc | 0x80ba00 | 1 | 0 |
| 17 | 0x80b9f4 | 0x80b9f8 | 1 | 0 |
| 18 | 0x80b9ec | 0x80b9f0 | 1 | 0 |
| 19 | 0x80b9e4 | 0x80b9e8 | 1 | 0 |
| 20 | 0x80b9dc | 0x80b9e0 | 1 | 0 |
| 21 | 0x80b9d4 | 0x80b9d8 | 1 | 0 |
| 22 | 0x80b9cc | 0x80b9d0 | 1 | 0 |
| 23 | 0x80b9c4 | 0x80b9c8 | 1 | 0 |
| 24 | 0x80b9bc | 0x80b9c0 | 1 | 0 |
| 25 | 0x80b9b4 | 0x80b9b8 | 1 | 0 |
| 26 | 0x80b7d4 | 0x80b7d8 | 1 | 0 |
| 27 | 0x80b9ac | 0x80b9b0 | 1 | 0 |
| 28 | 0x80b9a4 | 0x80b9a8 | 1 | 0 |
| 29 | 0x80b99c | 0x80b9a0 | 1 | 0 |
| 30 | 0x80b994 | 0x80b998 | 1 | 0 |
| 31 | 0x80b98c | 0x80b990 | 1 | 0 |
| 32 | 0x80b984 | 0x80b988 | 1 | 0 |
| 33 | 0x80b97c | 0x80b980 | 1 | 0 |
| 34 | 0x80b974 | 0x80b978 | 1 | 0 |
| 35 | 0x80b96c | 0x80b970 | 1 | 0 |
| 36 | 0x80b964 | 0x80b968 | 1 | 0 |
| 37 | 0x80b95c | 0x80b960 | 1 | 0 |
| 38 | 0x80b8f4 | 0x80b8f8 | 1 | 0 |
| 39 | 0x80b8ec | 0x80b8f0 | 1 | 0 |
| 40 | 0x80b8e4 | 0x80b8e8 | 1 | 0 |
| 41 | 0x80b8dc | 0x80b8e0 | 1 | 0 |
| 42 | 0x80b8d4 | 0x80b8d8 | 1 | 0 |
| 43 | 0x80b8cc | 0x80b8d0 | 1 | 0 |
| 44 | 0x80b8c4 | 0x80b8c8 | 1 | 0 |
| 45 | 0x80b8bc | 0x80b8c0 | 1 | 0 |
| 46 | 0x80b8b4 | 0x80b8b8 | 1 | 0 |
| 47 | 0x80b8ac | 0x80b8b0 | 1 | 0 |
| 48 | 0x80b8a4 | 0x80b8a8 | 1 | 0 |
| 49 | 0x80b89c | 0x80b8a0 | 1 | 0 |
| 50 | 0x80b894 | 0x80b898 | 1 | 0 |
| 51 | 0x80b88c | 0x80b890 | 1 | 0 |
| 52 | 0x80b884 | 0x80b888 | 1 | 0 |
| 53 | 0x80b87c | 0x80b880 | 1 | 0 |
| 54 | 0x80b874 | 0x80b878 | 1 | 0 |
| 55 | 0x80b86c | 0x80b870 | 1 | 0 |
| 56 | 0x80b864 | 0x80b868 | 1 | 0 |
| 57 | 0x80b85c | 0x80b860 | 1 | 0 |
| 58 | 0x80b854 | 0x80b858 | 1 | 0 |
| 59 | 0x80b84c | 0x80b850 | 1 | 0 |
| 60 | 0x80b844 | 0x80b848 | 1 | 0 |
| 61 | 0x80b83c | 0x80b840 | 1 | 0 |
| 62 | 0x80b834 | 0x80b838 | 1 | 0 |
| 63 | 0x80b82c | 0x80b830 | 1 | 0 |
| 64 | 0x80b824 | 0x80b828 | 1 | 0 |
| 65 | 0x80b81c | 0x80b820 | 1 | 0 |
| 66 | 0x80b814 | 0x80b818 | 1 | 0 |
| 67 | 0x80b80c | 0x80b810 | 1 | 0 |
| 68 | 0x80b954 | 0x80b958 | 1 | 0 |
| 69 | 0x80b94c | 0x80b950 | 1 | 0 |
| 70 | 0x80b944 | 0x80b948 | 1 | 0 |
| 71 | 0x80b93c | 0x80b940 | 1 | 0 |
| 72 | 0x80b934 | 0x80b938 | 1 | 0 |
| 73 | 0x80b92c | 0x80b930 | 1 | 0 |
| 74 | 0x80b924 | 0x80b928 | 1 | 0 |
| 75 | 0x80b91c | 0x80b920 | 1 | 0 |
| 76 | 0x80b914 | 0x80b918 | 1 | 0 |
| 77 | 0x80b90c | 0x80b910 | 1 | 0 |
| 78 | 0x80b804 | 0x80b808 | 1 | 0 |
| 79 | 0x80b7fc | 0x80b800 | 1 | 0 |
| 80 | 0x80b7f4 | 0x80b7f8 | 1 | 0 |
| 81 | 0x80b7ec | 0x80b7f0 | 1 | 0 |
| 82 | 0x80b7e4 | 0x80b7e8 | 1 | 0 |
| 83 | 0x80b904 | 0x80b904 | 1 | 1 |
| 84 | 0x80b908 | 0x80b908 | 2 | 0 |
| 85 | 0x80b7dc | 0x80b7e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 88 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x80b7b0\n0x80b7bb"]
    BB1["Block 1\n0x80b7bc\n0x80b7cf"]
    BB2["Block 2\n0x80b7d0\n0x80b7d3"]
    BB3["Block 3\n0x80b7d4\n0x80b7db"]
    BB4["Block 4\n0x80b7dc\n0x80b7e3"]
    BB5["Block 5\n0x80b7e4\n0x80b7eb"]
    BB6["Block 6\n0x80b7ec\n0x80b7f3"]
    BB7["Block 7\n0x80b7f4\n0x80b7fb"]
    BB8["Block 8\n0x80b7fc\n0x80b803"]
    BB9["Block 9\n0x80b804\n0x80b80b"]
    BB10["Block 10\n0x80b80c\n0x80b813"]
    BB11["Block 11\n0x80b814\n0x80b81b"]
    BB12["Block 12\n0x80b81c\n0x80b823"]
    BB13["Block 13\n0x80b824\n0x80b82b"]
    BB14["Block 14\n0x80b82c\n0x80b833"]
    BB15["Block 15\n0x80b834\n0x80b83b"]
    BB16["Block 16\n0x80b83c\n0x80b843"]
    BB17["Block 17\n0x80b844\n0x80b84b"]
    BB18["Block 18\n0x80b84c\n0x80b853"]
    BB19["Block 19\n0x80b854\n0x80b85b"]
    BB20["Block 20\n0x80b85c\n0x80b863"]
    BB21["Block 21\n0x80b864\n0x80b86b"]
    BB22["Block 22\n0x80b86c\n0x80b873"]
    BB23["Block 23\n0x80b874\n0x80b87b"]
    BB24["Block 24\n0x80b87c\n0x80b883"]
    BB25["Block 25\n0x80b884\n0x80b88b"]
    BB26["Block 26\n0x80b88c\n0x80b893"]
    BB27["Block 27\n0x80b894\n0x80b89b"]
    BB28["Block 28\n0x80b89c\n0x80b8a3"]
    BB29["Block 29\n0x80b8a4\n0x80b8ab"]
    BB30["Block 30\n0x80b8ac\n0x80b8b3"]
    BB31["Block 31\n0x80b8b4\n0x80b8bb"]
    BB32["Block 32\n0x80b8bc\n0x80b8c3"]
    BB33["Block 33\n0x80b8c4\n0x80b8cb"]
    BB34["Block 34\n0x80b8cc\n0x80b8d3"]
    BB35["Block 35\n0x80b8d4\n0x80b8db"]
    BB36["Block 36\n0x80b8dc\n0x80b8e3"]
    BB37["Block 37\n0x80b8e4\n0x80b8eb"]
    BB38["Block 38\n0x80b8ec\n0x80b8f3"]
    BB39["Block 39\n0x80b8f4\n0x80b8fb"]
    BB40["Block 40\n0x80b8fc\n0x80b903"]
    BB41["Block 41\n0x80b904\n0x80b907"]
    BB42["Block 42\n0x80b908\n0x80b90b"]
    BB43["Block 43\n0x80b90c\n0x80b913"]
    BB44["Block 44\n0x80b914\n0x80b91b"]
    BB45["Block 45\n0x80b91c\n0x80b923"]
    BB46["Block 46\n0x80b924\n0x80b92b"]
    BB47["Block 47\n0x80b92c\n0x80b933"]
    BB48["Block 48\n0x80b934\n0x80b93b"]
    BB49["Block 49\n0x80b93c\n0x80b943"]
    BB50["Block 50\n0x80b944\n0x80b94b"]
    BB51["Block 51\n0x80b94c\n0x80b953"]
    BB52["Block 52\n0x80b954\n0x80b95b"]
    BB53["Block 53\n0x80b95c\n0x80b963"]
    BB54["Block 54\n0x80b964\n0x80b96b"]
    BB55["Block 55\n0x80b96c\n0x80b973"]
    BB56["Block 56\n0x80b974\n0x80b97b"]
    BB57["Block 57\n0x80b97c\n0x80b983"]
    BB58["Block 58\n0x80b984\n0x80b98b"]
    BB59["Block 59\n0x80b98c\n0x80b993"]
    BB60["Block 60\n0x80b994\n0x80b99b"]
    BB61["Block 61\n0x80b99c\n0x80b9a3"]
    BB62["Block 62\n0x80b9a4\n0x80b9ab"]
    BB63["Block 63\n0x80b9ac\n0x80b9b3"]
    BB64["Block 64\n0x80b9b4\n0x80b9bb"]
    BB65["Block 65\n0x80b9bc\n0x80b9c3"]
    BB66["Block 66\n0x80b9c4\n0x80b9cb"]
    BB67["Block 67\n0x80b9cc\n0x80b9d3"]
    BB68["Block 68\n0x80b9d4\n0x80b9db"]
    BB69["Block 69\n0x80b9dc\n0x80b9e3"]
    BB70["Block 70\n0x80b9e4\n0x80b9eb"]
    BB71["Block 71\n0x80b9ec\n0x80b9f3"]
    BB72["Block 72\n0x80b9f4\n0x80b9fb"]
    BB73["Block 73\n0x80b9fc\n0x80ba03"]
    BB74["Block 74\n0x80ba04\n0x80ba0b"]
    BB75["Block 75\n0x80ba0c\n0x80ba13"]
    BB76["Block 76\n0x80ba14\n0x80ba1b"]
    BB77["Block 77\n0x80ba1c\n0x80ba23"]
    BB78["Block 78\n0x80ba24\n0x80ba2b"]
    BB79["Block 79\n0x80ba2c\n0x80ba33"]
    BB80["Block 80\n0x80ba34\n0x80ba3b"]
    BB81["Block 81\n0x80ba3c\n0x80ba43"]
    BB82["Block 82\n0x80ba44\n0x80ba4b"]
    BB83["Block 83\n0x80ba4c\n0x80ba53"]
    BB84["Block 84\n0x80ba54\n0x80ba5b"]
    BB85["Block 85\n0x80ba5c\n0x80ba63"]
    BB86["Block 86\n0x80ba64\n0x80ba6b"]
    BB87["Block 87\n0x80ba6c\n0x80ba73"]
    BB0 -->|"CONDITIONAL JUMP"| BB41
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB41
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB43
    BB2 -->|"COMPUTED JUMP"| BB44
    BB2 -->|"COMPUTED JUMP"| BB45
    BB2 -->|"COMPUTED JUMP"| BB46
    BB2 -->|"COMPUTED JUMP"| BB47
    BB2 -->|"COMPUTED JUMP"| BB48
    BB2 -->|"COMPUTED JUMP"| BB49
    BB2 -->|"COMPUTED JUMP"| BB50
    BB2 -->|"COMPUTED JUMP"| BB51
    BB2 -->|"COMPUTED JUMP"| BB52
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB42
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB19
    BB2 -->|"COMPUTED JUMP"| BB20
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB22
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB24
    BB2 -->|"COMPUTED JUMP"| BB25
    BB2 -->|"COMPUTED JUMP"| BB26
    BB2 -->|"COMPUTED JUMP"| BB27
    BB2 -->|"COMPUTED JUMP"| BB28
    BB2 -->|"COMPUTED JUMP"| BB29
    BB2 -->|"COMPUTED JUMP"| BB30
    BB2 -->|"COMPUTED JUMP"| BB31
    BB2 -->|"COMPUTED JUMP"| BB32
    BB2 -->|"COMPUTED JUMP"| BB33
    BB2 -->|"COMPUTED JUMP"| BB34
    BB2 -->|"COMPUTED JUMP"| BB35
    BB2 -->|"COMPUTED JUMP"| BB36
    BB2 -->|"COMPUTED JUMP"| BB37
    BB2 -->|"COMPUTED JUMP"| BB38
    BB2 -->|"COMPUTED JUMP"| BB39
    BB2 -->|"COMPUTED JUMP"| BB53
    BB2 -->|"COMPUTED JUMP"| BB54
    BB2 -->|"COMPUTED JUMP"| BB55
    BB2 -->|"COMPUTED JUMP"| BB56
    BB2 -->|"COMPUTED JUMP"| BB57
    BB2 -->|"COMPUTED JUMP"| BB58
    BB2 -->|"COMPUTED JUMP"| BB59
    BB2 -->|"COMPUTED JUMP"| BB60
    BB2 -->|"COMPUTED JUMP"| BB61
    BB2 -->|"COMPUTED JUMP"| BB62
    BB2 -->|"COMPUTED JUMP"| BB63
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB64
    BB2 -->|"COMPUTED JUMP"| BB65
    BB2 -->|"COMPUTED JUMP"| BB66
    BB2 -->|"COMPUTED JUMP"| BB67
    BB2 -->|"COMPUTED JUMP"| BB68
    BB2 -->|"COMPUTED JUMP"| BB69
    BB2 -->|"COMPUTED JUMP"| BB70
    BB2 -->|"COMPUTED JUMP"| BB71
    BB2 -->|"COMPUTED JUMP"| BB72
    BB2 -->|"COMPUTED JUMP"| BB73
    BB2 -->|"COMPUTED JUMP"| BB74
    BB2 -->|"COMPUTED JUMP"| BB75
    BB2 -->|"COMPUTED JUMP"| BB76
    BB2 -->|"COMPUTED JUMP"| BB77
    BB2 -->|"COMPUTED JUMP"| BB78
    BB2 -->|"COMPUTED JUMP"| BB79
    BB2 -->|"COMPUTED JUMP"| BB80
    BB2 -->|"COMPUTED JUMP"| BB81
    BB2 -->|"COMPUTED JUMP"| BB82
    BB2 -->|"COMPUTED JUMP"| BB40
    BB2 -->|"COMPUTED JUMP"| BB83
    BB2 -->|"COMPUTED JUMP"| BB84
    BB2 -->|"COMPUTED JUMP"| BB85
    BB2 -->|"COMPUTED JUMP"| BB86
    BB2 -->|"COMPUTED JUMP"| BB87
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80b7b0 | 0x80b7bb | 3 |
| 1 | 0x80b7bc | 0x80b7cf | 5 |
| 2 | 0x80b7d0 | 0x80b7d3 | 1 |
| 3 | 0x80b7d4 | 0x80b7db | 2 |
| 4 | 0x80b7dc | 0x80b7e3 | 2 |
| 5 | 0x80b7e4 | 0x80b7eb | 2 |
| 6 | 0x80b7ec | 0x80b7f3 | 2 |
| 7 | 0x80b7f4 | 0x80b7fb | 2 |
| 8 | 0x80b7fc | 0x80b803 | 2 |
| 9 | 0x80b804 | 0x80b80b | 2 |
| 10 | 0x80b80c | 0x80b813 | 2 |
| 11 | 0x80b814 | 0x80b81b | 2 |
| 12 | 0x80b81c | 0x80b823 | 2 |
| 13 | 0x80b824 | 0x80b82b | 2 |
| 14 | 0x80b82c | 0x80b833 | 2 |
| 15 | 0x80b834 | 0x80b83b | 2 |
| 16 | 0x80b83c | 0x80b843 | 2 |
| 17 | 0x80b844 | 0x80b84b | 2 |
| 18 | 0x80b84c | 0x80b853 | 2 |
| 19 | 0x80b854 | 0x80b85b | 2 |
| 20 | 0x80b85c | 0x80b863 | 2 |
| 21 | 0x80b864 | 0x80b86b | 2 |
| 22 | 0x80b86c | 0x80b873 | 2 |
| 23 | 0x80b874 | 0x80b87b | 2 |
| 24 | 0x80b87c | 0x80b883 | 2 |
| 25 | 0x80b884 | 0x80b88b | 2 |
| 26 | 0x80b88c | 0x80b893 | 2 |
| 27 | 0x80b894 | 0x80b89b | 2 |
| 28 | 0x80b89c | 0x80b8a3 | 2 |
| 29 | 0x80b8a4 | 0x80b8ab | 2 |
| 30 | 0x80b8ac | 0x80b8b3 | 2 |
| 31 | 0x80b8b4 | 0x80b8bb | 2 |
| 32 | 0x80b8bc | 0x80b8c3 | 2 |
| 33 | 0x80b8c4 | 0x80b8cb | 2 |
| 34 | 0x80b8cc | 0x80b8d3 | 2 |
| 35 | 0x80b8d4 | 0x80b8db | 2 |
| 36 | 0x80b8dc | 0x80b8e3 | 2 |
| 37 | 0x80b8e4 | 0x80b8eb | 2 |
| 38 | 0x80b8ec | 0x80b8f3 | 2 |
| 39 | 0x80b8f4 | 0x80b8fb | 2 |
| 40 | 0x80b8fc | 0x80b903 | 2 |
| 41 | 0x80b904 | 0x80b907 | 1 |
| 42 | 0x80b908 | 0x80b90b | 1 |
| 43 | 0x80b90c | 0x80b913 | 2 |
| 44 | 0x80b914 | 0x80b91b | 2 |
| 45 | 0x80b91c | 0x80b923 | 2 |
| 46 | 0x80b924 | 0x80b92b | 2 |
| 47 | 0x80b92c | 0x80b933 | 2 |
| 48 | 0x80b934 | 0x80b93b | 2 |
| 49 | 0x80b93c | 0x80b943 | 2 |
| 50 | 0x80b944 | 0x80b94b | 2 |
| 51 | 0x80b94c | 0x80b953 | 2 |
| 52 | 0x80b954 | 0x80b95b | 2 |
| 53 | 0x80b95c | 0x80b963 | 2 |
| 54 | 0x80b964 | 0x80b96b | 2 |
| 55 | 0x80b96c | 0x80b973 | 2 |
| 56 | 0x80b974 | 0x80b97b | 2 |
| 57 | 0x80b97c | 0x80b983 | 2 |
| 58 | 0x80b984 | 0x80b98b | 2 |
| 59 | 0x80b98c | 0x80b993 | 2 |
| 60 | 0x80b994 | 0x80b99b | 2 |
| 61 | 0x80b99c | 0x80b9a3 | 2 |
| 62 | 0x80b9a4 | 0x80b9ab | 2 |
| 63 | 0x80b9ac | 0x80b9b3 | 2 |
| 64 | 0x80b9b4 | 0x80b9bb | 2 |
| 65 | 0x80b9bc | 0x80b9c3 | 2 |
| 66 | 0x80b9c4 | 0x80b9cb | 2 |
| 67 | 0x80b9cc | 0x80b9d3 | 2 |
| 68 | 0x80b9d4 | 0x80b9db | 2 |
| 69 | 0x80b9dc | 0x80b9e3 | 2 |
| 70 | 0x80b9e4 | 0x80b9eb | 2 |
| 71 | 0x80b9ec | 0x80b9f3 | 2 |
| 72 | 0x80b9f4 | 0x80b9fb | 2 |
| 73 | 0x80b9fc | 0x80ba03 | 2 |
| 74 | 0x80ba04 | 0x80ba0b | 2 |
| 75 | 0x80ba0c | 0x80ba13 | 2 |
| 76 | 0x80ba14 | 0x80ba1b | 2 |
| 77 | 0x80ba1c | 0x80ba23 | 2 |
| 78 | 0x80ba24 | 0x80ba2b | 2 |
| 79 | 0x80ba2c | 0x80ba33 | 2 |
| 80 | 0x80ba34 | 0x80ba3b | 2 |
| 81 | 0x80ba3c | 0x80ba43 | 2 |
| 82 | 0x80ba44 | 0x80ba4b | 2 |
| 83 | 0x80ba4c | 0x80ba53 | 2 |
| 84 | 0x80ba54 | 0x80ba5b | 2 |
| 85 | 0x80ba5c | 0x80ba63 | 2 |
| 86 | 0x80ba64 | 0x80ba6b | 2 |
| 87 | 0x80ba6c | 0x80ba73 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |
| 0 | 14 |
| 0 | 15 |
| 0 | 16 |
| 0 | 17 |
| 0 | 18 |
| 0 | 19 |
| 0 | 20 |
| 0 | 21 |
| 0 | 22 |
| 0 | 23 |
| 0 | 24 |
| 0 | 25 |
| 0 | 26 |
| 0 | 27 |
| 0 | 28 |
| 0 | 29 |
| 0 | 30 |
| 0 | 31 |
| 0 | 32 |
| 0 | 33 |
| 0 | 34 |
| 0 | 35 |
| 0 | 36 |
| 0 | 37 |
| 0 | 38 |
| 0 | 39 |
| 0 | 40 |
| 0 | 41 |
| 0 | 42 |
| 0 | 43 |
| 0 | 44 |
| 0 | 45 |
| 0 | 46 |
| 0 | 47 |
| 0 | 48 |
| 0 | 49 |
| 0 | 50 |
| 0 | 51 |
| 0 | 52 |
| 0 | 53 |
| 0 | 54 |
| 0 | 55 |
| 0 | 56 |
| 0 | 57 |
| 0 | 58 |
| 0 | 59 |
| 0 | 60 |
| 0 | 61 |
| 0 | 62 |
| 0 | 63 |
| 0 | 64 |
| 0 | 65 |
| 0 | 66 |
| 0 | 67 |
| 0 | 68 |
| 0 | 69 |
| 0 | 70 |
| 0 | 71 |
| 0 | 72 |
| 0 | 73 |
| 0 | 74 |
| 0 | 75 |
| 0 | 76 |
| 0 | 77 |
| 0 | 78 |
| 0 | 79 |
| 0 | 80 |
| 0 | 81 |
| 0 | 82 |
| 0 | 83 |
| 0 | 84 |
| 0 | 85 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 85 | 0..84 | 85, 83, 82, 81, 80, 79, 78, 77, 76, 75, 74, 73, 72, 71, 70, 69, 68, 67, 84, 6... | out_edges=85 |
| indirect_branch | 0 | 0x80b7d0 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | code | RsKeyCodes |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsKeyToOSWKey["RsKeyToOSWKey"]
    RsKeyToOSWKey_caller["RsKeyToOSWKey"]
    RsKeyToOSWKey_caller --> RsKeyToOSWKey
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsKeyToOSWKey` | `—` | `0x32e2a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948200` | — | — | DATA | No | Yes |
| `0x32e2ac` | RsKeyToOSWKey | — | COMPUTED_CALL | Yes | Yes |
| `0x887df8` | — | — | INDIRECTION | No | Yes |
| `0x910df0` | — | — | DATA | No | Yes |
