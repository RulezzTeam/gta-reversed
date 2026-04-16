# Function: `MarkQuadsAndPolysToBeRendered`

> **Qualified Name:** `CWaterLevel::MarkQuadsAndPolysToBeRendered`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b9714` |
| **Signature** | `void MarkQuadsAndPolysToBeRendered(Int32 BlockX, Int32 BlockY, bool bInInterior)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x7b9714` .. `0x7b9893` |

## Function Metadata

**Comment:**

WaterLevel.cpp:821
DWARF DIE: 11e4577
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b9714
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void MarkQuadsAndPolysToBeRendered(Int32 BlockX, Int32 BlockY, bool bInInterior)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: ushort * | ushort
 * TYPE: short | short
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: CWaterQuad * | CWaterQuad
 */

/* WaterLevel.cpp:821
   DWARF DIE: 11e4577
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWaterLevel::MarkQuadsAndPolysToBeRendered(Int32 BlockX,Int32 BlockY,bool bInInterior)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  byte *pbVar6;
  long lVar7;
  ushort *puVar8;
  ulong uVar9;
  CWaterQuad *pCVar10;
  ushort uVar11;
  
                    /* Unresolved local var: Int32 Index@[???]
                       Unresolved local var: UInt16 Value@[???]
                       Unresolved local var: bool bWaterInInterior@[???] */
  uVar3 = m_QuadsAndTrianglesInEachBlock[BlockX][BlockY];
  uVar4 = uVar3 >> 0xe;
  if (uVar4 != 3) {
    if (uVar4 == 2) {
      uVar9 = (ulong)(uVar3 & 0x3fff);
      pbVar6 = &m_aTriangles[uVar9].field_0x6;
      bVar2 = *pbVar6;
      if ((bVar2 >> 1 & 1) != 0) {
        return;
      }
      lVar7 = uVar9 << 3;
      pCVar10 = (CWaterQuad *)m_aTriangles;
    }
    else {
      if (uVar4 != 1) {
        return;
      }
      pCVar10 = m_aQuads;
      pbVar6 = &m_aQuads[uVar3 & 0x3fff].field_0x8;
      bVar2 = *pbVar6;
      if ((bVar2 >> 1 & 1) != 0) {
        return;
      }
      lVar7 = (ulong)(uVar3 & 0x3fff) * 10;
    }
    if (950.0 < m_aVertices[*(short *)((long)&pCVar10->Index1 + lVar7)].m_P.m_Z != bInInterior) {
      return;
    }
    *pbVar6 = bVar2 | 1;
    return;
  }
  uVar4 = m_QuadsAndTrianglesList[uVar3 & 0x3fff];
  uVar11 = uVar4 >> 0xe;
  if (uVar11 == 0) {
    return;
  }
  puVar8 = m_QuadsAndTrianglesList + ((ulong)uVar3 & 0x3fff);
  do {
    puVar8 = puVar8 + 1;
    if (uVar11 == 2) {
      uVar1 = uVar4 & 0x3fff;
      pbVar6 = &m_aTriangles[uVar1].field_0x6;
      bVar2 = *pbVar6;
      if ((bVar2 >> 1 & 1) == 0) {
        sVar5 = m_aTriangles[uVar1].Index1;
LAB_007b9804:
        if (950.0 < m_aVertices[sVar5].m_P.m_Z == bInInterior) {
          *pbVar6 = bVar2 | 1;
        }
      }
    }
    else if (uVar11 == 1) {
      uVar1 = uVar4 & 0x3fff;
      pbVar6 = &m_aQuads[uVar1].field_0x8;
      bVar2 = *pbVar6;
      if ((bVar2 >> 1 & 1) == 0) {
        sVar5 = m_aQuads[uVar1].Index1;
        goto LAB_007b9804;
      }
    }
    uVar4 = *puVar8;
    uVar11 = uVar4 >> 0xe;
    if (uVar11 == 0) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b9720` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7b9720` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xdbc53c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b9724` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7b9724` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x7b9724` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7b9724` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000db, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7b9724` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b9724` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000103, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7b9728` | **INT_RIGHT** | `(unique, 0x10000038, 2)` | `(unique, 0x4a900, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x7b972c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000038, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| 10 | `0x7b9730` | **CBRANCH** | `` | `(ram, 0x7b976c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7b9730` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x7b9734` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000038, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 13 | `0x7b9738` | **CBRANCH** | `` | `(ram, 0x7b9834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7b973c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000038, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 15 | `0x7b9740` | **CBRANCH** | `` | `(ram, 0x7b9884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7b9748` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b974c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 18 | `0x7b974c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x7b974c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x7b9758` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 21 | `0x7b9758` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b9758` | **PTRADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000009b, 8), (register, 0x4050, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7b9758` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b975c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000043, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x7b975c` | **CBRANCH** | `` | `(ram, 0x7b9884, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7b975c` | **INT_RIGHT** | `(unique, 0x10000042, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x7b975c` | **INT_AND** | `(unique, 0x10000043, 1)` | `(unique, 0x10000042, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x7b9764` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xa, 8)` | Integer multiplication |
| 29 | `0x7b9768` | **BRANCH** | `` | `(ram, 0x7b9850, 1)` | Unconditional jump to target address |
| 30 | `0x7b9774` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 31 | `0x7b9778` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x7b9778` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x7b9778` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7b9778` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e3, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7b977c` | **INT_RIGHT** | `(unique, 0x10000044, 2)` | `(unique, 0x4a900, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x7b9780` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000044, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 37 | `0x7b9780` | **CBRANCH** | `` | `(ram, 0x7b9884, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7b9784` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x3fff, 8)` | Bitwise AND |
| 39 | `0x7b9790` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7b9790` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000eb, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7b97b0` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000046, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7b97b8` | **MULTIEQUAL** | `(unique, 0x10000046, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7b97b8` | **MULTIEQUAL** | `(unique, 0x1000005a, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7b97b8` | **MULTIEQUAL** | `(register, 0x4078, 2)` | `(unique, 0x10000044, 2), (unique, 0x10000054, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7b97bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 46 | `0x7b97c0` | **CBRANCH** | `` | `(ram, 0x7b97e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7b97c0` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x1000005a, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x7b97c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 49 | `0x7b97c8` | **CBRANCH** | `` | `(ram, 0x7b9824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7b97cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 51 | `0x7b97cc` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x7b97cc` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x7b97d4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 54 | `0x7b97d4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7b97d4` | **PTRADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x100000ab, 8), (register, 0x4080, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7b97d4` | **PTRSUB** | `(register, 0x4070, 8)` | `(unique, 0x1000017b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7b97d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x7b97d8` | **CBRANCH** | `` | `(ram, 0x7b9824, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7b97d8` | **INT_RIGHT** | `(unique, 0x1000004e, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x7b97d8` | **INT_AND** | `(unique, 0x1000004f, 1)` | `(unique, 0x1000004e, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x7b97e0` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 62 | `0x7b97e0` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x7b97e0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7b97e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000093, 8), (register, 0x4080, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7b97e0` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7b97e4` | **BRANCH** | `` | `(ram, 0x7b9804, 1)` | Unconditional jump to target address |
| 67 | `0x7b97e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 68 | `0x7b97e8` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x7b97e8` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x7b97f0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 71 | `0x7b97f0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xdb6980, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7b97f0` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000073, 8), (register, 0x4080, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7b97f0` | **PTRSUB** | `(register, 0x4070, 8)` | `(unique, 0x1000018b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7b97f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000051, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x7b97f4` | **CBRANCH** | `` | `(ram, 0x7b9824, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7b97f4` | **INT_RIGHT** | `(unique, 0x10000050, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x7b97f4` | **INT_AND** | `(unique, 0x10000051, 1)` | `(unique, 0x10000050, 1), (const, 0x1, 1)` | Bitwise AND |
| 78 | `0x7b97fc` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 79 | `0x7b97fc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xdb6980, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7b97fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006b, 8), (register, 0x4080, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7b97fc` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7b9804` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7b9804` | **MULTIEQUAL** | `(unique, 0x49f00, 1)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7b9804` | **MULTIEQUAL** | `(unique, 0x4c900, 2)` | `(unique, 0x4c900, 2), (unique, 0x4c900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7b9808` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 86 | `0x7b9808` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7b9808` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000bb, 8), (register, 0x4080, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7b9808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7b9808` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7b9810` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x446d8000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 91 | `0x7b9814` | **INT_EQUAL** | `(unique, 0x10000052, 1)` | `(unique, 0x5a00, 1), (register, 0x4010, 1)` | Integer equality comparison (==) |
| 92 | `0x7b9818` | **CBRANCH** | `` | `(ram, 0x7b9824, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7b981c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Bitwise OR |
| 94 | `0x7b9820` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 95 | `0x7b9824` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 96 | `0x7b9828` | **INT_RIGHT** | `(unique, 0x10000054, 2)` | `(unique, 0x4a700, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x7b982c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000054, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 98 | `0x7b982c` | **CBRANCH** | `` | `(ram, 0x7b97b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7b9838` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xdb6980, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7b983c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 101 | `0x7b983c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x7b9844` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 103 | `0x7b9844` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xdb6980, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7b9844` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x10000083, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7b9844` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100001ab, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7b9848` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000057, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x7b9848` | **CBRANCH** | `` | `(ram, 0x7b9884, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7b9848` | **INT_RIGHT** | `(unique, 0x10000056, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x7b9848` | **INT_AND** | `(unique, 0x10000057, 1)` | `(unique, 0x10000056, 1), (const, 0x1, 1)` | Bitwise AND |
| 110 | `0x7b984c` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Left bit shift |
| 111 | `0x7b984c` | **COPY** | `(unique, 0x10000207, 8)` | `(unique, 0x1000020f, 8)` | Direct copy/assignment of a value |
| 112 | `0x7b984c` | **CAST** | `(unique, 0x1000020f, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 113 | `0x7b9850` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7b9850` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7b9850` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x10000207, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7b9850` | **MULTIEQUAL** | `(unique, 0x49f00, 1)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7b9854` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 118 | `0x7b9854` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 119 | `0x7b9854` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7b9854` | **INT_ADD** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (register, 0x4050, 8)` | Integer addition |
| 121 | `0x7b9854` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 122 | `0x7b9854` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 123 | `0x7b9870` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8)` | Load value from memory address |
| 124 | `0x7b9870` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7b9870` | **PTRADD** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000cb, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x7b9870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7b9870` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7b9878` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x446d8000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 129 | `0x7b987c` | **INT_NOTEQUAL** | `(unique, 0x10000058, 1)` | `(unique, 0x5a00, 1), (register, 0x4010, 1)` | Integer inequality comparison (!=) |
| 130 | `0x7b9880` | **CBRANCH** | `` | `(ram, 0x7b9888, 1), (unique, 0x10000058, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7b9884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x7b9884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x7b9884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 134 | `0x7b9884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 135 | `0x7b9884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x7b9884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x7b9888` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Bitwise OR |
| 138 | `0x7b988c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 139 | `0x7b9890` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BlockX | (register, 0x4000, 4) | ? | — | 6 | 6 | 0 |
| bInInterior | (register, 0x4010, 1) | ? | — | 668 | 673 | 5 |
| BlockY | (register, 0x4008, 4) | ? | — | 10 | 10 | 0 |
| lVar7 | (register, 0x4050, 8) | ? | — | 562 | 750 | 188 |
| lVar7 | (register, 0x4050, 8) | ? | — | 71 | 562 | 491 |
| lVar7 | (register, 0x4050, 8) | ? | — | 153 | 562 | 409 |
| puVar8 | (unique, 0x24100, 8) | ? | — | 663 | 724 | 61 |
| puVar8 | (unique, 0x10000046, 8) | ? | — | 663 | 725 | 62 |
| puVar8 | (register, 0x4050, 8) | ? | — | 288 | 725 | 437 |
| sVar5 | (unique, 0x4c900, 2) | ? | — | 248 | 634 | 386 |
| sVar5 | (unique, 0x4c900, 2) | ? | — | 247 | 634 | 387 |
| sVar5 | (unique, 0x4c900, 2) | ? | — | 320 | 634 | 314 |
| pbVar6 | (register, 0x4040, 8) | ? | — | 127 | 538 | 411 |
| pbVar6 | (register, 0x4040, 8) | ? | — | 63 | 734 | 671 |
| pbVar6 | (register, 0x4040, 8) | ? | — | 146 | 742 | 596 |
| pbVar6 | (register, 0x4070, 8) | ? | — | 285 | 574 | 289 |
| pbVar6 | (register, 0x4070, 8) | ? | — | 235 | 736 | 501 |
| pbVar6 | (register, 0x4070, 8) | ? | — | 308 | 738 | 430 |
| uVar3 | (unique, 0x4a900, 2) | ? | — | 14 | 657 | 643 |
| uVar4 | (unique, 0x4a700, 2) | ? | — | 288 | 675 | 387 |
| uVar4 | (unique, 0x4a900, 2) | ? | — | 163 | 675 | 512 |
| uVar4 | (unique, 0x10000038, 2) | ? | — | 23 | 657 | 634 |
| uVar4 | (unique, 0x1000005a, 2) | ? | — | 632 | 675 | 43 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 295 | 764 | 469 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 228 | 762 | 534 |
| bVar2 | (unique, 0x49f00, 1) | ? | — | 281 | 633 | 352 |
| bVar2 | (unique, 0x49f00, 1) | ? | — | 235 | 664 | 429 |
| bVar2 | (unique, 0x49f00, 1) | ? | — | 308 | 666 | 358 |
| bVar2 | (unique, 0x49f00, 1) | ? | — | 123 | 646 | 523 |
| bVar2 | (unique, 0x49f00, 1) | ? | — | 63 | 660 | 597 |
| bVar2 | (unique, 0x49f00, 1) | ? | — | 146 | 671 | 525 |
| uVar11 | (unique, 0x10000044, 2) | ? | — | 167 | 685 | 518 |
| uVar11 | (unique, 0x10000054, 2) | ? | — | 292 | 685 | 393 |
| uVar11 | (register, 0x4078, 2) | ? | — | 210 | 685 | 475 |
| uVar9 | (register, 0x4050, 8) | ? | — | 134 | 741 | 607 |
| pCVar10 | (unique, 0x10000207, 8) | ? | — | 564 | 765 | 201 |
| pCVar10 | (register, 0x4058, 8) | ? | — | 564 | 749 | 185 |
| pCVar10 | (register, 0x4058, 8) | ? | — | 54 | 564 | 510 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BlockX | typedef Int32 sdword | 1 |
| bInInterior | bool | 1 |
| BlockY | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x4050, 8) | 0x7b9850 | INT_ADD@0x7b9854 |
| puVar8 | (unique, 0x10000046, 8) | 0x7b97b8 | PTRADD@0x7b97b0 |
| sVar5 | (unique, 0x4c900, 2) | 0x7b9804 | INT_SEXT@0x7b97e0 |
| pbVar6 | (register, 0x4040, 8) | 0x7b9850 | STORE@0x7b988c |
| pbVar6 | (register, 0x4070, 8) | 0x7b9804 | STORE@0x7b9820 |
| uVar4 | (unique, 0x1000005a, 2) | 0x7b97b8 | INT_ZEXT@0x7b97c0 |
| bVar2 | (unique, 0x49f00, 1) | 0x7b9804 | INT_OR@0x7b981c |
| bVar2 | (unique, 0x49f00, 1) | 0x7b9850 | INT_OR@0x7b9888 |
| uVar11 | (register, 0x4078, 2) | 0x7b97b8 | INT_EQUAL@0x7b97bc, INT_EQUAL@0x7b97c4 |
| pCVar10 | (register, 0x4058, 8) | 0x7b9850 | PTRSUB@0x7b9854 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 96

## Decompiler AST

Nodes: 307 | Edges: 306

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b9714 | — |
| block_1 | BlockNode | B1 | 0x7b976c | — |
| block_2 | BlockNode | B2 | 0x7b9784 | — |
| block_3 | BlockNode | B3 | 0x7b97b8 | — |
| block_4 | BlockNode | B4 | 0x7b97e8 | — |
| block_5 | BlockNode | B5 | 0x7b97f8 | — |
| block_6 | BlockNode | B6 | 0x7b97c4 | — |
| block_7 | BlockNode | B7 | 0x7b97cc | — |
| block_8 | BlockNode | B8 | 0x7b97dc | — |
| block_9 | BlockNode | B9 | 0x7b9804 | — |
| block_10 | BlockNode | B10 | 0x7b981c | — |
| block_11 | BlockNode | B11 | 0x7b9824 | — |
| block_12 | BlockNode | B12 | 0x7b9884 | — |
| block_13 | BlockNode | B13 | 0x7b9884 | — |
| block_14 | BlockNode | B14 | 0x7b9734 | — |
| block_15 | BlockNode | B15 | 0x7b9834 | — |
| block_16 | BlockNode | B16 | 0x7b9884 | — |
| block_17 | BlockNode | B17 | 0x7b984c | — |
| block_18 | BlockNode | B18 | 0x7b973c | — |
| block_19 | BlockNode | B19 | 0x7b9884 | — |
| block_20 | BlockNode | B20 | 0x7b9744 | — |
| block_21 | BlockNode | B21 | 0x7b9884 | — |
| block_22 | BlockNode | B22 | 0x7b9760 | — |
| block_23 | BlockNode | B23 | 0x7b9850 | — |
| block_24 | BlockNode | B24 | 0x7b9888 | — |
| block_25 | BlockNode | B25 | 0x7b9884 | — |
| stmt_0 | StmtNode | assignment | 0x7b9720 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b9720 | 1 |
| expr_3 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0xdbc53c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b9724 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x7b9724 | 3 |
| expr_7 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b9724 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4a900, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b9724 | 5 |
| expr_11 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000db, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x7b9724 | 6 |
| expr_13 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b9724 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000103, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_16 | StmtNode | assignment | 0x7b9728 | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 2) (unique, 0x4a900, 2), (const, 0xe, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b972c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x10000038, 2), (const, 0x3, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x7b9730 | 10 |
| expr_21 | ExprNode | None (ram, 0x7b976c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b9730 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4a900, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b9734 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x10000038, 2), (const, 0x2, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x7b9738 | 13 |
| expr_27 | ExprNode | None (ram, 0x7b9834, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b973c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x10000038, 2), (const, 0x1, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x7b9740 | 15 |
| expr_31 | ExprNode | None (ram, 0x7b9884, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b9748 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xdb69b0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b974c | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x3fff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b974c | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b974c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x4a900, 2) | — | — |
| stmt_40 | StmtNode | load | 0x7b9758 | 20 |
| expr_41 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b9758 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xdb69b0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b9758 | 22 |
| expr_45 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000009b, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x7b9758 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b975c | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000043, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x7b975c | 25 |
| expr_51 | ExprNode | None (ram, 0x7b9884, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b975c | 26 |
| expr_53 | ExprNode | (unique, 0x10000042, 1) (unique, 0x49f00, 1), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b975c | 27 |
| expr_55 | ExprNode | (unique, 0x10000043, 1) (unique, 0x10000042, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b9764 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xa, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7b9768 | 29 |
| expr_59 | ExprNode | None (ram, 0x7b9850, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b9774 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x3fff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b9778 | 31 |
| expr_63 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_64 | StmtNode | load | 0x7b9778 | 32 |
| expr_65 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b9778 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b9778 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e3, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_70 | StmtNode | assignment | 0x7b977c | 35 |
| expr_71 | ExprNode | (unique, 0x10000044, 2) (unique, 0x4a900, 2), (const, 0xe, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b9780 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000044, 2), (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x7b9780 | 37 |
| expr_75 | ExprNode | None (ram, 0x7b9884, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b9784 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (const, 0x3fff, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b9790 | 39 |
| expr_79 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b9790 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000eb, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_82 | StmtNode | assignment | 0x7b97b0 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x10000046, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b97b8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000046, 8) (unique, 0x24100, 8), (register, 0x4050, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b97b8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000005a, 2) (unique, 0x4a900, 2), (unique, 0x4a700, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b97b8 | 44 |
| expr_89 | ExprNode | (register, 0x4078, 2) (unique, 0x10000044, 2), (unique, 0x10000054, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b97bc | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4078, 2), (const, 0x2, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x7b97c0 | 46 |
| expr_93 | ExprNode | None (ram, 0x7b97e8, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b97c0 | 47 |
| expr_95 | ExprNode | (register, 0x4070, 4) (unique, 0x1000005a, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b97c4 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4078, 2), (const, 0x1, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x7b97c8 | 49 |
| expr_99 | ExprNode | None (ram, 0x7b9824, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b97cc | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 4) (register, 0x4070, 4), (const, 0x3fff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b97cc | 51 |
| expr_103 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b97cc | 52 |
| expr_105 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_106 | StmtNode | load | 0x7b97d4 | 53 |
| expr_107 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b97d4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xdb69b0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b97d4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x100000ab, 8), (register, 0x4080, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x7b97d4 | 56 |
| expr_113 | ExprNode | (register, 0x4070, 8) (unique, 0x1000017b, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b97d8 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004f, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x7b97d8 | 58 |
| expr_117 | ExprNode | None (ram, 0x7b9824, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b97d8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x49f00, 1), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b97d8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x1000004e, 1), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | load | 0x7b97e0 | 61 |
| expr_123 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b97e0 | 62 |
| expr_125 | ExprNode | (register, 0x4080, 8) (unique, 0x4c900, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b97e0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xdb69b0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b97e0 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000093, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x7b97e0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x7b97e4 | 66 |
| expr_133 | ExprNode | None (ram, 0x7b9804, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b97e8 | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (register, 0x4070, 4), (const, 0x3fff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b97e8 | 68 |
| expr_137 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b97e8 | 69 |
| expr_139 | ExprNode | (register, 0x4080, 8) (unique, 0x24300, 4) | — | — |
| stmt_140 | StmtNode | load | 0x7b97f0 | 70 |
| expr_141 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b97f0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xdb6980, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b97f0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000073, 8), (register, 0x4080, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x7b97f0 | 73 |
| expr_147 | ExprNode | (register, 0x4070, 8) (unique, 0x1000018b, 8), (const, 0x6, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b97f4 | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000051, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x7b97f4 | 75 |
| expr_151 | ExprNode | None (ram, 0x7b9824, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b97f4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000050, 1) (unique, 0x49f00, 1), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b97f4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000051, 1) (unique, 0x10000050, 1), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | load | 0x7b97fc | 78 |
| expr_157 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b97fc | 79 |
| expr_159 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xdb6980, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b97fc | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006b, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x7b97fc | 81 |
| expr_163 | ExprNode | (unique, 0x100001db, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b9804 | 82 |
| expr_165 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b9804 | 83 |
| expr_167 | ExprNode | (unique, 0x49f00, 1) (unique, 0x49f00, 1), (unique, 0x49f00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b9804 | 84 |
| expr_169 | ExprNode | (unique, 0x4c900, 2) (unique, 0x4c900, 2), (unique, 0x4c900, 2) | — | — |
| stmt_170 | StmtNode | load | 0x7b9808 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b9808 | 86 |
| expr_173 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b9808 | 87 |
| expr_175 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000bb, 8), (register, 0x4080, 8), (cons... | — | — |
| stmt_176 | StmtNode | assignment | 0x7b9808 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019b, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b9808 | 89 |
| expr_179 | ExprNode | (unique, 0x100001e3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b9810 | 90 |
| expr_181 | ExprNode | (unique, 0x5a00, 1) (const, 0x446d8000, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b9814 | 91 |
| expr_183 | ExprNode | (unique, 0x10000052, 1) (unique, 0x5a00, 1), (register, 0x4010, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x7b9818 | 92 |
| expr_185 | ExprNode | None (ram, 0x7b9824, 1), (unique, 0x10000052, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b981c | 93 |
| expr_187 | ExprNode | (unique, 0x74700, 1) (unique, 0x49f00, 1), (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | store | 0x7b9820 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74700, 1) | — | — |
| stmt_190 | StmtNode | load | 0x7b9824 | 95 |
| expr_191 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b9828 | 96 |
| expr_193 | ExprNode | (unique, 0x10000054, 2) (unique, 0x4a700, 2), (const, 0xe, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b982c | 97 |
| expr_195 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000054, 2), (const, 0x0, 2) | — | — |
| stmt_196 | StmtNode | branch | 0x7b982c | 98 |
| expr_197 | ExprNode | None (ram, 0x7b97b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b9838 | 99 |
| expr_199 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xdb6980, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b983c | 100 |
| expr_201 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x3fff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b983c | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_204 | StmtNode | load | 0x7b9844 | 102 |
| expr_205 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b9844 | 103 |
| expr_207 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xdb6980, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b9844 | 104 |
| expr_209 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x10000083, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x7b9844 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ab, 8), (const, 0x6, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b9848 | 106 |
| expr_213 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000057, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x7b9848 | 107 |
| expr_215 | ExprNode | None (ram, 0x7b9884, 1), (unique, 0x30c00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b9848 | 108 |
| expr_217 | ExprNode | (unique, 0x10000056, 1) (unique, 0x49f00, 1), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b9848 | 109 |
| expr_219 | ExprNode | (unique, 0x10000057, 1) (unique, 0x10000056, 1), (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b984c | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b984c | 111 |
| expr_223 | ExprNode | (unique, 0x10000207, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b984c | 112 |
| expr_225 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4058, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b9850 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b9850 | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b9850 | 115 |
| expr_231 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x10000207, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b9850 | 116 |
| expr_233 | ExprNode | (unique, 0x49f00, 1) (unique, 0x49f00, 1), (unique, 0x49f00, 1) | — | — |
| stmt_234 | StmtNode | load | 0x7b9854 | 117 |
| expr_235 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b9854 | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (unique, 0x4c900, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b9854 | 119 |
| expr_239 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b9854 | 120 |
| expr_241 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (register, 0x4050, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b9854 | 121 |
| expr_243 | ExprNode | (unique, 0x10000217, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b9854 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7b9870 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001fb, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b9870 | 124 |
| expr_249 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b9870 | 125 |
| expr_251 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000cb, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x7b9870 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b9870 | 127 |
| expr_255 | ExprNode | (unique, 0x100001fb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b9878 | 128 |
| expr_257 | ExprNode | (unique, 0x5a00, 1) (const, 0x446d8000, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b987c | 129 |
| expr_259 | ExprNode | (unique, 0x10000058, 1) (unique, 0x5a00, 1), (register, 0x4010, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x7b9880 | 130 |
| expr_261 | ExprNode | None (ram, 0x7b9888, 1), (unique, 0x10000058, 1) | — | — |
| stmt_262 | StmtNode | return | 0x7b9884 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | return | 0x7b9884 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | return | 0x7b9884 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | return | 0x7b9884 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | return | 0x7b9884 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | return | 0x7b9884 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b9888 | 137 |
| expr_275 | ExprNode | (unique, 0x74700, 1) (unique, 0x49f00, 1), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | store | 0x7b988c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1) | — | — |
| stmt_278 | StmtNode | return | 0x7b9890 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b9720 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x7b9720 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc53c, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0xdbc53c, 8) | inferred |
| 2 | 0x7b9724 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x7b9724 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x7b9724 | (register, 0x4040, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4040, 8) | (unique, 0x4a900, 2) | inferred |
| 5 | 0x7b9724 | (unique, 0x100000fb, 8) = ptradd((unique, 0x100000db, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000db, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7b9724 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7b9724 | (unique, 0xe300, 8) = ptradd((unique, 0x10000103, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000103, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 8 | 0x7b9728 | (unique, 0x10000038, 2) = int_right((unique, 0x4a900, 2), (const, 0xe, 4)) | (unique, 0x10000038, 2) | (unique, 0x4a900, 2), (const, 0xe, 4) | inferred |
| 9 | 0x7b972c | (register, 0x108, 1) = int_notequal((unique, 0x10000038, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (unique, 0x10000038, 2), (const, 0x3, 2) | inferred |
| 10 | 0x7b9730 | if ((register, 0x108, 1)) goto (ram, 0x7b976c, 1) |  | (ram, 0x7b976c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7b9730 | (register, 0x4040, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4040, 4) | (unique, 0x4a900, 2) | inferred |
| 12 | 0x7b9734 | (register, 0x108, 1) = int_equal((unique, 0x10000038, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x10000038, 2), (const, 0x2, 2) | inferred |
| 13 | 0x7b9738 | if ((register, 0x108, 1)) goto (ram, 0x7b9834, 1) |  | (ram, 0x7b9834, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7b973c | (register, 0x108, 1) = int_notequal((unique, 0x10000038, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x10000038, 2), (const, 0x1, 2) | inferred |
| 15 | 0x7b9740 | if ((register, 0x108, 1)) goto (ram, 0x7b9884, 1) |  | (ram, 0x7b9884, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7b9748 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 17 | 0x7b974c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x3fff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x3fff, 4) | inferred |
| 18 | 0x7b974c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 19 | 0x7b974c | (register, 0x4040, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4040, 4) | (unique, 0x4a900, 2) | inferred |
| 20 | 0x7b9758 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 21 | 0x7b9758 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 22 | 0x7b9758 | (unique, 0x1000016b, 8) = ptradd((unique, 0x1000009b, 8), (register, 0x4050, 8), (const, 0xa, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000009b, 8), (register, 0x4050, 8), (const, 0xa, 8) | inferred |
| 23 | 0x7b9758 | (register, 0x4040, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 24 | 0x7b975c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000043, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000043, 1), (const, 0x0, 1) | inferred |
| 25 | 0x7b975c | if ((unique, 0x30c00, 1)) goto (ram, 0x7b9884, 1) |  | (ram, 0x7b9884, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x7b975c | (unique, 0x10000042, 1) = int_right((unique, 0x49f00, 1), (const, 0x1, 4)) | (unique, 0x10000042, 1) | (unique, 0x49f00, 1), (const, 0x1, 4) | inferred |
| 27 | 0x7b975c | (unique, 0x10000043, 1) = int_and((unique, 0x10000042, 1), (const, 0x1, 1)) | (unique, 0x10000043, 1) | (unique, 0x10000042, 1), (const, 0x1, 1) | inferred |
| 28 | 0x7b9764 | (register, 0x4050, 8) = int_mult((register, 0x4050, 8), (const, 0xa, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xa, 8) | inferred |
| 29 | 0x7b9768 | branch((ram, 0x7b9850, 1)) |  | (ram, 0x7b9850, 1) | inferred |
| 30 | 0x7b9774 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x3fff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x3fff, 4) | inferred |
| 31 | 0x7b9778 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 32 | 0x7b9778 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x7b9778 | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 34 | 0x7b9778 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e3, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e3, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 35 | 0x7b977c | (unique, 0x10000044, 2) = int_right((unique, 0x4a900, 2), (const, 0xe, 4)) | (unique, 0x10000044, 2) | (unique, 0x4a900, 2), (const, 0xe, 4) | inferred |
| 36 | 0x7b9780 | (unique, 0x31500, 1) = int_equal((unique, 0x10000044, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000044, 2), (const, 0x0, 2) | inferred |
| 37 | 0x7b9780 | if ((unique, 0x31500, 1)) goto (ram, 0x7b9884, 1) |  | (ram, 0x7b9884, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x7b9784 | (register, 0x4058, 8) = int_and((register, 0x4040, 8), (const, 0x3fff, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0x3fff, 8) | inferred |
| 39 | 0x7b9790 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 40 | 0x7b9790 | (unique, 0x24100, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100000eb, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 41 | 0x7b97b0 | (register, 0x4050, 8) = ptradd((unique, 0x10000046, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (unique, 0x10000046, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 42 | 0x7b97b8 | (unique, 0x10000046, 8) = phi((unique, 0x24100, 8), (register, 0x4050, 8)) | (unique, 0x10000046, 8) | (unique, 0x24100, 8), (register, 0x4050, 8) | inferred |
| 43 | 0x7b97b8 | (unique, 0x1000005a, 2) = phi((unique, 0x4a900, 2), (unique, 0x4a700, 2)) | (unique, 0x1000005a, 2) | (unique, 0x4a900, 2), (unique, 0x4a700, 2) | inferred |
| 44 | 0x7b97b8 | (register, 0x4078, 2) = phi((unique, 0x10000044, 2), (unique, 0x10000054, 2)) | (register, 0x4078, 2) | (unique, 0x10000044, 2), (unique, 0x10000054, 2) | inferred |
| 45 | 0x7b97bc | (register, 0x108, 1) = int_equal((register, 0x4078, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4078, 2), (const, 0x2, 2) | inferred |
| 46 | 0x7b97c0 | if ((register, 0x108, 1)) goto (ram, 0x7b97e8, 1) |  | (ram, 0x7b97e8, 1), (register, 0x108, 1) | inferred |
| 47 | 0x7b97c0 | (register, 0x4070, 4) = int_zext((unique, 0x1000005a, 2)) | (register, 0x4070, 4) | (unique, 0x1000005a, 2) | inferred |
| 48 | 0x7b97c4 | (register, 0x108, 1) = int_equal((register, 0x4078, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4078, 2), (const, 0x1, 2) | inferred |
| 49 | 0x7b97c8 | if ((register, 0x108, 1)) goto (ram, 0x7b9824, 1) |  | (ram, 0x7b9824, 1), (register, 0x108, 1) | inferred |
| 50 | 0x7b97cc | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0x3fff, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0x3fff, 4) | inferred |
| 51 | 0x7b97cc | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 52 | 0x7b97cc | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 53 | 0x7b97d4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 54 | 0x7b97d4 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 55 | 0x7b97d4 | (unique, 0x1000017b, 8) = ptradd((unique, 0x100000ab, 8), (register, 0x4080, 8), (const, 0xa, 8)) | (unique, 0x1000017b, 8) | (unique, 0x100000ab, 8), (register, 0x4080, 8), (const, 0xa, 8) | inferred |
| 56 | 0x7b97d4 | (register, 0x4070, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x8, 8)) | (register, 0x4070, 8) | (unique, 0x1000017b, 8), (const, 0x8, 8) | inferred |
| 57 | 0x7b97d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004f, 1), (const, 0x0, 1) | inferred |
| 58 | 0x7b97d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b9824, 1) |  | (ram, 0x7b9824, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x7b97d8 | (unique, 0x1000004e, 1) = int_right((unique, 0x49f00, 1), (const, 0x1, 4)) | (unique, 0x1000004e, 1) | (unique, 0x49f00, 1), (const, 0x1, 4) | inferred |
| 60 | 0x7b97d8 | (unique, 0x1000004f, 1) = int_and((unique, 0x1000004e, 1), (const, 0x1, 1)) | (unique, 0x1000004f, 1) | (unique, 0x1000004e, 1), (const, 0x1, 1) | inferred |
| 61 | 0x7b97e0 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 62 | 0x7b97e0 | (register, 0x4080, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4080, 8) | (unique, 0x4c900, 2) | inferred |
| 63 | 0x7b97e0 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 64 | 0x7b97e0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000093, 8), (register, 0x4080, 8), (const, 0xa, 8)) | (unique, 0xe300, 8) | (unique, 0x10000093, 8), (register, 0x4080, 8), (const, 0xa, 8) | inferred |
| 65 | 0x7b97e0 | (unique, 0x100001d3, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7b97e4 | branch((ram, 0x7b9804, 1)) |  | (ram, 0x7b9804, 1) | inferred |
| 67 | 0x7b97e8 | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0x3fff, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0x3fff, 4) | inferred |
| 68 | 0x7b97e8 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 69 | 0x7b97e8 | (register, 0x4080, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4080, 8) | (unique, 0x24300, 4) | inferred |
| 70 | 0x7b97f0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 71 | 0x7b97f0 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xdb6980, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xdb6980, 8) | inferred |
| 72 | 0x7b97f0 | (unique, 0x1000018b, 8) = ptradd((unique, 0x10000073, 8), (register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000073, 8), (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 73 | 0x7b97f0 | (register, 0x4070, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x6, 8)) | (register, 0x4070, 8) | (unique, 0x1000018b, 8), (const, 0x6, 8) | inferred |
| 74 | 0x7b97f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000051, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000051, 1), (const, 0x0, 1) | inferred |
| 75 | 0x7b97f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b9824, 1) |  | (ram, 0x7b9824, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x7b97f4 | (unique, 0x10000050, 1) = int_right((unique, 0x49f00, 1), (const, 0x1, 4)) | (unique, 0x10000050, 1) | (unique, 0x49f00, 1), (const, 0x1, 4) | inferred |
| 77 | 0x7b97f4 | (unique, 0x10000051, 1) = int_and((unique, 0x10000050, 1), (const, 0x1, 1)) | (unique, 0x10000051, 1) | (unique, 0x10000050, 1), (const, 0x1, 1) | inferred |
| 78 | 0x7b97fc | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 79 | 0x7b97fc | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xdb6980, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xdb6980, 8) | inferred |
| 80 | 0x7b97fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000006b, 8), (register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006b, 8), (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 81 | 0x7b97fc | (unique, 0x100001db, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7b9804 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 83 | 0x7b9804 | (unique, 0x49f00, 1) = phi((unique, 0x49f00, 1), (unique, 0x49f00, 1)) | (unique, 0x49f00, 1) | (unique, 0x49f00, 1), (unique, 0x49f00, 1) | inferred |
| 84 | 0x7b9804 | (unique, 0x4c900, 2) = phi((unique, 0x4c900, 2), (unique, 0x4c900, 2)) | (unique, 0x4c900, 2) | (unique, 0x4c900, 2), (unique, 0x4c900, 2) | inferred |
| 85 | 0x7b9808 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 86 | 0x7b9808 | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 87 | 0x7b9808 | (unique, 0x1000019b, 8) = ptradd((unique, 0x100000bb, 8), (register, 0x4080, 8), (const, 0x14, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000bb, 8), (register, 0x4080, 8), (const, 0x14, 8) | inferred |
| 88 | 0x7b9808 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019b, 8), (const, 0x4, 8) | inferred |
| 89 | 0x7b9808 | (unique, 0x100001e3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7b9810 | (unique, 0x5a00, 1) = float_less((const, 0x446d8000, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (const, 0x446d8000, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x7b9814 | (unique, 0x10000052, 1) = int_equal((unique, 0x5a00, 1), (register, 0x4010, 1)) | (unique, 0x10000052, 1) | (unique, 0x5a00, 1), (register, 0x4010, 1) | inferred |
| 92 | 0x7b9818 | if ((unique, 0x10000052, 1)) goto (ram, 0x7b9824, 1) |  | (ram, 0x7b9824, 1), (unique, 0x10000052, 1) | inferred |
| 93 | 0x7b981c | (unique, 0x74700, 1) = int_or((unique, 0x49f00, 1), (const, 0x1, 1)) | (unique, 0x74700, 1) | (unique, 0x49f00, 1), (const, 0x1, 1) | inferred |
| 94 | 0x7b9820 | *((register, 0x4070, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74700, 1) | exact |
| 95 | 0x7b9824 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 96 | 0x7b9828 | (unique, 0x10000054, 2) = int_right((unique, 0x4a700, 2), (const, 0xe, 4)) | (unique, 0x10000054, 2) | (unique, 0x4a700, 2), (const, 0xe, 4) | inferred |
| 97 | 0x7b982c | (unique, 0x31300, 1) = int_equal((unique, 0x10000054, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000054, 2), (const, 0x0, 2) | inferred |
| 98 | 0x7b982c | if ((unique, 0x31300, 1)) goto (ram, 0x7b97b8, 1) |  | (ram, 0x7b97b8, 1), (unique, 0x31300, 1) | inferred |
| 99 | 0x7b9838 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xdb6980, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xdb6980, 8) | inferred |
| 100 | 0x7b983c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x3fff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x3fff, 4) | inferred |
| 101 | 0x7b983c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 102 | 0x7b9844 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 103 | 0x7b9844 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xdb6980, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xdb6980, 8) | inferred |
| 104 | 0x7b9844 | (unique, 0x100001ab, 8) = ptradd((unique, 0x10000083, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x100001ab, 8) | (unique, 0x10000083, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 105 | 0x7b9844 | (register, 0x4040, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x6, 8)) | (register, 0x4040, 8) | (unique, 0x100001ab, 8), (const, 0x6, 8) | inferred |
| 106 | 0x7b9848 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000057, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000057, 1), (const, 0x0, 1) | inferred |
| 107 | 0x7b9848 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b9884, 1) |  | (ram, 0x7b9884, 1), (unique, 0x30c00, 1) | inferred |
| 108 | 0x7b9848 | (unique, 0x10000056, 1) = int_right((unique, 0x49f00, 1), (const, 0x1, 4)) | (unique, 0x10000056, 1) | (unique, 0x49f00, 1), (const, 0x1, 4) | inferred |
| 109 | 0x7b9848 | (unique, 0x10000057, 1) = int_and((unique, 0x10000056, 1), (const, 0x1, 1)) | (unique, 0x10000057, 1) | (unique, 0x10000056, 1), (const, 0x1, 1) | inferred |
| 110 | 0x7b984c | (register, 0x4050, 8) = int_left((register, 0x4050, 8), (const, 0x3, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 111 | 0x7b984c | (unique, 0x10000207, 8) = copy((unique, 0x1000020f, 8)) | (unique, 0x10000207, 8) | (unique, 0x1000020f, 8) | inferred |
| 112 | 0x7b984c | (unique, 0x1000020f, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000020f, 8) | (register, 0x4058, 8) | inferred |
| 113 | 0x7b9850 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 114 | 0x7b9850 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 115 | 0x7b9850 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x10000207, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x10000207, 8) | inferred |
| 116 | 0x7b9850 | (unique, 0x49f00, 1) = phi((unique, 0x49f00, 1), (unique, 0x49f00, 1)) | (unique, 0x49f00, 1) | (unique, 0x49f00, 1), (unique, 0x49f00, 1) | inferred |
| 117 | 0x7b9854 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 118 | 0x7b9854 | (register, 0x4050, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4050, 8) | (unique, 0x4c900, 2) | inferred |
| 119 | 0x7b9854 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7b9854 | (unique, 0x1000021f, 8) = (unique, 0x10000217, 8) + (register, 0x4050, 8) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (register, 0x4050, 8) | exact |
| 121 | 0x7b9854 | (unique, 0x10000217, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0x10000217, 8) | (unique, 0x100001eb, 8) | inferred |
| 122 | 0x7b9854 | (unique, 0xe300, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021f, 8) | inferred |
| 123 | 0x7b9870 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001fb, 8) | exact |
| 124 | 0x7b9870 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 125 | 0x7b9870 | (unique, 0x100001bb, 8) = ptradd((unique, 0x100000cb, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100000cb, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 126 | 0x7b9870 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0x4, 8) | inferred |
| 127 | 0x7b9870 | (unique, 0x100001fb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7b9878 | (unique, 0x5a00, 1) = float_less((const, 0x446d8000, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x446d8000, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x7b987c | (unique, 0x10000058, 1) = int_notequal((unique, 0x5a00, 1), (register, 0x4010, 1)) | (unique, 0x10000058, 1) | (unique, 0x5a00, 1), (register, 0x4010, 1) | inferred |
| 130 | 0x7b9880 | if ((unique, 0x10000058, 1)) goto (ram, 0x7b9888, 1) |  | (ram, 0x7b9888, 1), (unique, 0x10000058, 1) | inferred |
| 131 | 0x7b9884 | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x7b9884 | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x7b9884 | return  |  | (const, 0x0, 8) | inferred |
| 134 | 0x7b9884 | return  |  | (const, 0x0, 8) | inferred |
| 135 | 0x7b9884 | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x7b9884 | return  |  | (const, 0x0, 8) | inferred |
| 137 | 0x7b9888 | (unique, 0x74700, 1) = int_or((unique, 0x49f00, 1), (const, 0x1, 1)) | (unique, 0x74700, 1) | (unique, 0x49f00, 1), (const, 0x1, 1) | inferred |
| 138 | 0x7b988c | *((register, 0x4040, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1) | exact |
| 139 | 0x7b9890 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7b9714\n0x7b9730"]
    BB1["Block 1\n0x7b976c\n0x7b9780"]
    BB2["Block 2\n0x7b9784\n0x7b97b4"]
    BB3["Block 3\n0x7b97b8\n0x7b97c0"]
    BB4["Block 4\n0x7b97e8\n0x7b97f4"]
    BB5["Block 5\n0x7b97f8\n0x7b97fc"]
    BB6["Block 6\n0x7b97c4\n0x7b97c8"]
    BB7["Block 7\n0x7b97cc\n0x7b97d8"]
    BB8["Block 8\n0x7b97dc\n0x7b97e4"]
    BB9["Block 9\n0x7b9804\n0x7b9818"]
    BB10["Block 10\n0x7b981c\n0x7b9820"]
    BB11["Block 11\n0x7b9824\n0x7b982c"]
    BB12["Block 12\n0x7b9884\n0x7b9884"]
    BB13["Block 13\n0x7b9884\n0x7b9884"]
    BB14["Block 14\n0x7b9734\n0x7b9738"]
    BB15["Block 15\n0x7b9834\n0x7b9848"]
    BB16["Block 16\n0x7b9884\n0x7b9884"]
    BB17["Block 17\n0x7b984c\n0x7b984c"]
    BB18["Block 18\n0x7b973c\n0x7b9740"]
    BB19["Block 19\n0x7b9884\n0x7b9884"]
    BB20["Block 20\n0x7b9744\n0x7b975c"]
    BB21["Block 21\n0x7b9884\n0x7b9884"]
    BB22["Block 22\n0x7b9760\n0x7b9768"]
    BB23["Block 23\n0x7b9850\n0x7b9880"]
    BB24["Block 24\n0x7b9888\n0x7b9890"]
    BB25["Block 25\n0x7b9884\n0x7b9884"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB25
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB3
    BB11 -->|"branch true"| BB25
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB25
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b9714 | 0x7b9730 | 0 | 2 |
| 1 | 0x7b976c | 0x7b9780 | 1 | 2 |
| 2 | 0x7b9784 | 0x7b97b4 | 1 | 1 |
| 3 | 0x7b97b8 | 0x7b97c0 | 2 | 2 |
| 4 | 0x7b97e8 | 0x7b97f4 | 1 | 2 |
| 5 | 0x7b97f8 | 0x7b97fc | 1 | 1 |
| 6 | 0x7b97c4 | 0x7b97c8 | 1 | 2 |
| 7 | 0x7b97cc | 0x7b97d8 | 1 | 2 |
| 8 | 0x7b97dc | 0x7b97e4 | 1 | 1 |
| 9 | 0x7b9804 | 0x7b9818 | 2 | 2 |
| 10 | 0x7b981c | 0x7b9820 | 1 | 1 |
| 11 | 0x7b9824 | 0x7b982c | 5 | 2 |
| 12 | 0x7b9884 | 0x7b9884 | 1 | 0 |
| 13 | 0x7b9884 | 0x7b9884 | 1 | 0 |
| 14 | 0x7b9734 | 0x7b9738 | 1 | 2 |
| 15 | 0x7b9834 | 0x7b9848 | 1 | 2 |
| 16 | 0x7b9884 | 0x7b9884 | 1 | 0 |
| 17 | 0x7b984c | 0x7b984c | 1 | 1 |
| 18 | 0x7b973c | 0x7b9740 | 1 | 2 |
| 19 | 0x7b9884 | 0x7b9884 | 1 | 0 |
| 20 | 0x7b9744 | 0x7b975c | 1 | 2 |
| 21 | 0x7b9884 | 0x7b9884 | 1 | 0 |
| 22 | 0x7b9760 | 0x7b9768 | 1 | 1 |
| 23 | 0x7b9850 | 0x7b9880 | 2 | 2 |
| 24 | 0x7b9888 | 0x7b9890 | 1 | 0 |
| 25 | 0x7b9884 | 0x7b9884 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7b9714\n0x7b9733"]
    BB1["Block 1\n0x7b9734\n0x7b973b"]
    BB2["Block 2\n0x7b973c\n0x7b9743"]
    BB3["Block 3\n0x7b9744\n0x7b975f"]
    BB4["Block 4\n0x7b9760\n0x7b976b"]
    BB5["Block 5\n0x7b976c\n0x7b9783"]
    BB6["Block 6\n0x7b9784\n0x7b97b7"]
    BB7["Block 7\n0x7b97b8\n0x7b97c3"]
    BB8["Block 8\n0x7b97c4\n0x7b97cb"]
    BB9["Block 9\n0x7b97cc\n0x7b97db"]
    BB10["Block 10\n0x7b97dc\n0x7b97e7"]
    BB11["Block 11\n0x7b97e8\n0x7b97f7"]
    BB12["Block 12\n0x7b97f8\n0x7b9803"]
    BB13["Block 13\n0x7b9804\n0x7b981b"]
    BB14["Block 14\n0x7b981c\n0x7b9823"]
    BB15["Block 15\n0x7b9824\n0x7b982f"]
    BB16["Block 16\n0x7b9830\n0x7b9833"]
    BB17["Block 17\n0x7b9834\n0x7b984b"]
    BB18["Block 18\n0x7b984c\n0x7b984f"]
    BB19["Block 19\n0x7b9850\n0x7b9883"]
    BB20["Block 20\n0x7b9884\n0x7b9887"]
    BB21["Block 21\n0x7b9888\n0x7b9893"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b9714 | 0x7b9733 | 8 |
| 1 | 0x7b9734 | 0x7b973b | 2 |
| 2 | 0x7b973c | 0x7b9743 | 2 |
| 3 | 0x7b9744 | 0x7b975f | 7 |
| 4 | 0x7b9760 | 0x7b976b | 3 |
| 5 | 0x7b976c | 0x7b9783 | 6 |
| 6 | 0x7b9784 | 0x7b97b7 | 13 |
| 7 | 0x7b97b8 | 0x7b97c3 | 3 |
| 8 | 0x7b97c4 | 0x7b97cb | 2 |
| 9 | 0x7b97cc | 0x7b97db | 4 |
| 10 | 0x7b97dc | 0x7b97e7 | 3 |
| 11 | 0x7b97e8 | 0x7b97f7 | 4 |
| 12 | 0x7b97f8 | 0x7b9803 | 3 |
| 13 | 0x7b9804 | 0x7b981b | 6 |
| 14 | 0x7b981c | 0x7b9823 | 2 |
| 15 | 0x7b9824 | 0x7b982f | 3 |
| 16 | 0x7b9830 | 0x7b9833 | 1 |
| 17 | 0x7b9834 | 0x7b984b | 6 |
| 18 | 0x7b984c | 0x7b984f | 1 |
| 19 | 0x7b9850 | 0x7b9883 | 13 |
| 20 | 0x7b9884 | 0x7b9887 | 1 |
| 21 | 0x7b9888 | 0x7b9893 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 3 | 9 |
| 9 | 10 |
| 3 | 11 |
| 0 | 14 |
| 14 | 15 |
| 15 | 17 |
| 14 | 18 |
| 18 | 20 |
| 20 | 22 |
| 14 | 23 |
| 23 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BlockX | typedef Int32 sdword |
| parameter | bInInterior | bool |
| parameter | BlockY | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4070, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MarkQuadsAndPolysToBeRendered["MarkQuadsAndPolysToBeRendered"]
    BlockHit_caller["BlockHit"]
    BlockHit_caller --> MarkQuadsAndPolysToBeRendered
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlockHit` | `CWaterLevel` | `0x7bce60` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885d98` | — | — | INDIRECTION | No | Yes |
| `0x908160` | — | — | DATA | No | Yes |
| `0x7bcea8` | CWaterLevel::BlockHit | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CWaterLevel::MarkQuadsAndPolysToBeRendered | CWaterLevel | DATA | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

