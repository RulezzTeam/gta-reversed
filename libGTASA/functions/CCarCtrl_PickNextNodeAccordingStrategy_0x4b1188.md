# Function: `PickNextNodeAccordingStrategy`

> **Qualified Name:** `CCarCtrl::PickNextNodeAccordingStrategy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1188` |
| **Signature** | `bool PickNextNodeAccordingStrategy(CCarCtrl * this, CVehicle * pVehicle)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x4b1188` .. `0x4b12c7` |

## Function Metadata

**Comment:**

carctrl.cpp:4853
DWARF DIE: 4f2553
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b1188
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool PickNextNodeAccordingStrategy(CCarCtrl * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: PickNextNodeToChaseCar @ 0x4b3a5c | CCarCtrl
 * CALLEE: PickNextNodeToFollowPath @ 0x4b41e0 | CCarCtrl
 * CALLEE: PickNextNodeRandomly @ 0x4ae158 | CCarCtrl
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: ushort | ushort
 * TYPE: CCarCtrl * | CCarCtrl
 * TYPE: long | long
 * TYPE: /DWARF/carctrl.h/CCarCtrl
pack(disabled)
Structure CCarCtrl {
}
Length: 1 Alignment: 1
 | /DWARF/carctrl.h/CCarCtrl
pack(disabled)
Structure CCarCtrl {
}
Length: 1 Alignment: 1
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:4853
   DWARF DIE: 4f2553
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool __thiscall CCarCtrl::PickNextNodeAccordingStrategy(CCarCtrl *this,CVehicle *pVehicle)

{
  ushort uVar1;
  float *pfVar2;
  CCarCtrl CVar3;
  uint uVar4;
  bool bVar5;
  CVehicle *extraout_x1;
  long lVar6;
  float CarX;
  float CarY;
  float CarZ;
  CVector CVar7;
  
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  uVar1 = (ushort)*(uint *)(this + 0x4c4);
  uVar4 = *(uint *)(this + 0x4c4) >> 0x10;
  CVar3 = (CCarCtrl)
          ((byte)((ushort)*(undefined2 *)&ThePaths.pNodes[uVar1][uVar4].field_0x20 >> 0xc) & 3);
  this[0x501] = CVar3;
  if ((ThePaths.pNodes[uVar1][uVar4].field_0x22 & 0xe0) == 0x80) {
    CVar3 = (CCarCtrl)0xff;
  }
  this[0x501] = CVar3;
  switch(this[0x4ea]) {
  case (CCarCtrl)0x2:
  case (CCarCtrl)0x4:
  case (CCarCtrl)0x2b:
    CVar7 = FindPlayerCoors(-1);
    CarX = CVar7.super_RwV3d.x;
    CVar7 = FindPlayerCoors(-1);
    CarY = CVar7.super_RwV3d.y;
    CVar7 = FindPlayerCoors(-1);
    CarZ = CVar7.super_RwV3d.z;
    FindPlayerVehicle(-1,false);
    pVehicle = extraout_x1;
    break;
  default:
    PickNextNodeRandomly((CVehicle *)this);
    return false;
  case (CCarCtrl)0x8:
  case (CCarCtrl)0xc:
    bVar5 = PickNextNodeToFollowPath((CVehicle *)this);
    return bVar5;
  case (CCarCtrl)0xf:
  case (CCarCtrl)0x11:
  case (CCarCtrl)0x34:
  case (CCarCtrl)0x36:
  case (CCarCtrl)0x3d:
  case (CCarCtrl)0x41:
  case (CCarCtrl)0x42:
  case (CCarCtrl)0x43:
  case (CCarCtrl)0x44:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    lVar6 = *(long *)(*(long *)(this + 0x550) + 0x18);
    pfVar2 = (float *)(*(long *)(this + 0x550) + 8);
    if (lVar6 != 0) {
      pfVar2 = (float *)(lVar6 + 0x30);
    }
    CarX = *pfVar2;
    CarY = pfVar2[1];
    CarZ = pfVar2[2];
  }
  bVar5 = PickNextNodeToChaseCar((CVehicle *)this,CarX,CarY,CarZ,pVehicle);
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b11a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x4b11a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 2 | `0x4b11a4` | **CAST** | `(unique, 0x1000016e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3 | `0x4b11ac` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4b11ac` | **INT_ZEXT** | `(unique, 0x10000144, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4b11ac` | **INT_ZEXT** | `(unique, 0x1000014c, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4b11b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x4b11b0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b11b0` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000094, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b11b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4b11b4` | **INT_RIGHT** | `(unique, 0x10000057, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 11 | `0x4b11b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000057, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4b11b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000057, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4b11c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 14 | `0x4b11c4` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4b11c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b11c4` | **CAST** | `(unique, 0x10000176, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 17 | `0x4b11c8` | **INT_AND** | `(unique, 0x10000180, 1)` | `(unique, 0x1000008b, 1), (const, 0x3, 1)` | Bitwise AND |
| 18 | `0x4b11c8` | **CAST** | `(unique, 0x1000008f, 1)` | `(unique, 0x10000180, 1)` | Type cast without changing bit representation |
| 19 | `0x4b11cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x501, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4b11cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000008f, 1)` | Store value to memory address |
| 21 | `0x4b11cc` | **SUBPIECE** | `(unique, 0x1000008b, 1)` | `(unique, 0x10000154, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x4b11cc` | **INT_RIGHT** | `(unique, 0x10000154, 2)` | `(unique, 0x1000017e, 2), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x4b11cc` | **CAST** | `(unique, 0x1000017e, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 24 | `0x4b11d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x4b11d0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b11d0` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000a4, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b11d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (unique, 0x1000014c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4b11d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x4b11d8` | **PTRADD** | `(unique, 0x10000134, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4b11d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000134, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b11e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000085, 1), (const, 0x80, 1)` | Integer equality comparison (==) |
| 32 | `0x4b11e4` | **INT_AND** | `(unique, 0x10000085, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 33 | `0x4b11e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4b11e8` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 35 | `0x4b11e8` | **MULTIEQUAL** | `(unique, 0x3cc00, 1)` | `(unique, 0x1000008f, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4b11ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x501, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4b11ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3cc00, 1)` | Store value to memory address |
| 38 | `0x4b11f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4b11f0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x4b1210` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 41 | `0x4b1214` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x550, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4b1214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 43 | `0x4b1214` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 44 | `0x4b121c` | **INT_ADD** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 45 | `0x4b121c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x4b121c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 47 | `0x4b1220` | **INT_ADD** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 48 | `0x4b1220` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000191, 8)` | Type cast without changing bit representation |
| 49 | `0x4b1224` | **INT_ADD** | `(unique, 0x10000199, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 50 | `0x4b1224` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 51 | `0x4b1228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x4b122c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4b122c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000156, 8), (unique, 0x1000015e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4b122c` | **COPY** | `(unique, 0x10000156, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x4b122c` | **COPY** | `(unique, 0x1000015e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 56 | `0x4b1230` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 57 | `0x4b1230` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x4b1230` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4b1234` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x4b1234` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4b1238` | **BRANCH** | `` | `(ram, 0x4b127c, 1)` | Unconditional jump to target address |
| 62 | `0x4b1240` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 63 | `0x4b1240` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x4b124c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 65 | `0x4b124c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x4b1258` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 67 | `0x4b1258` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x4b1268` | **CALL** | `` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 69 | `0x4b1268` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4b1278` | **COPY** | `(unique, 0x10000166, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 71 | `0x4b127c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x10000166, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4b127c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4b127c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4b127c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4b128c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4b3a5c, 8), (unique, 0x100001b1, 8), (register, 0x5000, 4), (...` | Direct function call |
| 76 | `0x4b128c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 77 | `0x4b128c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 78 | `0x4b128c` | **CAST** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 79 | `0x4b12a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4b41e0, 8), (unique, 0x100001a1, 8)` | Direct function call |
| 80 | `0x4b12a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 81 | `0x4b12a4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 82 | `0x4b12a4` | **CAST** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 83 | `0x4b12ac` | **CALL** | `` | `(ram, 0x4ae158, 8), (unique, 0x100001a9, 8)` | Direct function call |
| 84 | `0x4b12ac` | **CAST** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x4b12c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 86 | `0x4b12c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 260 | 337 | 77 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 266 | 340 | 74 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 272 | 342 | 70 |
| CarZ | (register, 0x5040, 4) | ? | — | 256 | 756 | 500 |
| CarZ | (register, 0x5040, 4) | ? | — | 226 | 756 | 530 |
| CarZ | (register, 0x5040, 4) | ? | — | 342 | 756 | 414 |
| pVehicle | (unique, 0x10000166, 8) | ? | — | 486 | 860 | 374 |
| pVehicle | (register, 0x4008, 8) | ? | — | 256 | 486 | 230 |
| pVehicle | (register, 0x4008, 8) | ? | — | 486 | 486 | 0 |
| uVar1 | (unique, 0xa700, 2) | ? | — | 359 | 854 | 495 |
| this | (register, 0x4000, 8) | ? | — | 23 | 871 | 848 |
| lVar6 | (register, 0x4048, 8) | ? | — | 184 | 204 | 20 |
| extraout_x1 | (register, 0x4008, 8) | ? | — | 484 | 860 | 376 |
| CarY | (register, 0x5020, 4) | ? | — | 256 | 750 | 494 |
| CarY | (register, 0x5020, 4) | ? | — | 220 | 750 | 530 |
| CarY | (register, 0x5020, 4) | ? | — | 340 | 750 | 410 |
| CarX | (register, 0x5000, 4) | ? | — | 256 | 744 | 488 |
| CarX | (register, 0x5000, 4) | ? | — | 214 | 744 | 530 |
| CarX | (register, 0x5000, 4) | ? | — | 337 | 744 | 407 |
| CVar3 | (unique, 0x3cc00, 1) | ? | — | 107 | 768 | 661 |
| CVar3 | (unique, 0x3cc00, 1) | ? | — | 767 | 768 | 1 |
| CVar3 | (unique, 0x1000008f, 1) | ? | — | 71 | 864 | 793 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 214 | 838 | 624 |
| pfVar2 | (unique, 0x10000156, 8) | ? | — | 374 | 858 | 484 |
| pfVar2 | (unique, 0x1000015e, 8) | ? | — | 374 | 859 | 485 |
| bVar5 | (register, 0x4000, 1) | ? | — | 316 | 460 | 144 |
| bVar5 | (register, 0x4000, 1) | ? | — | 256 | 459 | 203 |
| uVar4 | (unique, 0x10000057, 4) | ? | — | 732 | 856 | 124 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 3 |
| this | CCarCtrl * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CarZ | (register, 0x5040, 4) | 0x4b127c | CALL@0x4b128c |
| pVehicle | (register, 0x4008, 8) | 0x4b127c | CALL@0x4b128c |
| CarY | (register, 0x5020, 4) | 0x4b127c | CALL@0x4b128c |
| CarX | (register, 0x5000, 4) | 0x4b127c | CALL@0x4b128c |
| CVar3 | (unique, 0x3cc00, 1) | 0x4b11e8 | STORE@0x4b11ec |
| pfVar2 | (unique, 0x3b500, 8) | 0x4b122c | LOAD@0x4b1230, PTRADD@0x4b1230, PTRADD@0x4b1234 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 67

## Decompiler AST

Nodes: 185 | Edges: 184

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b1188 | — |
| block_1 | BlockNode | B1 | 0x4b11e8 | — |
| block_2 | BlockNode | B2 | 0x4b11e8 | — |
| block_3 | BlockNode | B3 | 0x4b1214 | — |
| block_4 | BlockNode | B4 | 0x4b122c | — |
| block_5 | BlockNode | B5 | 0x4b122c | — |
| block_6 | BlockNode | B6 | 0x4b1290 | — |
| block_7 | BlockNode | B7 | 0x4b12a8 | — |
| block_8 | BlockNode | B8 | 0x4b123c | — |
| block_9 | BlockNode | B9 | 0x4b127c | — |
| stmt_0 | StmtNode | assignment | 0x4b11a4 | 0 |
| expr_1 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c4, 8), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4b11a4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b11a4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b11ac | 3 |
| expr_7 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b11ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000144, 8) (unique, 0xa700, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b11ac | 5 |
| expr_11 | ExprNode | (unique, 0x1000014c, 8) (unique, 0xa700, 2) | — | — |
| stmt_12 | StmtNode | load | 0x4b11b0 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b11b0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b11b0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000094, 8), (const, 0x1008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b11b0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (unique, 0x10000144, 8), (const,... | — | — |
| stmt_20 | StmtNode | assignment | 0x4b11b4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000057, 4) (unique, 0x48f00, 4), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b11b4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x10000057, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b11b4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x10000057, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4b11c4 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b11c4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_30 | StmtNode | assignment | 0x4b11c4 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011c, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b11c4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000176, 8) (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b11c8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000180, 1) (unique, 0x1000008b, 1), (const, 0x3, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b11c8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x10000180, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b11cc | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x501, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | store | 0x4b11cc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000008f, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b11cc | 21 |
| expr_43 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x10000154, 2), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b11cc | 22 |
| expr_45 | ExprNode | (unique, 0x10000154, 2) (unique, 0x1000017e, 2), (const, 0xc, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b11cc | 23 |
| expr_47 | ExprNode | (unique, 0x1000017e, 2) (unique, 0x4a500, 2) | — | — |
| stmt_48 | StmtNode | load | 0x4b11d0 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b11d0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b11d0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000a4, 8), (const, 0x1008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b11d0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (unique, 0x1000014c, 8), (const,... | — | — |
| stmt_56 | StmtNode | load | 0x4b11d8 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b11d8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000134, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_60 | StmtNode | assignment | 0x4b11d8 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000134, 8), (const, 0x22, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b11e4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x10000085, 1), (const, 0x80, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b11e4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000085, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x4b11e8 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b11e8 | 34 |
| expr_69 | ExprNode | (unique, 0x3cc00, 1) (const, 0xff, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b11e8 | 35 |
| expr_71 | ExprNode | (unique, 0x3cc00, 1) (unique, 0x1000008f, 1), (unique, 0x3cc00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b11ec | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x501, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | store | 0x4b11ec | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3cc00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b11f0 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4ea, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4b11f0 | 39 |
| expr_79 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x4b1210 | 40 |
| expr_81 | ExprNode | None (unique, 0x4ab00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b1214 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x550, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4b1214 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b1214 | 43 |
| expr_87 | ExprNode | (unique, 0x10000181, 8) (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b121c | 44 |
| expr_89 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4b121c | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b121c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b1220 | 47 |
| expr_95 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b1220 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000191, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b1224 | 49 |
| expr_99 | ExprNode | (unique, 0x10000199, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b1224 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000199, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b1228 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4b122c | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b122c | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000156, 8), (unique, 0x1000015e, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b122c | 54 |
| expr_109 | ExprNode | (unique, 0x10000156, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b122c | 55 |
| expr_111 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4b1230 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4b1230 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b1230 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4b1234 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b1234 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x4b1238 | 61 |
| expr_123 | ExprNode | None (ram, 0x4b127c, 1) | — | — |
| stmt_124 | StmtNode | call | 0x4b1240 | 62 |
| expr_125 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b1240 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | call | 0x4b124c | 64 |
| expr_129 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b124c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | call | 0x4b1258 | 66 |
| expr_133 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b1258 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_136 | StmtNode | call | 0x4b1268 | 68 |
| expr_137 | ExprNode | None (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b1268 | 69 |
| expr_139 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x118, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b1278 | 70 |
| expr_141 | ExprNode | (unique, 0x10000166, 8) (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b127c | 71 |
| expr_143 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x10000166, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b127c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b127c | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b127c | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | call | 0x4b128c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (ram, 0x4b3a5c, 8), (unique, 0x100001b1, 8), (register,... | — | — |
| stmt_152 | StmtNode | return | 0x4b128c | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b128c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b128c | 78 |
| expr_157 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | call | 0x4b12a4 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x4b41e0, 8), (unique, 0x100001a1, 8) | — | — |
| stmt_160 | StmtNode | return | 0x4b12a4 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b12a4 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b12a4 | 82 |
| expr_165 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | call | 0x4b12ac | 83 |
| expr_167 | ExprNode | None (ram, 0x4ae158, 8), (unique, 0x100001a9, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b12ac | 84 |
| expr_169 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | return | 0x4b12c4 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b12c4 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b11a4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4c4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c4, 8), (const, 0x1, 8) | inferred |
| 1 | 0x4b11a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 2 | 0x4b11a4 | (unique, 0x1000016e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000016e, 8) | (unique, 0xc000, 8) | inferred |
| 3 | 0x4b11ac | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4b11ac | (unique, 0x10000144, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x10000144, 8) | (unique, 0xa700, 2) | inferred |
| 5 | 0x4b11ac | (unique, 0x1000014c, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x1000014c, 8) | (unique, 0xa700, 2) | inferred |
| 6 | 0x4b11b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x4b11b0 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 8 | 0x4b11b0 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x1008, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000094, 8), (const, 0x1008, 8) | inferred |
| 9 | 0x4b11b0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000dc, 8), (unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4b11b4 | (unique, 0x10000057, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 8)) | (unique, 0x10000057, 4) | (unique, 0x48f00, 4), (const, 0x10, 8) | inferred |
| 11 | 0x4b11b4 | (register, 0x4040, 8) = int_zext((unique, 0x10000057, 4)) | (register, 0x4040, 8) | (unique, 0x10000057, 4) | inferred |
| 12 | 0x4b11b4 | (register, 0x4040, 8) = int_zext((unique, 0x10000057, 4)) | (register, 0x4040, 8) | (unique, 0x10000057, 4) | inferred |
| 13 | 0x4b11c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 14 | 0x4b11c4 | (unique, 0x1000011c, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000011c, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 15 | 0x4b11c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011c, 8), (const, 0x20, 8) | inferred |
| 16 | 0x4b11c4 | (unique, 0x10000176, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000176, 8) | (unique, 0xbe00, 8) | inferred |
| 17 | 0x4b11c8 | (unique, 0x10000180, 1) = int_and((unique, 0x1000008b, 1), (const, 0x3, 1)) | (unique, 0x10000180, 1) | (unique, 0x1000008b, 1), (const, 0x3, 1) | inferred |
| 18 | 0x4b11c8 | (unique, 0x1000008f, 1) = cast((unique, 0x10000180, 1)) | (unique, 0x1000008f, 1) | (unique, 0x10000180, 1) | inferred |
| 19 | 0x4b11cc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x501, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x501, 8), (const, 0x1, 8) | inferred |
| 20 | 0x4b11cc | *((unique, 0xbc00, 8)) = (unique, 0x1000008f, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000008f, 1) | exact |
| 21 | 0x4b11cc | (unique, 0x1000008b, 1) = subpiece((unique, 0x10000154, 2), (const, 0x0, 4)) | (unique, 0x1000008b, 1) | (unique, 0x10000154, 2), (const, 0x0, 4) | inferred |
| 22 | 0x4b11cc | (unique, 0x10000154, 2) = int_right((unique, 0x1000017e, 2), (const, 0xc, 4)) | (unique, 0x10000154, 2) | (unique, 0x1000017e, 2), (const, 0xc, 4) | inferred |
| 23 | 0x4b11cc | (unique, 0x1000017e, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000017e, 2) | (unique, 0x4a500, 2) | inferred |
| 24 | 0x4b11d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x4b11d0 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 26 | 0x4b11d0 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x1008, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000a4, 8), (const, 0x1008, 8) | inferred |
| 27 | 0x4b11d0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f4, 8), (unique, 0x1000014c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (unique, 0x1000014c, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4b11d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x4b11d8 | (unique, 0x10000134, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000134, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 30 | 0x4b11d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000134, 8), (const, 0x22, 8) | inferred |
| 31 | 0x4b11e4 | (register, 0x108, 1) = int_equal((unique, 0x10000085, 1), (const, 0x80, 1)) | (register, 0x108, 1) | (unique, 0x10000085, 1), (const, 0x80, 1) | inferred |
| 32 | 0x4b11e4 | (unique, 0x10000085, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x10000085, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 33 | 0x4b11e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4b11e8 | (unique, 0x3cc00, 1) = copy((const, 0xff, 1)) | (unique, 0x3cc00, 1) | (const, 0xff, 1) | inferred |
| 35 | 0x4b11e8 | (unique, 0x3cc00, 1) = phi((unique, 0x1000008f, 1), (unique, 0x3cc00, 1)) | (unique, 0x3cc00, 1) | (unique, 0x1000008f, 1), (unique, 0x3cc00, 1) | inferred |
| 36 | 0x4b11ec | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x501, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x501, 8), (const, 0x1, 8) | inferred |
| 37 | 0x4b11ec | *((unique, 0xbc00, 8)) = (unique, 0x3cc00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3cc00, 1) | exact |
| 38 | 0x4b11f0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4ea, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4ea, 8), (const, 0x1, 8) | inferred |
| 39 | 0x4b11f0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x4b1210 | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 41 | 0x4b1214 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x550, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x550, 8), (const, 0x1, 8) | inferred |
| 42 | 0x4b1214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 43 | 0x4b1214 | (unique, 0x10000181, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000181, 8) | (unique, 0xc200, 8) | inferred |
| 44 | 0x4b121c | (unique, 0x10000189, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000189, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 45 | 0x4b121c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x4b121c | (unique, 0xc200, 8) = cast((unique, 0x10000189, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8) | inferred |
| 47 | 0x4b1220 | (unique, 0x10000191, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 48 | 0x4b1220 | (unique, 0x23700, 8) = cast((unique, 0x10000191, 8)) | (unique, 0x23700, 8) | (unique, 0x10000191, 8) | inferred |
| 49 | 0x4b1224 | (unique, 0x10000199, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000199, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 50 | 0x4b1224 | (unique, 0x23700, 8) = cast((unique, 0x10000199, 8)) | (unique, 0x23700, 8) | (unique, 0x10000199, 8) | inferred |
| 51 | 0x4b1228 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4b122c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x4b122c | (unique, 0x3b500, 8) = phi((unique, 0x10000156, 8), (unique, 0x1000015e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000156, 8), (unique, 0x1000015e, 8) | inferred |
| 54 | 0x4b122c | (unique, 0x10000156, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000156, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x4b122c | (unique, 0x1000015e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000015e, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x4b1230 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 57 | 0x4b1230 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x4b1230 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4b1234 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x4b1234 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 61 | 0x4b1238 | branch((ram, 0x4b127c, 1)) |  | (ram, 0x4b127c, 1) | inferred |
| 62 | 0x4b1240 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 63 | 0x4b1240 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 64 | 0x4b124c | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 65 | 0x4b124c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 66 | 0x4b1258 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 67 | 0x4b1258 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 68 | 0x4b1268 | (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 69 | 0x4b1268 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x118, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x118, 4) | inferred |
| 70 | 0x4b1278 | (unique, 0x10000166, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000166, 8) | (register, 0x4008, 8) | inferred |
| 71 | 0x4b127c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x10000166, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x10000166, 8) | inferred |
| 72 | 0x4b127c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x4b127c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x4b127c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x4b128c | (register, 0x4000, 1) = (ram, 0x4b3a5c, 8)((unique, 0x100001b1, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4b3a5c, 8), (unique, 0x100001b1, 8), (register, 0x5000, 4),... | inferred |
| 76 | 0x4b128c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 77 | 0x4b128c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 78 | 0x4b128c | (unique, 0x100001b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8) | inferred |
| 79 | 0x4b12a4 | (register, 0x4000, 1) = (ram, 0x4b41e0, 8)((unique, 0x100001a1, 8)) | (register, 0x4000, 1) | (ram, 0x4b41e0, 8), (unique, 0x100001a1, 8) | inferred |
| 80 | 0x4b12a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 81 | 0x4b12a4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 82 | 0x4b12a4 | (unique, 0x100001a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x4b12ac | (ram, 0x4ae158, 8)((unique, 0x100001a9, 8)) |  | (ram, 0x4ae158, 8), (unique, 0x100001a9, 8) | inferred |
| 84 | 0x4b12ac | (unique, 0x100001a9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x4b12c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 86 | 0x4b12c4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1188\n0x4b11e8"]
    BB1["Block 1\n0x4b11e8\n0x4b11e8"]
    BB2["Block 2\n0x4b11e8\n0x4b1210"]
    BB3["Block 3\n0x4b1214\n0x4b122c"]
    BB4["Block 4\n0x4b122c\n0x4b122c"]
    BB5["Block 5\n0x4b122c\n0x4b1238"]
    BB6["Block 6\n0x4b1290\n0x4b12a4"]
    BB7["Block 7\n0x4b12a8\n0x4b12c4"]
    BB8["Block 8\n0x4b123c\n0x4b1278"]
    BB9["Block 9\n0x4b127c\n0x4b128c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1188 | 0x4b11e8 | 0 | 2 |
| 1 | 0x4b11e8 | 0x4b11e8 | 1 | 1 |
| 2 | 0x4b11e8 | 0x4b1210 | 2 | 4 |
| 3 | 0x4b1214 | 0x4b122c | 1 | 2 |
| 4 | 0x4b122c | 0x4b122c | 1 | 1 |
| 5 | 0x4b122c | 0x4b1238 | 2 | 1 |
| 6 | 0x4b1290 | 0x4b12a4 | 1 | 0 |
| 7 | 0x4b12a8 | 0x4b12c4 | 1 | 0 |
| 8 | 0x4b123c | 0x4b1278 | 1 | 1 |
| 9 | 0x4b127c | 0x4b128c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1188\n0x4b11ff"]
    BB1["Block 1\n0x4b1200\n0x4b120f"]
    BB2["Block 2\n0x4b1210\n0x4b1213"]
    BB3["Block 3\n0x4b1214\n0x4b123b"]
    BB4["Block 4\n0x4b123c\n0x4b127b"]
    BB5["Block 5\n0x4b127c\n0x4b128f"]
    BB6["Block 6\n0x4b1290\n0x4b12a7"]
    BB7["Block 7\n0x4b12a8\n0x4b12c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b1188 | 0x4b11ff | 30 |
| 1 | 0x4b1200 | 0x4b120f | 4 |
| 2 | 0x4b1210 | 0x4b1213 | 1 |
| 3 | 0x4b1214 | 0x4b123b | 10 |
| 4 | 0x4b123c | 0x4b127b | 16 |
| 5 | 0x4b127c | 0x4b128f | 5 |
| 6 | 0x4b1290 | 0x4b12a7 | 6 |
| 7 | 0x4b12a8 | 0x4b12c7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 4 | 0..3 | 8, 7, 6, 3 | out_edges=4 |
| jump_table_candidate | 2 | 0x4b1210 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | this | CCarCtrl * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x4b3a5c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4b41e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4ae158, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickNextNodeAccordingStrategy["PickNextNodeAccordingStrategy"]
    SteerPlayerWhilstCruising_caller["SteerPlayerWhilstCruising"]
    SteerPlayerWhilstCruising_caller --> PickNextNodeAccordingStrategy
    UpdateCarOnRails_caller["UpdateCarOnRails"]
    UpdateCarOnRails_caller --> PickNextNodeAccordingStrategy
    SteerAICarWithPhysicsFollowPath_caller["SteerAICarWithPhysicsFollowPath"]
    SteerAICarWithPhysicsFollowPath_caller --> PickNextNodeAccordingStrategy
    FindPlayerCoors_callee["FindPlayerCoors"]
    PickNextNodeAccordingStrategy -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    PickNextNodeAccordingStrategy -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    PickNextNodeAccordingStrategy -->|"call"| FindPlayerCoors_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    PickNextNodeAccordingStrategy -->|"call"| FindPlayerVehicle_callee
    PickNextNodeToChaseCar_callee["PickNextNodeToChaseCar"]
    PickNextNodeAccordingStrategy -->|"call"| PickNextNodeToChaseCar_callee
    PickNextNodeToFollowPath_callee["PickNextNodeToFollowPath"]
    PickNextNodeAccordingStrategy -->|"call"| PickNextNodeToFollowPath_callee
    PickNextNodeRandomly_callee["PickNextNodeRandomly"]
    PickNextNodeAccordingStrategy -->|"call"| PickNextNodeRandomly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerPlayerWhilstCruising` | `CCarCtrl` | `0x4bbb14` |
| `UpdateCarOnRails` | `CCarCtrl` | `0x4b0b88` |
| `SteerAICarWithPhysicsFollowPath` | `CCarCtrl` | `0x4b7e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b1240` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b124c` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b1258` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b1268` | No | Yes | FindPlayerVehicle |
| `PickNextNodeToChaseCar` | `CCarCtrl` | `0x4b3a5c` | `0x4b128c` | No | No |  |
| `PickNextNodeToFollowPath` | `CCarCtrl` | `0x4b41e0` | `0x4b12a4` | No | No |  |
| `PickNextNodeRandomly` | `CCarCtrl` | `0x4ae158` | `0x4b12ac` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871340` | — | — | INDIRECTION | No | Yes |
| `0x8b27c0` | — | — | DATA | No | Yes |
| `0x4b0cf8` | CCarCtrl::UpdateCarOnRails | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b819c` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbd90` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCarCtrl::PickNextNodeAccordingStrategy | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

