# Function: `FindBoundingBox`

> **Qualified Name:** `CZoneDef::FindBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3db4` |
| **Signature** | `void FindBoundingBox(CZoneDef * this, CVector * pMin, CVector * pMax)` |
| **Return Type** | `void` |
| **Namespace** | `CZoneDef` |
| **Class** | `CZoneDef` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x7f3db4` .. `0x7f3e67` |

## Function Metadata

**Comment:**

zonecull.cpp:243
DWARF DIE: 12c587d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FindBoundingBox(CZoneDef * this, CVector * pMin, CVector * pMax)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f3db4
 * Qualified namespace: CZoneDef
 * Class / struct (namespace): CZoneDef
 * Signature: void FindBoundingBox(CZoneDef * this, CVector * pMin, CVector * pMax)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: CZoneDef * | CZoneDef
 */

/* zonecull.cpp:243
   DWARF DIE: 12c587d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FindBoundingBox(CZoneDef * this, CVector * pMin, CVector * pMax)
    */

void __thiscall CZoneDef::FindBoundingBox(CZoneDef *this,CVector *pMin,CVector *pMax)

{
  (pMin->super_RwV3d).x =
       (float)((int)this->CornerX +
               (int)(short)(this->Vec1X & (ushort)((uint)(int)this->Vec1X >> 0xf)) +
              (int)(short)(this->Vec2X & (ushort)((uint)(int)this->Vec2X >> 0xf)));
  (pMax->super_RwV3d).x =
       (float)(int)((int)this->CornerX +
                    ((int)this->Vec1X & ((uint)(int)this->Vec1X >> 0xf ^ 0xffffffff) & 0xffff) +
                   ((int)this->Vec2X & ((uint)(int)this->Vec2X >> 0xf ^ 0xffffffff) & 0xffff));
  (pMin->super_RwV3d).y =
       (float)((int)this->CornerY +
               (int)(short)(this->Vec1Y & (ushort)((uint)(int)this->Vec1Y >> 0xf)) +
              (int)(short)(this->Vec2Y & (ushort)((uint)(int)this->Vec2Y >> 0xf)));
  (pMax->super_RwV3d).y =
       (float)(int)((int)this->CornerY +
                    ((int)this->Vec1Y & ((uint)(int)this->Vec1Y >> 0xf ^ 0xffffffff) & 0xffff) +
                   ((int)this->Vec2Y & ((uint)(int)this->Vec2Y >> 0xf ^ 0xffffffff) & 0xffff));
  (pMin->super_RwV3d).z = (float)(int)this->MinZ;
  (pMax->super_RwV3d).z = (float)(int)this->MaxZ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f3db4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7f3db4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f3db8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x7f3db8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f3dbc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 5 | `0x7f3dbc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f3dc0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000164, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7f3dc0` | **INT_AND** | `(unique, 0x9d00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x10000066, 2)` | Bitwise AND |
| 8 | `0x7f3dc0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7f3dc0` | **CAST** | `(unique, 0x10000164, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 10 | `0x7f3dc4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000168, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x7f3dc4` | **INT_AND** | `(unique, 0x9d00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x1000006a, 2)` | Bitwise AND |
| 12 | `0x7f3dc4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x7f3dc4` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 14 | `0x7f3dc8` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x1000016c, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x7f3dc8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x4050, 4), (unique, 0x9f00, 4)` | Integer addition |
| 16 | `0x7f3dc8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x7f3dc8` | **SUBPIECE** | `(unique, 0x10000066, 2)` | `(unique, 0x7f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x7f3dc8` | **CAST** | `(unique, 0x1000016c, 2)` | `(unique, 0x9d00, 2)` | Type cast without changing bit representation |
| 19 | `0x7f3dcc` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x1000016e, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x7f3dcc` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9f00, 4)` | Integer addition |
| 21 | `0x7f3dcc` | **SUBPIECE** | `(unique, 0x1000006a, 2)` | `(unique, 0x7f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x7f3dcc` | **CAST** | `(unique, 0x1000016e, 2)` | `(unique, 0x9d00, 2)` | Type cast without changing bit representation |
| 23 | `0x7f3dd0` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(unique, 0x22400, 4)` | P-code operation |
| 24 | `0x7f3dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x10000038, 4)` | Store value to memory address |
| 25 | `0x7f3dd4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f3dd4` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f3dd8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x7f3dd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7f3ddc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x7f3ddc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7f3de0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 32 | `0x7f3de0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7f3de4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000170, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x7f3de4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 35 | `0x7f3de4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 36 | `0x7f3de4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7f3de4` | **CAST** | `(unique, 0x10000170, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 38 | `0x7f3de8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000174, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x7f3de8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 40 | `0x7f3de8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 41 | `0x7f3de8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x7f3de8` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 43 | `0x7f3dec` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x2b900, 4), (const, 0xffff, 4)` | Bitwise AND |
| 44 | `0x7f3dec` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x4050, 4), (unique, 0x9700, 4)` | Integer addition |
| 45 | `0x7f3dec` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x7f3df0` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x2b900, 4), (const, 0xffff, 4)` | Bitwise AND |
| 47 | `0x7f3df0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9700, 4)` | Integer addition |
| 48 | `0x7f3df4` | **INT2FLOAT** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000178, 4)` | P-code operation |
| 49 | `0x7f3df4` | **CAST** | `(unique, 0x10000178, 4)` | `(unique, 0x22400, 4)` | Type cast without changing bit representation |
| 50 | `0x7f3df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x1000003c, 4)` | Store value to memory address |
| 51 | `0x7f3df8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7f3df8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7f3dfc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x7f3dfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7f3e00` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 56 | `0x7f3e00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7f3e04` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x7f3e04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7f3e08` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000017c, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x7f3e08` | **INT_AND** | `(unique, 0x9d00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x1000006e, 2)` | Bitwise AND |
| 61 | `0x7f3e08` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x7f3e08` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 63 | `0x7f3e0c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000180, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x7f3e0c` | **INT_AND** | `(unique, 0x9d00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x10000072, 2)` | Bitwise AND |
| 65 | `0x7f3e0c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x7f3e0c` | **CAST** | `(unique, 0x10000180, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 67 | `0x7f3e10` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x10000184, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x7f3e10` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x4050, 4), (unique, 0x9f00, 4)` | Integer addition |
| 69 | `0x7f3e10` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x7f3e10` | **SUBPIECE** | `(unique, 0x1000006e, 2)` | `(unique, 0x7f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x7f3e10` | **CAST** | `(unique, 0x10000184, 2)` | `(unique, 0x9d00, 2)` | Type cast without changing bit representation |
| 72 | `0x7f3e14` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x10000186, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x7f3e14` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9f00, 4)` | Integer addition |
| 74 | `0x7f3e14` | **SUBPIECE** | `(unique, 0x10000072, 2)` | `(unique, 0x7f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x7f3e14` | **CAST** | `(unique, 0x10000186, 2)` | `(unique, 0x9d00, 2)` | Type cast without changing bit representation |
| 76 | `0x7f3e18` | **INT2FLOAT** | `(unique, 0x10000040, 4)` | `(unique, 0x22400, 4)` | P-code operation |
| 77 | `0x7f3e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000040, 4)` | Store value to memory address |
| 78 | `0x7f3e1c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7f3e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7f3e20` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 81 | `0x7f3e20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7f3e24` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 83 | `0x7f3e24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7f3e28` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 85 | `0x7f3e28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7f3e2c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000188, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x7f3e2c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 88 | `0x7f3e2c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 89 | `0x7f3e2c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x7f3e2c` | **CAST** | `(unique, 0x10000188, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 91 | `0x7f3e30` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x2b900, 4), (const, 0xffff, 4)` | Bitwise AND |
| 92 | `0x7f3e30` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer addition |
| 93 | `0x7f3e30` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 94 | `0x7f3e34` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000018c, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x7f3e34` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 96 | `0x7f3e34` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 97 | `0x7f3e34` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 98 | `0x7f3e34` | **CAST** | `(unique, 0x1000018c, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 99 | `0x7f3e38` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x2b900, 4), (const, 0xffff, 4)` | Bitwise AND |
| 100 | `0x7f3e38` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9700, 4)` | Integer addition |
| 101 | `0x7f3e3c` | **INT2FLOAT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000190, 4)` | P-code operation |
| 102 | `0x7f3e3c` | **CAST** | `(unique, 0x10000190, 4)` | `(unique, 0x22400, 4)` | Type cast without changing bit representation |
| 103 | `0x7f3e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000044, 4)` | Store value to memory address |
| 104 | `0x7f3e40` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7f3e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7f3e44` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 107 | `0x7f3e44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7f3e4c` | **INT2FLOAT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000010, 4)` | P-code operation |
| 109 | `0x7f3e4c` | **INT_SEXT** | `(unique, 0x10000010, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x7f3e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000004c, 4)` | Store value to memory address |
| 111 | `0x7f3e50` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7f3e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7f3e54` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 114 | `0x7f3e54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7f3e5c` | **INT2FLOAT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000018, 4)` | P-code operation |
| 116 | `0x7f3e5c` | **INT_SEXT** | `(unique, 0x10000018, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 117 | `0x7f3e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000054, 4)` | Store value to memory address |
| 118 | `0x7f3e60` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7f3e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7f3e64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMax | (register, 0x4010, 8) | ? | — | 371 | 386 | 15 |
| this | (register, 0x4000, 8) | ? | — | 364 | 385 | 21 |
| pMin | (register, 0x4008, 8) | ? | — | 367 | 383 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMax | CVector * | 1 |
| this | CZoneDef * | 1 |
| pMin | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 20

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f3db4 | — |
| stmt_0 | StmtNode | load | 0x7f3db4 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f3db4 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f3db8 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f3db8 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7f3dbc | 4 |
| expr_9 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f3dbc | 5 |
| expr_11 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f3dc0 | 6 |
| expr_13 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000164, 4), (const, 0xf, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f3dc0 | 7 |
| expr_15 | ExprNode | (unique, 0x9d00, 2) (unique, 0x4bb00, 2), (unique, 0x10000066, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f3dc0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f3dc0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000164, 4) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f3dc4 | 10 |
| expr_21 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000168, 4), (const, 0xf, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f3dc4 | 11 |
| expr_23 | ExprNode | (unique, 0x9d00, 2) (unique, 0x4bb00, 2), (unique, 0x1000006a, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f3dc4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f3dc4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000168, 4) (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f3dc8 | 14 |
| expr_29 | ExprNode | (unique, 0x9f00, 4) (unique, 0x1000016c, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f3dc8 | 15 |
| expr_31 | ExprNode | (unique, 0x22400, 4) (register, 0x4050, 4), (unique, 0x9f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f3dc8 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f3dc8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000066, 2) (unique, 0x7f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f3dc8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000016c, 2) (unique, 0x9d00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f3dcc | 19 |
| expr_39 | ExprNode | (unique, 0x9f00, 4) (unique, 0x1000016e, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f3dcc | 20 |
| expr_41 | ExprNode | (unique, 0x22400, 4) (unique, 0x22400, 4), (unique, 0x9f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f3dcc | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 2) (unique, 0x7f00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f3dcc | 22 |
| expr_45 | ExprNode | (unique, 0x1000016e, 2) (unique, 0x9d00, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f3dd0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000038, 4) (unique, 0x22400, 4) | — | — |
| stmt_48 | StmtNode | store | 0x7f3dd4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x10000038, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f3dd4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f3dd4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7f3dd8 | 27 |
| expr_55 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f3dd8 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7f3ddc | 29 |
| expr_59 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f3ddc | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7f3de0 | 31 |
| expr_63 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f3de0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f3de4 | 33 |
| expr_67 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000170, 4), (const, 0xf, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f3de4 | 34 |
| expr_69 | ExprNode | (unique, 0x2b700, 4) (unique, 0x7f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f3de4 | 35 |
| expr_71 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f3de4 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f3de4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000170, 4) (register, 0x4040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f3de8 | 38 |
| expr_77 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000174, 4), (const, 0xf, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f3de8 | 39 |
| expr_79 | ExprNode | (unique, 0x2b700, 4) (unique, 0x7f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f3de8 | 40 |
| expr_81 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f3de8 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f3de8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000174, 4) (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f3dec | 43 |
| expr_87 | ExprNode | (unique, 0x9700, 4) (unique, 0x2b900, 4), (const, 0xffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f3dec | 44 |
| expr_89 | ExprNode | (unique, 0x22400, 4) (register, 0x4050, 4), (unique, 0x9700, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f3dec | 45 |
| expr_91 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f3df0 | 46 |
| expr_93 | ExprNode | (unique, 0x9700, 4) (unique, 0x2b900, 4), (const, 0xffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f3df0 | 47 |
| expr_95 | ExprNode | (unique, 0x22400, 4) (unique, 0x22400, 4), (unique, 0x9700, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f3df4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000003c, 4) (unique, 0x10000178, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f3df4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000178, 4) (unique, 0x22400, 4) | — | — |
| stmt_100 | StmtNode | store | 0x7f3df8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x1000003c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f3df8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f3df8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7f3dfc | 53 |
| expr_107 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f3dfc | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7f3e00 | 55 |
| expr_111 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f3e00 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7f3e04 | 57 |
| expr_115 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f3e04 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f3e08 | 59 |
| expr_119 | ExprNode | (unique, 0x7f00, 4) (unique, 0x1000017c, 4), (const, 0xf, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f3e08 | 60 |
| expr_121 | ExprNode | (unique, 0x9d00, 2) (unique, 0x4bb00, 2), (unique, 0x1000006e, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f3e08 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f3e08 | 62 |
| expr_125 | ExprNode | (unique, 0x1000017c, 4) (register, 0x4040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f3e0c | 63 |
| expr_127 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000180, 4), (const, 0xf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f3e0c | 64 |
| expr_129 | ExprNode | (unique, 0x9d00, 2) (unique, 0x4bb00, 2), (unique, 0x10000072, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f3e0c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f3e0c | 66 |
| expr_133 | ExprNode | (unique, 0x10000180, 4) (register, 0x4048, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f3e10 | 67 |
| expr_135 | ExprNode | (unique, 0x9f00, 4) (unique, 0x10000184, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f3e10 | 68 |
| expr_137 | ExprNode | (unique, 0x22400, 4) (register, 0x4050, 4), (unique, 0x9f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f3e10 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f3e10 | 70 |
| expr_141 | ExprNode | (unique, 0x1000006e, 2) (unique, 0x7f00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f3e10 | 71 |
| expr_143 | ExprNode | (unique, 0x10000184, 2) (unique, 0x9d00, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f3e14 | 72 |
| expr_145 | ExprNode | (unique, 0x9f00, 4) (unique, 0x10000186, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f3e14 | 73 |
| expr_147 | ExprNode | (unique, 0x22400, 4) (unique, 0x22400, 4), (unique, 0x9f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f3e14 | 74 |
| expr_149 | ExprNode | (unique, 0x10000072, 2) (unique, 0x7f00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f3e14 | 75 |
| expr_151 | ExprNode | (unique, 0x10000186, 2) (unique, 0x9d00, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f3e18 | 76 |
| expr_153 | ExprNode | (unique, 0x10000040, 4) (unique, 0x22400, 4) | — | — |
| stmt_154 | StmtNode | store | 0x7f3e1c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f3e1c | 78 |
| expr_157 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f3e1c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7f3e20 | 80 |
| expr_161 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f3e20 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7f3e24 | 82 |
| expr_165 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f3e24 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7f3e28 | 84 |
| expr_169 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f3e28 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f3e2c | 86 |
| expr_173 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000188, 4), (const, 0xf, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f3e2c | 87 |
| expr_175 | ExprNode | (unique, 0x2b700, 4) (unique, 0x7f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f3e2c | 88 |
| expr_177 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f3e2c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f3e2c | 90 |
| expr_181 | ExprNode | (unique, 0x10000188, 4) (register, 0x4040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f3e30 | 91 |
| expr_183 | ExprNode | (unique, 0x9700, 4) (unique, 0x2b900, 4), (const, 0xffff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f3e30 | 92 |
| expr_185 | ExprNode | (unique, 0x22400, 4) (register, 0x4048, 4), (unique, 0x9700, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f3e30 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f3e34 | 94 |
| expr_189 | ExprNode | (unique, 0x7f00, 4) (unique, 0x1000018c, 4), (const, 0xf, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f3e34 | 95 |
| expr_191 | ExprNode | (unique, 0x2b700, 4) (unique, 0x7f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f3e34 | 96 |
| expr_193 | ExprNode | (unique, 0x2b900, 4) (register, 0x4050, 4), (unique, 0x2b700, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f3e34 | 97 |
| expr_195 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f3e34 | 98 |
| expr_197 | ExprNode | (unique, 0x1000018c, 4) (register, 0x4050, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f3e38 | 99 |
| expr_199 | ExprNode | (unique, 0x9700, 4) (unique, 0x2b900, 4), (const, 0xffff, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f3e38 | 100 |
| expr_201 | ExprNode | (unique, 0x22400, 4) (unique, 0x22400, 4), (unique, 0x9700, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f3e3c | 101 |
| expr_203 | ExprNode | (unique, 0x10000044, 4) (unique, 0x10000190, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f3e3c | 102 |
| expr_205 | ExprNode | (unique, 0x10000190, 4) (unique, 0x22400, 4) | — | — |
| stmt_206 | StmtNode | store | 0x7f3e40 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000044, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f3e40 | 104 |
| expr_209 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f3e40 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7f3e44 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f3e44 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f3e4c | 108 |
| expr_217 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x10000010, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f3e4c | 109 |
| expr_219 | ExprNode | (unique, 0x10000010, 4) (register, 0x5000, 2) | — | — |
| stmt_220 | StmtNode | store | 0x7f3e50 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000004c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f3e50 | 111 |
| expr_223 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f3e50 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | load | 0x7f3e54 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f3e54 | 114 |
| expr_229 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f3e5c | 115 |
| expr_231 | ExprNode | (unique, 0x10000054, 4) (unique, 0x10000018, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f3e5c | 116 |
| expr_233 | ExprNode | (unique, 0x10000018, 4) (register, 0x5000, 2) | — | — |
| stmt_234 | StmtNode | store | 0x7f3e60 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000054, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f3e60 | 118 |
| expr_237 | ExprNode | (unique, 0x10000124, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f3e60 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | return | 0x7f3e64 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f3db4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7f3db4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x7f3db8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x7f3db8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x7f3dbc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 5 | 0x7f3dbc | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7f3dc0 | (unique, 0x7f00, 4) = int_right((unique, 0x10000164, 4), (const, 0xf, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000164, 4), (const, 0xf, 4) | inferred |
| 7 | 0x7f3dc0 | (unique, 0x9d00, 2) = int_and((unique, 0x4bb00, 2), (unique, 0x10000066, 2)) | (unique, 0x9d00, 2) | (unique, 0x4bb00, 2), (unique, 0x10000066, 2) | inferred |
| 8 | 0x7f3dc0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 9 | 0x7f3dc0 | (unique, 0x10000164, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000164, 4) | (register, 0x4040, 4) | inferred |
| 10 | 0x7f3dc4 | (unique, 0x7f00, 4) = int_right((unique, 0x10000168, 4), (const, 0xf, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000168, 4), (const, 0xf, 4) | inferred |
| 11 | 0x7f3dc4 | (unique, 0x9d00, 2) = int_and((unique, 0x4bb00, 2), (unique, 0x1000006a, 2)) | (unique, 0x9d00, 2) | (unique, 0x4bb00, 2), (unique, 0x1000006a, 2) | inferred |
| 12 | 0x7f3dc4 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 13 | 0x7f3dc4 | (unique, 0x10000168, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000168, 4) | (register, 0x4048, 4) | inferred |
| 14 | 0x7f3dc8 | (unique, 0x9f00, 4) = int_sext((unique, 0x1000016c, 2)) | (unique, 0x9f00, 4) | (unique, 0x1000016c, 2) | inferred |
| 15 | 0x7f3dc8 | (unique, 0x22400, 4) = (register, 0x4050, 4) + (unique, 0x9f00, 4) | (unique, 0x22400, 4) | (register, 0x4050, 4), (unique, 0x9f00, 4) | exact |
| 16 | 0x7f3dc8 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 17 | 0x7f3dc8 | (unique, 0x10000066, 2) = subpiece((unique, 0x7f00, 4), (const, 0x0, 4)) | (unique, 0x10000066, 2) | (unique, 0x7f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x7f3dc8 | (unique, 0x1000016c, 2) = cast((unique, 0x9d00, 2)) | (unique, 0x1000016c, 2) | (unique, 0x9d00, 2) | inferred |
| 19 | 0x7f3dcc | (unique, 0x9f00, 4) = int_sext((unique, 0x1000016e, 2)) | (unique, 0x9f00, 4) | (unique, 0x1000016e, 2) | inferred |
| 20 | 0x7f3dcc | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9f00, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9f00, 4) | exact |
| 21 | 0x7f3dcc | (unique, 0x1000006a, 2) = subpiece((unique, 0x7f00, 4), (const, 0x0, 4)) | (unique, 0x1000006a, 2) | (unique, 0x7f00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x7f3dcc | (unique, 0x1000016e, 2) = cast((unique, 0x9d00, 2)) | (unique, 0x1000016e, 2) | (unique, 0x9d00, 2) | inferred |
| 23 | 0x7f3dd0 | (unique, 0x10000038, 4) = int2float((unique, 0x22400, 4)) | (unique, 0x10000038, 4) | (unique, 0x22400, 4) | inferred |
| 24 | 0x7f3dd4 | *((unique, 0x10000134, 8)) = (unique, 0x10000038, 4) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x10000038, 4) | exact |
| 25 | 0x7f3dd4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7f3dd4 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7f3dd8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x7f3dd8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7f3ddc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x7f3ddc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x7f3de0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 32 | 0x7f3de0 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7f3de4 | (unique, 0x7f00, 4) = int_right((unique, 0x10000170, 4), (const, 0xf, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000170, 4), (const, 0xf, 4) | inferred |
| 34 | 0x7f3de4 | (unique, 0x2b700, 4) = int_xor((unique, 0x7f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x7f00, 4), (const, 0xffffffff, 4) | inferred |
| 35 | 0x7f3de4 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 36 | 0x7f3de4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 37 | 0x7f3de4 | (unique, 0x10000170, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000170, 4) | (register, 0x4040, 4) | inferred |
| 38 | 0x7f3de8 | (unique, 0x7f00, 4) = int_right((unique, 0x10000174, 4), (const, 0xf, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000174, 4), (const, 0xf, 4) | inferred |
| 39 | 0x7f3de8 | (unique, 0x2b700, 4) = int_xor((unique, 0x7f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x7f00, 4), (const, 0xffffffff, 4) | inferred |
| 40 | 0x7f3de8 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 41 | 0x7f3de8 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 42 | 0x7f3de8 | (unique, 0x10000174, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000174, 4) | (register, 0x4048, 4) | inferred |
| 43 | 0x7f3dec | (unique, 0x9700, 4) = int_and((unique, 0x2b900, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x2b900, 4), (const, 0xffff, 4) | inferred |
| 44 | 0x7f3dec | (unique, 0x22400, 4) = (register, 0x4050, 4) + (unique, 0x9700, 4) | (unique, 0x22400, 4) | (register, 0x4050, 4), (unique, 0x9700, 4) | exact |
| 45 | 0x7f3dec | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 46 | 0x7f3df0 | (unique, 0x9700, 4) = int_and((unique, 0x2b900, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x2b900, 4), (const, 0xffff, 4) | inferred |
| 47 | 0x7f3df0 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9700, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9700, 4) | exact |
| 48 | 0x7f3df4 | (unique, 0x1000003c, 4) = int2float((unique, 0x10000178, 4)) | (unique, 0x1000003c, 4) | (unique, 0x10000178, 4) | inferred |
| 49 | 0x7f3df4 | (unique, 0x10000178, 4) = cast((unique, 0x22400, 4)) | (unique, 0x10000178, 4) | (unique, 0x22400, 4) | inferred |
| 50 | 0x7f3df8 | *((unique, 0x1000013c, 8)) = (unique, 0x1000003c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x1000003c, 4) | exact |
| 51 | 0x7f3df8 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7f3df8 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7f3dfc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x7f3dfc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 55 | 0x7f3e00 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 56 | 0x7f3e00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 57 | 0x7f3e04 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x7f3e04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 59 | 0x7f3e08 | (unique, 0x7f00, 4) = int_right((unique, 0x1000017c, 4), (const, 0xf, 4)) | (unique, 0x7f00, 4) | (unique, 0x1000017c, 4), (const, 0xf, 4) | inferred |
| 60 | 0x7f3e08 | (unique, 0x9d00, 2) = int_and((unique, 0x4bb00, 2), (unique, 0x1000006e, 2)) | (unique, 0x9d00, 2) | (unique, 0x4bb00, 2), (unique, 0x1000006e, 2) | inferred |
| 61 | 0x7f3e08 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 62 | 0x7f3e08 | (unique, 0x1000017c, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000017c, 4) | (register, 0x4040, 4) | inferred |
| 63 | 0x7f3e0c | (unique, 0x7f00, 4) = int_right((unique, 0x10000180, 4), (const, 0xf, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000180, 4), (const, 0xf, 4) | inferred |
| 64 | 0x7f3e0c | (unique, 0x9d00, 2) = int_and((unique, 0x4bb00, 2), (unique, 0x10000072, 2)) | (unique, 0x9d00, 2) | (unique, 0x4bb00, 2), (unique, 0x10000072, 2) | inferred |
| 65 | 0x7f3e0c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 66 | 0x7f3e0c | (unique, 0x10000180, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000180, 4) | (register, 0x4048, 4) | inferred |
| 67 | 0x7f3e10 | (unique, 0x9f00, 4) = int_sext((unique, 0x10000184, 2)) | (unique, 0x9f00, 4) | (unique, 0x10000184, 2) | inferred |
| 68 | 0x7f3e10 | (unique, 0x22400, 4) = (register, 0x4050, 4) + (unique, 0x9f00, 4) | (unique, 0x22400, 4) | (register, 0x4050, 4), (unique, 0x9f00, 4) | exact |
| 69 | 0x7f3e10 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 70 | 0x7f3e10 | (unique, 0x1000006e, 2) = subpiece((unique, 0x7f00, 4), (const, 0x0, 4)) | (unique, 0x1000006e, 2) | (unique, 0x7f00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x7f3e10 | (unique, 0x10000184, 2) = cast((unique, 0x9d00, 2)) | (unique, 0x10000184, 2) | (unique, 0x9d00, 2) | inferred |
| 72 | 0x7f3e14 | (unique, 0x9f00, 4) = int_sext((unique, 0x10000186, 2)) | (unique, 0x9f00, 4) | (unique, 0x10000186, 2) | inferred |
| 73 | 0x7f3e14 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9f00, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9f00, 4) | exact |
| 74 | 0x7f3e14 | (unique, 0x10000072, 2) = subpiece((unique, 0x7f00, 4), (const, 0x0, 4)) | (unique, 0x10000072, 2) | (unique, 0x7f00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x7f3e14 | (unique, 0x10000186, 2) = cast((unique, 0x9d00, 2)) | (unique, 0x10000186, 2) | (unique, 0x9d00, 2) | inferred |
| 76 | 0x7f3e18 | (unique, 0x10000040, 4) = int2float((unique, 0x22400, 4)) | (unique, 0x10000040, 4) | (unique, 0x22400, 4) | inferred |
| 77 | 0x7f3e1c | *((unique, 0xc000, 8)) = (unique, 0x10000040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000040, 4) | exact |
| 78 | 0x7f3e1c | (unique, 0x100000cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7f3e1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x4, 8) | inferred |
| 80 | 0x7f3e20 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 81 | 0x7f3e20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 82 | 0x7f3e24 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 83 | 0x7f3e24 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 84 | 0x7f3e28 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 85 | 0x7f3e28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 86 | 0x7f3e2c | (unique, 0x7f00, 4) = int_right((unique, 0x10000188, 4), (const, 0xf, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000188, 4), (const, 0xf, 4) | inferred |
| 87 | 0x7f3e2c | (unique, 0x2b700, 4) = int_xor((unique, 0x7f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x7f00, 4), (const, 0xffffffff, 4) | inferred |
| 88 | 0x7f3e2c | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 89 | 0x7f3e2c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 90 | 0x7f3e2c | (unique, 0x10000188, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000188, 4) | (register, 0x4040, 4) | inferred |
| 91 | 0x7f3e30 | (unique, 0x9700, 4) = int_and((unique, 0x2b900, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x2b900, 4), (const, 0xffff, 4) | inferred |
| 92 | 0x7f3e30 | (unique, 0x22400, 4) = (register, 0x4048, 4) + (unique, 0x9700, 4) | (unique, 0x22400, 4) | (register, 0x4048, 4), (unique, 0x9700, 4) | exact |
| 93 | 0x7f3e30 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 94 | 0x7f3e34 | (unique, 0x7f00, 4) = int_right((unique, 0x1000018c, 4), (const, 0xf, 4)) | (unique, 0x7f00, 4) | (unique, 0x1000018c, 4), (const, 0xf, 4) | inferred |
| 95 | 0x7f3e34 | (unique, 0x2b700, 4) = int_xor((unique, 0x7f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x7f00, 4), (const, 0xffffffff, 4) | inferred |
| 96 | 0x7f3e34 | (unique, 0x2b900, 4) = int_and((register, 0x4050, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4050, 4), (unique, 0x2b700, 4) | inferred |
| 97 | 0x7f3e34 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 98 | 0x7f3e34 | (unique, 0x1000018c, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000018c, 4) | (register, 0x4050, 4) | inferred |
| 99 | 0x7f3e38 | (unique, 0x9700, 4) = int_and((unique, 0x2b900, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x2b900, 4), (const, 0xffff, 4) | inferred |
| 100 | 0x7f3e38 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9700, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9700, 4) | exact |
| 101 | 0x7f3e3c | (unique, 0x10000044, 4) = int2float((unique, 0x10000190, 4)) | (unique, 0x10000044, 4) | (unique, 0x10000190, 4) | inferred |
| 102 | 0x7f3e3c | (unique, 0x10000190, 4) = cast((unique, 0x22400, 4)) | (unique, 0x10000190, 4) | (unique, 0x22400, 4) | inferred |
| 103 | 0x7f3e40 | *((unique, 0xc000, 8)) = (unique, 0x10000044, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000044, 4) | exact |
| 104 | 0x7f3e40 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7f3e40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x4, 8) | inferred |
| 106 | 0x7f3e44 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 107 | 0x7f3e44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 108 | 0x7f3e4c | (unique, 0x1000004c, 4) = int2float((unique, 0x10000010, 4)) | (unique, 0x1000004c, 4) | (unique, 0x10000010, 4) | inferred |
| 109 | 0x7f3e4c | (unique, 0x10000010, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000010, 4) | (register, 0x5000, 2) | inferred |
| 110 | 0x7f3e50 | *((unique, 0xc000, 8)) = (unique, 0x1000004c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000004c, 4) | exact |
| 111 | 0x7f3e50 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7f3e50 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 113 | 0x7f3e54 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 114 | 0x7f3e54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 115 | 0x7f3e5c | (unique, 0x10000054, 4) = int2float((unique, 0x10000018, 4)) | (unique, 0x10000054, 4) | (unique, 0x10000018, 4) | inferred |
| 116 | 0x7f3e5c | (unique, 0x10000018, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000018, 4) | (register, 0x5000, 2) | inferred |
| 117 | 0x7f3e60 | *((unique, 0xc000, 8)) = (unique, 0x10000054, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000054, 4) | exact |
| 118 | 0x7f3e60 | (unique, 0x10000124, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7f3e60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8), (const, 0x8, 8) | inferred |
| 120 | 0x7f3e64 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3db4\n0x7f3e64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3db4 | 0x7f3e64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3db4\n0x7f3e67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f3db4 | 0x7f3e67 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMax | CVector * |
| parameter | this | CZoneDef * |
| parameter | pMin | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887078` | — | — | INDIRECTION | No | Yes |
| `0x90d8a8` | — | — | DATA | No | Yes |

## Class Context: `CZoneDef`

```mermaid
classDiagram
    class CZoneDef {
        Int16 CornerX
        Int16 CornerY
        Int16 Vec1X
        Int16 Vec1Y
        Int16 Vec2X
        FindCenter()
        FindCenter()
        FindBoundingBox()
        IsPointWithin()
    }
    note "No inheritance relations found"
```

