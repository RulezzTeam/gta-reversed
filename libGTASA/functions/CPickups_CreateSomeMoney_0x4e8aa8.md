# Function: `CreateSomeMoney`

> **Qualified Name:** `CPickups::CreateSomeMoney`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e8aa8` |
| **Signature** | `void CreateSomeMoney(CVector PickUpCoors, Int32 Amount)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x4e8aa8` .. `0x4e8bd7` |

## Function Metadata

**Comment:**

pickups.cpp:3651
DWARF DIE: 5c4242
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e8aa8
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void CreateSomeMoney(CVector PickUpCoors, Int32 Amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: GenerateNewOne @ 0x4e6488 | CPickups
 * TYPE: float | float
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
 * TYPE: int | int
 * TYPE: bool[4] | bool[4
 * TYPE: uint | uint
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* pickups.cpp:3651
   DWARF DIE: 5c4242
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::CreateSomeMoney(CVector PickUpCoors,Int32 Amount)

{
  int iVar1;
  UInt16 UVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float y;
  float x;
  CVector Coors;
  bool local_34 [4];
  
                    /* Unresolved local var: Int32 Number@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: bool bOnGround@[???] */
  fVar7 = PickUpCoors.super_RwV3d.z;
  y = PickUpCoors.super_RwV3d.y;
  x = PickUpCoors.super_RwV3d.x;
  iVar4 = 7;
  if (Amount / 0x14 + 1 < 7) {
    iVar4 = Amount / 0x14 + 1;
  }
  if (-0x14 < Amount) {
    iVar5 = 0;
    iVar1 = 0;
    if (iVar4 != 0) {
      iVar1 = Amount / iVar4;
    }
    do {
      uVar3 = rand();
      fVar6 = sinf((float)(uVar3 & 0xff) * 0.024543693);
      x = x + fVar6 * 1.5;
      uVar3 = rand();
      fVar6 = cosf((float)(uVar3 & 0xff) * 0.024543693);
      y = y + fVar6 * 1.5;
      fVar7 = CWorld::FindGroundZFor3DCoord(x,y,fVar7,local_34,(CEntity **)0x0);
      UVar2 = MI_MONEY;
      fVar7 = fVar7 + 0.5;
      if (local_34[0] != false) {
        uVar3 = rand();
        Coors.super_RwV3d.y = y;
        Coors.super_RwV3d.x = x;
        Coors.super_RwV3d.z = fVar7;
        GenerateNewOne(Coors,(uint)UVar2,'\b',(uVar3 & 3) + iVar1,0,false,(char *)0x0);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e8aa8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4e8aa8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4e8aa8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4e8adc` | **INT_SDIV** | `(unique, 0x10000073, 4)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Signed integer division |
| 4 | `0x4e8ae0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000073, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x4e8ae4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 6 | `0x4e8af4` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 7 | `0x4e8af4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4e8af4` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x10000073, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x4e8af4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4e8b00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xffffffec, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 11 | `0x4e8b00` | **CBRANCH** | `` | `(ram, 0x4e8bb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4e8b14` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x4e8b18` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x4e8b18` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x4e8b18` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4e8b18` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (unique, 0x3c500, 4)` | Signed integer division |
| 17 | `0x4e8b24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 18 | `0x4e8b24` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4e8b24` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4e8b24` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4e8b24` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4e8b24` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4e8b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4e8b24` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4e8b24` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4e8b24` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4e8b28` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 28 | `0x4e8b2c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 29 | `0x4e8b30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| 30 | `0x4e8b34` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 31 | `0x4e8b34` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4e8b34` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4e8b38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 34 | `0x4e8b38` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x4e8b3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 36 | `0x4e8b3c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4e8b3c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4e8b40` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 39 | `0x4e8b44` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 40 | `0x4e8b48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| 41 | `0x4e8b4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 42 | `0x4e8b4c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4e8b4c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4e8b50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 45 | `0x4e8b50` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x4e8b54` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4e8b68` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5140, 4), (register, 0x5100, 4), (re...` | Direct function call |
| 48 | `0x4e8b68` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4e8b68` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4e8b68` | **COPY** | `(unique, 0x10000087, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |
| 51 | `0x4e8b70` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 52 | `0x4e8b74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x4e8b74` | **CBRANCH** | `` | `(ram, 0x4e8bac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4e8b7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 55 | `0x4e8b7c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4e8b7c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4e8b80` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 58 | `0x4e8b84` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x6bf00, 4)` | Integer addition |
| 59 | `0x4e8ba8` | **CALL** | `` | `(ram, 0x4e6488, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (cons...` | Direct function call |
| 60 | `0x4e8ba8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 61 | `0x4e8ba8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 62 | `0x4e8ba8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x10000087, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x4e8ba8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4e8ba8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4e8ba8` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 66 | `0x4e8ba8` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 67 | `0x4e8ba8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 68 | `0x4e8bac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x4e8bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4e8bac` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4e8bb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 72 | `0x4e8bb4` | **CBRANCH** | `` | `(ram, 0x4e8b24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4e8bb8` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4e8bd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x4e8bd4` | **COPY** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SDIV | Signed integer division |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | ? | — | 176 | 180 | 4 |
| fVar7 | (register, 0x5040, 4) | ? | — | 309 | 1024 | 715 |
| fVar7 | (register, 0x5120, 4) | ? | — | 176 | 1024 | 848 |
| fVar7 | (register, 0x5120, 4) | ? | — | 180 | 1230 | 1050 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 218 | 313 | 95 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 222 | 1040 | 818 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 222 | 1040 | 818 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 1039 | 1040 | 1 |
| fVar6 | (register, 0x5000, 4) | ? | — | 143 | 144 | 1 |
| fVar6 | (register, 0x5000, 4) | ? | — | 161 | 162 | 1 |
| y | (register, 0x5020, 4) | ? | — | 311 | 1018 | 707 |
| y | (register, 0x5100, 4) | ? | — | 163 | 1018 | 855 |
| y | (register, 0x5100, 4) | ? | — | 163 | 1231 | 1068 |
| x | (register, 0x5000, 4) | ? | — | 312 | 1012 | 700 |
| x | (register, 0x5140, 4) | ? | — | 145 | 1012 | 867 |
| x | (register, 0x5140, 4) | ? | — | 145 | 1232 | 1087 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1152 | 1152 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1143 | 1144 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1143 | 1152 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1144 | 1145 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1145 | 1146 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1146 | 1147 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 185 | 1150 | 965 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1148 | 1149 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1149 | 1150 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1150 | 1152 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 129 | 130 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 147 | 148 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 191 | 192 | 1 |
| iVar4 | (unique, 0x3c500, 4) | ? | — | 114 | 366 | 252 |
| iVar4 | (unique, 0x3c500, 4) | ? | — | 84 | 366 | 282 |
| iVar4 | (register, 0x4048, 4) | ? | — | 366 | 1034 | 668 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 197 | 1228 | 1031 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 113 | 1228 | 1115 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 116 | 1228 | 1112 |
| UVar2 | (unique, 0x10000087, 2) | ? | — | 479 | 1233 | 754 |
| Amount | (register, 0x4000, 4) | ? | — | 99 | 1071 | 972 |
| PickUpCoors | (VARIABLE, 0x0, 12) | ? | — | 309 | 312 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Amount | typedef Int32 sdword | 1 |
| PickUpCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5120, 4) | 0x4e8b24 | CALL@0x4e8b68 |
| iVar5 | (register, 0x40a8, 4) | 0x4e8b24 | INT_ADD@0x4e8bac |
| y | (register, 0x5100, 4) | 0x4e8b24 | FLOAT_ADD@0x4e8b50 |
| x | (register, 0x5140, 4) | 0x4e8b24 | FLOAT_ADD@0x4e8b38 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x4e8b24 | INDIRECT@0x4e8b24 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x4e8bac | MULTIEQUAL@0x4e8b24 |
| iVar4 | (unique, 0x3c500, 4) | 0x4e8af4 | INT_NOTEQUAL@0x4e8b18, INT_SDIV@0x4e8b18, INT_SLESS@0x4e8bb4 |
| iVar1 | (unique, 0x6bf00, 4) | 0x4e8b24 | MULTIEQUAL@0x4e8b24, INT_ADD@0x4e8b84 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 93

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e8aa8 | — |
| block_1 | BlockNode | B1 | 0x4e8af4 | — |
| block_2 | BlockNode | B2 | 0x4e8af4 | — |
| block_3 | BlockNode | B3 | 0x4e8b04 | — |
| block_4 | BlockNode | B4 | 0x4e8b18 | — |
| block_5 | BlockNode | B5 | 0x4e8b24 | — |
| block_6 | BlockNode | B6 | 0x4e8b78 | — |
| block_7 | BlockNode | B7 | 0x4e8bac | — |
| block_8 | BlockNode | B8 | 0x4e8bb8 | — |
| stmt_0 | StmtNode | assignment | 0x4e8aa8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e8aa8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e8aa8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e8adc | 3 |
| expr_7 | ExprNode | (unique, 0x10000073, 4) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e8ae0 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000073, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e8ae4 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (const, 0x7, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e8af4 | 6 |
| expr_13 | ExprNode | (unique, 0x3b00, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4e8af4 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (unique, 0x3b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e8af4 | 8 |
| expr_17 | ExprNode | (unique, 0x3c500, 4) (unique, 0x10000073, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e8af4 | 9 |
| expr_19 | ExprNode | (unique, 0x3c500, 4) (register, 0x4048, 4), (unique, 0x3c500, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e8b00 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0xffffffec, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4e8b00 | 11 |
| expr_23 | ExprNode | None (ram, 0x4e8bb8, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e8b14 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e8b18 | 13 |
| expr_27 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e8b18 | 14 |
| expr_29 | ExprNode | (unique, 0x6c000, 1) (unique, 0x3c500, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4e8b18 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e8b18 | 16 |
| expr_33 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4000, 4), (unique, 0x3c500, 4) | — | — |
| stmt_34 | StmtNode | call | 0x4e8b24 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e8b24 | 18 |
| expr_37 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x4e8b24 | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_40 | StmtNode | assignment | 0x4e8b24 | 20 |
| expr_41 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x4e8b24 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 4) (unique, 0x22f00, 4), (register, 0x40a8, 4), (register,... | — | — |
| stmt_44 | StmtNode | assignment | 0x4e8b24 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x81, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e8b24 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x4e8b24 | 24 |
| expr_49 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0x81, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e8b24 | 25 |
| expr_51 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e8b24 | 26 |
| expr_53 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4), (unique, 0x6... | — | — |
| stmt_54 | StmtNode | assignment | 0x4e8b28 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e8b2c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e8b30 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3cc90fdb, 4) | — | — |
| stmt_60 | StmtNode | call | 0x4e8b34 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e8b34 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x8f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e8b34 | 32 |
| expr_65 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0x8f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e8b38 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e8b38 | 34 |
| expr_69 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | call | 0x4e8b3c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e8b3c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x93, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e8b3c | 37 |
| expr_75 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0x93, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e8b40 | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e8b44 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e8b48 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3cc90fdb, 4) | — | — |
| stmt_82 | StmtNode | call | 0x4e8b4c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e8b4c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xa1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e8b4c | 43 |
| expr_87 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0xa1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e8b50 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e8b50 | 45 |
| expr_91 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e8b54 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_94 | StmtNode | call | 0x4e8b68 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (ram, 0x31eda0, 8), (register, 0x5140, 4), (register, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x4e8b68 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xb0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e8b68 | 49 |
| expr_99 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0xb0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e8b68 | 50 |
| expr_101 | ExprNode | (unique, 0x10000087, 2) (ram, 0x986214, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e8b70 | 51 |
| expr_103 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e8b74 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x4e8b74 | 53 |
| expr_107 | ExprNode | None (ram, 0x4e8bac, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | call | 0x4e8b7c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e8b7c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xbf, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e8b7c | 56 |
| expr_113 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0xbf, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e8b80 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e8b84 | 58 |
| expr_117 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_118 | StmtNode | call | 0x4e8ba8 | 59 |
| expr_119 | ExprNode | None (ram, 0x4e6488, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (const, ... | — | — |
| stmt_120 | StmtNode | assignment | 0x4e8ba8 | 60 |
| expr_121 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e8ba8 | 61 |
| expr_123 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e8ba8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (unique, 0x10000087, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e8ba8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xda, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e8ba8 | 64 |
| expr_129 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (const, 0xda, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e8ba8 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e8ba8 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e8ba8 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e8bac | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e8bac | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x4e8bac | 70 |
| expr_141 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (ram, 0x986214, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e8bb4 | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4e8bb4 | 72 |
| expr_145 | ExprNode | None (ram, 0x4e8b24, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e8bb8 | 73 |
| expr_147 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2), (ram, 0x986214, 2) | — | — |
| stmt_148 | StmtNode | return | 0x4e8bd4 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e8bd4 | 75 |
| expr_151 | ExprNode | (ram, 0x986214, 2) (ram, 0x986214, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e8aa8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4e8aa8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4e8aa8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4e8adc | (unique, 0x10000073, 4) = int_sdiv((register, 0x4000, 4), (const, 0x14, 4)) | (unique, 0x10000073, 4) | (register, 0x4000, 4), (const, 0x14, 4) | inferred |
| 4 | 0x4e8ae0 | (unique, 0x22f00, 4) = (unique, 0x10000073, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000073, 4), (const, 0x1, 4) | exact |
| 5 | 0x4e8ae4 | (register, 0x4048, 4) = copy((const, 0x7, 4)) | (register, 0x4048, 4) | (const, 0x7, 4) | inferred |
| 6 | 0x4e8af4 | (unique, 0x3b00, 1) = int_sless((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x3b00, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 7 | 0x4e8af4 | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 8 | 0x4e8af4 | (unique, 0x3c500, 4) = (unique, 0x10000073, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (unique, 0x10000073, 4), (const, 0x1, 4) | exact |
| 9 | 0x4e8af4 | (unique, 0x3c500, 4) = phi((register, 0x4048, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4048, 4), (unique, 0x3c500, 4) | inferred |
| 10 | 0x4e8b00 | (unique, 0x2400, 1) = int_sless((const, 0xffffffec, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0xffffffec, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x4e8b00 | if ((unique, 0x2400, 1)) goto (ram, 0x4e8bb8, 1) |  | (ram, 0x4e8bb8, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x4e8b14 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x4e8b18 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x4e8b18 | (unique, 0x6c000, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 15 | 0x4e8b18 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 16 | 0x4e8b18 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4000, 4), (unique, 0x3c500, 4)) | (unique, 0x6bf00, 4) | (register, 0x4000, 4), (unique, 0x3c500, 4) | inferred |
| 17 | 0x4e8b24 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 18 | 0x4e8b24 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x4e8b24 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x4e8b24 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x4e8b24 | (register, 0x40a8, 4) = phi((unique, 0x22f00, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x22f00, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 22 | 0x4e8b24 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x81, 4) | inferred |
| 23 | 0x4e8b24 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (st... | inferred |
| 24 | 0x4e8b24 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x81, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x81, 4) | inferred |
| 25 | 0x4e8b24 | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2) | inferred |
| 26 | 0x4e8b24 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 27 | 0x4e8b28 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 28 | 0x4e8b2c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 29 | 0x4e8b30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3cc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3cc90fdb, 4) | inferred |
| 30 | 0x4e8b34 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 31 | 0x4e8b34 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x8f, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x8f, 4) | inferred |
| 32 | 0x4e8b34 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x8f, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x8f, 4) | inferred |
| 33 | 0x4e8b38 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 34 | 0x4e8b38 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x4e8b3c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 36 | 0x4e8b3c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x93, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x93, 4) | inferred |
| 37 | 0x4e8b3c | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0x93, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0x93, 4) | inferred |
| 38 | 0x4e8b40 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 39 | 0x4e8b44 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 40 | 0x4e8b48 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3cc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3cc90fdb, 4) | inferred |
| 41 | 0x4e8b4c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 42 | 0x4e8b4c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xa1, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xa1, 4) | inferred |
| 43 | 0x4e8b4c | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xa1, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xa1, 4) | inferred |
| 44 | 0x4e8b50 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 45 | 0x4e8b50 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x4e8b54 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 47 | 0x4e8b68 | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((register, 0x5140, 4), (register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (register, 0x5140, 4), (register, 0x5100, 4), (... | inferred |
| 48 | 0x4e8b68 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xb0, 4) | inferred |
| 49 | 0x4e8b68 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xb0, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xb0, 4) | inferred |
| 50 | 0x4e8b68 | (unique, 0x10000087, 2) = copy((ram, 0x986214, 2)) | (unique, 0x10000087, 2) | (ram, 0x986214, 2) | inferred |
| 51 | 0x4e8b70 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 52 | 0x4e8b74 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | inferred |
| 53 | 0x4e8b74 | if ((unique, 0x31500, 1)) goto (ram, 0x4e8bac, 1) |  | (ram, 0x4e8bac, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x4e8b7c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 55 | 0x4e8b7c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xbf, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xbf, 4) | inferred |
| 56 | 0x4e8b7c | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xbf, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xbf, 4) | inferred |
| 57 | 0x4e8b80 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 58 | 0x4e8b84 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (unique, 0x6bf00, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (unique, 0x6bf00, 4) | exact |
| 59 | 0x4e8ba8 | (ram, 0x4e6488, 8)((VARIABLE, 0x0, 12), (register, 0x4000, 4), (const, 0x8, 1), (unique, 0x23d00, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x4e6488, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (co... | inferred |
| 60 | 0x4e8ba8 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 61 | 0x4e8ba8 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x4e8ba8 | (register, 0x4000, 4) = int_zext((unique, 0x10000087, 2)) | (register, 0x4000, 4) | (unique, 0x10000087, 2) | inferred |
| 63 | 0x4e8ba8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xda, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xda, 4) | inferred |
| 64 | 0x4e8ba8 | (ram, 0x986214, 2) = indirect((ram, 0x986214, 2), (const, 0xda, 4)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (const, 0xda, 4) | inferred |
| 65 | 0x4e8ba8 | (register, 0x5040, 4) = copy((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 66 | 0x4e8ba8 | (register, 0x5020, 4) = copy((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 67 | 0x4e8ba8 | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 68 | 0x4e8bac | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 69 | 0x4e8bac | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 70 | 0x4e8bac | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2) | inferred |
| 71 | 0x4e8bb4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x3c500, 4) | inferred |
| 72 | 0x4e8bb4 | if ((unique, 0x2400, 1)) goto (ram, 0x4e8b24, 1) |  | (ram, 0x4e8b24, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x4e8bb8 | (ram, 0x986214, 2) = phi((ram, 0x986214, 2), (ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2), (ram, 0x986214, 2) | inferred |
| 74 | 0x4e8bd4 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x4e8bd4 | (ram, 0x986214, 2) = copy((ram, 0x986214, 2)) | (ram, 0x986214, 2) | (ram, 0x986214, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8aa8\n0x4e8af4"]
    BB1["Block 1\n0x4e8af4\n0x4e8af4"]
    BB2["Block 2\n0x4e8af4\n0x4e8b00"]
    BB3["Block 3\n0x4e8b04\n0x4e8b18"]
    BB4["Block 4\n0x4e8b18\n0x4e8b18"]
    BB5["Block 5\n0x4e8b24\n0x4e8b74"]
    BB6["Block 6\n0x4e8b78\n0x4e8ba8"]
    BB7["Block 7\n0x4e8bac\n0x4e8bb4"]
    BB8["Block 8\n0x4e8bb8\n0x4e8bd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e8aa8 | 0x4e8af4 | 0 | 2 |
| 1 | 0x4e8af4 | 0x4e8af4 | 1 | 1 |
| 2 | 0x4e8af4 | 0x4e8b00 | 2 | 2 |
| 3 | 0x4e8b04 | 0x4e8b18 | 1 | 2 |
| 4 | 0x4e8b18 | 0x4e8b18 | 1 | 1 |
| 5 | 0x4e8b24 | 0x4e8b74 | 3 | 2 |
| 6 | 0x4e8b78 | 0x4e8ba8 | 1 | 1 |
| 7 | 0x4e8bac | 0x4e8bb4 | 2 | 2 |
| 8 | 0x4e8bb8 | 0x4e8bd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8aa8\n0x4e8b03"]
    BB1["Block 1\n0x4e8b04\n0x4e8b23"]
    BB2["Block 2\n0x4e8b24\n0x4e8b77"]
    BB3["Block 3\n0x4e8b78\n0x4e8bab"]
    BB4["Block 4\n0x4e8bac\n0x4e8bb7"]
    BB5["Block 5\n0x4e8bb8\n0x4e8bd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e8aa8 | 0x4e8b03 | 23 |
| 1 | 0x4e8b04 | 0x4e8b23 | 8 |
| 2 | 0x4e8b24 | 0x4e8b77 | 21 |
| 3 | 0x4e8b78 | 0x4e8bab | 13 |
| 4 | 0x4e8bac | 0x4e8bb7 | 3 |
| 5 | 0x4e8bb8 | 0x4e8bd7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Amount | typedef Int32 sdword |
| parameter | PickUpCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x4e6488, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateSomeMoney["CreateSomeMoney"]
    CreateSomeMoney_caller["CreateSomeMoney"]
    CreateSomeMoney_caller --> CreateSomeMoney
    CreateDeadPedMoney_caller["CreateDeadPedMoney"]
    CreateDeadPedMoney_caller --> CreateSomeMoney
    rand_callee["rand"]
    CreateSomeMoney -->|"call"| rand_callee
    sinf_callee["sinf"]
    CreateSomeMoney -->|"call"| sinf_callee
    rand_callee["rand"]
    CreateSomeMoney -->|"call"| rand_callee
    cosf_callee["cosf"]
    CreateSomeMoney -->|"call"| cosf_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    CreateSomeMoney -->|"call"| FindGroundZFor3DCoord_callee
    rand_callee["rand"]
    CreateSomeMoney -->|"call"| rand_callee
    GenerateNewOne_callee["GenerateNewOne"]
    CreateSomeMoney -->|"call"| GenerateNewOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSomeMoney` | `CPickups` | `0x331800` |
| `CreateDeadPedMoney` | `CPed` | `0x4e8a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4e8b24` | No | Yes | rand |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4e8b34` | No | Yes | sinf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4e8b3c` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4e8b4c` | No | Yes | cosf |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x4e8b68` | No | Yes | FindGroundZFor3DCoord |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4e8b7c` | No | Yes | rand |
| `GenerateNewOne` | `CPickups` | `0x4e6488` | `0x4e8ba8` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949cb0` | — | — | DATA | No | Yes |
| `0x33180c` | CPickups::CreateSomeMoney | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872650` | — | — | INDIRECTION | No | Yes |
| `0x8b7a60` | — | — | DATA | No | Yes |
| `0x4e8a9c` | CPed::CreateDeadPedMoney | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CPickups::CreateSomeMoney | CPickups | WRITE | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

