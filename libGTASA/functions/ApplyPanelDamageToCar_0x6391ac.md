# Function: `ApplyPanelDamageToCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6391ac` |
| **Signature** | `void ApplyPanelDamageToCar(UInt32 PanelDamage, CAutomobile * pVeh, bool bDontSpawnStuff)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x6391ac` .. `0x6392f3` |

## Function Metadata

**Comment:**

NetMessages.cpp:2588
DWARF DIE: b86f16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6391ac
 * Signature: void ApplyPanelDamageToCar(UInt32 PanelDamage, CAutomobile * pVeh, bool bDontSpawnStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPanelDamage @ 0x3288f0 | CAutomobile
 * CALLEE: SetBumperDamage @ 0x323990 | CAutomobile
 * TYPE: uint | uint
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: bool | bool
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* NetMessages.cpp:2588
   DWARF DIE: b86f16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ApplyPanelDamageToCar(UInt32 PanelDamage,CAutomobile *pVeh,bool bDontSpawnStuff)

{
  uint uVar1;
  
                    /* Unresolved local var: UInt32 Mask@[???] */
  uVar1 = (pVeh->Damage).m_Panels;
  if ((uVar1 & 0xf) != (PanelDamage & 0xf)) {
    (pVeh->Damage).m_Panels = uVar1 & 0xfffffff0 | PanelDamage & 0xf;
    CAutomobile::SetPanelDamage(pVeh,FRONT_LEFT_PANEL,bDontSpawnStuff);
    uVar1 = (pVeh->Damage).m_Panels;
  }
  if (((uVar1 ^ PanelDamage) & 0xf0) != 0) {
    (pVeh->Damage).m_Panels = uVar1 & 0xffffff00 | uVar1 & 0xf | (PanelDamage >> 4 & 0xf) << 4;
    CAutomobile::SetPanelDamage(pVeh,FRONT_RIGHT_PANEL,bDontSpawnStuff);
    uVar1 = (pVeh->Damage).m_Panels;
  }
  if (((uVar1 ^ PanelDamage) & 0xf00) != 0) {
    uVar1 = uVar1 & 0xfffff000 | uVar1 & 0xff | (PanelDamage >> 8 & 0xf) << 8;
    (pVeh->Damage).m_Panels = uVar1;
  }
  if (((uVar1 ^ PanelDamage) & 0xf000) != 0) {
    uVar1 = uVar1 & 0xffff0000 | uVar1 & 0xfff | (PanelDamage >> 0xc & 0xf) << 0xc;
    (pVeh->Damage).m_Panels = uVar1;
  }
  if (((uVar1 ^ PanelDamage) & 0xf0000) != 0) {
    (pVeh->Damage).m_Panels =
         uVar1 & 0xfff00000 | uVar1 & 0xffff | (PanelDamage >> 0x10 & 0xf) << 0x10;
    CAutomobile::SetPanelDamage(pVeh,WINDSCREEN_PANEL,bDontSpawnStuff);
    uVar1 = (pVeh->Damage).m_Panels;
  }
  if (((uVar1 ^ PanelDamage) & 0xf00000) != 0) {
    (pVeh->Damage).m_Panels =
         uVar1 & 0xff000000 | uVar1 & 0xfffff | (PanelDamage >> 0x14 & 0xf) << 0x14;
    CAutomobile::SetBumperDamage(pVeh,FRONT_BUMPER,bDontSpawnStuff);
    uVar1 = (pVeh->Damage).m_Panels;
  }
  if (((uVar1 ^ PanelDamage) & 0xf000000) != 0) {
    (pVeh->Damage).m_Panels =
         uVar1 & 0xf0000000 | uVar1 & 0xffffff | (PanelDamage >> 0x18 & 0xf) << 0x18;
    CAutomobile::SetBumperDamage(pVeh,REAR_BUMPER,bDontSpawnStuff);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6391c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6391c0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4008, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6391c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6391c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 4 | `0x6391d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 5 | `0x6391d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Integer inequality comparison (!=) |
| 6 | `0x6391d8` | **CBRANCH** | `` | `(ram, 0x6391fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6391dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| 8 | `0x6391e0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 9 | `0x6391f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 10 | `0x6391f0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6391f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6391f4` | **CALL** | `` | `(ram, 0x3288f0, 8), (register, 0x4008, 8), (const, 0x0, 4), (register...` | Direct function call |
| 13 | `0x6391f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6391f8` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6391f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6391fc` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Bitwise exclusive OR |
| 17 | `0x6391fc` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x639200` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0xf0, 4)` | Bitwise AND |
| 19 | `0x639204` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x639204` | **CBRANCH** | `` | `(ram, 0x639228, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x639208` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x63920c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x10000089, 4), (const, 0x4, 4)` | Left bit shift |
| 23 | `0x63920c` | **INT_AND** | `(unique, 0x28600, 4)` | `(unique, 0x48f00, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 24 | `0x63920c` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000055, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 25 | `0x63920c` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 26 | `0x63920c` | **INT_AND** | `(unique, 0x10000055, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 27 | `0x63920c` | **INT_AND** | `(unique, 0x10000089, 4)` | `(unique, 0x50c00, 4), (const, 0xf, 4)` | Bitwise AND |
| 28 | `0x63921c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 29 | `0x63921c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4008, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x63921c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x639220` | **CALL** | `` | `(ram, 0x3288f0, 8), (register, 0x4008, 8), (const, 0x1, 4), (register...` | Direct function call |
| 32 | `0x639224` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x639224` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4008, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x639224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x639228` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Bitwise exclusive OR |
| 36 | `0x639228` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x63922c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0xf00, 4)` | Bitwise AND |
| 38 | `0x639230` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x639230` | **CBRANCH** | `` | `(ram, 0x639240, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x639234` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x639238` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x10000091, 4), (const, 0x8, 4)` | Left bit shift |
| 42 | `0x639238` | **INT_AND** | `(unique, 0x28600, 4)` | `(register, 0x4040, 4), (const, 0xfffff000, 4)` | Bitwise AND |
| 43 | `0x639238` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x1000005d, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 44 | `0x639238` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 45 | `0x639238` | **INT_AND** | `(unique, 0x1000005d, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 46 | `0x639238` | **INT_AND** | `(unique, 0x10000091, 4)` | `(unique, 0x50c00, 4), (const, 0xf, 4)` | Bitwise AND |
| 47 | `0x63923c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 48 | `0x63923c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63923c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x639240` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Bitwise exclusive OR |
| 51 | `0x639240` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x28800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x639244` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0xf000, 4)` | Bitwise AND |
| 53 | `0x639248` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x639248` | **CBRANCH** | `` | `(ram, 0x639258, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x63924c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x639250` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x10000099, 4), (const, 0xc, 4)` | Left bit shift |
| 57 | `0x639250` | **INT_AND** | `(unique, 0x28600, 4)` | `(register, 0x4040, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 58 | `0x639250` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000065, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 59 | `0x639250` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 60 | `0x639250` | **INT_AND** | `(unique, 0x10000065, 4)` | `(register, 0x4040, 4), (const, 0xfff, 4)` | Bitwise AND |
| 61 | `0x639250` | **INT_AND** | `(unique, 0x10000099, 4)` | `(unique, 0x50c00, 4), (const, 0xf, 4)` | Bitwise AND |
| 62 | `0x639254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 63 | `0x639254` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4008, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x639254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x639258` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Bitwise exclusive OR |
| 66 | `0x639258` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x28800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x63925c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0xf0000, 4)` | Bitwise AND |
| 68 | `0x639260` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x639260` | **CBRANCH** | `` | `(ram, 0x639284, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x639264` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x639268` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100000a1, 4), (const, 0x10, 4)` | Left bit shift |
| 72 | `0x639268` | **INT_AND** | `(unique, 0x28600, 4)` | `(register, 0x4040, 4), (const, 0xfff00000, 4)` | Bitwise AND |
| 73 | `0x639268` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x1000006d, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 74 | `0x639268` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 75 | `0x639268` | **INT_AND** | `(unique, 0x1000006d, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 76 | `0x639268` | **INT_AND** | `(unique, 0x100000a1, 4)` | `(unique, 0x50c00, 4), (const, 0xf, 4)` | Bitwise AND |
| 77 | `0x639278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 78 | `0x639278` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4008, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x639278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x63927c` | **CALL** | `` | `(ram, 0x3288f0, 8), (register, 0x4008, 8), (const, 0x4, 4), (register...` | Direct function call |
| 81 | `0x639280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x639280` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4008, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x639280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x639284` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Bitwise exclusive OR |
| 85 | `0x639284` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x639288` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0xf00000, 4)` | Bitwise AND |
| 87 | `0x63928c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x63928c` | **CBRANCH** | `` | `(ram, 0x6392b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x639290` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x639294` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100000a9, 4), (const, 0x14, 4)` | Left bit shift |
| 91 | `0x639294` | **INT_AND** | `(unique, 0x28600, 4)` | `(register, 0x4040, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 92 | `0x639294` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000075, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 93 | `0x639294` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 94 | `0x639294` | **INT_AND** | `(unique, 0x10000075, 4)` | `(register, 0x4040, 4), (const, 0xfffff, 4)` | Bitwise AND |
| 95 | `0x639294` | **INT_AND** | `(unique, 0x100000a9, 4)` | `(unique, 0x50c00, 4), (const, 0xf, 4)` | Bitwise AND |
| 96 | `0x6392a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 97 | `0x6392a4` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4008, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6392a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6392a8` | **CALL** | `` | `(ram, 0x323990, 8), (register, 0x4008, 8), (const, 0x5, 4), (register...` | Direct function call |
| 100 | `0x6392ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x6392ac` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4008, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6392ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6392b0` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Bitwise exclusive OR |
| 104 | `0x6392b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6392b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0xf000000, 4)` | Bitwise AND |
| 106 | `0x6392b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x6392b8` | **CBRANCH** | `` | `(ram, 0x6392e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6392bc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4000, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x6392c0` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100000b1, 4), (const, 0x18, 4)` | Left bit shift |
| 110 | `0x6392c0` | **INT_AND** | `(unique, 0x28600, 4)` | `(register, 0x4040, 4), (const, 0xf0000000, 4)` | Bitwise AND |
| 111 | `0x6392c0` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x1000007d, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 112 | `0x6392c0` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 113 | `0x6392c0` | **INT_AND** | `(unique, 0x1000007d, 4)` | `(register, 0x4040, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 114 | `0x6392c0` | **INT_AND** | `(unique, 0x100000b1, 4)` | `(unique, 0x50c00, 4), (const, 0xf, 4)` | Bitwise AND |
| 115 | `0x6392c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 116 | `0x6392c4` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4008, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6392c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6392e0` | **CALL** | `` | `(ram, 0x323990, 8), (register, 0x4008, 8), (const, 0x6, 4), (register...` | Direct function call |
| 119 | `0x6392e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x6392f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_XOR | Bitwise exclusive OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x28800, 4) | ? | — | 117 | 644 | 527 |
| uVar1 | (unique, 0x28800, 4) | ? | — | 144 | 645 | 501 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 58 | 701 | 643 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 92 | 643 | 551 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 182 | 646 | 464 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 218 | 647 | 429 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 24 | 668 | 644 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 56 | 668 | 612 |
| uVar1 | (register, 0x4040, 4) | ? | — | 220 | 711 | 491 |
| uVar1 | (register, 0x4040, 4) | ? | — | 184 | 709 | 525 |
| uVar1 | (register, 0x4040, 4) | ? | — | 148 | 707 | 559 |
| uVar1 | (register, 0x4040, 4) | ? | — | 121 | 705 | 584 |
| uVar1 | (register, 0x4040, 4) | ? | — | 94 | 703 | 609 |
| PanelDamage | (register, 0x4000, 4) | ? | — | 27 | 226 | 199 |
| bDontSpawnStuff | (register, 0x4010, 1) | ? | — | 54 | 268 | 214 |
| pVeh | (register, 0x4008, 8) | ? | — | 54 | 799 | 745 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PanelDamage | typedef UInt32 dword | 1 |
| bDontSpawnStuff | bool | 1 |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | 0x6391fc | INT_XOR@0x6391fc, INT_AND@0x63920c, INT_AND@0x63920c, MULTIEQUAL@0x639228 |
| uVar1 | (register, 0x4040, 4) | 0x6392b0 | INT_XOR@0x6392b0, INT_AND@0x6392c0, INT_AND@0x6392c0 |
| uVar1 | (register, 0x4040, 4) | 0x639284 | INT_XOR@0x639284, INT_AND@0x639294, INT_AND@0x639294, MULTIEQUAL@0x6392b0 |
| uVar1 | (register, 0x4040, 4) | 0x639258 | INT_XOR@0x639258, INT_AND@0x639268, INT_AND@0x639268, MULTIEQUAL@0x639284 |
| uVar1 | (register, 0x4040, 4) | 0x639240 | INT_XOR@0x639240, INT_AND@0x639250, INT_AND@0x639250, MULTIEQUAL@0x639258 |
| uVar1 | (register, 0x4040, 4) | 0x639228 | INT_XOR@0x639228, INT_AND@0x639238, INT_AND@0x639238, MULTIEQUAL@0x639240 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 82

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6391ac | — |
| block_1 | BlockNode | B1 | 0x6391dc | — |
| block_2 | BlockNode | B2 | 0x6391fc | — |
| block_3 | BlockNode | B3 | 0x639208 | — |
| block_4 | BlockNode | B4 | 0x639228 | — |
| block_5 | BlockNode | B5 | 0x639234 | — |
| block_6 | BlockNode | B6 | 0x639240 | — |
| block_7 | BlockNode | B7 | 0x63924c | — |
| block_8 | BlockNode | B8 | 0x639258 | — |
| block_9 | BlockNode | B9 | 0x639264 | — |
| block_10 | BlockNode | B10 | 0x639284 | — |
| block_11 | BlockNode | B11 | 0x639290 | — |
| block_12 | BlockNode | B12 | 0x6392b0 | — |
| block_13 | BlockNode | B13 | 0x6392e4 | — |
| block_14 | BlockNode | B14 | 0x6392bc | — |
| stmt_0 | StmtNode | load | 0x6391c0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6391c0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4008, 8), (const, 0x758, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6391c0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6391c8 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6391d0 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6391d4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6391d8 | 6 |
| expr_13 | ExprNode | None (ram, 0x6391fc, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6391dc | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffff0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6391e0 | 8 |
| expr_17 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_18 | StmtNode | store | 0x6391f0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6391f0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8), (const, 0x758, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6391f0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6391f4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3288f0, 8), (register, 0x4008, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_26 | StmtNode | load | 0x6391f8 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6391f8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8), (const, 0x758, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6391f8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6391fc | 16 |
| expr_33 | ExprNode | (unique, 0x3fe00, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6391fc | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x639200 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (unique, 0x3fe00, 4), (const, 0xf0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x639204 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x639204 | 20 |
| expr_41 | ExprNode | None (ram, 0x639228, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x639208 | 21 |
| expr_43 | ExprNode | (unique, 0x50c00, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x63920c | 22 |
| expr_45 | ExprNode | (unique, 0x28200, 4) (unique, 0x10000089, 4), (const, 0x4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63920c | 23 |
| expr_47 | ExprNode | (unique, 0x28600, 4) (unique, 0x48f00, 4), (const, 0xffffff00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x63920c | 24 |
| expr_49 | ExprNode | (unique, 0x28700, 4) (unique, 0x10000055, 4), (unique, 0x28200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x63920c | 25 |
| expr_51 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63920c | 26 |
| expr_53 | ExprNode | (unique, 0x10000055, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x63920c | 27 |
| expr_55 | ExprNode | (unique, 0x10000089, 4) (unique, 0x50c00, 4), (const, 0xf, 4) | — | — |
| stmt_56 | StmtNode | store | 0x63921c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x63921c | 29 |
| expr_59 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4008, 8), (const, 0x758, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63921c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8), (const, 0x14, 8) | — | — |
| stmt_62 | StmtNode | call | 0x639220 | 31 |
| expr_63 | ExprNode | None (ram, 0x3288f0, 8), (register, 0x4008, 8), (const, 0x1, 4), (register, 0... | — | — |
| stmt_64 | StmtNode | load | 0x639224 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x639224 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4008, 8), (const, 0x758, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x639224 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x639228 | 35 |
| expr_71 | ExprNode | (unique, 0x3fe00, 4) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x639228 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x63922c | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (unique, 0x3fe00, 4), (const, 0xf00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x639230 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x639230 | 39 |
| expr_79 | ExprNode | None (ram, 0x639240, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x639234 | 40 |
| expr_81 | ExprNode | (unique, 0x50c00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x639238 | 41 |
| expr_83 | ExprNode | (unique, 0x28200, 4) (unique, 0x10000091, 4), (const, 0x8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x639238 | 42 |
| expr_85 | ExprNode | (unique, 0x28600, 4) (register, 0x4040, 4), (const, 0xfffff000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x639238 | 43 |
| expr_87 | ExprNode | (unique, 0x28700, 4) (unique, 0x1000005d, 4), (unique, 0x28200, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x639238 | 44 |
| expr_89 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x639238 | 45 |
| expr_91 | ExprNode | (unique, 0x1000005d, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x639238 | 46 |
| expr_93 | ExprNode | (unique, 0x10000091, 4) (unique, 0x50c00, 4), (const, 0xf, 4) | — | — |
| stmt_94 | StmtNode | store | 0x63923c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x63923c | 48 |
| expr_97 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8), (const, 0x758, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63923c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x639240 | 50 |
| expr_101 | ExprNode | (unique, 0x3fe00, 4) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x639240 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x28800, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x639244 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (unique, 0x3fe00, 4), (const, 0xf000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x639248 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x639248 | 54 |
| expr_109 | ExprNode | None (ram, 0x639258, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x63924c | 55 |
| expr_111 | ExprNode | (unique, 0x50c00, 4) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x639250 | 56 |
| expr_113 | ExprNode | (unique, 0x28200, 4) (unique, 0x10000099, 4), (const, 0xc, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x639250 | 57 |
| expr_115 | ExprNode | (unique, 0x28600, 4) (register, 0x4040, 4), (const, 0xffff0000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x639250 | 58 |
| expr_117 | ExprNode | (unique, 0x28700, 4) (unique, 0x10000065, 4), (unique, 0x28200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x639250 | 59 |
| expr_119 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x639250 | 60 |
| expr_121 | ExprNode | (unique, 0x10000065, 4) (register, 0x4040, 4), (const, 0xfff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x639250 | 61 |
| expr_123 | ExprNode | (unique, 0x10000099, 4) (unique, 0x50c00, 4), (const, 0xf, 4) | — | — |
| stmt_124 | StmtNode | store | 0x639254 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x639254 | 63 |
| expr_127 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4008, 8), (const, 0x758, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x639254 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x639258 | 65 |
| expr_131 | ExprNode | (unique, 0x3fe00, 4) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x639258 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x28800, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x63925c | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (unique, 0x3fe00, 4), (const, 0xf0000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x639260 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x639260 | 69 |
| expr_139 | ExprNode | None (ram, 0x639284, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x639264 | 70 |
| expr_141 | ExprNode | (unique, 0x50c00, 4) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x639268 | 71 |
| expr_143 | ExprNode | (unique, 0x28200, 4) (unique, 0x100000a1, 4), (const, 0x10, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x639268 | 72 |
| expr_145 | ExprNode | (unique, 0x28600, 4) (register, 0x4040, 4), (const, 0xfff00000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x639268 | 73 |
| expr_147 | ExprNode | (unique, 0x28700, 4) (unique, 0x1000006d, 4), (unique, 0x28200, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x639268 | 74 |
| expr_149 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x639268 | 75 |
| expr_151 | ExprNode | (unique, 0x1000006d, 4) (register, 0x4040, 4), (const, 0xffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x639268 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a1, 4) (unique, 0x50c00, 4), (const, 0xf, 4) | — | — |
| stmt_154 | StmtNode | store | 0x639278 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x639278 | 78 |
| expr_157 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4008, 8), (const, 0x758, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x639278 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (const, 0x14, 8) | — | — |
| stmt_160 | StmtNode | call | 0x63927c | 80 |
| expr_161 | ExprNode | None (ram, 0x3288f0, 8), (register, 0x4008, 8), (const, 0x4, 4), (register, 0... | — | — |
| stmt_162 | StmtNode | load | 0x639280 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x639280 | 82 |
| expr_165 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4008, 8), (const, 0x758, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x639280 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8), (const, 0x14, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x639284 | 84 |
| expr_169 | ExprNode | (unique, 0x3fe00, 4) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x639284 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x639288 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 4) (unique, 0x3fe00, 4), (const, 0xf00000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x63928c | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x63928c | 88 |
| expr_177 | ExprNode | None (ram, 0x6392b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x639290 | 89 |
| expr_179 | ExprNode | (unique, 0x50c00, 4) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x639294 | 90 |
| expr_181 | ExprNode | (unique, 0x28200, 4) (unique, 0x100000a9, 4), (const, 0x14, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x639294 | 91 |
| expr_183 | ExprNode | (unique, 0x28600, 4) (register, 0x4040, 4), (const, 0xff000000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x639294 | 92 |
| expr_185 | ExprNode | (unique, 0x28700, 4) (unique, 0x10000075, 4), (unique, 0x28200, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x639294 | 93 |
| expr_187 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x639294 | 94 |
| expr_189 | ExprNode | (unique, 0x10000075, 4) (register, 0x4040, 4), (const, 0xfffff, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x639294 | 95 |
| expr_191 | ExprNode | (unique, 0x100000a9, 4) (unique, 0x50c00, 4), (const, 0xf, 4) | — | — |
| stmt_192 | StmtNode | store | 0x6392a4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6392a4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4008, 8), (const, 0x758, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6392a4 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8), (const, 0x14, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6392a8 | 99 |
| expr_199 | ExprNode | None (ram, 0x323990, 8), (register, 0x4008, 8), (const, 0x5, 4), (register, 0... | — | — |
| stmt_200 | StmtNode | load | 0x6392ac | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6392ac | 101 |
| expr_203 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4008, 8), (const, 0x758, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6392ac | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8), (const, 0x14, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6392b0 | 103 |
| expr_207 | ExprNode | (unique, 0x3fe00, 4) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6392b0 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6392b4 | 105 |
| expr_211 | ExprNode | (unique, 0x24300, 4) (unique, 0x3fe00, 4), (const, 0xf000000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6392b8 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x6392b8 | 107 |
| expr_215 | ExprNode | None (ram, 0x6392e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6392bc | 108 |
| expr_217 | ExprNode | (unique, 0x50c00, 4) (register, 0x4000, 4), (const, 0x18, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6392c0 | 109 |
| expr_219 | ExprNode | (unique, 0x28200, 4) (unique, 0x100000b1, 4), (const, 0x18, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6392c0 | 110 |
| expr_221 | ExprNode | (unique, 0x28600, 4) (register, 0x4040, 4), (const, 0xf0000000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6392c0 | 111 |
| expr_223 | ExprNode | (unique, 0x28700, 4) (unique, 0x1000007d, 4), (unique, 0x28200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6392c0 | 112 |
| expr_225 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6392c0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000007d, 4) (register, 0x4040, 4), (const, 0xffffff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6392c0 | 114 |
| expr_229 | ExprNode | (unique, 0x100000b1, 4) (unique, 0x50c00, 4), (const, 0xf, 4) | — | — |
| stmt_230 | StmtNode | store | 0x6392c4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6392c4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4008, 8), (const, 0x758, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6392c4 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016c, 8), (const, 0x14, 8) | — | — |
| stmt_236 | StmtNode | call | 0x6392e0 | 118 |
| expr_237 | ExprNode | None (ram, 0x323990, 8), (register, 0x4008, 8), (const, 0x6, 4), (register, 0... | — | — |
| stmt_238 | StmtNode | return | 0x6392e0 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | return | 0x6392f0 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6391c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6391c0 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x758, 8)) | (unique, 0x100000bc, 8) | (register, 0x4008, 8), (const, 0x758, 8) | inferred |
| 2 | 0x6391c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8), (const, 0x14, 8) | inferred |
| 3 | 0x6391c8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 4 | 0x6391d0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | inferred |
| 5 | 0x6391d4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 6 | 0x6391d8 | if ((register, 0x108, 1)) goto (ram, 0x6391fc, 1) |  | (ram, 0x6391fc, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6391dc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffff0, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffff0, 4) | inferred |
| 8 | 0x6391e0 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 9 | 0x6391f0 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 10 | 0x6391f0 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x758, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8), (const, 0x758, 8) | inferred |
| 11 | 0x6391f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x14, 8) | inferred |
| 12 | 0x6391f4 | (ram, 0x3288f0, 8)((register, 0x4008, 8), (const, 0x0, 4), (register, 0x4010, 1)) |  | (ram, 0x3288f0, 8), (register, 0x4008, 8), (const, 0x0, 4), (regist... | inferred |
| 13 | 0x6391f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6391f8 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x758, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8), (const, 0x758, 8) | inferred |
| 15 | 0x6391f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8), (const, 0x14, 8) | inferred |
| 16 | 0x6391fc | (unique, 0x3fe00, 4) = int_xor((unique, 0x48f00, 4), (register, 0x4000, 4)) | (unique, 0x3fe00, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x6391fc | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x639200 | (unique, 0x24300, 4) = int_and((unique, 0x3fe00, 4), (const, 0xf0, 4)) | (unique, 0x24300, 4) | (unique, 0x3fe00, 4), (const, 0xf0, 4) | inferred |
| 19 | 0x639204 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 20 | 0x639204 | if ((unique, 0x31500, 1)) goto (ram, 0x639228, 1) |  | (ram, 0x639228, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x639208 | (unique, 0x50c00, 4) = int_right((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 22 | 0x63920c | (unique, 0x28200, 4) = int_left((unique, 0x10000089, 4), (const, 0x4, 4)) | (unique, 0x28200, 4) | (unique, 0x10000089, 4), (const, 0x4, 4) | inferred |
| 23 | 0x63920c | (unique, 0x28600, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffff00, 4)) | (unique, 0x28600, 4) | (unique, 0x48f00, 4), (const, 0xffffff00, 4) | inferred |
| 24 | 0x63920c | (unique, 0x28700, 4) = int_or((unique, 0x10000055, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x10000055, 4), (unique, 0x28200, 4) | inferred |
| 25 | 0x63920c | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 26 | 0x63920c | (unique, 0x10000055, 4) = int_and((unique, 0x48f00, 4), (const, 0xf, 4)) | (unique, 0x10000055, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | inferred |
| 27 | 0x63920c | (unique, 0x10000089, 4) = int_and((unique, 0x50c00, 4), (const, 0xf, 4)) | (unique, 0x10000089, 4) | (unique, 0x50c00, 4), (const, 0xf, 4) | inferred |
| 28 | 0x63921c | *((unique, 0xc000, 8)) = (unique, 0x28800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | exact |
| 29 | 0x63921c | (unique, 0x100000ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x758, 8)) | (unique, 0x100000ec, 8) | (register, 0x4008, 8), (const, 0x758, 8) | inferred |
| 30 | 0x63921c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8), (const, 0x14, 8) | inferred |
| 31 | 0x639220 | (ram, 0x3288f0, 8)((register, 0x4008, 8), (const, 0x1, 4), (register, 0x4010, 1)) |  | (ram, 0x3288f0, 8), (register, 0x4008, 8), (const, 0x1, 4), (regist... | inferred |
| 32 | 0x639224 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x639224 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x758, 8)) | (unique, 0x100000fc, 8) | (register, 0x4008, 8), (const, 0x758, 8) | inferred |
| 34 | 0x639224 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x14, 8) | inferred |
| 35 | 0x639228 | (unique, 0x3fe00, 4) = int_xor((register, 0x4040, 4), (register, 0x4000, 4)) | (unique, 0x3fe00, 4) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 36 | 0x639228 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x63922c | (unique, 0x24300, 4) = int_and((unique, 0x3fe00, 4), (const, 0xf00, 4)) | (unique, 0x24300, 4) | (unique, 0x3fe00, 4), (const, 0xf00, 4) | inferred |
| 38 | 0x639230 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 39 | 0x639230 | if ((unique, 0x31500, 1)) goto (ram, 0x639240, 1) |  | (ram, 0x639240, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x639234 | (unique, 0x50c00, 4) = int_right((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 41 | 0x639238 | (unique, 0x28200, 4) = int_left((unique, 0x10000091, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (unique, 0x10000091, 4), (const, 0x8, 4) | inferred |
| 42 | 0x639238 | (unique, 0x28600, 4) = int_and((register, 0x4040, 4), (const, 0xfffff000, 4)) | (unique, 0x28600, 4) | (register, 0x4040, 4), (const, 0xfffff000, 4) | inferred |
| 43 | 0x639238 | (unique, 0x28700, 4) = int_or((unique, 0x1000005d, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x1000005d, 4), (unique, 0x28200, 4) | inferred |
| 44 | 0x639238 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 45 | 0x639238 | (unique, 0x1000005d, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x1000005d, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 46 | 0x639238 | (unique, 0x10000091, 4) = int_and((unique, 0x50c00, 4), (const, 0xf, 4)) | (unique, 0x10000091, 4) | (unique, 0x50c00, 4), (const, 0xf, 4) | inferred |
| 47 | 0x63923c | *((unique, 0xc000, 8)) = (unique, 0x28800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | exact |
| 48 | 0x63923c | (unique, 0x1000010c, 8) = ptrsub((register, 0x4008, 8), (const, 0x758, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8), (const, 0x758, 8) | inferred |
| 49 | 0x63923c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x14, 8) | inferred |
| 50 | 0x639240 | (unique, 0x3fe00, 4) = int_xor((register, 0x4040, 4), (register, 0x4000, 4)) | (unique, 0x3fe00, 4) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 51 | 0x639240 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x28800, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x28800, 4) | inferred |
| 52 | 0x639244 | (unique, 0x24300, 4) = int_and((unique, 0x3fe00, 4), (const, 0xf000, 4)) | (unique, 0x24300, 4) | (unique, 0x3fe00, 4), (const, 0xf000, 4) | inferred |
| 53 | 0x639248 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 54 | 0x639248 | if ((unique, 0x31500, 1)) goto (ram, 0x639258, 1) |  | (ram, 0x639258, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x63924c | (unique, 0x50c00, 4) = int_right((register, 0x4000, 4), (const, 0xc, 4)) | (unique, 0x50c00, 4) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 56 | 0x639250 | (unique, 0x28200, 4) = int_left((unique, 0x10000099, 4), (const, 0xc, 4)) | (unique, 0x28200, 4) | (unique, 0x10000099, 4), (const, 0xc, 4) | inferred |
| 57 | 0x639250 | (unique, 0x28600, 4) = int_and((register, 0x4040, 4), (const, 0xffff0000, 4)) | (unique, 0x28600, 4) | (register, 0x4040, 4), (const, 0xffff0000, 4) | inferred |
| 58 | 0x639250 | (unique, 0x28700, 4) = int_or((unique, 0x10000065, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x10000065, 4), (unique, 0x28200, 4) | inferred |
| 59 | 0x639250 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 60 | 0x639250 | (unique, 0x10000065, 4) = int_and((register, 0x4040, 4), (const, 0xfff, 4)) | (unique, 0x10000065, 4) | (register, 0x4040, 4), (const, 0xfff, 4) | inferred |
| 61 | 0x639250 | (unique, 0x10000099, 4) = int_and((unique, 0x50c00, 4), (const, 0xf, 4)) | (unique, 0x10000099, 4) | (unique, 0x50c00, 4), (const, 0xf, 4) | inferred |
| 62 | 0x639254 | *((unique, 0xc000, 8)) = (unique, 0x28800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | exact |
| 63 | 0x639254 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4008, 8), (const, 0x758, 8)) | (unique, 0x1000011c, 8) | (register, 0x4008, 8), (const, 0x758, 8) | inferred |
| 64 | 0x639254 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (const, 0x14, 8) | inferred |
| 65 | 0x639258 | (unique, 0x3fe00, 4) = int_xor((register, 0x4040, 4), (register, 0x4000, 4)) | (unique, 0x3fe00, 4) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 66 | 0x639258 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x28800, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x28800, 4) | inferred |
| 67 | 0x63925c | (unique, 0x24300, 4) = int_and((unique, 0x3fe00, 4), (const, 0xf0000, 4)) | (unique, 0x24300, 4) | (unique, 0x3fe00, 4), (const, 0xf0000, 4) | inferred |
| 68 | 0x639260 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 69 | 0x639260 | if ((unique, 0x31500, 1)) goto (ram, 0x639284, 1) |  | (ram, 0x639284, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x639264 | (unique, 0x50c00, 4) = int_right((register, 0x4000, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 71 | 0x639268 | (unique, 0x28200, 4) = int_left((unique, 0x100000a1, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (unique, 0x100000a1, 4), (const, 0x10, 4) | inferred |
| 72 | 0x639268 | (unique, 0x28600, 4) = int_and((register, 0x4040, 4), (const, 0xfff00000, 4)) | (unique, 0x28600, 4) | (register, 0x4040, 4), (const, 0xfff00000, 4) | inferred |
| 73 | 0x639268 | (unique, 0x28700, 4) = int_or((unique, 0x1000006d, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x1000006d, 4), (unique, 0x28200, 4) | inferred |
| 74 | 0x639268 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 75 | 0x639268 | (unique, 0x1000006d, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x1000006d, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 76 | 0x639268 | (unique, 0x100000a1, 4) = int_and((unique, 0x50c00, 4), (const, 0xf, 4)) | (unique, 0x100000a1, 4) | (unique, 0x50c00, 4), (const, 0xf, 4) | inferred |
| 77 | 0x639278 | *((unique, 0xc000, 8)) = (unique, 0x28800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | exact |
| 78 | 0x639278 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4008, 8), (const, 0x758, 8)) | (unique, 0x1000012c, 8) | (register, 0x4008, 8), (const, 0x758, 8) | inferred |
| 79 | 0x639278 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (const, 0x14, 8) | inferred |
| 80 | 0x63927c | (ram, 0x3288f0, 8)((register, 0x4008, 8), (const, 0x4, 4), (register, 0x4010, 1)) |  | (ram, 0x3288f0, 8), (register, 0x4008, 8), (const, 0x4, 4), (regist... | inferred |
| 81 | 0x639280 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x639280 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4008, 8), (const, 0x758, 8)) | (unique, 0x1000013c, 8) | (register, 0x4008, 8), (const, 0x758, 8) | inferred |
| 83 | 0x639280 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8), (const, 0x14, 8) | inferred |
| 84 | 0x639284 | (unique, 0x3fe00, 4) = int_xor((register, 0x4040, 4), (register, 0x4000, 4)) | (unique, 0x3fe00, 4) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 85 | 0x639284 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 86 | 0x639288 | (unique, 0x24300, 4) = int_and((unique, 0x3fe00, 4), (const, 0xf00000, 4)) | (unique, 0x24300, 4) | (unique, 0x3fe00, 4), (const, 0xf00000, 4) | inferred |
| 87 | 0x63928c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 88 | 0x63928c | if ((unique, 0x31500, 1)) goto (ram, 0x6392b0, 1) |  | (ram, 0x6392b0, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x639290 | (unique, 0x50c00, 4) = int_right((register, 0x4000, 4), (const, 0x14, 4)) | (unique, 0x50c00, 4) | (register, 0x4000, 4), (const, 0x14, 4) | inferred |
| 90 | 0x639294 | (unique, 0x28200, 4) = int_left((unique, 0x100000a9, 4), (const, 0x14, 4)) | (unique, 0x28200, 4) | (unique, 0x100000a9, 4), (const, 0x14, 4) | inferred |
| 91 | 0x639294 | (unique, 0x28600, 4) = int_and((register, 0x4040, 4), (const, 0xff000000, 4)) | (unique, 0x28600, 4) | (register, 0x4040, 4), (const, 0xff000000, 4) | inferred |
| 92 | 0x639294 | (unique, 0x28700, 4) = int_or((unique, 0x10000075, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x10000075, 4), (unique, 0x28200, 4) | inferred |
| 93 | 0x639294 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 94 | 0x639294 | (unique, 0x10000075, 4) = int_and((register, 0x4040, 4), (const, 0xfffff, 4)) | (unique, 0x10000075, 4) | (register, 0x4040, 4), (const, 0xfffff, 4) | inferred |
| 95 | 0x639294 | (unique, 0x100000a9, 4) = int_and((unique, 0x50c00, 4), (const, 0xf, 4)) | (unique, 0x100000a9, 4) | (unique, 0x50c00, 4), (const, 0xf, 4) | inferred |
| 96 | 0x6392a4 | *((unique, 0xc000, 8)) = (unique, 0x28800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | exact |
| 97 | 0x6392a4 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4008, 8), (const, 0x758, 8)) | (unique, 0x1000014c, 8) | (register, 0x4008, 8), (const, 0x758, 8) | inferred |
| 98 | 0x6392a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8), (const, 0x14, 8) | inferred |
| 99 | 0x6392a8 | (ram, 0x323990, 8)((register, 0x4008, 8), (const, 0x5, 4), (register, 0x4010, 1)) |  | (ram, 0x323990, 8), (register, 0x4008, 8), (const, 0x5, 4), (regist... | inferred |
| 100 | 0x6392ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x6392ac | (unique, 0x1000015c, 8) = ptrsub((register, 0x4008, 8), (const, 0x758, 8)) | (unique, 0x1000015c, 8) | (register, 0x4008, 8), (const, 0x758, 8) | inferred |
| 102 | 0x6392ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8), (const, 0x14, 8) | inferred |
| 103 | 0x6392b0 | (unique, 0x3fe00, 4) = int_xor((register, 0x4040, 4), (register, 0x4000, 4)) | (unique, 0x3fe00, 4) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 104 | 0x6392b0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 105 | 0x6392b4 | (unique, 0x24300, 4) = int_and((unique, 0x3fe00, 4), (const, 0xf000000, 4)) | (unique, 0x24300, 4) | (unique, 0x3fe00, 4), (const, 0xf000000, 4) | inferred |
| 106 | 0x6392b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 107 | 0x6392b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6392e4, 1) |  | (ram, 0x6392e4, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x6392bc | (unique, 0x50c00, 4) = int_right((register, 0x4000, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (register, 0x4000, 4), (const, 0x18, 4) | inferred |
| 109 | 0x6392c0 | (unique, 0x28200, 4) = int_left((unique, 0x100000b1, 4), (const, 0x18, 4)) | (unique, 0x28200, 4) | (unique, 0x100000b1, 4), (const, 0x18, 4) | inferred |
| 110 | 0x6392c0 | (unique, 0x28600, 4) = int_and((register, 0x4040, 4), (const, 0xf0000000, 4)) | (unique, 0x28600, 4) | (register, 0x4040, 4), (const, 0xf0000000, 4) | inferred |
| 111 | 0x6392c0 | (unique, 0x28700, 4) = int_or((unique, 0x1000007d, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x1000007d, 4), (unique, 0x28200, 4) | inferred |
| 112 | 0x6392c0 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 113 | 0x6392c0 | (unique, 0x1000007d, 4) = int_and((register, 0x4040, 4), (const, 0xffffff, 4)) | (unique, 0x1000007d, 4) | (register, 0x4040, 4), (const, 0xffffff, 4) | inferred |
| 114 | 0x6392c0 | (unique, 0x100000b1, 4) = int_and((unique, 0x50c00, 4), (const, 0xf, 4)) | (unique, 0x100000b1, 4) | (unique, 0x50c00, 4), (const, 0xf, 4) | inferred |
| 115 | 0x6392c4 | *((unique, 0xc000, 8)) = (unique, 0x28800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x28800, 4) | exact |
| 116 | 0x6392c4 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4008, 8), (const, 0x758, 8)) | (unique, 0x1000016c, 8) | (register, 0x4008, 8), (const, 0x758, 8) | inferred |
| 117 | 0x6392c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016c, 8), (const, 0x14, 8) | inferred |
| 118 | 0x6392e0 | (ram, 0x323990, 8)((register, 0x4008, 8), (const, 0x6, 4), (register, 0x4010, 1)) |  | (ram, 0x323990, 8), (register, 0x4008, 8), (const, 0x6, 4), (regist... | inferred |
| 119 | 0x6392e0 | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x6392f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6391ac\n0x6391d8"]
    BB1["Block 1\n0x6391dc\n0x6391f8"]
    BB2["Block 2\n0x6391fc\n0x639204"]
    BB3["Block 3\n0x639208\n0x639224"]
    BB4["Block 4\n0x639228\n0x639230"]
    BB5["Block 5\n0x639234\n0x63923c"]
    BB6["Block 6\n0x639240\n0x639248"]
    BB7["Block 7\n0x63924c\n0x639254"]
    BB8["Block 8\n0x639258\n0x639260"]
    BB9["Block 9\n0x639264\n0x639280"]
    BB10["Block 10\n0x639284\n0x63928c"]
    BB11["Block 11\n0x639290\n0x6392ac"]
    BB12["Block 12\n0x6392b0\n0x6392b8"]
    BB13["Block 13\n0x6392e4\n0x6392f0"]
    BB14["Block 14\n0x6392bc\n0x6392e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6391ac | 0x6391d8 | 0 | 2 |
| 1 | 0x6391dc | 0x6391f8 | 1 | 1 |
| 2 | 0x6391fc | 0x639204 | 2 | 2 |
| 3 | 0x639208 | 0x639224 | 1 | 1 |
| 4 | 0x639228 | 0x639230 | 2 | 2 |
| 5 | 0x639234 | 0x63923c | 1 | 1 |
| 6 | 0x639240 | 0x639248 | 2 | 2 |
| 7 | 0x63924c | 0x639254 | 1 | 1 |
| 8 | 0x639258 | 0x639260 | 2 | 2 |
| 9 | 0x639264 | 0x639280 | 1 | 1 |
| 10 | 0x639284 | 0x63928c | 2 | 2 |
| 11 | 0x639290 | 0x6392ac | 1 | 1 |
| 12 | 0x6392b0 | 0x6392b8 | 2 | 2 |
| 13 | 0x6392e4 | 0x6392f0 | 1 | 0 |
| 14 | 0x6392bc | 0x6392e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6391ac\n0x6391db"]
    BB1["Block 1\n0x6391dc\n0x6391fb"]
    BB2["Block 2\n0x6391fc\n0x639207"]
    BB3["Block 3\n0x639208\n0x639227"]
    BB4["Block 4\n0x639228\n0x639233"]
    BB5["Block 5\n0x639234\n0x63923f"]
    BB6["Block 6\n0x639240\n0x63924b"]
    BB7["Block 7\n0x63924c\n0x639257"]
    BB8["Block 8\n0x639258\n0x639263"]
    BB9["Block 9\n0x639264\n0x639283"]
    BB10["Block 10\n0x639284\n0x63928f"]
    BB11["Block 11\n0x639290\n0x6392af"]
    BB12["Block 12\n0x6392b0\n0x6392bb"]
    BB13["Block 13\n0x6392bc\n0x6392e3"]
    BB14["Block 14\n0x6392e4\n0x6392f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6391ac | 0x6391db | 12 |
| 1 | 0x6391dc | 0x6391fb | 8 |
| 2 | 0x6391fc | 0x639207 | 3 |
| 3 | 0x639208 | 0x639227 | 8 |
| 4 | 0x639228 | 0x639233 | 3 |
| 5 | 0x639234 | 0x63923f | 3 |
| 6 | 0x639240 | 0x63924b | 3 |
| 7 | 0x63924c | 0x639257 | 3 |
| 8 | 0x639258 | 0x639263 | 3 |
| 9 | 0x639264 | 0x639283 | 8 |
| 10 | 0x639284 | 0x63928f | 3 |
| 11 | 0x639290 | 0x6392af | 8 |
| 12 | 0x6392b0 | 0x6392bb | 3 |
| 13 | 0x6392bc | 0x6392e3 | 10 |
| 14 | 0x6392e4 | 0x6392f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PanelDamage | typedef UInt32 dword |
| parameter | bDontSpawnStuff | bool |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3288f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3288f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3288f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323990, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323990, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyPanelDamageToCar["ApplyPanelDamageToCar"]
    SetPanelDamage_callee["SetPanelDamage"]
    ApplyPanelDamageToCar -->|"call"| SetPanelDamage_callee
    SetPanelDamage_callee["SetPanelDamage"]
    ApplyPanelDamageToCar -->|"call"| SetPanelDamage_callee
    SetPanelDamage_callee["SetPanelDamage"]
    ApplyPanelDamageToCar -->|"call"| SetPanelDamage_callee
    SetBumperDamage_callee["SetBumperDamage"]
    ApplyPanelDamageToCar -->|"call"| SetBumperDamage_callee
    SetBumperDamage_callee["SetBumperDamage"]
    ApplyPanelDamageToCar -->|"call"| SetBumperDamage_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPanelDamage` | `CAutomobile` | `0x3288f0` | `0x6391f4` | No | Yes | SetPanelDamage |
| `SetPanelDamage` | `CAutomobile` | `0x3288f0` | `0x639220` | No | Yes | SetPanelDamage |
| `SetPanelDamage` | `CAutomobile` | `0x3288f0` | `0x63927c` | No | Yes | SetPanelDamage |
| `SetBumperDamage` | `CAutomobile` | `0x323990` | `0x6392a8` | No | Yes | SetBumperDamage |
| `SetBumperDamage` | `CAutomobile` | `0x323990` | `0x6392e0` | No | Yes | SetBumperDamage |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ab60` | — | — | INDIRECTION | No | Yes |
| `0x8d9798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ApplyPanelDamageToCar | — | WRITE | Yes | Yes |
