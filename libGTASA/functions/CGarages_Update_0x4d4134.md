# Function: `Update`

> **Qualified Name:** `CGarages::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d4134` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x4d4134` .. `0x4d4287` |

## Function Metadata

**Comment:**

garages.cpp:296
DWARF DIE: 576a65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d4134
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: Update @ 0x4d4288 | CGarage
 * CALLEE: TidyUpGarage @ 0x4d6b60 | CGarage
 * CALLEE: TidyUpGarageClose @ 0x4d6cb4 | CGarage
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: CGarage * | CGarage
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:296
   DWARF DIE: 576a65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGarages::Update(void)

{
  CSimpleTransform *pCVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  CGarage *this;
  
                    /* Unresolved local var: Int32 Index@[???] */
  bVar3 = CGameLogic::IsCoopGameGoingOn();
  if (!bVar3) {
    this = aGarages;
    lVar4 = 0;
    bCamShouldBeOutside = false;
    pOldToGarageWeAreIn = TheCamera.pToGarageWeAreIn;
    TheCamera.pToGarageWeAreInForHackAvoidFirstPerson = (CGarage *)0x0;
    TheCamera.pToGarageWeAreIn = (CGarage *)0x0;
    do {
      if (this->Type != '\0') {
        CGarage::Update(this,(Int32)lVar4);
      }
      lVar4 = lVar4 + 1;
      this = this + 1;
    } while (lVar4 != 0x32);
    if ((CTimer::m_FrameCounter & 0xf) == 0xc) {
      uVar2 = 0;
      if (Update::GarageToBeTidied + 1 < 0x32) {
        uVar2 = Update::GarageToBeTidied + 1;
      }
      Update::GarageToBeTidied = uVar2;
      if (aGarages[uVar2].Type != '\0') {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar1 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
        if ((ABS((pCVar1->m_translate).super_RwV3d.x - aGarages[uVar2].MinX) <= 40.0) &&
           (ABS((pCVar1->m_translate).super_RwV3d.y - aGarages[uVar2].MinY) <= 40.0)) {
          CGarage::TidyUpGarageClose(aGarages + uVar2);
          return;
        }
        CGarage::TidyUpGarage(aGarages + uVar2);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d4144` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 1 | `0x4d4144` | **INDIRECT** | `(ram, 0xa869b8, 4)` | `(ram, 0xa869b8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4d4144` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4d4144` | **INDIRECT** | `(ram, 0xa855b0, 8)` | `(ram, 0xa855b0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4d4144` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4d4144` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4d4144` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4d4144` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4d4148` | **CBRANCH** | `` | `(ram, 0x4d4260, 1), (unique, 0x10000058, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4d4148` | **BOOL_NEGATE** | `(unique, 0x10000058, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 10 | `0x4d4148` | **COPY** | `(unique, 0x10000195, 4)` | `(ram, 0xa869b8, 4)` | Direct copy/assignment of a value |
| 11 | `0x4d416c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d4170` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x4d4178` | **COPY** | `(ram, 0xa855a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x4d4180` | **COPY** | `(ram, 0xa855b0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 15 | `0x4d4184` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4d4184` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x4d4188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x4d4188` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4d4188` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4d4188` | **MULTIEQUAL** | `(ram, 0xa869b8, 4)` | `(ram, 0xa869b8, 4), (ram, 0xa869b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4d4188` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4d4188` | **MULTIEQUAL** | `(ram, 0xa855b0, 8)` | `(ram, 0xa855b0, 8), (ram, 0xa855b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4d4188` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4d4188` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4d4188` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4d4188` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4d4188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4d418c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x4d418c` | **CBRANCH** | `` | `(ram, 0x4d419c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4d4198` | **CALL** | `` | `(ram, 0x4d4288, 8), (register, 0x40a0, 8), (unique, 0x1000002c, 4)` | Direct function call |
| 31 | `0x4d4198` | **SUBPIECE** | `(unique, 0x1000002c, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x4d4198` | **INDIRECT** | `(ram, 0xa869b8, 4)` | `(ram, 0xa869b8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4d4198` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4d4198` | **INDIRECT** | `(ram, 0xa855b0, 8)` | `(ram, 0xa855b0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4d4198` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4d4198` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4d4198` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4d4198` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4d419c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 40 | `0x4d419c` | **MULTIEQUAL** | `(ram, 0xa869b8, 4)` | `(ram, 0xa869b8, 4), (ram, 0xa869b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4d419c` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4d419c` | **MULTIEQUAL** | `(ram, 0xa855b0, 8)` | `(ram, 0xa855b0, 8), (ram, 0xa855b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4d419c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4d419c` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4d419c` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4d419c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4d41a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x32, 8)` | Integer inequality comparison (!=) |
| 48 | `0x4d41a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4d41a8` | **CBRANCH** | `` | `(ram, 0x4d4188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4d41b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0xf, 4)` | Bitwise AND |
| 51 | `0x4d41bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 52 | `0x4d41c0` | **CBRANCH** | `` | `(ram, 0x4d4260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4d41c0` | **COPY** | `(unique, 0x10000199, 4)` | `(ram, 0xa869b8, 4)` | Direct copy/assignment of a value |
| 54 | `0x4d41cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa869b8, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x4d41d4` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x22f00, 4), (const, 0x32, 4)` | Unsigned integer less-than (<) |
| 56 | `0x4d41d4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x4d41d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4d41d4` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(ram, 0xa869b8, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x4d41d4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4d41d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x4d41d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x4d41d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x4d41d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x4d41d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x4d41e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x4d41e0` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4d41e0` | **PTRADD** | `(unique, 0x10000105, 8)` | `(unique, 0x10000095, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4d41e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000105, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4d41e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x4d41e8` | **CBRANCH** | `` | `(ram, 0x4d4260, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4d41e8` | **COPY** | `(unique, 0x1000019d, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 72 | `0x4d41f0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4d41f0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4d41f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4d41fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4d4200` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x4d4204` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4d4204` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000017d, 8), (unique, 0x10000185, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4d4204` | **COPY** | `(unique, 0x1000017d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x4d4204` | **COPY** | `(unique, 0x10000185, 8)` | `(unique, 0x100001a1, 8)` | Direct copy/assignment of a value |
| 81 | `0x4d4204` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x4d4208` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 83 | `0x4d4208` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4d4208` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4d4208` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4d420c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x4d420c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4d420c` | **PTRADD** | `(unique, 0x10000115, 8)` | `(unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4d420c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000115, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4d4218` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 91 | `0x4d421c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 92 | `0x4d4224` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x42200000, 4)` | Floating-point less-than-or-equal |
| 93 | `0x4d4224` | **CBRANCH** | `` | `(ram, 0x4d4248, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4d4228` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x4d4228` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4d4228` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4d4228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4d4234` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x4d4234` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4d4234` | **PTRADD** | `(unique, 0x10000125, 8)` | `(unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4d4234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4d4238` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 103 | `0x4d423c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 104 | `0x4d4244` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x42200000, 4)` | Floating-point less-than-or-equal |
| 105 | `0x4d4244` | **CBRANCH** | `` | `(ram, 0x4d4270, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4d4254` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4d4254` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000065, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x4d425c` | **CALL** | `` | `(ram, 0x4d6b60, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x4d425c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x4d425c` | **INDIRECT** | `(ram, 0xa869b8, 4)` | `(unique, 0x1000019d, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4d425c` | **COPY** | `(ram, 0xa869b8, 4)` | `(ram, 0xa869b8, 4)` | Direct copy/assignment of a value |
| 112 | `0x4d425c` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4d425c` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 114 | `0x4d425c` | **INDIRECT** | `(ram, 0xa855b0, 8)` | `(ram, 0xa855b0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4d425c` | **COPY** | `(ram, 0xa855b0, 8)` | `(ram, 0xa855b0, 8)` | Direct copy/assignment of a value |
| 116 | `0x4d425c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4d425c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 118 | `0x4d425c` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4d425c` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 120 | `0x4d425c` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4d425c` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 122 | `0x4d425c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4d425c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 124 | `0x4d4260` | **MULTIEQUAL** | `(ram, 0xa869b8, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000199, 4), (unique, 0x1000019d...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4d4260` | **MULTIEQUAL** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4d4260` | **MULTIEQUAL** | `(ram, 0xa855b0, 8)` | `(ram, 0xa855b0, 8), (ram, 0xa855b0, 8), (ram, 0xa855b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4d4260` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4d4260` | **MULTIEQUAL** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4d4260` | **MULTIEQUAL** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4d4260` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4d426c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x4d426c` | **COPY** | `(ram, 0xa869b8, 4)` | `(ram, 0xa869b8, 4)` | Direct copy/assignment of a value |
| 133 | `0x4d426c` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 134 | `0x4d426c` | **COPY** | `(ram, 0xa855b0, 8)` | `(ram, 0xa855b0, 8)` | Direct copy/assignment of a value |
| 135 | `0x4d426c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 136 | `0x4d426c` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 137 | `0x4d426c` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 138 | `0x4d426c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 139 | `0x4d427c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4d427c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x4d4284` | **CALL** | `` | `(ram, 0x4d6cb4, 8), (register, 0x4000, 8)` | Direct function call |
| 142 | `0x4d4284` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x4d4284` | **INDIRECT** | `(ram, 0xa869b8, 4)` | `(unique, 0x1000019d, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4d4284` | **COPY** | `(ram, 0xa869b8, 4)` | `(ram, 0xa869b8, 4)` | Direct copy/assignment of a value |
| 145 | `0x4d4284` | **INDIRECT** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4d4284` | **COPY** | `(ram, 0xa855a0, 1)` | `(ram, 0xa855a0, 1)` | Direct copy/assignment of a value |
| 147 | `0x4d4284` | **INDIRECT** | `(ram, 0xa855b0, 8)` | `(ram, 0xa855b0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4d4284` | **COPY** | `(ram, 0xa855b0, 8)` | `(ram, 0xa855b0, 8)` | Direct copy/assignment of a value |
| 149 | `0x4d4284` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4d4284` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 151 | `0x4d4284` | **INDIRECT** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4d4284` | **COPY** | `(ram, 0xcbb0c0, 8)` | `(ram, 0xcbb0c0, 8)` | Direct copy/assignment of a value |
| 153 | `0x4d4284` | **INDIRECT** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4d4284` | **COPY** | `(ram, 0xcbb0c8, 8)` | `(ram, 0xcbb0c8, 8)` | Direct copy/assignment of a value |
| 155 | `0x4d4284` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4d4284` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 73 | 550 | 477 |
| lVar4 | (register, 0x4098, 8) | ? | — | 73 | 679 | 606 |
| lVar4 | (register, 0x4098, 8) | ? | — | 46 | 550 | 504 |
| bVar3 | (register, 0x4000, 1) | ? | — | 26 | 763 | 737 |
| this | (unique, 0x23700, 8) | ? | — | 552 | 846 | 294 |
| this | (register, 0x40a0, 8) | ? | — | 69 | 846 | 777 |
| this | (register, 0x40a8, 8) | ? | — | 45 | 552 | 507 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 391 | 882 | 491 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 140 | 391 | 251 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 142 | 391 | 249 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 390 | 864 | 474 |
| pCVar1 | (unique, 0x1000017d, 8) | ? | — | 390 | 876 | 486 |
| pCVar1 | (unique, 0x10000185, 8) | ? | — | 390 | 877 | 487 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4098, 8) | 0x4d4188 | SUBPIECE@0x4d4198, INT_ADD@0x4d419c |
| this | (register, 0x40a0, 8) | 0x4d4188 | PTRSUB@0x4d4188, CALL@0x4d4198, PTRADD@0x4d41a4 |
| uVar2 | (unique, 0x3c500, 4) | 0x4d41d4 | INT_ZEXT@0x4d41d4, COPY@0x4d41e8, INT_ZEXT@0x4d41d4, INT_ZEXT@0x4d41d4, INT_ZEXT@0x4d41... |
| pCVar1 | (unique, 0x3b500, 8) | 0x4d4204 | PTRSUB@0x4d4208, PTRSUB@0x4d4228 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 36

## Decompiler AST

Nodes: 331 | Edges: 330

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d4134 | — |
| block_1 | BlockNode | B1 | 0x4d414c | — |
| block_2 | BlockNode | B2 | 0x4d4188 | — |
| block_3 | BlockNode | B3 | 0x4d4190 | — |
| block_4 | BlockNode | B4 | 0x4d419c | — |
| block_5 | BlockNode | B5 | 0x4d41ac | — |
| block_6 | BlockNode | B6 | 0x4d41c4 | — |
| block_7 | BlockNode | B7 | 0x4d41d4 | — |
| block_8 | BlockNode | B8 | 0x4d41d4 | — |
| block_9 | BlockNode | B9 | 0x4d41ec | — |
| block_10 | BlockNode | B10 | 0x4d4204 | — |
| block_11 | BlockNode | B11 | 0x4d4204 | — |
| block_12 | BlockNode | B12 | 0x4d4228 | — |
| block_13 | BlockNode | B13 | 0x4d4270 | — |
| block_14 | BlockNode | B14 | 0x4d4248 | — |
| block_15 | BlockNode | B15 | 0x4d4260 | — |
| stmt_0 | StmtNode | call | 0x4d4144 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d4144 | 1 |
| expr_3 | ExprNode | (ram, 0xa869b8, 4) (ram, 0xa869b8, 4), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d4144 | 2 |
| expr_5 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d4144 | 3 |
| expr_7 | ExprNode | (ram, 0xa855b0, 8) (ram, 0xa855b0, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d4144 | 4 |
| expr_9 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d4144 | 5 |
| expr_11 | ExprNode | (ram, 0xcbb0c0, 8) (ram, 0xcbb0c0, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d4144 | 6 |
| expr_13 | ExprNode | (ram, 0xcbb0c8, 8) (ram, 0xcbb0c8, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d4144 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4d4148 | 8 |
| expr_17 | ExprNode | None (ram, 0x4d4260, 1), (unique, 0x10000058, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d4148 | 9 |
| expr_19 | ExprNode | (unique, 0x10000058, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d4148 | 10 |
| expr_21 | ExprNode | (unique, 0x10000195, 4) (ram, 0xa869b8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d416c | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d4170 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d4178 | 13 |
| expr_27 | ExprNode | (ram, 0xa855a0, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d4180 | 14 |
| expr_29 | ExprNode | (ram, 0xa855b0, 8) (ram, 0xcbb0c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d4184 | 15 |
| expr_31 | ExprNode | (ram, 0xcbb0c8, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d4184 | 16 |
| expr_33 | ExprNode | (ram, 0xcbb0c0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4d4188 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d4188 | 18 |
| expr_37 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d4188 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d4188 | 20 |
| expr_41 | ExprNode | (ram, 0xa869b8, 4) (ram, 0xa869b8, 4), (ram, 0xa869b8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d4188 | 21 |
| expr_43 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (ram, 0xa855a0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d4188 | 22 |
| expr_45 | ExprNode | (ram, 0xa855b0, 8) (ram, 0xa855b0, 8), (ram, 0xa855b0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d4188 | 23 |
| expr_47 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d4188 | 24 |
| expr_49 | ExprNode | (ram, 0xcbb0c0, 8) (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d4188 | 25 |
| expr_51 | ExprNode | (ram, 0xcbb0c8, 8) (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d4188 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d4188 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x50, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d418c | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4d418c | 29 |
| expr_59 | ExprNode | None (ram, 0x4d419c, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4d4198 | 30 |
| expr_61 | ExprNode | None (ram, 0x4d4288, 8), (register, 0x40a0, 8), (unique, 0x1000002c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d4198 | 31 |
| expr_63 | ExprNode | (unique, 0x1000002c, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d4198 | 32 |
| expr_65 | ExprNode | (ram, 0xa869b8, 4) (ram, 0xa869b8, 4), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d4198 | 33 |
| expr_67 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d4198 | 34 |
| expr_69 | ExprNode | (ram, 0xa855b0, 8) (ram, 0xa855b0, 8), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d4198 | 35 |
| expr_71 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d4198 | 36 |
| expr_73 | ExprNode | (ram, 0xcbb0c0, 8) (ram, 0xcbb0c0, 8), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d4198 | 37 |
| expr_75 | ExprNode | (ram, 0xcbb0c8, 8) (ram, 0xcbb0c8, 8), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d4198 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d419c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d419c | 40 |
| expr_81 | ExprNode | (ram, 0xa869b8, 4) (ram, 0xa869b8, 4), (ram, 0xa869b8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d419c | 41 |
| expr_83 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (ram, 0xa855a0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d419c | 42 |
| expr_85 | ExprNode | (ram, 0xa855b0, 8) (ram, 0xa855b0, 8), (ram, 0xa855b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d419c | 43 |
| expr_87 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d419c | 44 |
| expr_89 | ExprNode | (ram, 0xcbb0c0, 8) (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d419c | 45 |
| expr_91 | ExprNode | (ram, 0xcbb0c8, 8) (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d419c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d41a0 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x32, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d41a4 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0xf4, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4d41a8 | 49 |
| expr_99 | ExprNode | None (ram, 0x4d4188, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d41b8 | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0xf, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d41bc | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xc, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4d41c0 | 52 |
| expr_105 | ExprNode | None (ram, 0x4d4260, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d41c0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000199, 4) (ram, 0xa869b8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d41cc | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa869b8, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d41d4 | 55 |
| expr_111 | ExprNode | (unique, 0x3600, 1) (unique, 0x22f00, 4), (const, 0x32, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d41d4 | 56 |
| expr_113 | ExprNode | (unique, 0x3c500, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4d41d4 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d41d4 | 58 |
| expr_117 | ExprNode | (unique, 0x3c500, 4) (ram, 0xa869b8, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d41d4 | 59 |
| expr_119 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d41d4 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x3c500, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d41d4 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x3c500, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d41d4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x3c500, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d41d4 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x3c500, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d41d4 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x3c500, 4) | — | — |
| stmt_130 | StmtNode | load | 0x4d41e0 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d41e0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d41e0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000095, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x4d41e0 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000105, 8), (const, 0x50, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d41e8 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x4d41e8 | 70 |
| expr_141 | ExprNode | None (ram, 0x4d4260, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d41e8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000019d, 4) (unique, 0x3c500, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d41f0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d41f0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d41f0 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c5, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d41fc | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d4200 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x4d4204 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d4204 | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000017d, 8), (unique, 0x10000185, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d4204 | 79 |
| expr_159 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d4204 | 80 |
| expr_161 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d4204 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4d4208 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d4208 | 83 |
| expr_167 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d4208 | 84 |
| expr_169 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d4208 | 85 |
| expr_171 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4d420c | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d420c | 87 |
| expr_175 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d420c | 88 |
| expr_177 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000075, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_178 | StmtNode | assignment | 0x4d420c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000115, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d4218 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d421c | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d4224 | 92 |
| expr_185 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x42200000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4d4224 | 93 |
| expr_187 | ExprNode | None (ram, 0x4d4248, 1), (unique, 0x2800, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4d4228 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d4228 | 95 |
| expr_191 | ExprNode | (unique, 0x10000145, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d4228 | 96 |
| expr_193 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d4228 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015d, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4d4234 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d4234 | 99 |
| expr_199 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d4234 | 100 |
| expr_201 | ExprNode | (unique, 0x10000125, 8) (unique, 0x10000085, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_202 | StmtNode | assignment | 0x4d4234 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d4238 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d423c | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d4244 | 104 |
| expr_209 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x42200000, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x4d4244 | 105 |
| expr_211 | ExprNode | None (ram, 0x4d4270, 1), (unique, 0x2b00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d4254 | 106 |
| expr_213 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d4254 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (unique, 0x10000065, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_216 | StmtNode | call | 0x4d425c | 108 |
| expr_217 | ExprNode | None (ram, 0x4d6b60, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | return | 0x4d425c | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d425c | 110 |
| expr_221 | ExprNode | (ram, 0xa869b8, 4) (unique, 0x1000019d, 4), (const, 0x128, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d425c | 111 |
| expr_223 | ExprNode | (ram, 0xa869b8, 4) (ram, 0xa869b8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d425c | 112 |
| expr_225 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x128, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d425c | 113 |
| expr_227 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d425c | 114 |
| expr_229 | ExprNode | (ram, 0xa855b0, 8) (ram, 0xa855b0, 8), (const, 0x128, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d425c | 115 |
| expr_231 | ExprNode | (ram, 0xa855b0, 8) (ram, 0xa855b0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d425c | 116 |
| expr_233 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x128, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d425c | 117 |
| expr_235 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d425c | 118 |
| expr_237 | ExprNode | (ram, 0xcbb0c0, 8) (ram, 0xcbb0c0, 8), (const, 0x128, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d425c | 119 |
| expr_239 | ExprNode | (ram, 0xcbb0c0, 8) (ram, 0xcbb0c0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d425c | 120 |
| expr_241 | ExprNode | (ram, 0xcbb0c8, 8) (ram, 0xcbb0c8, 8), (const, 0x128, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d425c | 121 |
| expr_243 | ExprNode | (ram, 0xcbb0c8, 8) (ram, 0xcbb0c8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d425c | 122 |
| expr_245 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x128, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d425c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d4260 | 124 |
| expr_249 | ExprNode | (ram, 0xa869b8, 4) (unique, 0x10000195, 4), (unique, 0x10000199, 4), (unique,... | — | — |
| stmt_250 | StmtNode | assignment | 0x4d4260 | 125 |
| expr_251 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d4260 | 126 |
| expr_253 | ExprNode | (ram, 0xa855b0, 8) (ram, 0xa855b0, 8), (ram, 0xa855b0, 8), (ram, 0xa855b0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d4260 | 127 |
| expr_255 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d4260 | 128 |
| expr_257 | ExprNode | (ram, 0xcbb0c0, 8) (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d4260 | 129 |
| expr_259 | ExprNode | (ram, 0xcbb0c8, 8) (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d4260 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_262 | StmtNode | return | 0x4d426c | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d426c | 132 |
| expr_265 | ExprNode | (ram, 0xa869b8, 4) (ram, 0xa869b8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d426c | 133 |
| expr_267 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d426c | 134 |
| expr_269 | ExprNode | (ram, 0xa855b0, 8) (ram, 0xa855b0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d426c | 135 |
| expr_271 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d426c | 136 |
| expr_273 | ExprNode | (ram, 0xcbb0c0, 8) (ram, 0xcbb0c0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d426c | 137 |
| expr_275 | ExprNode | (ram, 0xcbb0c8, 8) (ram, 0xcbb0c8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d426c | 138 |
| expr_277 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d427c | 139 |
| expr_279 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d427c | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006d, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_282 | StmtNode | call | 0x4d4284 | 141 |
| expr_283 | ExprNode | None (ram, 0x4d6cb4, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | return | 0x4d4284 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d4284 | 143 |
| expr_287 | ExprNode | (ram, 0xa869b8, 4) (unique, 0x1000019d, 4), (const, 0x140, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d4284 | 144 |
| expr_289 | ExprNode | (ram, 0xa869b8, 4) (ram, 0xa869b8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d4284 | 145 |
| expr_291 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1), (const, 0x140, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d4284 | 146 |
| expr_293 | ExprNode | (ram, 0xa855a0, 1) (ram, 0xa855a0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d4284 | 147 |
| expr_295 | ExprNode | (ram, 0xa855b0, 8) (ram, 0xa855b0, 8), (const, 0x140, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d4284 | 148 |
| expr_297 | ExprNode | (ram, 0xa855b0, 8) (ram, 0xa855b0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d4284 | 149 |
| expr_299 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x140, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d4284 | 150 |
| expr_301 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d4284 | 151 |
| expr_303 | ExprNode | (ram, 0xcbb0c0, 8) (ram, 0xcbb0c0, 8), (const, 0x140, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d4284 | 152 |
| expr_305 | ExprNode | (ram, 0xcbb0c0, 8) (ram, 0xcbb0c0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d4284 | 153 |
| expr_307 | ExprNode | (ram, 0xcbb0c8, 8) (ram, 0xcbb0c8, 8), (const, 0x140, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d4284 | 154 |
| expr_309 | ExprNode | (ram, 0xcbb0c8, 8) (ram, 0xcbb0c8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d4284 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x140, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d4284 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d4144 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 1 | 0x4d4144 | (ram, 0xa869b8, 4) = indirect((ram, 0xa869b8, 4), (const, 0x1a, 4)) | (ram, 0xa869b8, 4) | (ram, 0xa869b8, 4), (const, 0x1a, 4) | inferred |
| 2 | 0x4d4144 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x1a, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x1a, 4) | inferred |
| 3 | 0x4d4144 | (ram, 0xa855b0, 8) = indirect((ram, 0xa855b0, 8), (const, 0x1a, 4)) | (ram, 0xa855b0, 8) | (ram, 0xa855b0, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x4d4144 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x4d4144 | (ram, 0xcbb0c0, 8) = indirect((ram, 0xcbb0c0, 8), (const, 0x1a, 4)) | (ram, 0xcbb0c0, 8) | (ram, 0xcbb0c0, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x4d4144 | (ram, 0xcbb0c8, 8) = indirect((ram, 0xcbb0c8, 8), (const, 0x1a, 4)) | (ram, 0xcbb0c8, 8) | (ram, 0xcbb0c8, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x4d4144 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1a, 4) | inferred |
| 8 | 0x4d4148 | if ((unique, 0x10000058, 1)) goto (ram, 0x4d4260, 1) |  | (ram, 0x4d4260, 1), (unique, 0x10000058, 1) | inferred |
| 9 | 0x4d4148 | (unique, 0x10000058, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000058, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x4d4148 | (unique, 0x10000195, 4) = copy((ram, 0xa869b8, 4)) | (unique, 0x10000195, 4) | (ram, 0xa869b8, 4) | inferred |
| 11 | 0x4d416c | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 12 | 0x4d4170 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x4d4178 | (ram, 0xa855a0, 1) = copy((const, 0x0, 1)) | (ram, 0xa855a0, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x4d4180 | (ram, 0xa855b0, 8) = copy((ram, 0xcbb0c0, 8)) | (ram, 0xa855b0, 8) | (ram, 0xcbb0c0, 8) | inferred |
| 15 | 0x4d4184 | (ram, 0xcbb0c8, 8) = copy((const, 0x0, 8)) | (ram, 0xcbb0c8, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4d4184 | (ram, 0xcbb0c0, 8) = copy((const, 0x0, 8)) | (ram, 0xcbb0c0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x4d4188 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x4d4188 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x4d4188 | (register, 0x40a0, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x4d4188 | (ram, 0xa869b8, 4) = phi((ram, 0xa869b8, 4), (ram, 0xa869b8, 4)) | (ram, 0xa869b8, 4) | (ram, 0xa869b8, 4), (ram, 0xa869b8, 4) | inferred |
| 21 | 0x4d4188 | (ram, 0xa855a0, 1) = phi((ram, 0xa855a0, 1), (ram, 0xa855a0, 1)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (ram, 0xa855a0, 1) | inferred |
| 22 | 0x4d4188 | (ram, 0xa855b0, 8) = phi((ram, 0xa855b0, 8), (ram, 0xa855b0, 8)) | (ram, 0xa855b0, 8) | (ram, 0xa855b0, 8), (ram, 0xa855b0, 8) | inferred |
| 23 | 0x4d4188 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 24 | 0x4d4188 | (ram, 0xcbb0c0, 8) = phi((ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)) | (ram, 0xcbb0c0, 8) | (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8) | inferred |
| 25 | 0x4d4188 | (ram, 0xcbb0c8, 8) = phi((ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)) | (ram, 0xcbb0c8, 8) | (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8) | inferred |
| 26 | 0x4d4188 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 27 | 0x4d4188 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 28 | 0x4d418c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x4d418c | if ((unique, 0x31500, 1)) goto (ram, 0x4d419c, 1) |  | (ram, 0x4d419c, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x4d4198 | (ram, 0x4d4288, 8)((register, 0x40a0, 8), (unique, 0x1000002c, 4)) |  | (ram, 0x4d4288, 8), (register, 0x40a0, 8), (unique, 0x1000002c, 4) | inferred |
| 31 | 0x4d4198 | (unique, 0x1000002c, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x1000002c, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 32 | 0x4d4198 | (ram, 0xa869b8, 4) = indirect((ram, 0xa869b8, 4), (const, 0x45, 4)) | (ram, 0xa869b8, 4) | (ram, 0xa869b8, 4), (const, 0x45, 4) | inferred |
| 33 | 0x4d4198 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x45, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x45, 4) | inferred |
| 34 | 0x4d4198 | (ram, 0xa855b0, 8) = indirect((ram, 0xa855b0, 8), (const, 0x45, 4)) | (ram, 0xa855b0, 8) | (ram, 0xa855b0, 8), (const, 0x45, 4) | inferred |
| 35 | 0x4d4198 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x45, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x45, 4) | inferred |
| 36 | 0x4d4198 | (ram, 0xcbb0c0, 8) = indirect((ram, 0xcbb0c0, 8), (const, 0x45, 4)) | (ram, 0xcbb0c0, 8) | (ram, 0xcbb0c0, 8), (const, 0x45, 4) | inferred |
| 37 | 0x4d4198 | (ram, 0xcbb0c8, 8) = indirect((ram, 0xcbb0c8, 8), (const, 0x45, 4)) | (ram, 0xcbb0c8, 8) | (ram, 0xcbb0c8, 8), (const, 0x45, 4) | inferred |
| 38 | 0x4d4198 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x45, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x45, 4) | inferred |
| 39 | 0x4d419c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 40 | 0x4d419c | (ram, 0xa869b8, 4) = phi((ram, 0xa869b8, 4), (ram, 0xa869b8, 4)) | (ram, 0xa869b8, 4) | (ram, 0xa869b8, 4), (ram, 0xa869b8, 4) | inferred |
| 41 | 0x4d419c | (ram, 0xa855a0, 1) = phi((ram, 0xa855a0, 1), (ram, 0xa855a0, 1)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (ram, 0xa855a0, 1) | inferred |
| 42 | 0x4d419c | (ram, 0xa855b0, 8) = phi((ram, 0xa855b0, 8), (ram, 0xa855b0, 8)) | (ram, 0xa855b0, 8) | (ram, 0xa855b0, 8), (ram, 0xa855b0, 8) | inferred |
| 43 | 0x4d419c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 44 | 0x4d419c | (ram, 0xcbb0c0, 8) = phi((ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)) | (ram, 0xcbb0c0, 8) | (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8) | inferred |
| 45 | 0x4d419c | (ram, 0xcbb0c8, 8) = phi((ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)) | (ram, 0xcbb0c8, 8) | (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8) | inferred |
| 46 | 0x4d419c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 47 | 0x4d41a0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x32, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x32, 8) | inferred |
| 48 | 0x4d41a4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0xf4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0xf4, 8) | inferred |
| 49 | 0x4d41a8 | if ((register, 0x108, 1)) goto (ram, 0x4d4188, 1) |  | (ram, 0x4d4188, 1), (register, 0x108, 1) | inferred |
| 50 | 0x4d41b8 | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0xf, 4) | inferred |
| 51 | 0x4d41bc | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xc, 4) | inferred |
| 52 | 0x4d41c0 | if ((register, 0x108, 1)) goto (ram, 0x4d4260, 1) |  | (ram, 0x4d4260, 1), (register, 0x108, 1) | inferred |
| 53 | 0x4d41c0 | (unique, 0x10000199, 4) = copy((ram, 0xa869b8, 4)) | (unique, 0x10000199, 4) | (ram, 0xa869b8, 4) | inferred |
| 54 | 0x4d41cc | (unique, 0x22f00, 4) = (ram, 0xa869b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa869b8, 4), (const, 0x1, 4) | exact |
| 55 | 0x4d41d4 | (unique, 0x3600, 1) = int_less((unique, 0x22f00, 4), (const, 0x32, 4)) | (unique, 0x3600, 1) | (unique, 0x22f00, 4), (const, 0x32, 4) | inferred |
| 56 | 0x4d41d4 | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x4d41d4 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 58 | 0x4d41d4 | (unique, 0x3c500, 4) = (ram, 0xa869b8, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (ram, 0xa869b8, 4), (const, 0x1, 4) | exact |
| 59 | 0x4d41d4 | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 60 | 0x4d41d4 | (register, 0x4040, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x4040, 8) | (unique, 0x3c500, 4) | inferred |
| 61 | 0x4d41d4 | (register, 0x4040, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x4040, 8) | (unique, 0x3c500, 4) | inferred |
| 62 | 0x4d41d4 | (register, 0x4040, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x4040, 8) | (unique, 0x3c500, 4) | inferred |
| 63 | 0x4d41d4 | (register, 0x4040, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x4040, 8) | (unique, 0x3c500, 4) | inferred |
| 64 | 0x4d41d4 | (register, 0x4040, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x4040, 8) | (unique, 0x3c500, 4) | inferred |
| 65 | 0x4d41e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x4d41e0 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 67 | 0x4d41e0 | (unique, 0x10000105, 8) = ptradd((unique, 0x10000095, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000095, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 68 | 0x4d41e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000105, 8), (const, 0x50, 8) | inferred |
| 69 | 0x4d41e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 70 | 0x4d41e8 | if ((unique, 0x31500, 1)) goto (ram, 0x4d4260, 1) |  | (ram, 0x4d4260, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x4d41e8 | (unique, 0x1000019d, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000019d, 4) | (unique, 0x3c500, 4) | inferred |
| 72 | 0x4d41f0 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 73 | 0x4d41f0 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4d41f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c5, 8), (const, 0x8, 8) | inferred |
| 75 | 0x4d41fc | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 76 | 0x4d4200 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4d4204 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 78 | 0x4d4204 | (unique, 0x3b500, 8) = phi((unique, 0x1000017d, 8), (unique, 0x10000185, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000017d, 8), (unique, 0x10000185, 8) | inferred |
| 79 | 0x4d4204 | (unique, 0x1000017d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000017d, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x4d4204 | (unique, 0x10000185, 8) = copy((unique, 0x100001a1, 8)) | (unique, 0x10000185, 8) | (unique, 0x100001a1, 8) | inferred |
| 81 | 0x4d4204 | (unique, 0x100001a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a1, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x4d4208 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 83 | 0x4d4208 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4d4208 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4d4208 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4d420c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x4d420c | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 88 | 0x4d420c | (unique, 0x10000115, 8) = ptradd((unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000075, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 89 | 0x4d420c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000115, 8), (const, 0x28, 8) | inferred |
| 90 | 0x4d4218 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x4d421c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 92 | 0x4d4224 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x42200000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x42200000, 4) | inferred |
| 93 | 0x4d4224 | if ((unique, 0x2800, 1)) goto (ram, 0x4d4248, 1) |  | (ram, 0x4d4248, 1), (unique, 0x2800, 1) | inferred |
| 94 | 0x4d4228 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x4d4228 | (unique, 0x10000145, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4d4228 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4d4228 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015d, 8), (const, 0x4, 8) | inferred |
| 98 | 0x4d4234 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x4d4234 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 100 | 0x4d4234 | (unique, 0x10000125, 8) = ptradd((unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000125, 8) | (unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 101 | 0x4d4234 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x30, 8) | inferred |
| 102 | 0x4d4238 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 103 | 0x4d423c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 104 | 0x4d4244 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x42200000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x42200000, 4) | inferred |
| 105 | 0x4d4244 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d4270, 1) |  | (ram, 0x4d4270, 1), (unique, 0x2b00, 1) | inferred |
| 106 | 0x4d4254 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 107 | 0x4d4254 | (register, 0x4000, 8) = ptradd((unique, 0x10000065, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (register, 0x4000, 8) | (unique, 0x10000065, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 108 | 0x4d425c | (ram, 0x4d6b60, 8)((register, 0x4000, 8)) |  | (ram, 0x4d6b60, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x4d425c | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x4d425c | (ram, 0xa869b8, 4) = indirect((unique, 0x1000019d, 4), (const, 0x128, 4)) | (ram, 0xa869b8, 4) | (unique, 0x1000019d, 4), (const, 0x128, 4) | inferred |
| 111 | 0x4d425c | (ram, 0xa869b8, 4) = copy((ram, 0xa869b8, 4)) | (ram, 0xa869b8, 4) | (ram, 0xa869b8, 4) | inferred |
| 112 | 0x4d425c | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x128, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x128, 4) | inferred |
| 113 | 0x4d425c | (ram, 0xa855a0, 1) = copy((ram, 0xa855a0, 1)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1) | inferred |
| 114 | 0x4d425c | (ram, 0xa855b0, 8) = indirect((ram, 0xa855b0, 8), (const, 0x128, 4)) | (ram, 0xa855b0, 8) | (ram, 0xa855b0, 8), (const, 0x128, 4) | inferred |
| 115 | 0x4d425c | (ram, 0xa855b0, 8) = copy((ram, 0xa855b0, 8)) | (ram, 0xa855b0, 8) | (ram, 0xa855b0, 8) | inferred |
| 116 | 0x4d425c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x128, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x128, 4) | inferred |
| 117 | 0x4d425c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 118 | 0x4d425c | (ram, 0xcbb0c0, 8) = indirect((ram, 0xcbb0c0, 8), (const, 0x128, 4)) | (ram, 0xcbb0c0, 8) | (ram, 0xcbb0c0, 8), (const, 0x128, 4) | inferred |
| 119 | 0x4d425c | (ram, 0xcbb0c0, 8) = copy((ram, 0xcbb0c0, 8)) | (ram, 0xcbb0c0, 8) | (ram, 0xcbb0c0, 8) | inferred |
| 120 | 0x4d425c | (ram, 0xcbb0c8, 8) = indirect((ram, 0xcbb0c8, 8), (const, 0x128, 4)) | (ram, 0xcbb0c8, 8) | (ram, 0xcbb0c8, 8), (const, 0x128, 4) | inferred |
| 121 | 0x4d425c | (ram, 0xcbb0c8, 8) = copy((ram, 0xcbb0c8, 8)) | (ram, 0xcbb0c8, 8) | (ram, 0xcbb0c8, 8) | inferred |
| 122 | 0x4d425c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x128, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x128, 4) | inferred |
| 123 | 0x4d425c | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 124 | 0x4d4260 | (ram, 0xa869b8, 4) = phi((unique, 0x10000195, 4), (unique, 0x10000199, 4), (unique, 0x1000019d, 4)) | (ram, 0xa869b8, 4) | (unique, 0x10000195, 4), (unique, 0x10000199, 4), (unique, 0x100001... | inferred |
| 125 | 0x4d4260 | (ram, 0xa855a0, 1) = phi((ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (ram, 0xa855a0, 1), (ram, 0xa855a0, 1) | inferred |
| 126 | 0x4d4260 | (ram, 0xa855b0, 8) = phi((ram, 0xa855b0, 8), (ram, 0xa855b0, 8), (ram, 0xa855b0, 8)) | (ram, 0xa855b0, 8) | (ram, 0xa855b0, 8), (ram, 0xa855b0, 8), (ram, 0xa855b0, 8) | inferred |
| 127 | 0x4d4260 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 128 | 0x4d4260 | (ram, 0xcbb0c0, 8) = phi((ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8)) | (ram, 0xcbb0c0, 8) | (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8), (ram, 0xcbb0c0, 8) | inferred |
| 129 | 0x4d4260 | (ram, 0xcbb0c8, 8) = phi((ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8)) | (ram, 0xcbb0c8, 8) | (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8), (ram, 0xcbb0c8, 8) | inferred |
| 130 | 0x4d4260 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 131 | 0x4d426c | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x4d426c | (ram, 0xa869b8, 4) = copy((ram, 0xa869b8, 4)) | (ram, 0xa869b8, 4) | (ram, 0xa869b8, 4) | inferred |
| 133 | 0x4d426c | (ram, 0xa855a0, 1) = copy((ram, 0xa855a0, 1)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1) | inferred |
| 134 | 0x4d426c | (ram, 0xa855b0, 8) = copy((ram, 0xa855b0, 8)) | (ram, 0xa855b0, 8) | (ram, 0xa855b0, 8) | inferred |
| 135 | 0x4d426c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 136 | 0x4d426c | (ram, 0xcbb0c0, 8) = copy((ram, 0xcbb0c0, 8)) | (ram, 0xcbb0c0, 8) | (ram, 0xcbb0c0, 8) | inferred |
| 137 | 0x4d426c | (ram, 0xcbb0c8, 8) = copy((ram, 0xcbb0c8, 8)) | (ram, 0xcbb0c8, 8) | (ram, 0xcbb0c8, 8) | inferred |
| 138 | 0x4d426c | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 139 | 0x4d427c | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 140 | 0x4d427c | (register, 0x4000, 8) = ptradd((unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (register, 0x4000, 8) | (unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 141 | 0x4d4284 | (ram, 0x4d6cb4, 8)((register, 0x4000, 8)) |  | (ram, 0x4d6cb4, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x4d4284 | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x4d4284 | (ram, 0xa869b8, 4) = indirect((unique, 0x1000019d, 4), (const, 0x140, 4)) | (ram, 0xa869b8, 4) | (unique, 0x1000019d, 4), (const, 0x140, 4) | inferred |
| 144 | 0x4d4284 | (ram, 0xa869b8, 4) = copy((ram, 0xa869b8, 4)) | (ram, 0xa869b8, 4) | (ram, 0xa869b8, 4) | inferred |
| 145 | 0x4d4284 | (ram, 0xa855a0, 1) = indirect((ram, 0xa855a0, 1), (const, 0x140, 4)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1), (const, 0x140, 4) | inferred |
| 146 | 0x4d4284 | (ram, 0xa855a0, 1) = copy((ram, 0xa855a0, 1)) | (ram, 0xa855a0, 1) | (ram, 0xa855a0, 1) | inferred |
| 147 | 0x4d4284 | (ram, 0xa855b0, 8) = indirect((ram, 0xa855b0, 8), (const, 0x140, 4)) | (ram, 0xa855b0, 8) | (ram, 0xa855b0, 8), (const, 0x140, 4) | inferred |
| 148 | 0x4d4284 | (ram, 0xa855b0, 8) = copy((ram, 0xa855b0, 8)) | (ram, 0xa855b0, 8) | (ram, 0xa855b0, 8) | inferred |
| 149 | 0x4d4284 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x140, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x140, 4) | inferred |
| 150 | 0x4d4284 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 151 | 0x4d4284 | (ram, 0xcbb0c0, 8) = indirect((ram, 0xcbb0c0, 8), (const, 0x140, 4)) | (ram, 0xcbb0c0, 8) | (ram, 0xcbb0c0, 8), (const, 0x140, 4) | inferred |
| 152 | 0x4d4284 | (ram, 0xcbb0c0, 8) = copy((ram, 0xcbb0c0, 8)) | (ram, 0xcbb0c0, 8) | (ram, 0xcbb0c0, 8) | inferred |
| 153 | 0x4d4284 | (ram, 0xcbb0c8, 8) = indirect((ram, 0xcbb0c8, 8), (const, 0x140, 4)) | (ram, 0xcbb0c8, 8) | (ram, 0xcbb0c8, 8), (const, 0x140, 4) | inferred |
| 154 | 0x4d4284 | (ram, 0xcbb0c8, 8) = copy((ram, 0xcbb0c8, 8)) | (ram, 0xcbb0c8, 8) | (ram, 0xcbb0c8, 8) | inferred |
| 155 | 0x4d4284 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x140, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x140, 4) | inferred |
| 156 | 0x4d4284 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4d4134\n0x4d4148"]
    BB1["Block 1\n0x4d414c\n0x4d4184"]
    BB2["Block 2\n0x4d4188\n0x4d418c"]
    BB3["Block 3\n0x4d4190\n0x4d4198"]
    BB4["Block 4\n0x4d419c\n0x4d41a8"]
    BB5["Block 5\n0x4d41ac\n0x4d41c0"]
    BB6["Block 6\n0x4d41c4\n0x4d41d4"]
    BB7["Block 7\n0x4d41d4\n0x4d41d4"]
    BB8["Block 8\n0x4d41d4\n0x4d41e8"]
    BB9["Block 9\n0x4d41ec\n0x4d4204"]
    BB10["Block 10\n0x4d4204\n0x4d4204"]
    BB11["Block 11\n0x4d4204\n0x4d4224"]
    BB12["Block 12\n0x4d4228\n0x4d4244"]
    BB13["Block 13\n0x4d4270\n0x4d4284"]
    BB14["Block 14\n0x4d4248\n0x4d425c"]
    BB15["Block 15\n0x4d4260\n0x4d426c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d4134 | 0x4d4148 | 0 | 2 |
| 1 | 0x4d414c | 0x4d4184 | 1 | 1 |
| 2 | 0x4d4188 | 0x4d418c | 2 | 2 |
| 3 | 0x4d4190 | 0x4d4198 | 1 | 1 |
| 4 | 0x4d419c | 0x4d41a8 | 2 | 2 |
| 5 | 0x4d41ac | 0x4d41c0 | 1 | 2 |
| 6 | 0x4d41c4 | 0x4d41d4 | 1 | 2 |
| 7 | 0x4d41d4 | 0x4d41d4 | 1 | 1 |
| 8 | 0x4d41d4 | 0x4d41e8 | 2 | 2 |
| 9 | 0x4d41ec | 0x4d4204 | 1 | 2 |
| 10 | 0x4d4204 | 0x4d4204 | 1 | 1 |
| 11 | 0x4d4204 | 0x4d4224 | 2 | 2 |
| 12 | 0x4d4228 | 0x4d4244 | 1 | 2 |
| 13 | 0x4d4270 | 0x4d4284 | 1 | 0 |
| 14 | 0x4d4248 | 0x4d425c | 2 | 0 |
| 15 | 0x4d4260 | 0x4d426c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4d4134\n0x4d414b"]
    BB1["Block 1\n0x4d414c\n0x4d4187"]
    BB2["Block 2\n0x4d4188\n0x4d418f"]
    BB3["Block 3\n0x4d4190\n0x4d419b"]
    BB4["Block 4\n0x4d419c\n0x4d41ab"]
    BB5["Block 5\n0x4d41ac\n0x4d41c3"]
    BB6["Block 6\n0x4d41c4\n0x4d41eb"]
    BB7["Block 7\n0x4d41ec\n0x4d4227"]
    BB8["Block 8\n0x4d4228\n0x4d4247"]
    BB9["Block 9\n0x4d4248\n0x4d425f"]
    BB10["Block 10\n0x4d4260\n0x4d426f"]
    BB11["Block 11\n0x4d4270\n0x4d4287"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d4134 | 0x4d414b | 6 |
| 1 | 0x4d414c | 0x4d4187 | 15 |
| 2 | 0x4d4188 | 0x4d418f | 2 |
| 3 | 0x4d4190 | 0x4d419b | 3 |
| 4 | 0x4d419c | 0x4d41ab | 4 |
| 5 | 0x4d41ac | 0x4d41c3 | 6 |
| 6 | 0x4d41c4 | 0x4d41eb | 10 |
| 7 | 0x4d41ec | 0x4d4227 | 15 |
| 8 | 0x4d4228 | 0x4d4247 | 8 |
| 9 | 0x4d4248 | 0x4d425f | 6 |
| 10 | 0x4d4260 | 0x4d426f | 4 |
| 11 | 0x4d4270 | 0x4d4287 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 8 | 9 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x4d4288, 8) |
| call_arg | callee: (ram, 0x4d6b60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4d6cb4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    Update -->|"call"| IsCoopGameGoingOn_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    TidyUpGarage_callee["TidyUpGarage"]
    Update -->|"call"| TidyUpGarage_callee
    TidyUpGarageClose_callee["TidyUpGarageClose"]
    Update -->|"call"| TidyUpGarageClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarages` | `0x327b90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x4d4144` | No | Yes | IsCoopGameGoingOn |
| `Update` | `CGarage` | `0x4d4288` | `0x4d4198` | No | No |  |
| `TidyUpGarage` | `CGarage` | `0x4d6b60` | `0x4d425c` | No | No |  |
| `TidyUpGarageClose` | `CGarage` | `0x4d6cb4` | `0x4d4284` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e78` | — | — | DATA | No | Yes |
| `0x327b9c` | CGarages::Update | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x871f00` | — | — | INDIRECTION | No | Yes |
| `0x8b5c00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGarages::Update | CGarages | WRITE | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

