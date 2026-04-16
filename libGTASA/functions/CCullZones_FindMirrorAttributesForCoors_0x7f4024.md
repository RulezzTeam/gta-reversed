# Function: `FindMirrorAttributesForCoors`

> **Qualified Name:** `CCullZones::FindMirrorAttributesForCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4024` |
| **Signature** | `CMirrorAttributeZone * FindMirrorAttributesForCoors(CVector TestCoors)` |
| **Return Type** | `CMirrorAttributeZone *` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x7f4024` .. `0x7f410b` |

## Function Metadata

**Comment:**

zonecull.cpp:330
DWARF DIE: 12c59c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4024
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: CMirrorAttributeZone * FindMirrorAttributesForCoors(CVector TestCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CMirrorAttributeZone * | CMirrorAttributeZone
 * TYPE: float | float
 * TYPE: short | short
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
 */

/* zonecull.cpp:330
   DWARF DIE: 12c59c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CMirrorAttributeZone * CCullZones::FindMirrorAttributesForCoors(CVector TestCoors)

{
  short sVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  CMirrorAttributeZone *pCVar5;
  long lVar6;
  float fVar7;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Zone@[???] */
  if (0 < NumMirrorAttributeZones) {
    pCVar5 = aMirrorAttributeZones;
    lVar6 = 0;
    do {
                    /* Begin: inline bool IsPointWithin(CZoneDef * this, CVector TestCoors) */
      if (((float)(int)(pCVar5->ZoneDef).MinZ < TestCoors.super_RwV3d.z) &&
         (TestCoors.super_RwV3d.z < (float)(int)(pCVar5->ZoneDef).MaxZ)) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: float TestY@[???]
                       Unresolved local var: float TestX@[???]
                       Unresolved local var: float DotPr1@[???] */
        sVar1 = (pCVar5->ZoneDef).Vec1Y;
        sVar2 = (pCVar5->ZoneDef).Vec1X;
        fVar4 = TestCoors.super_RwV3d.y - (float)(int)(pCVar5->ZoneDef).CornerY;
        fVar3 = TestCoors.super_RwV3d.x - (float)(int)(pCVar5->ZoneDef).CornerX;
        fVar7 = fVar4 * (float)(int)sVar1 + (float)(int)sVar2 * fVar3;
        if ((0.0 <= fVar7) && (fVar7 <= (float)((int)sVar2 * (int)sVar2 + (int)sVar1 * (int)sVar1)))
        {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: float DotPr2@[???] */
          sVar1 = (pCVar5->ZoneDef).Vec2Y;
          sVar2 = (pCVar5->ZoneDef).Vec2X;
          fVar3 = fVar4 * (float)(int)sVar1 + (float)(int)sVar2 * fVar3;
          if ((0.0 <= fVar3) &&
             (fVar3 <= (float)((int)sVar2 * (int)sVar2 + (int)sVar1 * (int)sVar1))) {
            return pCVar5;
          }
        }
      }
      lVar6 = lVar6 + 1;
      pCVar5 = pCVar5 + 1;
    } while (lVar6 < NumMirrorAttributeZones);
  }
  return (CMirrorAttributeZone *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4024` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7f4024` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7f4024` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7f402c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe21964, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7f4034` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe21964, 4)` | Signed integer less-than (<) |
| 5 | `0x7f4034` | **CBRANCH** | `` | `(ram, 0x7f4104, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7f403c` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xe277b0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f4040` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7f4044` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x7f4044` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7f4044` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7f4044` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f4044` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f404c` | **INT2FLOAT** | `(unique, 0x10000088, 4)` | `(unique, 0x10000008, 4)` | P-code operation |
| 14 | `0x7f404c` | **INT_SEXT** | `(unique, 0x10000008, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x7f4054` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000088, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 16 | `0x7f4054` | **CBRANCH** | `` | `(ram, 0x7f40f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7f4058` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x7f4058` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f4058` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000014b, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f4060` | **INT2FLOAT** | `(unique, 0x10000090, 4)` | `(unique, 0x1000001c, 4)` | P-code operation |
| 21 | `0x7f4060` | **INT_SEXT** | `(unique, 0x1000001c, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x7f4064` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (unique, 0x10000090, 4)` | Floating-point less-than |
| 23 | `0x7f4068` | **CBRANCH** | `` | `(ram, 0x7f40f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7f406c` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x7f406c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f406c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f4070` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 28 | `0x7f4070` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7f4070` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7f4074` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x7f4074` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f4074` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000173, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7f4078` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x7f4078` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f4078` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000183, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f4084` | **INT2FLOAT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000b6, 4)` | P-code operation |
| 37 | `0x7f4084` | **INT_SEXT** | `(unique, 0x100000b6, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x7f4088` | **INT2FLOAT** | `(unique, 0x10000098, 4)` | `(unique, 0x10000030, 4)` | P-code operation |
| 39 | `0x7f4088` | **INT_SEXT** | `(unique, 0x10000030, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x7f408c` | **FLOAT_SUB** | `(unique, 0x100000ee, 4)` | `(register, 0x5020, 4), (unique, 0x100000ea, 4)` | Floating-point subtraction |
| 41 | `0x7f4090` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 42 | `0x7f4090` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x7f4094` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 44 | `0x7f4094` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x7f4098` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(register, 0x5000, 4), (unique, 0x10000098, 4)` | Floating-point subtraction |
| 46 | `0x7f409c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x100000ee, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 47 | `0x7f40a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| 48 | `0x7f40a0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x7f40a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 50 | `0x7f40a8` | **CBRANCH** | `` | `(ram, 0x7f40f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7f40ac` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | Integer multiplication |
| 52 | `0x7f40ac` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x7f40b0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | Integer multiplication |
| 54 | `0x7f40b0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 55 | `0x7f40b0` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x7f40b4` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 57 | `0x7f40bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 58 | `0x7f40bc` | **CBRANCH** | `` | `(ram, 0x7f40f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7f40c0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x7f40c0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7f40c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000193, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7f40c4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x7f40c4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7f40c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7f40c8` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 66 | `0x7f40c8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x7f40cc` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 68 | `0x7f40cc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x7f40d0` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 70 | `0x7f40d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| 71 | `0x7f40d4` | **FLOAT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000f2, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x7f40d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x100000a0, 4)` | Floating-point less-than-or-equal |
| 73 | `0x7f40dc` | **CBRANCH** | `` | `(ram, 0x7f40f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7f40e0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | Integer multiplication |
| 75 | `0x7f40e0` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x7f40e4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | Integer multiplication |
| 77 | `0x7f40e4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 78 | `0x7f40e4` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x7f40e8` | **INT2FLOAT** | `(unique, 0x100000f6, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 80 | `0x7f40f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100000a0, 4), (unique, 0x100000f6, 4)` | Floating-point less-than-or-equal |
| 81 | `0x7f40f0` | **CBRANCH** | `` | `(ram, 0x7f4108, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7f40f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 83 | `0x7f40fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7f4100` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 85 | `0x7f4100` | **CBRANCH** | `` | `(ram, 0x7f4044, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7f4108` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 87 | `0x7f4108` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x7f4108` | **COPY** | `(ram, 0xe21964, 4)` | `(ram, 0xe21964, 4)` | Direct copy/assignment of a value |
| 89 | `0x7f4108` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 90 | `0x7f4108` | **COPY** | `(ram, 0xe21964, 4)` | `(ram, 0xe21964, 4)` | Direct copy/assignment of a value |
| 91 | `0x7f4108` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (unique, 0x23700, 8) | ? | — | 267 | 440 | 173 |
| lVar6 | (register, 0x4048, 8) | ? | — | 267 | 440 | 173 |
| lVar6 | (register, 0x4048, 8) | ? | — | 21 | 440 | 419 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 434 | 765 | 331 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 434 | 774 | 340 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 20 | 434 | 414 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 155 | 696 | 541 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 103 | 444 | 341 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 203 | 451 | 248 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 100 | 462 | 362 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 200 | 465 | 265 |
| fVar4 | (unique, 0x100000ee, 4) | ? | — | 129 | 215 | 86 |
| fVar3 | (unique, 0x1000009c, 4) | ? | — | 144 | 220 | 76 |
| fVar3 | (unique, 0x100000a0, 4) | ? | — | 221 | 711 | 490 |
| TestCoors | (VARIABLE, 0x0, 12) | ? | — | 292 | 295 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TestCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CMirrorAttributeZone * | (register, 0x4000, 8) |
| pCVar5 | CMirrorAttributeZone * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4048, 8) | 0x7f4044 | INT_ADD@0x7f40f4 |
| pCVar5 | (register, 0x4000, 8) | 0x7f4044 | PTRSUB@0x7f4044, PTRSUB@0x7f4058, PTRSUB@0x7f406c, PTRSUB@0x7f4070, PTRSUB@0x7f4074, PT... |

### SSA Def-Use Graph

Nodes: 15 | Edges: 49

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4024 | — |
| block_1 | BlockNode | B1 | 0x7f4038 | — |
| block_2 | BlockNode | B2 | 0x7f4044 | — |
| block_3 | BlockNode | B3 | 0x7f4058 | — |
| block_4 | BlockNode | B4 | 0x7f406c | — |
| block_5 | BlockNode | B5 | 0x7f40ac | — |
| block_6 | BlockNode | B6 | 0x7f40c0 | — |
| block_7 | BlockNode | B7 | 0x7f40e0 | — |
| block_8 | BlockNode | B8 | 0x7f4108 | — |
| block_9 | BlockNode | B9 | 0x7f40f4 | — |
| block_10 | BlockNode | B10 | 0x7f4104 | — |
| stmt_0 | StmtNode | assignment | 0x7f4024 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f4024 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f4024 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f402c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0xe21964, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f4034 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xe21964, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7f4034 | 5 |
| expr_11 | ExprNode | None (ram, 0x7f4104, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f403c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xe277b0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f4040 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7f4044 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f4044 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f4044 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f4044 | 11 |
| expr_23 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f4044 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013b, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f404c | 13 |
| expr_27 | ExprNode | (unique, 0x10000088, 4) (unique, 0x10000008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f404c | 14 |
| expr_29 | ExprNode | (unique, 0x10000008, 4) (register, 0x5060, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f4054 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000088, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7f4054 | 16 |
| expr_33 | ExprNode | None (ram, 0x7f40f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7f4058 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f4058 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f4058 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000014b, 8), (const, 0xe, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f4060 | 20 |
| expr_41 | ExprNode | (unique, 0x10000090, 4) (unique, 0x1000001c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f4060 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001c, 4) (register, 0x5060, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f4064 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (unique, 0x10000090, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7f4068 | 23 |
| expr_47 | ExprNode | None (ram, 0x7f40f4, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7f406c | 24 |
| expr_49 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f406c | 25 |
| expr_51 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f406c | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015b, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7f4070 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f4070 | 28 |
| expr_57 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f4070 | 29 |
| expr_59 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7f4074 | 30 |
| expr_61 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f4074 | 31 |
| expr_63 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f4074 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000173, 8), (const, 0x6, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7f4078 | 33 |
| expr_67 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f4078 | 34 |
| expr_69 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f4078 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000183, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f4084 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ea, 4) (unique, 0x100000b6, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f4084 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b6, 4) (register, 0x5080, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f4088 | 38 |
| expr_77 | ExprNode | (unique, 0x10000098, 4) (unique, 0x10000030, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f4088 | 39 |
| expr_79 | ExprNode | (unique, 0x10000030, 4) (register, 0x5060, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f408c | 40 |
| expr_81 | ExprNode | (unique, 0x100000ee, 4) (register, 0x5020, 4), (unique, 0x100000ea, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f4090 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x4058, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f4090 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f4094 | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (register, 0x4050, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f4094 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f4098 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009c, 4) (register, 0x5000, 4), (unique, 0x10000098, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f409c | 46 |
| expr_93 | ExprNode | (register, 0x50c0, 4) (unique, 0x100000ee, 4), (register, 0x50c0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f40a0 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f40a0 | 48 |
| expr_97 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f40a4 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7f40a8 | 50 |
| expr_101 | ExprNode | None (ram, 0x7f40f4, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f40ac | 51 |
| expr_103 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f40ac | 52 |
| expr_105 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f40b0 | 53 |
| expr_107 | ExprNode | (unique, 0x51200, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f40b0 | 54 |
| expr_109 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f40b0 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f40b4 | 56 |
| expr_113 | ExprNode | (register, 0x50c0, 4) (unique, 0x51400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f40bc | 57 |
| expr_115 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7f40bc | 58 |
| expr_117 | ExprNode | None (ram, 0x7f40f4, 1), (unique, 0x2800, 1) | — | — |
| stmt_118 | StmtNode | load | 0x7f40c0 | 59 |
| expr_119 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f40c0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f40c0 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000193, 8), (const, 0xa, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7f40c4 | 62 |
| expr_125 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f40c4 | 63 |
| expr_127 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f40c4 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a3, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f40c8 | 65 |
| expr_131 | ExprNode | (register, 0x50c0, 4) (register, 0x4058, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f40c8 | 66 |
| expr_133 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f40cc | 67 |
| expr_135 | ExprNode | (register, 0x50a0, 4) (register, 0x4050, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f40cc | 68 |
| expr_137 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f40d0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f2, 4) (unique, 0x100000ee, 4), (register, 0x50c0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f40d4 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f40d4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000a0, 4) (unique, 0x100000f2, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f40d8 | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (unique, 0x100000a0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x7f40dc | 73 |
| expr_147 | ExprNode | None (ram, 0x7f40f4, 1), (register, 0x100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f40e0 | 74 |
| expr_149 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f40e0 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f40e4 | 76 |
| expr_153 | ExprNode | (unique, 0x51200, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f40e4 | 77 |
| expr_155 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f40e4 | 78 |
| expr_157 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f40e8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000f6, 4) (unique, 0x51400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f40f0 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000a0, 4), (unique, 0x100000f6, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7f40f0 | 81 |
| expr_163 | ExprNode | None (ram, 0x7f4108, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f40f4 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f40fc | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f4100 | 84 |
| expr_169 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x7f4100 | 85 |
| expr_171 | ExprNode | None (ram, 0x7f4044, 1), (unique, 0x2400, 1) | — | — |
| stmt_172 | StmtNode | return | 0x7f4108 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f4108 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f4108 | 88 |
| expr_177 | ExprNode | (ram, 0xe21964, 4) (ram, 0xe21964, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f4108 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f4108 | 90 |
| expr_181 | ExprNode | (ram, 0xe21964, 4) (ram, 0xe21964, 4) | — | — |
| stmt_182 | StmtNode | return | 0x7f4108 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4024 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7f4024 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7f4024 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7f402c | (register, 0x4040, 8) = int_sext((ram, 0xe21964, 4)) | (register, 0x4040, 8) | (ram, 0xe21964, 4) | inferred |
| 4 | 0x7f4034 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xe21964, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xe21964, 4) | inferred |
| 5 | 0x7f4034 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4104, 1) |  | (ram, 0x7f4104, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x7f403c | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xe277b0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xe277b0, 8) | inferred |
| 7 | 0x7f4040 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x7f4044 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x7f4044 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x7f4044 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x7f4044 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7f4044 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013b, 8), (const, 0xc, 8) | inferred |
| 13 | 0x7f404c | (unique, 0x10000088, 4) = int2float((unique, 0x10000008, 4)) | (unique, 0x10000088, 4) | (unique, 0x10000008, 4) | inferred |
| 14 | 0x7f404c | (unique, 0x10000008, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000008, 4) | (register, 0x5060, 2) | inferred |
| 15 | 0x7f4054 | (unique, 0x2b00, 1) = float_less((unique, 0x10000088, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000088, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x7f4054 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f40f4, 1) |  | (ram, 0x7f40f4, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x7f4058 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x7f4058 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7f4058 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000014b, 8), (const, 0xe, 8) | inferred |
| 20 | 0x7f4060 | (unique, 0x10000090, 4) = int2float((unique, 0x1000001c, 4)) | (unique, 0x10000090, 4) | (unique, 0x1000001c, 4) | inferred |
| 21 | 0x7f4060 | (unique, 0x1000001c, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x1000001c, 4) | (register, 0x5060, 2) | inferred |
| 22 | 0x7f4064 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (unique, 0x10000090, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (unique, 0x10000090, 4) | inferred |
| 23 | 0x7f4068 | if ((register, 0x100, 1)) goto (ram, 0x7f40f4, 1) |  | (ram, 0x7f40f4, 1), (register, 0x100, 1) | inferred |
| 24 | 0x7f406c | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x7f406c | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7f406c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015b, 8), (const, 0x2, 8) | inferred |
| 27 | 0x7f4070 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 28 | 0x7f4070 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7f4070 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7f4074 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x7f4074 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7f4074 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000173, 8), (const, 0x6, 8) | inferred |
| 33 | 0x7f4078 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x7f4078 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7f4078 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000183, 8), (const, 0x4, 8) | inferred |
| 36 | 0x7f4084 | (unique, 0x100000ea, 4) = int2float((unique, 0x100000b6, 4)) | (unique, 0x100000ea, 4) | (unique, 0x100000b6, 4) | inferred |
| 37 | 0x7f4084 | (unique, 0x100000b6, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000b6, 4) | (register, 0x5080, 2) | inferred |
| 38 | 0x7f4088 | (unique, 0x10000098, 4) = int2float((unique, 0x10000030, 4)) | (unique, 0x10000098, 4) | (unique, 0x10000030, 4) | inferred |
| 39 | 0x7f4088 | (unique, 0x10000030, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000030, 4) | (register, 0x5060, 2) | inferred |
| 40 | 0x7f408c | (unique, 0x100000ee, 4) = float_sub((register, 0x5020, 4), (unique, 0x100000ea, 4)) | (unique, 0x100000ee, 4) | (register, 0x5020, 4), (unique, 0x100000ea, 4) | inferred |
| 41 | 0x7f4090 | (register, 0x50c0, 4) = int2float((register, 0x4058, 4)) | (register, 0x50c0, 4) | (register, 0x4058, 4) | inferred |
| 42 | 0x7f4090 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 43 | 0x7f4094 | (register, 0x50a0, 4) = int2float((register, 0x4050, 4)) | (register, 0x50a0, 4) | (register, 0x4050, 4) | inferred |
| 44 | 0x7f4094 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 45 | 0x7f4098 | (unique, 0x1000009c, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000098, 4)) | (unique, 0x1000009c, 4) | (register, 0x5000, 4), (unique, 0x10000098, 4) | inferred |
| 46 | 0x7f409c | (register, 0x50c0, 4) = float_mult((unique, 0x100000ee, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x100000ee, 4), (register, 0x50c0, 4) | inferred |
| 47 | 0x7f40a0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (unique, 0x1000009c, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (unique, 0x1000009c, 4) | inferred |
| 48 | 0x7f40a0 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x7f40a4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 50 | 0x7f40a8 | if ((register, 0x100, 1)) goto (ram, 0x7f40f4, 1) |  | (ram, 0x7f40f4, 1), (register, 0x100, 1) | inferred |
| 51 | 0x7f40ac | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 52 | 0x7f40ac | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 53 | 0x7f40b0 | (unique, 0x51200, 4) = int_mult((register, 0x4058, 4), (register, 0x4058, 4)) | (unique, 0x51200, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 54 | 0x7f40b0 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 55 | 0x7f40b0 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 56 | 0x7f40b4 | (register, 0x50c0, 4) = int2float((unique, 0x51400, 4)) | (register, 0x50c0, 4) | (unique, 0x51400, 4) | inferred |
| 57 | 0x7f40bc | (unique, 0x2800, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 58 | 0x7f40bc | if ((unique, 0x2800, 1)) goto (ram, 0x7f40f4, 1) |  | (ram, 0x7f40f4, 1), (unique, 0x2800, 1) | inferred |
| 59 | 0x7f40c0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x7f40c0 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7f40c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000193, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000193, 8), (const, 0xa, 8) | inferred |
| 62 | 0x7f40c4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x7f40c4 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7f40c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 65 | 0x7f40c8 | (register, 0x50c0, 4) = int2float((register, 0x4058, 4)) | (register, 0x50c0, 4) | (register, 0x4058, 4) | inferred |
| 66 | 0x7f40c8 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 67 | 0x7f40cc | (register, 0x50a0, 4) = int2float((register, 0x4050, 4)) | (register, 0x50a0, 4) | (register, 0x4050, 4) | inferred |
| 68 | 0x7f40cc | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 69 | 0x7f40d0 | (unique, 0x100000f2, 4) = float_mult((unique, 0x100000ee, 4), (register, 0x50c0, 4)) | (unique, 0x100000f2, 4) | (unique, 0x100000ee, 4), (register, 0x50c0, 4) | inferred |
| 70 | 0x7f40d4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (unique, 0x1000009c, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (unique, 0x1000009c, 4) | inferred |
| 71 | 0x7f40d4 | (unique, 0x100000a0, 4) = float_add((unique, 0x100000f2, 4), (unique, 0x176400, 4)) | (unique, 0x100000a0, 4) | (unique, 0x100000f2, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x7f40d8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (unique, 0x100000a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (unique, 0x100000a0, 4) | inferred |
| 73 | 0x7f40dc | if ((register, 0x100, 1)) goto (ram, 0x7f40f4, 1) |  | (ram, 0x7f40f4, 1), (register, 0x100, 1) | inferred |
| 74 | 0x7f40e0 | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 75 | 0x7f40e0 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 76 | 0x7f40e4 | (unique, 0x51200, 4) = int_mult((register, 0x4058, 4), (register, 0x4058, 4)) | (unique, 0x51200, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 77 | 0x7f40e4 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 78 | 0x7f40e4 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 79 | 0x7f40e8 | (unique, 0x100000f6, 4) = int2float((unique, 0x51400, 4)) | (unique, 0x100000f6, 4) | (unique, 0x51400, 4) | inferred |
| 80 | 0x7f40f0 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x100000a0, 4), (unique, 0x100000f6, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000a0, 4), (unique, 0x100000f6, 4) | inferred |
| 81 | 0x7f40f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f4108, 1) |  | (ram, 0x7f4108, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x7f40f4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 83 | 0x7f40fc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 84 | 0x7f4100 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 85 | 0x7f4100 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4044, 1) |  | (ram, 0x7f4044, 1), (unique, 0x2400, 1) | inferred |
| 86 | 0x7f4108 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x7f4108 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x7f4108 | (ram, 0xe21964, 4) = copy((ram, 0xe21964, 4)) | (ram, 0xe21964, 4) | (ram, 0xe21964, 4) | inferred |
| 89 | 0x7f4108 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 90 | 0x7f4108 | (ram, 0xe21964, 4) = copy((ram, 0xe21964, 4)) | (ram, 0xe21964, 4) | (ram, 0xe21964, 4) | inferred |
| 91 | 0x7f4108 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4024\n0x7f4034"]
    BB1["Block 1\n0x7f4038\n0x7f4040"]
    BB2["Block 2\n0x7f4044\n0x7f4054"]
    BB3["Block 3\n0x7f4058\n0x7f4068"]
    BB4["Block 4\n0x7f406c\n0x7f40a8"]
    BB5["Block 5\n0x7f40ac\n0x7f40bc"]
    BB6["Block 6\n0x7f40c0\n0x7f40dc"]
    BB7["Block 7\n0x7f40e0\n0x7f40f0"]
    BB8["Block 8\n0x7f4108\n0x7f4108"]
    BB9["Block 9\n0x7f40f4\n0x7f4100"]
    BB10["Block 10\n0x7f4104\n0x7f4108"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4024 | 0x7f4034 | 0 | 2 |
| 1 | 0x7f4038 | 0x7f4040 | 1 | 1 |
| 2 | 0x7f4044 | 0x7f4054 | 2 | 2 |
| 3 | 0x7f4058 | 0x7f4068 | 1 | 2 |
| 4 | 0x7f406c | 0x7f40a8 | 1 | 2 |
| 5 | 0x7f40ac | 0x7f40bc | 1 | 2 |
| 6 | 0x7f40c0 | 0x7f40dc | 1 | 2 |
| 7 | 0x7f40e0 | 0x7f40f0 | 1 | 2 |
| 8 | 0x7f4108 | 0x7f4108 | 1 | 0 |
| 9 | 0x7f40f4 | 0x7f4100 | 6 | 2 |
| 10 | 0x7f4104 | 0x7f4108 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4024\n0x7f4037"]
    BB1["Block 1\n0x7f4038\n0x7f4043"]
    BB2["Block 2\n0x7f4044\n0x7f4057"]
    BB3["Block 3\n0x7f4058\n0x7f406b"]
    BB4["Block 4\n0x7f406c\n0x7f40ab"]
    BB5["Block 5\n0x7f40ac\n0x7f40bf"]
    BB6["Block 6\n0x7f40c0\n0x7f40df"]
    BB7["Block 7\n0x7f40e0\n0x7f40f3"]
    BB8["Block 8\n0x7f40f4\n0x7f4103"]
    BB9["Block 9\n0x7f4104\n0x7f4107"]
    BB10["Block 10\n0x7f4108\n0x7f410b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4024 | 0x7f4037 | 5 |
| 1 | 0x7f4038 | 0x7f4043 | 3 |
| 2 | 0x7f4044 | 0x7f4057 | 5 |
| 3 | 0x7f4058 | 0x7f406b | 5 |
| 4 | 0x7f406c | 0x7f40ab | 16 |
| 5 | 0x7f40ac | 0x7f40bf | 5 |
| 6 | 0x7f40c0 | 0x7f40df | 8 |
| 7 | 0x7f40e0 | 0x7f40f3 | 5 |
| 8 | 0x7f40f4 | 0x7f4103 | 4 |
| 9 | 0x7f4104 | 0x7f4107 | 1 |
| 10 | 0x7f4108 | 0x7f410b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TestCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindMirrorAttributesForCoors["FindMirrorAttributesForCoors"]
    FindMirrorAttributesForCoors_caller["FindMirrorAttributesForCoors"]
    FindMirrorAttributesForCoors_caller --> FindMirrorAttributesForCoors
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindMirrorAttributesForCoors` | `CCullZones` | `0x32b860` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ce0` | — | — | DATA | No | Yes |
| `0x32b86c` | CCullZones::FindMirrorAttributesForCoors | CCullZones | COMPUTED_CALL | Yes | Yes |
| `0x887090` | — | — | INDIRECTION | No | Yes |
| `0x90d8f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CCullZones::FindMirrorAttributesForCoors | CCullZones | DATA | Yes | Yes |

## Class Context: `CCullZones`

```mermaid
classDiagram
    class CCullZones {
        undefined ?
        Cam1stPersonForPlayer()
        FindTunnelAttributesForCoors()
        FewerPeds()
        PlayerNoRain()
        FewerCars()
    }
    note "No inheritance relations found"
```

