# Function: `Shutdown`

> **Qualified Name:** `CRadar::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x623238` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x623238` .. `0x62336f` |

## Function Metadata

**Comment:**

Radar.cpp:248
DWARF DIE: b26ea8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x623238
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Delete @ 0x32cd50 | CSprite2d
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: long | long
 * TYPE: RwTexture * | RwTexture
 */

/* Radar.cpp:248
   DWARF DIE: b26ea8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::Shutdown(void)

{
  RwTexture *pRVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 Counter@[???] */
    CSprite2d::Delete((CSprite2d *)((long)&RadarBlipSprites[0].mpTexture + lVar2));
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x200);
  lVar2 = 0;
  do {
                    /* Begin: inline void RemoveRadarSections(void)
                       Begin: inline void RemoveMapSection(int32 x, int32 y) */
    if (*(RwTexture **)((long)gRadarTextures + lVar2) != (RwTexture *)0x0) {
      RwTextureDestroy(*(RwTexture **)((long)gRadarTextures + lVar2));
      *(undefined8 *)((long)gRadarTextures + lVar2) = 0;
    }
    pRVar1 = *(RwTexture **)((long)gRadarTextures + lVar2 + 0x60);
    if (pRVar1 != (RwTexture *)0x0) {
      RwTextureDestroy(pRVar1);
      *(undefined8 *)((long)gRadarTextures + lVar2 + 0x60) = 0;
    }
    pRVar1 = *(RwTexture **)((long)gRadarTextures + lVar2 + 0xc0);
    if (pRVar1 != (RwTexture *)0x0) {
      RwTextureDestroy(pRVar1);
      *(undefined8 *)((long)gRadarTextures + lVar2 + 0xc0) = 0;
    }
    pRVar1 = *(RwTexture **)((long)gRadarTextures + lVar2 + 0x120);
    if (pRVar1 != (RwTexture *)0x0) {
      RwTextureDestroy(pRVar1);
      *(undefined8 *)((long)gRadarTextures + lVar2 + 0x120) = 0;
    }
    pRVar1 = *(RwTexture **)((long)gRadarTextures + lVar2 + 0x180);
    if (pRVar1 != (RwTexture *)0x0) {
      RwTextureDestroy(pRVar1);
      *(undefined8 *)((long)gRadarTextures + lVar2 + 0x180) = 0;
    }
    pRVar1 = *(RwTexture **)((long)gRadarTextures + lVar2 + 0x1e0);
    if (pRVar1 != (RwTexture *)0x0) {
      RwTextureDestroy(pRVar1);
      *(undefined8 *)((long)gRadarTextures + lVar2 + 0x1e0) = 0;
    }
    pRVar1 = *(RwTexture **)((long)gRadarTextures + lVar2 + 0x240);
    if (pRVar1 != (RwTexture *)0x0) {
      RwTextureDestroy(pRVar1);
      *(undefined8 *)((long)gRadarTextures + lVar2 + 0x240) = 0;
    }
    pRVar1 = *(RwTexture **)((long)gRadarTextures + lVar2 + 0x2a0);
    if (pRVar1 != (RwTexture *)0x0) {
      RwTextureDestroy(pRVar1);
      *(undefined8 *)((long)gRadarTextures + lVar2 + 0x2a0) = 0;
    }
    pRVar1 = *(RwTexture **)((long)gRadarTextures + lVar2 + 0x300);
    if (pRVar1 != (RwTexture *)0x0) {
      RwTextureDestroy(pRVar1);
      *(undefined8 *)((long)gRadarTextures + lVar2 + 0x300) = 0;
    }
    pRVar1 = *(RwTexture **)((long)gRadarTextures + lVar2 + 0x360);
    if (pRVar1 != (RwTexture *)0x0) {
      RwTextureDestroy(pRVar1);
      *(undefined8 *)((long)gRadarTextures + lVar2 + 0x360) = 0;
    }
    pRVar1 = *(RwTexture **)((long)gRadarTextures + lVar2 + 0x3c0);
    if (pRVar1 != (RwTexture *)0x0) {
      RwTextureDestroy(pRVar1);
      *(undefined8 *)((long)gRadarTextures + lVar2 + 0x3c0) = 0;
    }
    pRVar1 = *(RwTexture **)((long)gRadarTextures + lVar2 + 0x420);
    if (pRVar1 != (RwTexture *)0x0) {
      RwTextureDestroy(pRVar1);
      *(undefined8 *)((long)gRadarTextures + lVar2 + 0x420) = 0;
    }
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x60);
  CSprite2d::Delete(&circleTex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x623250` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x623254` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x623254` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x623254` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x623254` | **INT_ADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (register, 0x4098, 8)` | Integer addition |
| 5 | `0x623254` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 6 | `0x623254` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002e2, 8)` | Type cast without changing bit representation |
| 7 | `0x623258` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x24100, 8)` | Direct function call |
| 8 | `0x62325c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer addition |
| 9 | `0x623260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x200, 8)` | Integer inequality comparison (!=) |
| 10 | `0x623264` | **CBRANCH** | `` | `(ram, 0x623254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x623270` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x623274` | **INT_ADD** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (register, 0x4098, 8)` | Integer addition |
| 13 | `0x623274` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x623274` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x623274` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x623274` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 17 | `0x623274` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002f2, 8)` | Type cast without changing bit representation |
| 18 | `0x623278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x623278` | **CBRANCH** | `` | `(ram, 0x623284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x62327c` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x623280` | **INT_ADD** | `(unique, 0x10000302, 8)` | `(unique, 0x100002fa, 8), (register, 0x4098, 8)` | Integer addition |
| 22 | `0x623280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x623280` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x623280` | **CAST** | `(unique, 0x100002fa, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 25 | `0x623280` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000302, 8)` | Type cast without changing bit representation |
| 26 | `0x623288` | **INT_ADD** | `(unique, 0x10000312, 8)` | `(unique, 0x1000030a, 8), (unique, 0x1000022a, 8)` | Integer addition |
| 27 | `0x623288` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x623288` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x623288` | **INT_ADD** | `(unique, 0x1000022a, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Integer addition |
| 30 | `0x623288` | **CAST** | `(unique, 0x1000030a, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 31 | `0x623288` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000312, 8)` | Type cast without changing bit representation |
| 32 | `0x62328c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x62328c` | **CBRANCH** | `` | `(ram, 0x623298, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x623290` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x623294` | **INT_ADD** | `(unique, 0x10000322, 8)` | `(unique, 0x1000031a, 8), (unique, 0x10000232, 8)` | Integer addition |
| 36 | `0x623294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x623294` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x623294` | **INT_ADD** | `(unique, 0x10000232, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Integer addition |
| 39 | `0x623294` | **CAST** | `(unique, 0x1000031a, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 40 | `0x623294` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000322, 8)` | Type cast without changing bit representation |
| 41 | `0x623298` | **INT_ADD** | `(unique, 0x10000332, 8)` | `(unique, 0x1000032a, 8), (unique, 0x1000023a, 8)` | Integer addition |
| 42 | `0x623298` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x623298` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x623298` | **INT_ADD** | `(unique, 0x1000023a, 8)` | `(register, 0x4098, 8), (const, 0xc0, 8)` | Integer addition |
| 45 | `0x623298` | **CAST** | `(unique, 0x1000032a, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 46 | `0x623298` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000332, 8)` | Type cast without changing bit representation |
| 47 | `0x62329c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x62329c` | **CBRANCH** | `` | `(ram, 0x6232a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6232a0` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x6232a4` | **INT_ADD** | `(unique, 0x10000342, 8)` | `(unique, 0x1000033a, 8), (unique, 0x10000242, 8)` | Integer addition |
| 51 | `0x6232a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x6232a4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6232a4` | **INT_ADD** | `(unique, 0x10000242, 8)` | `(register, 0x4098, 8), (const, 0xc0, 8)` | Integer addition |
| 54 | `0x6232a4` | **CAST** | `(unique, 0x1000033a, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 55 | `0x6232a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 56 | `0x6232ac` | **INT_ADD** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (unique, 0x1000024a, 8)` | Integer addition |
| 57 | `0x6232ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6232ac` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6232ac` | **INT_ADD** | `(unique, 0x1000024a, 8)` | `(register, 0x4098, 8), (const, 0x120, 8)` | Integer addition |
| 60 | `0x6232ac` | **CAST** | `(unique, 0x1000034a, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 61 | `0x6232ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 62 | `0x6232b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x6232b0` | **CBRANCH** | `` | `(ram, 0x6232bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6232b4` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x6232b8` | **INT_ADD** | `(unique, 0x10000362, 8)` | `(unique, 0x1000035a, 8), (unique, 0x10000252, 8)` | Integer addition |
| 66 | `0x6232b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x6232b8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6232b8` | **INT_ADD** | `(unique, 0x10000252, 8)` | `(register, 0x4098, 8), (const, 0x120, 8)` | Integer addition |
| 69 | `0x6232b8` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 70 | `0x6232b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000362, 8)` | Type cast without changing bit representation |
| 71 | `0x6232bc` | **INT_ADD** | `(unique, 0x10000372, 8)` | `(unique, 0x1000036a, 8), (unique, 0x1000025a, 8)` | Integer addition |
| 72 | `0x6232bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x6232bc` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6232bc` | **INT_ADD** | `(unique, 0x1000025a, 8)` | `(register, 0x4098, 8), (const, 0x180, 8)` | Integer addition |
| 75 | `0x6232bc` | **CAST** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 76 | `0x6232bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000372, 8)` | Type cast without changing bit representation |
| 77 | `0x6232c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x6232c0` | **CBRANCH** | `` | `(ram, 0x6232cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6232c4` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 80 | `0x6232c8` | **INT_ADD** | `(unique, 0x10000382, 8)` | `(unique, 0x1000037a, 8), (unique, 0x10000262, 8)` | Integer addition |
| 81 | `0x6232c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x6232c8` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6232c8` | **INT_ADD** | `(unique, 0x10000262, 8)` | `(register, 0x4098, 8), (const, 0x180, 8)` | Integer addition |
| 84 | `0x6232c8` | **CAST** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 85 | `0x6232c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000382, 8)` | Type cast without changing bit representation |
| 86 | `0x6232d0` | **INT_ADD** | `(unique, 0x10000392, 8)` | `(unique, 0x1000038a, 8), (unique, 0x1000026a, 8)` | Integer addition |
| 87 | `0x6232d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x6232d0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6232d0` | **INT_ADD** | `(unique, 0x1000026a, 8)` | `(register, 0x4098, 8), (const, 0x1e0, 8)` | Integer addition |
| 90 | `0x6232d0` | **CAST** | `(unique, 0x1000038a, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 91 | `0x6232d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000392, 8)` | Type cast without changing bit representation |
| 92 | `0x6232d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x6232d4` | **CBRANCH** | `` | `(ram, 0x6232e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6232d8` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x6232dc` | **INT_ADD** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (unique, 0x10000272, 8)` | Integer addition |
| 96 | `0x6232dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x6232dc` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6232dc` | **INT_ADD** | `(unique, 0x10000272, 8)` | `(register, 0x4098, 8), (const, 0x1e0, 8)` | Integer addition |
| 99 | `0x6232dc` | **CAST** | `(unique, 0x1000039a, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 100 | `0x6232dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003a2, 8)` | Type cast without changing bit representation |
| 101 | `0x6232e0` | **INT_ADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (unique, 0x1000027a, 8)` | Integer addition |
| 102 | `0x6232e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6232e0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6232e0` | **INT_ADD** | `(unique, 0x1000027a, 8)` | `(register, 0x4098, 8), (const, 0x240, 8)` | Integer addition |
| 105 | `0x6232e0` | **CAST** | `(unique, 0x100003aa, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 106 | `0x6232e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003b2, 8)` | Type cast without changing bit representation |
| 107 | `0x6232e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x6232e4` | **CBRANCH** | `` | `(ram, 0x6232f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6232e8` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x6232ec` | **INT_ADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x100003ba, 8), (unique, 0x10000282, 8)` | Integer addition |
| 111 | `0x6232ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 112 | `0x6232ec` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6232ec` | **INT_ADD** | `(unique, 0x10000282, 8)` | `(register, 0x4098, 8), (const, 0x240, 8)` | Integer addition |
| 114 | `0x6232ec` | **CAST** | `(unique, 0x100003ba, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 115 | `0x6232ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003c2, 8)` | Type cast without changing bit representation |
| 116 | `0x6232f4` | **INT_ADD** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (unique, 0x1000028a, 8)` | Integer addition |
| 117 | `0x6232f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x6232f4` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6232f4` | **INT_ADD** | `(unique, 0x1000028a, 8)` | `(register, 0x4098, 8), (const, 0x2a0, 8)` | Integer addition |
| 120 | `0x6232f4` | **CAST** | `(unique, 0x100003ca, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 121 | `0x6232f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003d2, 8)` | Type cast without changing bit representation |
| 122 | `0x6232f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x6232f8` | **CBRANCH** | `` | `(ram, 0x623304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6232fc` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 125 | `0x623300` | **INT_ADD** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (unique, 0x10000292, 8)` | Integer addition |
| 126 | `0x623300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 127 | `0x623300` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x623300` | **INT_ADD** | `(unique, 0x10000292, 8)` | `(register, 0x4098, 8), (const, 0x2a0, 8)` | Integer addition |
| 129 | `0x623300` | **CAST** | `(unique, 0x100003da, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 130 | `0x623300` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003e2, 8)` | Type cast without changing bit representation |
| 131 | `0x623304` | **INT_ADD** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003ea, 8), (unique, 0x1000029a, 8)` | Integer addition |
| 132 | `0x623304` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x623304` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x623304` | **INT_ADD** | `(unique, 0x1000029a, 8)` | `(register, 0x4098, 8), (const, 0x300, 8)` | Integer addition |
| 135 | `0x623304` | **CAST** | `(unique, 0x100003ea, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 136 | `0x623304` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003f2, 8)` | Type cast without changing bit representation |
| 137 | `0x623308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x623308` | **CBRANCH** | `` | `(ram, 0x623314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x62330c` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 140 | `0x623310` | **INT_ADD** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (unique, 0x100002a2, 8)` | Integer addition |
| 141 | `0x623310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 142 | `0x623310` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x623310` | **INT_ADD** | `(unique, 0x100002a2, 8)` | `(register, 0x4098, 8), (const, 0x300, 8)` | Integer addition |
| 144 | `0x623310` | **CAST** | `(unique, 0x100003fa, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 145 | `0x623310` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000402, 8)` | Type cast without changing bit representation |
| 146 | `0x623318` | **INT_ADD** | `(unique, 0x10000412, 8)` | `(unique, 0x1000040a, 8), (unique, 0x100002aa, 8)` | Integer addition |
| 147 | `0x623318` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x623318` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x623318` | **INT_ADD** | `(unique, 0x100002aa, 8)` | `(register, 0x4098, 8), (const, 0x360, 8)` | Integer addition |
| 150 | `0x623318` | **CAST** | `(unique, 0x1000040a, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 151 | `0x623318` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000412, 8)` | Type cast without changing bit representation |
| 152 | `0x62331c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x62331c` | **CBRANCH** | `` | `(ram, 0x623328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 154 | `0x623320` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x623324` | **INT_ADD** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (unique, 0x100002b2, 8)` | Integer addition |
| 156 | `0x623324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 157 | `0x623324` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x623324` | **INT_ADD** | `(unique, 0x100002b2, 8)` | `(register, 0x4098, 8), (const, 0x360, 8)` | Integer addition |
| 159 | `0x623324` | **CAST** | `(unique, 0x1000041a, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 160 | `0x623324` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000422, 8)` | Type cast without changing bit representation |
| 161 | `0x623328` | **INT_ADD** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (unique, 0x100002ba, 8)` | Integer addition |
| 162 | `0x623328` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x623328` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x623328` | **INT_ADD** | `(unique, 0x100002ba, 8)` | `(register, 0x4098, 8), (const, 0x3c0, 8)` | Integer addition |
| 165 | `0x623328` | **CAST** | `(unique, 0x1000042a, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 166 | `0x623328` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000432, 8)` | Type cast without changing bit representation |
| 167 | `0x62332c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x62332c` | **CBRANCH** | `` | `(ram, 0x623338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 169 | `0x623330` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 170 | `0x623334` | **INT_ADD** | `(unique, 0x10000442, 8)` | `(unique, 0x1000043a, 8), (unique, 0x100002c2, 8)` | Integer addition |
| 171 | `0x623334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 172 | `0x623334` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x623334` | **INT_ADD** | `(unique, 0x100002c2, 8)` | `(register, 0x4098, 8), (const, 0x3c0, 8)` | Integer addition |
| 174 | `0x623334` | **CAST** | `(unique, 0x1000043a, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 175 | `0x623334` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000442, 8)` | Type cast without changing bit representation |
| 176 | `0x62333c` | **INT_ADD** | `(unique, 0x10000452, 8)` | `(unique, 0x1000044a, 8), (unique, 0x100002ca, 8)` | Integer addition |
| 177 | `0x62333c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x62333c` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x62333c` | **INT_ADD** | `(unique, 0x100002ca, 8)` | `(register, 0x4098, 8), (const, 0x420, 8)` | Integer addition |
| 180 | `0x62333c` | **CAST** | `(unique, 0x1000044a, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 181 | `0x62333c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000452, 8)` | Type cast without changing bit representation |
| 182 | `0x623340` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x623340` | **CBRANCH** | `` | `(ram, 0x62334c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 184 | `0x623344` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 185 | `0x623348` | **INT_ADD** | `(unique, 0x10000462, 8)` | `(unique, 0x1000045a, 8), (unique, 0x100002d2, 8)` | Integer addition |
| 186 | `0x623348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 187 | `0x623348` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x623348` | **INT_ADD** | `(unique, 0x100002d2, 8)` | `(register, 0x4098, 8), (const, 0x420, 8)` | Integer addition |
| 189 | `0x623348` | **CAST** | `(unique, 0x1000045a, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 190 | `0x623348` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000462, 8)` | Type cast without changing bit representation |
| 191 | `0x62334c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer addition |
| 192 | `0x623350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x60, 8)` | Integer inequality comparison (!=) |
| 193 | `0x623354` | **CBRANCH** | `` | `(ram, 0x623274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x62336c` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x1000020a, 8)` | Direct function call |
| 195 | `0x62336c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 196 | `0x62336c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(const, 0x0, 8), (const, 0xd21510, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 38 | 631 | 593 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 218 | 630 | 412 |
| lVar2 | (register, 0x4098, 8) | ? | — | 38 | 850 | 812 |
| lVar2 | (register, 0x4098, 8) | ? | — | 25 | 631 | 606 |
| lVar2 | (register, 0x4098, 8) | ? | — | 61 | 872 | 811 |
| lVar2 | (register, 0x4098, 8) | ? | — | 57 | 630 | 573 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 82 | 86 | 4 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 91 | 95 | 4 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 107 | 111 | 4 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 116 | 120 | 4 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 132 | 136 | 4 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 141 | 145 | 4 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 157 | 161 | 4 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 166 | 170 | 4 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 182 | 186 | 4 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 191 | 195 | 4 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 207 | 211 | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4098, 8) | 0x623254 | INT_ADD@0x623254, INT_ADD@0x62325c |
| lVar2 | (register, 0x4098, 8) | 0x623274 | INT_ADD@0x623274, INT_ADD@0x623280, INT_ADD@0x623288, INT_ADD@0x623294, INT_ADD@0x62329... |

### SSA Def-Use Graph

Nodes: 17 | Edges: 72

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x623238 | — |
| block_1 | BlockNode | B1 | 0x623254 | — |
| block_2 | BlockNode | B2 | 0x623268 | — |
| block_3 | BlockNode | B3 | 0x623274 | — |
| block_4 | BlockNode | B4 | 0x62327c | — |
| block_5 | BlockNode | B5 | 0x623284 | — |
| block_6 | BlockNode | B6 | 0x623290 | — |
| block_7 | BlockNode | B7 | 0x623298 | — |
| block_8 | BlockNode | B8 | 0x6232a0 | — |
| block_9 | BlockNode | B9 | 0x6232a8 | — |
| block_10 | BlockNode | B10 | 0x6232b4 | — |
| block_11 | BlockNode | B11 | 0x6232bc | — |
| block_12 | BlockNode | B12 | 0x6232c4 | — |
| block_13 | BlockNode | B13 | 0x6232cc | — |
| block_14 | BlockNode | B14 | 0x6232d8 | — |
| block_15 | BlockNode | B15 | 0x6232e0 | — |
| block_16 | BlockNode | B16 | 0x6232e8 | — |
| block_17 | BlockNode | B17 | 0x6232f0 | — |
| block_18 | BlockNode | B18 | 0x6232fc | — |
| block_19 | BlockNode | B19 | 0x623304 | — |
| block_20 | BlockNode | B20 | 0x62330c | — |
| block_21 | BlockNode | B21 | 0x623314 | — |
| block_22 | BlockNode | B22 | 0x623320 | — |
| block_23 | BlockNode | B23 | 0x623328 | — |
| block_24 | BlockNode | B24 | 0x623330 | — |
| block_25 | BlockNode | B25 | 0x623338 | — |
| block_26 | BlockNode | B26 | 0x623344 | — |
| block_27 | BlockNode | B27 | 0x62334c | — |
| block_28 | BlockNode | B28 | 0x623358 | — |
| stmt_0 | StmtNode | assignment | 0x623250 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x623254 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x623254 | 2 |
| expr_5 | ExprNode | (unique, 0x10000212, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x623254 | 3 |
| expr_7 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x623254 | 4 |
| expr_9 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x623254 | 5 |
| expr_11 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x623254 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002e2, 8) | — | — |
| stmt_14 | StmtNode | call | 0x623258 | 7 |
| expr_15 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62325c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x623260 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x200, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x623264 | 10 |
| expr_21 | ExprNode | None (ram, 0x623254, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x623270 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x623274 | 12 |
| expr_25 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | load | 0x623274 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x623274 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x623274 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x623274 | 16 |
| expr_33 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x623274 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002f2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x623278 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x623278 | 19 |
| expr_39 | ExprNode | None (ram, 0x623284, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x62327c | 20 |
| expr_41 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x623280 | 21 |
| expr_43 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002fa, 8), (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | store | 0x623280 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x623280 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x623280 | 24 |
| expr_49 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x623280 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000302, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x623288 | 26 |
| expr_53 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000030a, 8), (unique, 0x1000022a, 8) | — | — |
| stmt_54 | StmtNode | load | 0x623288 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x623288 | 28 |
| expr_57 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x623288 | 29 |
| expr_59 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4098, 8), (const, 0x60, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x623288 | 30 |
| expr_61 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x623288 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000312, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x62328c | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x62328c | 33 |
| expr_67 | ExprNode | None (ram, 0x623298, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x623290 | 34 |
| expr_69 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x623294 | 35 |
| expr_71 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000031a, 8), (unique, 0x10000232, 8) | — | — |
| stmt_72 | StmtNode | store | 0x623294 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x623294 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x623294 | 38 |
| expr_77 | ExprNode | (unique, 0x10000232, 8) (register, 0x4098, 8), (const, 0x60, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x623294 | 39 |
| expr_79 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x623294 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000322, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x623298 | 41 |
| expr_83 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000032a, 8), (unique, 0x1000023a, 8) | — | — |
| stmt_84 | StmtNode | load | 0x623298 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x623298 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x623298 | 44 |
| expr_89 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4098, 8), (const, 0xc0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x623298 | 45 |
| expr_91 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x623298 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000332, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x62329c | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x62329c | 48 |
| expr_97 | ExprNode | None (ram, 0x6232a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x6232a0 | 49 |
| expr_99 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6232a4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000033a, 8), (unique, 0x10000242, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6232a4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6232a4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6232a4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000242, 8) (register, 0x4098, 8), (const, 0xc0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6232a4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100000da, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6232a4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000342, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6232ac | 56 |
| expr_113 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8), (unique, 0x1000024a, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6232ac | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6232ac | 58 |
| expr_117 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6232ac | 59 |
| expr_119 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4098, 8), (const, 0x120, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6232ac | 60 |
| expr_121 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6232ac | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000352, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6232b0 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6232b0 | 63 |
| expr_127 | ExprNode | None (ram, 0x6232bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | call | 0x6232b4 | 64 |
| expr_129 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6232b8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000035a, 8), (unique, 0x10000252, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6232b8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6232b8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6232b8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000252, 8) (register, 0x4098, 8), (const, 0x120, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6232b8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6232b8 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000362, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6232bc | 71 |
| expr_143 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000036a, 8), (unique, 0x1000025a, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6232bc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6232bc | 73 |
| expr_147 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6232bc | 74 |
| expr_149 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4098, 8), (const, 0x180, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6232bc | 75 |
| expr_151 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6232bc | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000372, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6232c0 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x6232c0 | 78 |
| expr_157 | ExprNode | None (ram, 0x6232cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | call | 0x6232c4 | 79 |
| expr_159 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6232c8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000037a, 8), (unique, 0x10000262, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6232c8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6232c8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000011a, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6232c8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000262, 8) (register, 0x4098, 8), (const, 0x180, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6232c8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6232c8 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000382, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6232d0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000392, 8) (unique, 0x1000038a, 8), (unique, 0x1000026a, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6232d0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6232d0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000012a, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6232d0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4098, 8), (const, 0x1e0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6232d0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6232d0 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000392, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6232d4 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6232d4 | 93 |
| expr_187 | ExprNode | None (ram, 0x6232e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | call | 0x6232d8 | 94 |
| expr_189 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6232dc | 95 |
| expr_191 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000039a, 8), (unique, 0x10000272, 8) | — | — |
| stmt_192 | StmtNode | store | 0x6232dc | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6232dc | 97 |
| expr_195 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6232dc | 98 |
| expr_197 | ExprNode | (unique, 0x10000272, 8) (register, 0x4098, 8), (const, 0x1e0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6232dc | 99 |
| expr_199 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6232dc | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a2, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6232e0 | 101 |
| expr_203 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (unique, 0x1000027a, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6232e0 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6232e0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6232e0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4098, 8), (const, 0x240, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6232e0 | 105 |
| expr_211 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6232e0 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b2, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6232e4 | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x6232e4 | 108 |
| expr_217 | ExprNode | None (ram, 0x6232f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | call | 0x6232e8 | 109 |
| expr_219 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6232ec | 110 |
| expr_221 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100003ba, 8), (unique, 0x10000282, 8) | — | — |
| stmt_222 | StmtNode | store | 0x6232ec | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6232ec | 112 |
| expr_225 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6232ec | 113 |
| expr_227 | ExprNode | (unique, 0x10000282, 8) (register, 0x4098, 8), (const, 0x240, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6232ec | 114 |
| expr_229 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6232ec | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c2, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6232f4 | 116 |
| expr_233 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100003ca, 8), (unique, 0x1000028a, 8) | — | — |
| stmt_234 | StmtNode | load | 0x6232f4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6232f4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6232f4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4098, 8), (const, 0x2a0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6232f4 | 120 |
| expr_241 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6232f4 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d2, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6232f8 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x6232f8 | 123 |
| expr_247 | ExprNode | None (ram, 0x623304, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | call | 0x6232fc | 124 |
| expr_249 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x623300 | 125 |
| expr_251 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100003da, 8), (unique, 0x10000292, 8) | — | — |
| stmt_252 | StmtNode | store | 0x623300 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x623300 | 127 |
| expr_255 | ExprNode | (unique, 0x1000017a, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x623300 | 128 |
| expr_257 | ExprNode | (unique, 0x10000292, 8) (register, 0x4098, 8), (const, 0x2a0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x623300 | 129 |
| expr_259 | ExprNode | (unique, 0x100003da, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x623300 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e2, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x623304 | 131 |
| expr_263 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100003ea, 8), (unique, 0x1000029a, 8) | — | — |
| stmt_264 | StmtNode | load | 0x623304 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x623304 | 133 |
| expr_267 | ExprNode | (unique, 0x1000018a, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x623304 | 134 |
| expr_269 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4098, 8), (const, 0x300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x623304 | 135 |
| expr_271 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x623304 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f2, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x623308 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x623308 | 138 |
| expr_277 | ExprNode | None (ram, 0x623314, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | call | 0x62330c | 139 |
| expr_279 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x623310 | 140 |
| expr_281 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100003fa, 8), (unique, 0x100002a2, 8) | — | — |
| stmt_282 | StmtNode | store | 0x623310 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x623310 | 142 |
| expr_285 | ExprNode | (unique, 0x1000019a, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x623310 | 143 |
| expr_287 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4098, 8), (const, 0x300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x623310 | 144 |
| expr_289 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x623310 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000402, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x623318 | 146 |
| expr_293 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000040a, 8), (unique, 0x100002aa, 8) | — | — |
| stmt_294 | StmtNode | load | 0x623318 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x623318 | 148 |
| expr_297 | ExprNode | (unique, 0x100001aa, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x623318 | 149 |
| expr_299 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4098, 8), (const, 0x360, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x623318 | 150 |
| expr_301 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x623318 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000412, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x62331c | 152 |
| expr_305 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x62331c | 153 |
| expr_307 | ExprNode | None (ram, 0x623328, 1), (unique, 0x31600, 1) | — | — |
| stmt_308 | StmtNode | call | 0x623320 | 154 |
| expr_309 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x623324 | 155 |
| expr_311 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000041a, 8), (unique, 0x100002b2, 8) | — | — |
| stmt_312 | StmtNode | store | 0x623324 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x623324 | 157 |
| expr_315 | ExprNode | (unique, 0x100001ba, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x623324 | 158 |
| expr_317 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4098, 8), (const, 0x360, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x623324 | 159 |
| expr_319 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x623324 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000422, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x623328 | 161 |
| expr_323 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000042a, 8), (unique, 0x100002ba, 8) | — | — |
| stmt_324 | StmtNode | load | 0x623328 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x623328 | 163 |
| expr_327 | ExprNode | (unique, 0x100001ca, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x623328 | 164 |
| expr_329 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4098, 8), (const, 0x3c0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x623328 | 165 |
| expr_331 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x623328 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000432, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x62332c | 167 |
| expr_335 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x62332c | 168 |
| expr_337 | ExprNode | None (ram, 0x623338, 1), (unique, 0x31600, 1) | — | — |
| stmt_338 | StmtNode | call | 0x623330 | 169 |
| expr_339 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x623334 | 170 |
| expr_341 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000043a, 8), (unique, 0x100002c2, 8) | — | — |
| stmt_342 | StmtNode | store | 0x623334 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x623334 | 172 |
| expr_345 | ExprNode | (unique, 0x100001da, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x623334 | 173 |
| expr_347 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4098, 8), (const, 0x3c0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x623334 | 174 |
| expr_349 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x100001da, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x623334 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000442, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x62333c | 176 |
| expr_353 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000044a, 8), (unique, 0x100002ca, 8) | — | — |
| stmt_354 | StmtNode | load | 0x62333c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x62333c | 178 |
| expr_357 | ExprNode | (unique, 0x100001ea, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x62333c | 179 |
| expr_359 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4098, 8), (const, 0x420, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x62333c | 180 |
| expr_361 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x100001ea, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x62333c | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000452, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x623340 | 182 |
| expr_365 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x623340 | 183 |
| expr_367 | ExprNode | None (ram, 0x62334c, 1), (unique, 0x31600, 1) | — | — |
| stmt_368 | StmtNode | call | 0x623344 | 184 |
| expr_369 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x623348 | 185 |
| expr_371 | ExprNode | (unique, 0x10000462, 8) (unique, 0x1000045a, 8), (unique, 0x100002d2, 8) | — | — |
| stmt_372 | StmtNode | store | 0x623348 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x623348 | 187 |
| expr_375 | ExprNode | (unique, 0x100001fa, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x623348 | 188 |
| expr_377 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4098, 8), (const, 0x420, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x623348 | 189 |
| expr_379 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x623348 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000462, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x62334c | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x623350 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x60, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x623354 | 193 |
| expr_387 | ExprNode | None (ram, 0x623274, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | call | 0x62336c | 194 |
| expr_389 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x1000020a, 8) | — | — |
| stmt_390 | StmtNode | return | 0x62336c | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x62336c | 196 |
| expr_393 | ExprNode | (unique, 0x1000020a, 8) (const, 0x0, 8), (const, 0xd21510, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x623250 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x623254 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x623254 | (unique, 0x10000212, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000212, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 3 | 0x623254 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 4 | 0x623254 | (unique, 0x100002e2, 8) = (unique, 0x100002da, 8) + (register, 0x4098, 8) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (register, 0x4098, 8) | exact |
| 5 | 0x623254 | (unique, 0x100002da, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000021a, 8) | inferred |
| 6 | 0x623254 | (unique, 0x24100, 8) = cast((unique, 0x100002e2, 8)) | (unique, 0x24100, 8) | (unique, 0x100002e2, 8) | inferred |
| 7 | 0x623258 | (ram, 0x32cd50, 8)((unique, 0x24100, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x24100, 8) | inferred |
| 8 | 0x62325c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | exact |
| 9 | 0x623260 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x200, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x200, 8) | inferred |
| 10 | 0x623264 | if ((register, 0x108, 1)) goto (ram, 0x623254, 1) |  | (ram, 0x623254, 1), (register, 0x108, 1) | inferred |
| 11 | 0x623270 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x623274 | (unique, 0x100002f2, 8) = (unique, 0x100002ea, 8) + (register, 0x4098, 8) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (register, 0x4098, 8) | exact |
| 13 | 0x623274 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x623274 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x623274 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 16 | 0x623274 | (unique, 0x100002ea, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x100002ea, 8) | (unique, 0x1000009a, 8) | inferred |
| 17 | 0x623274 | (unique, 0xe300, 8) = cast((unique, 0x100002f2, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f2, 8) | inferred |
| 18 | 0x623278 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x623278 | if ((unique, 0x31600, 1)) goto (ram, 0x623284, 1) |  | (ram, 0x623284, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x62327c | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x623280 | (unique, 0x10000302, 8) = (unique, 0x100002fa, 8) + (register, 0x4098, 8) | (unique, 0x10000302, 8) | (unique, 0x100002fa, 8), (register, 0x4098, 8) | exact |
| 22 | 0x623280 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 23 | 0x623280 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 24 | 0x623280 | (unique, 0x100002fa, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100000a2, 8) | inferred |
| 25 | 0x623280 | (unique, 0xe300, 8) = cast((unique, 0x10000302, 8)) | (unique, 0xe300, 8) | (unique, 0x10000302, 8) | inferred |
| 26 | 0x623288 | (unique, 0x10000312, 8) = (unique, 0x1000030a, 8) + (unique, 0x1000022a, 8) | (unique, 0x10000312, 8) | (unique, 0x1000030a, 8), (unique, 0x1000022a, 8) | exact |
| 27 | 0x623288 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x623288 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 29 | 0x623288 | (unique, 0x1000022a, 8) = (register, 0x4098, 8) + (const, 0x60, 8) | (unique, 0x1000022a, 8) | (register, 0x4098, 8), (const, 0x60, 8) | exact |
| 30 | 0x623288 | (unique, 0x1000030a, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100000aa, 8) | inferred |
| 31 | 0x623288 | (unique, 0xc200, 8) = cast((unique, 0x10000312, 8)) | (unique, 0xc200, 8) | (unique, 0x10000312, 8) | inferred |
| 32 | 0x62328c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x62328c | if ((unique, 0x31600, 1)) goto (ram, 0x623298, 1) |  | (ram, 0x623298, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x623290 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x623294 | (unique, 0x10000322, 8) = (unique, 0x1000031a, 8) + (unique, 0x10000232, 8) | (unique, 0x10000322, 8) | (unique, 0x1000031a, 8), (unique, 0x10000232, 8) | exact |
| 36 | 0x623294 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 37 | 0x623294 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 38 | 0x623294 | (unique, 0x10000232, 8) = (register, 0x4098, 8) + (const, 0x60, 8) | (unique, 0x10000232, 8) | (register, 0x4098, 8), (const, 0x60, 8) | exact |
| 39 | 0x623294 | (unique, 0x1000031a, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x1000031a, 8) | (unique, 0x100000ba, 8) | inferred |
| 40 | 0x623294 | (unique, 0xc200, 8) = cast((unique, 0x10000322, 8)) | (unique, 0xc200, 8) | (unique, 0x10000322, 8) | inferred |
| 41 | 0x623298 | (unique, 0x10000332, 8) = (unique, 0x1000032a, 8) + (unique, 0x1000023a, 8) | (unique, 0x10000332, 8) | (unique, 0x1000032a, 8), (unique, 0x1000023a, 8) | exact |
| 42 | 0x623298 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x623298 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 44 | 0x623298 | (unique, 0x1000023a, 8) = (register, 0x4098, 8) + (const, 0xc0, 8) | (unique, 0x1000023a, 8) | (register, 0x4098, 8), (const, 0xc0, 8) | exact |
| 45 | 0x623298 | (unique, 0x1000032a, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100000ca, 8) | inferred |
| 46 | 0x623298 | (unique, 0xc200, 8) = cast((unique, 0x10000332, 8)) | (unique, 0xc200, 8) | (unique, 0x10000332, 8) | inferred |
| 47 | 0x62329c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x62329c | if ((unique, 0x31600, 1)) goto (ram, 0x6232a8, 1) |  | (ram, 0x6232a8, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x6232a0 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x6232a4 | (unique, 0x10000342, 8) = (unique, 0x1000033a, 8) + (unique, 0x10000242, 8) | (unique, 0x10000342, 8) | (unique, 0x1000033a, 8), (unique, 0x10000242, 8) | exact |
| 51 | 0x6232a4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 52 | 0x6232a4 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 53 | 0x6232a4 | (unique, 0x10000242, 8) = (register, 0x4098, 8) + (const, 0xc0, 8) | (unique, 0x10000242, 8) | (register, 0x4098, 8), (const, 0xc0, 8) | exact |
| 54 | 0x6232a4 | (unique, 0x1000033a, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x1000033a, 8) | (unique, 0x100000da, 8) | inferred |
| 55 | 0x6232a4 | (unique, 0xc200, 8) = cast((unique, 0x10000342, 8)) | (unique, 0xc200, 8) | (unique, 0x10000342, 8) | inferred |
| 56 | 0x6232ac | (unique, 0x10000352, 8) = (unique, 0x1000034a, 8) + (unique, 0x1000024a, 8) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (unique, 0x1000024a, 8) | exact |
| 57 | 0x6232ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6232ac | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 59 | 0x6232ac | (unique, 0x1000024a, 8) = (register, 0x4098, 8) + (const, 0x120, 8) | (unique, 0x1000024a, 8) | (register, 0x4098, 8), (const, 0x120, 8) | exact |
| 60 | 0x6232ac | (unique, 0x1000034a, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x1000034a, 8) | (unique, 0x100000ea, 8) | inferred |
| 61 | 0x6232ac | (unique, 0xc200, 8) = cast((unique, 0x10000352, 8)) | (unique, 0xc200, 8) | (unique, 0x10000352, 8) | inferred |
| 62 | 0x6232b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6232b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6232bc, 1) |  | (ram, 0x6232bc, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x6232b4 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x6232b8 | (unique, 0x10000362, 8) = (unique, 0x1000035a, 8) + (unique, 0x10000252, 8) | (unique, 0x10000362, 8) | (unique, 0x1000035a, 8), (unique, 0x10000252, 8) | exact |
| 66 | 0x6232b8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 67 | 0x6232b8 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 68 | 0x6232b8 | (unique, 0x10000252, 8) = (register, 0x4098, 8) + (const, 0x120, 8) | (unique, 0x10000252, 8) | (register, 0x4098, 8), (const, 0x120, 8) | exact |
| 69 | 0x6232b8 | (unique, 0x1000035a, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x1000035a, 8) | (unique, 0x100000fa, 8) | inferred |
| 70 | 0x6232b8 | (unique, 0xc200, 8) = cast((unique, 0x10000362, 8)) | (unique, 0xc200, 8) | (unique, 0x10000362, 8) | inferred |
| 71 | 0x6232bc | (unique, 0x10000372, 8) = (unique, 0x1000036a, 8) + (unique, 0x1000025a, 8) | (unique, 0x10000372, 8) | (unique, 0x1000036a, 8), (unique, 0x1000025a, 8) | exact |
| 72 | 0x6232bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x6232bc | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 74 | 0x6232bc | (unique, 0x1000025a, 8) = (register, 0x4098, 8) + (const, 0x180, 8) | (unique, 0x1000025a, 8) | (register, 0x4098, 8), (const, 0x180, 8) | exact |
| 75 | 0x6232bc | (unique, 0x1000036a, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x1000036a, 8) | (unique, 0x1000010a, 8) | inferred |
| 76 | 0x6232bc | (unique, 0xc200, 8) = cast((unique, 0x10000372, 8)) | (unique, 0xc200, 8) | (unique, 0x10000372, 8) | inferred |
| 77 | 0x6232c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6232c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6232cc, 1) |  | (ram, 0x6232cc, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x6232c4 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x6232c8 | (unique, 0x10000382, 8) = (unique, 0x1000037a, 8) + (unique, 0x10000262, 8) | (unique, 0x10000382, 8) | (unique, 0x1000037a, 8), (unique, 0x10000262, 8) | exact |
| 81 | 0x6232c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 82 | 0x6232c8 | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 83 | 0x6232c8 | (unique, 0x10000262, 8) = (register, 0x4098, 8) + (const, 0x180, 8) | (unique, 0x10000262, 8) | (register, 0x4098, 8), (const, 0x180, 8) | exact |
| 84 | 0x6232c8 | (unique, 0x1000037a, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000011a, 8) | inferred |
| 85 | 0x6232c8 | (unique, 0xc200, 8) = cast((unique, 0x10000382, 8)) | (unique, 0xc200, 8) | (unique, 0x10000382, 8) | inferred |
| 86 | 0x6232d0 | (unique, 0x10000392, 8) = (unique, 0x1000038a, 8) + (unique, 0x1000026a, 8) | (unique, 0x10000392, 8) | (unique, 0x1000038a, 8), (unique, 0x1000026a, 8) | exact |
| 87 | 0x6232d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x6232d0 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 89 | 0x6232d0 | (unique, 0x1000026a, 8) = (register, 0x4098, 8) + (const, 0x1e0, 8) | (unique, 0x1000026a, 8) | (register, 0x4098, 8), (const, 0x1e0, 8) | exact |
| 90 | 0x6232d0 | (unique, 0x1000038a, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x1000038a, 8) | (unique, 0x1000012a, 8) | inferred |
| 91 | 0x6232d0 | (unique, 0xc200, 8) = cast((unique, 0x10000392, 8)) | (unique, 0xc200, 8) | (unique, 0x10000392, 8) | inferred |
| 92 | 0x6232d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6232d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6232e0, 1) |  | (ram, 0x6232e0, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x6232d8 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x6232dc | (unique, 0x100003a2, 8) = (unique, 0x1000039a, 8) + (unique, 0x10000272, 8) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (unique, 0x10000272, 8) | exact |
| 96 | 0x6232dc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 97 | 0x6232dc | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 98 | 0x6232dc | (unique, 0x10000272, 8) = (register, 0x4098, 8) + (const, 0x1e0, 8) | (unique, 0x10000272, 8) | (register, 0x4098, 8), (const, 0x1e0, 8) | exact |
| 99 | 0x6232dc | (unique, 0x1000039a, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0x1000039a, 8) | (unique, 0x1000013a, 8) | inferred |
| 100 | 0x6232dc | (unique, 0xc200, 8) = cast((unique, 0x100003a2, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a2, 8) | inferred |
| 101 | 0x6232e0 | (unique, 0x100003b2, 8) = (unique, 0x100003aa, 8) + (unique, 0x1000027a, 8) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (unique, 0x1000027a, 8) | exact |
| 102 | 0x6232e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6232e0 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 104 | 0x6232e0 | (unique, 0x1000027a, 8) = (register, 0x4098, 8) + (const, 0x240, 8) | (unique, 0x1000027a, 8) | (register, 0x4098, 8), (const, 0x240, 8) | exact |
| 105 | 0x6232e0 | (unique, 0x100003aa, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x100003aa, 8) | (unique, 0x1000014a, 8) | inferred |
| 106 | 0x6232e0 | (unique, 0xc200, 8) = cast((unique, 0x100003b2, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b2, 8) | inferred |
| 107 | 0x6232e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6232e4 | if ((unique, 0x31600, 1)) goto (ram, 0x6232f0, 1) |  | (ram, 0x6232f0, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x6232e8 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x6232ec | (unique, 0x100003c2, 8) = (unique, 0x100003ba, 8) + (unique, 0x10000282, 8) | (unique, 0x100003c2, 8) | (unique, 0x100003ba, 8), (unique, 0x10000282, 8) | exact |
| 111 | 0x6232ec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 112 | 0x6232ec | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 113 | 0x6232ec | (unique, 0x10000282, 8) = (register, 0x4098, 8) + (const, 0x240, 8) | (unique, 0x10000282, 8) | (register, 0x4098, 8), (const, 0x240, 8) | exact |
| 114 | 0x6232ec | (unique, 0x100003ba, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x100003ba, 8) | (unique, 0x1000015a, 8) | inferred |
| 115 | 0x6232ec | (unique, 0xc200, 8) = cast((unique, 0x100003c2, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c2, 8) | inferred |
| 116 | 0x6232f4 | (unique, 0x100003d2, 8) = (unique, 0x100003ca, 8) + (unique, 0x1000028a, 8) | (unique, 0x100003d2, 8) | (unique, 0x100003ca, 8), (unique, 0x1000028a, 8) | exact |
| 117 | 0x6232f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x6232f4 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 119 | 0x6232f4 | (unique, 0x1000028a, 8) = (register, 0x4098, 8) + (const, 0x2a0, 8) | (unique, 0x1000028a, 8) | (register, 0x4098, 8), (const, 0x2a0, 8) | exact |
| 120 | 0x6232f4 | (unique, 0x100003ca, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x100003ca, 8) | (unique, 0x1000016a, 8) | inferred |
| 121 | 0x6232f4 | (unique, 0xc200, 8) = cast((unique, 0x100003d2, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d2, 8) | inferred |
| 122 | 0x6232f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6232f8 | if ((unique, 0x31600, 1)) goto (ram, 0x623304, 1) |  | (ram, 0x623304, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x6232fc | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x623300 | (unique, 0x100003e2, 8) = (unique, 0x100003da, 8) + (unique, 0x10000292, 8) | (unique, 0x100003e2, 8) | (unique, 0x100003da, 8), (unique, 0x10000292, 8) | exact |
| 126 | 0x623300 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 127 | 0x623300 | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 128 | 0x623300 | (unique, 0x10000292, 8) = (register, 0x4098, 8) + (const, 0x2a0, 8) | (unique, 0x10000292, 8) | (register, 0x4098, 8), (const, 0x2a0, 8) | exact |
| 129 | 0x623300 | (unique, 0x100003da, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x100003da, 8) | (unique, 0x1000017a, 8) | inferred |
| 130 | 0x623300 | (unique, 0xc200, 8) = cast((unique, 0x100003e2, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e2, 8) | inferred |
| 131 | 0x623304 | (unique, 0x100003f2, 8) = (unique, 0x100003ea, 8) + (unique, 0x1000029a, 8) | (unique, 0x100003f2, 8) | (unique, 0x100003ea, 8), (unique, 0x1000029a, 8) | exact |
| 132 | 0x623304 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x623304 | (unique, 0x1000018a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x1000018a, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 134 | 0x623304 | (unique, 0x1000029a, 8) = (register, 0x4098, 8) + (const, 0x300, 8) | (unique, 0x1000029a, 8) | (register, 0x4098, 8), (const, 0x300, 8) | exact |
| 135 | 0x623304 | (unique, 0x100003ea, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0x100003ea, 8) | (unique, 0x1000018a, 8) | inferred |
| 136 | 0x623304 | (unique, 0xc200, 8) = cast((unique, 0x100003f2, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f2, 8) | inferred |
| 137 | 0x623308 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x623308 | if ((unique, 0x31600, 1)) goto (ram, 0x623314, 1) |  | (ram, 0x623314, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x62330c | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x623310 | (unique, 0x10000402, 8) = (unique, 0x100003fa, 8) + (unique, 0x100002a2, 8) | (unique, 0x10000402, 8) | (unique, 0x100003fa, 8), (unique, 0x100002a2, 8) | exact |
| 141 | 0x623310 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 142 | 0x623310 | (unique, 0x1000019a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x1000019a, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 143 | 0x623310 | (unique, 0x100002a2, 8) = (register, 0x4098, 8) + (const, 0x300, 8) | (unique, 0x100002a2, 8) | (register, 0x4098, 8), (const, 0x300, 8) | exact |
| 144 | 0x623310 | (unique, 0x100003fa, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x100003fa, 8) | (unique, 0x1000019a, 8) | inferred |
| 145 | 0x623310 | (unique, 0xc200, 8) = cast((unique, 0x10000402, 8)) | (unique, 0xc200, 8) | (unique, 0x10000402, 8) | inferred |
| 146 | 0x623318 | (unique, 0x10000412, 8) = (unique, 0x1000040a, 8) + (unique, 0x100002aa, 8) | (unique, 0x10000412, 8) | (unique, 0x1000040a, 8), (unique, 0x100002aa, 8) | exact |
| 147 | 0x623318 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x623318 | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 149 | 0x623318 | (unique, 0x100002aa, 8) = (register, 0x4098, 8) + (const, 0x360, 8) | (unique, 0x100002aa, 8) | (register, 0x4098, 8), (const, 0x360, 8) | exact |
| 150 | 0x623318 | (unique, 0x1000040a, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0x1000040a, 8) | (unique, 0x100001aa, 8) | inferred |
| 151 | 0x623318 | (unique, 0xc200, 8) = cast((unique, 0x10000412, 8)) | (unique, 0xc200, 8) | (unique, 0x10000412, 8) | inferred |
| 152 | 0x62331c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x62331c | if ((unique, 0x31600, 1)) goto (ram, 0x623328, 1) |  | (ram, 0x623328, 1), (unique, 0x31600, 1) | inferred |
| 154 | 0x623320 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x623324 | (unique, 0x10000422, 8) = (unique, 0x1000041a, 8) + (unique, 0x100002b2, 8) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (unique, 0x100002b2, 8) | exact |
| 156 | 0x623324 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 157 | 0x623324 | (unique, 0x100001ba, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100001ba, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 158 | 0x623324 | (unique, 0x100002b2, 8) = (register, 0x4098, 8) + (const, 0x360, 8) | (unique, 0x100002b2, 8) | (register, 0x4098, 8), (const, 0x360, 8) | exact |
| 159 | 0x623324 | (unique, 0x1000041a, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0x1000041a, 8) | (unique, 0x100001ba, 8) | inferred |
| 160 | 0x623324 | (unique, 0xc200, 8) = cast((unique, 0x10000422, 8)) | (unique, 0xc200, 8) | (unique, 0x10000422, 8) | inferred |
| 161 | 0x623328 | (unique, 0x10000432, 8) = (unique, 0x1000042a, 8) + (unique, 0x100002ba, 8) | (unique, 0x10000432, 8) | (unique, 0x1000042a, 8), (unique, 0x100002ba, 8) | exact |
| 162 | 0x623328 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x623328 | (unique, 0x100001ca, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100001ca, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 164 | 0x623328 | (unique, 0x100002ba, 8) = (register, 0x4098, 8) + (const, 0x3c0, 8) | (unique, 0x100002ba, 8) | (register, 0x4098, 8), (const, 0x3c0, 8) | exact |
| 165 | 0x623328 | (unique, 0x1000042a, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0x1000042a, 8) | (unique, 0x100001ca, 8) | inferred |
| 166 | 0x623328 | (unique, 0xc200, 8) = cast((unique, 0x10000432, 8)) | (unique, 0xc200, 8) | (unique, 0x10000432, 8) | inferred |
| 167 | 0x62332c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x62332c | if ((unique, 0x31600, 1)) goto (ram, 0x623338, 1) |  | (ram, 0x623338, 1), (unique, 0x31600, 1) | inferred |
| 169 | 0x623330 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x623334 | (unique, 0x10000442, 8) = (unique, 0x1000043a, 8) + (unique, 0x100002c2, 8) | (unique, 0x10000442, 8) | (unique, 0x1000043a, 8), (unique, 0x100002c2, 8) | exact |
| 171 | 0x623334 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 172 | 0x623334 | (unique, 0x100001da, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100001da, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 173 | 0x623334 | (unique, 0x100002c2, 8) = (register, 0x4098, 8) + (const, 0x3c0, 8) | (unique, 0x100002c2, 8) | (register, 0x4098, 8), (const, 0x3c0, 8) | exact |
| 174 | 0x623334 | (unique, 0x1000043a, 8) = cast((unique, 0x100001da, 8)) | (unique, 0x1000043a, 8) | (unique, 0x100001da, 8) | inferred |
| 175 | 0x623334 | (unique, 0xc200, 8) = cast((unique, 0x10000442, 8)) | (unique, 0xc200, 8) | (unique, 0x10000442, 8) | inferred |
| 176 | 0x62333c | (unique, 0x10000452, 8) = (unique, 0x1000044a, 8) + (unique, 0x100002ca, 8) | (unique, 0x10000452, 8) | (unique, 0x1000044a, 8), (unique, 0x100002ca, 8) | exact |
| 177 | 0x62333c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x62333c | (unique, 0x100001ea, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100001ea, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 179 | 0x62333c | (unique, 0x100002ca, 8) = (register, 0x4098, 8) + (const, 0x420, 8) | (unique, 0x100002ca, 8) | (register, 0x4098, 8), (const, 0x420, 8) | exact |
| 180 | 0x62333c | (unique, 0x1000044a, 8) = cast((unique, 0x100001ea, 8)) | (unique, 0x1000044a, 8) | (unique, 0x100001ea, 8) | inferred |
| 181 | 0x62333c | (unique, 0xc200, 8) = cast((unique, 0x10000452, 8)) | (unique, 0xc200, 8) | (unique, 0x10000452, 8) | inferred |
| 182 | 0x623340 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x623340 | if ((unique, 0x31600, 1)) goto (ram, 0x62334c, 1) |  | (ram, 0x62334c, 1), (unique, 0x31600, 1) | inferred |
| 184 | 0x623344 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 185 | 0x623348 | (unique, 0x10000462, 8) = (unique, 0x1000045a, 8) + (unique, 0x100002d2, 8) | (unique, 0x10000462, 8) | (unique, 0x1000045a, 8), (unique, 0x100002d2, 8) | exact |
| 186 | 0x623348 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 187 | 0x623348 | (unique, 0x100001fa, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100001fa, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 188 | 0x623348 | (unique, 0x100002d2, 8) = (register, 0x4098, 8) + (const, 0x420, 8) | (unique, 0x100002d2, 8) | (register, 0x4098, 8), (const, 0x420, 8) | exact |
| 189 | 0x623348 | (unique, 0x1000045a, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0x1000045a, 8) | (unique, 0x100001fa, 8) | inferred |
| 190 | 0x623348 | (unique, 0xc200, 8) = cast((unique, 0x10000462, 8)) | (unique, 0xc200, 8) | (unique, 0x10000462, 8) | inferred |
| 191 | 0x62334c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | exact |
| 192 | 0x623350 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x60, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x60, 8) | inferred |
| 193 | 0x623354 | if ((register, 0x108, 1)) goto (ram, 0x623274, 1) |  | (ram, 0x623274, 1), (register, 0x108, 1) | inferred |
| 194 | 0x62336c | (ram, 0x32cd50, 8)((unique, 0x1000020a, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x1000020a, 8) | inferred |
| 195 | 0x62336c | return  |  | (const, 0x0, 8) | inferred |
| 196 | 0x62336c | (unique, 0x1000020a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21510, 8)) | (unique, 0x1000020a, 8) | (const, 0x0, 8), (const, 0xd21510, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x623238\n0x623250"]
    BB1["Block 1\n0x623254\n0x623264"]
    BB2["Block 2\n0x623268\n0x623270"]
    BB3["Block 3\n0x623274\n0x623278"]
    BB4["Block 4\n0x62327c\n0x623280"]
    BB5["Block 5\n0x623284\n0x62328c"]
    BB6["Block 6\n0x623290\n0x623294"]
    BB7["Block 7\n0x623298\n0x62329c"]
    BB8["Block 8\n0x6232a0\n0x6232a4"]
    BB9["Block 9\n0x6232a8\n0x6232b0"]
    BB10["Block 10\n0x6232b4\n0x6232b8"]
    BB11["Block 11\n0x6232bc\n0x6232c0"]
    BB12["Block 12\n0x6232c4\n0x6232c8"]
    BB13["Block 13\n0x6232cc\n0x6232d4"]
    BB14["Block 14\n0x6232d8\n0x6232dc"]
    BB15["Block 15\n0x6232e0\n0x6232e4"]
    BB16["Block 16\n0x6232e8\n0x6232ec"]
    BB17["Block 17\n0x6232f0\n0x6232f8"]
    BB18["Block 18\n0x6232fc\n0x623300"]
    BB19["Block 19\n0x623304\n0x623308"]
    BB20["Block 20\n0x62330c\n0x623310"]
    BB21["Block 21\n0x623314\n0x62331c"]
    BB22["Block 22\n0x623320\n0x623324"]
    BB23["Block 23\n0x623328\n0x62332c"]
    BB24["Block 24\n0x623330\n0x623334"]
    BB25["Block 25\n0x623338\n0x623340"]
    BB26["Block 26\n0x623344\n0x623348"]
    BB27["Block 27\n0x62334c\n0x623354"]
    BB28["Block 28\n0x623358\n0x62336c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x623238 | 0x623250 | 0 | 1 |
| 1 | 0x623254 | 0x623264 | 2 | 2 |
| 2 | 0x623268 | 0x623270 | 1 | 1 |
| 3 | 0x623274 | 0x623278 | 2 | 2 |
| 4 | 0x62327c | 0x623280 | 1 | 1 |
| 5 | 0x623284 | 0x62328c | 2 | 2 |
| 6 | 0x623290 | 0x623294 | 1 | 1 |
| 7 | 0x623298 | 0x62329c | 2 | 2 |
| 8 | 0x6232a0 | 0x6232a4 | 1 | 1 |
| 9 | 0x6232a8 | 0x6232b0 | 2 | 2 |
| 10 | 0x6232b4 | 0x6232b8 | 1 | 1 |
| 11 | 0x6232bc | 0x6232c0 | 2 | 2 |
| 12 | 0x6232c4 | 0x6232c8 | 1 | 1 |
| 13 | 0x6232cc | 0x6232d4 | 2 | 2 |
| 14 | 0x6232d8 | 0x6232dc | 1 | 1 |
| 15 | 0x6232e0 | 0x6232e4 | 2 | 2 |
| 16 | 0x6232e8 | 0x6232ec | 1 | 1 |
| 17 | 0x6232f0 | 0x6232f8 | 2 | 2 |
| 18 | 0x6232fc | 0x623300 | 1 | 1 |
| 19 | 0x623304 | 0x623308 | 2 | 2 |
| 20 | 0x62330c | 0x623310 | 1 | 1 |
| 21 | 0x623314 | 0x62331c | 2 | 2 |
| 22 | 0x623320 | 0x623324 | 1 | 1 |
| 23 | 0x623328 | 0x62332c | 2 | 2 |
| 24 | 0x623330 | 0x623334 | 1 | 1 |
| 25 | 0x623338 | 0x623340 | 2 | 2 |
| 26 | 0x623344 | 0x623348 | 1 | 1 |
| 27 | 0x62334c | 0x623354 | 2 | 2 |
| 28 | 0x623358 | 0x62336c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x623238\n0x623253"]
    BB1["Block 1\n0x623254\n0x623267"]
    BB2["Block 2\n0x623268\n0x623273"]
    BB3["Block 3\n0x623274\n0x62327b"]
    BB4["Block 4\n0x62327c\n0x623283"]
    BB5["Block 5\n0x623284\n0x62328f"]
    BB6["Block 6\n0x623290\n0x623297"]
    BB7["Block 7\n0x623298\n0x62329f"]
    BB8["Block 8\n0x6232a0\n0x6232a7"]
    BB9["Block 9\n0x6232a8\n0x6232b3"]
    BB10["Block 10\n0x6232b4\n0x6232bb"]
    BB11["Block 11\n0x6232bc\n0x6232c3"]
    BB12["Block 12\n0x6232c4\n0x6232cb"]
    BB13["Block 13\n0x6232cc\n0x6232d7"]
    BB14["Block 14\n0x6232d8\n0x6232df"]
    BB15["Block 15\n0x6232e0\n0x6232e7"]
    BB16["Block 16\n0x6232e8\n0x6232ef"]
    BB17["Block 17\n0x6232f0\n0x6232fb"]
    BB18["Block 18\n0x6232fc\n0x623303"]
    BB19["Block 19\n0x623304\n0x62330b"]
    BB20["Block 20\n0x62330c\n0x623313"]
    BB21["Block 21\n0x623314\n0x62331f"]
    BB22["Block 22\n0x623320\n0x623327"]
    BB23["Block 23\n0x623328\n0x62332f"]
    BB24["Block 24\n0x623330\n0x623337"]
    BB25["Block 25\n0x623338\n0x623343"]
    BB26["Block 26\n0x623344\n0x62334b"]
    BB27["Block 27\n0x62334c\n0x623357"]
    BB28["Block 28\n0x623358\n0x62336f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB3
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x623238 | 0x623253 | 7 |
| 1 | 0x623254 | 0x623267 | 5 |
| 2 | 0x623268 | 0x623273 | 3 |
| 3 | 0x623274 | 0x62327b | 2 |
| 4 | 0x62327c | 0x623283 | 2 |
| 5 | 0x623284 | 0x62328f | 3 |
| 6 | 0x623290 | 0x623297 | 2 |
| 7 | 0x623298 | 0x62329f | 2 |
| 8 | 0x6232a0 | 0x6232a7 | 2 |
| 9 | 0x6232a8 | 0x6232b3 | 3 |
| 10 | 0x6232b4 | 0x6232bb | 2 |
| 11 | 0x6232bc | 0x6232c3 | 2 |
| 12 | 0x6232c4 | 0x6232cb | 2 |
| 13 | 0x6232cc | 0x6232d7 | 3 |
| 14 | 0x6232d8 | 0x6232df | 2 |
| 15 | 0x6232e0 | 0x6232e7 | 2 |
| 16 | 0x6232e8 | 0x6232ef | 2 |
| 17 | 0x6232f0 | 0x6232fb | 3 |
| 18 | 0x6232fc | 0x623303 | 2 |
| 19 | 0x623304 | 0x62330b | 2 |
| 20 | 0x62330c | 0x623313 | 2 |
| 21 | 0x623314 | 0x62331f | 3 |
| 22 | 0x623320 | 0x623327 | 2 |
| 23 | 0x623328 | 0x62332f | 2 |
| 24 | 0x623330 | 0x623337 | 2 |
| 25 | 0x623338 | 0x623343 | 3 |
| 26 | 0x623344 | 0x62334b | 2 |
| 27 | 0x62334c | 0x623357 | 3 |
| 28 | 0x623358 | 0x62336f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CRadar` | `0x322470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x623258` | No | Yes | Delete |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x62327c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x623290` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x6232a0` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x6232b4` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x6232c4` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x6232d8` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x6232e8` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x6232fc` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x62330c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x623320` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x623330` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x623344` | No | Yes | RwTextureDestroy |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x62336c` | No | Yes | Delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9422e8` | — | — | DATA | No | Yes |
| `0x32247c` | CRadar::Shutdown | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a380` | — | — | INDIRECTION | No | Yes |
| `0x8d7528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CRadar::Shutdown | CRadar | WRITE | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

