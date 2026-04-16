# Function: `Update`

> **Qualified Name:** `CCheckpoints::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e4d78` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheckpoints` |
| **Class** | `CCheckpoints` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 181 |
| **Body Range** | `0x7e4d78` .. `0x7e504b` |

## Function Metadata

**Comment:**

specialfx.cpp:4094
DWARF DIE: 128f547
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e4d78
 * Qualified namespace: CCheckpoints
 * Class / struct (namespace): CCheckpoints
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: float | float
 * TYPE: long | long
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
 * TYPE: char | char
 * TYPE: CVector * | CVector
 * TYPE: short | short
 * TYPE: bool | bool
 */

/* specialfx.cpp:4094
   DWARF DIE: 128f547
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheckpoints::Update(void)

{
  bool bVar1;
  short sVar2;
  CVector *this;
  char cVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  
                    /* Unresolved local var: CVector playerPos@[???] */
  CVar10 = FindPlayerCoors(-1);
  lVar4 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    sVar2 = *(short *)((long)&m_aCheckPtArray[0].m_nType + lVar4);
    if (sVar2 == 5) {
      fVar5 = *(float *)((long)&m_aCheckPtArray[0].m_multiSize + lVar4);
      if ((0.5 < fVar5) && ((&m_aCheckPtArray[0].m_rotFlag)[lVar4] != false)) {
        (&m_aCheckPtArray[0].m_rotFlag)[lVar4] = false;
      }
      cVar3 = (&m_aCheckPtArray[0].m_rotFlag)[lVar4];
      if ((fVar5 < -0.5) && (bVar1 = (bool)cVar3 == false, cVar3 = '\x01', bVar1)) {
        (&m_aCheckPtArray[0].m_rotFlag)[lVar4] = true;
      }
      fVar5 = *(float *)(&DAT_00864db0 + (ulong)(cVar3 != '\0') * 4);
      *(float *)((long)&m_aCheckPtArray[0].m_multiSize + lVar4) = fVar5;
      this = (CVector *)((long)&m_aCheckPtArray[0].m_pointDir.super_RwV3d.x + lVar4);
      (this->super_RwV3d).x = (this->super_RwV3d).x + fVar5;
      fVar6 = *(float *)((long)&m_aCheckPtArray[0].m_pointDir.super_RwV3d.z + lVar4);
      *(float *)((long)&m_aCheckPtArray[0].m_pointDir.super_RwV3d.y + lVar4) =
           fVar5 + *(float *)((long)&m_aCheckPtArray[0].m_pointDir.super_RwV3d.y + lVar4);
      *(float *)((long)&m_aCheckPtArray[0].m_pointDir.super_RwV3d.z + lVar4) = fVar5 + fVar6;
      CVector::Normalise(this);
      sVar2 = *(short *)((long)&m_aCheckPtArray[0].m_nType + lVar4);
    }
    if (sVar2 == 8) {
      fVar5 = *(float *)((long)&m_aCheckPtArray[0].m_pos.super_RwV3d.x + lVar4);
      fVar6 = *(float *)((long)&m_aCheckPtArray[0].m_pos.super_RwV3d.y + lVar4);
      fVar7 = *(float *)((long)&m_aCheckPtArray[0].m_fSize + lVar4);
LAB_007e4f94:
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float y@[???]
                       Unresolved local var: float x@[???] */
      fVar6 = ABS(CVar10.super_RwV3d.y - fVar6);
      fVar5 = ABS(CVar10.super_RwV3d.x - fVar5);
      if (fVar7 * fVar7 < fVar6 * fVar6 + fVar5 * fVar5) {
        *(undefined2 *)((long)&m_aCheckPtArray[0].m_nType + lVar4) = 7;
        (&m_aCheckPtArray[0].m_rotFlag)[lVar4] = true;
        *(undefined4 *)((long)&m_aCheckPtArray[0].m_multiSize + lVar4) = 0x3ca3d70a;
      }
      fVar5 = *(float *)((long)&m_aCheckPtArray[0].m_pos.super_RwV3d.z + lVar4);
      if (CVar10.super_RwV3d.z + -0.75 < fVar5) {
        *(float *)((long)&m_aCheckPtArray[0].m_pos.super_RwV3d.z + lVar4) =
             fVar5 + *(float *)((long)&m_aCheckPtArray[0].m_multiSize + lVar4);
      }
    }
    else if (sVar2 == 7) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: float y@[???]
                       Unresolved local var: float x@[???] */
      fVar5 = *(float *)((long)&m_aCheckPtArray[0].m_pos.super_RwV3d.x + lVar4);
      fVar6 = *(float *)((long)&m_aCheckPtArray[0].m_pos.super_RwV3d.y + lVar4);
      fVar7 = *(float *)((long)&m_aCheckPtArray[0].m_fSize + lVar4);
      fVar9 = ABS(CVar10.super_RwV3d.y - fVar6);
      fVar8 = ABS(CVar10.super_RwV3d.x - fVar5);
      if (fVar9 * fVar9 + fVar8 * fVar8 <= fVar7 * fVar7) {
        *(undefined2 *)((long)&m_aCheckPtArray[0].m_nType + lVar4) = 8;
        *(undefined4 *)((long)&m_aCheckPtArray[0].m_multiSize + lVar4) = 0xbdcccccd;
        goto LAB_007e4f94;
      }
      fVar5 = *(float *)((long)&m_aCheckPtArray[0].m_multiSize + lVar4);
      if ((0.2 < fVar5) && ((&m_aCheckPtArray[0].m_rotFlag)[lVar4] != false)) {
        (&m_aCheckPtArray[0].m_rotFlag)[lVar4] = false;
      }
      cVar3 = (&m_aCheckPtArray[0].m_rotFlag)[lVar4];
      if ((fVar5 < -0.2) && (bVar1 = (bool)cVar3 == false, cVar3 = '\x01', bVar1)) {
        (&m_aCheckPtArray[0].m_rotFlag)[lVar4] = true;
      }
      fVar6 = *(float *)(&DAT_00864db8 + (ulong)(cVar3 != '\0') * 4);
      *(float *)((long)&m_aCheckPtArray[0].m_multiSize + lVar4) = fVar5 + fVar6;
      *(float *)((long)&m_aCheckPtArray[0].m_pos.super_RwV3d.z + lVar4) =
           *(float *)((long)&m_aCheckPtArray[0].m_pos.super_RwV3d.z + lVar4) + fVar5 + fVar6;
    }
    else if (sVar2 == 6) {
      fVar5 = *(float *)((long)&m_aCheckPtArray[0].m_multiSize + lVar4);
      if ((0.75 < fVar5) && ((&m_aCheckPtArray[0].m_rotFlag)[lVar4] != false)) {
        (&m_aCheckPtArray[0].m_rotFlag)[lVar4] = false;
      }
      cVar3 = (&m_aCheckPtArray[0].m_rotFlag)[lVar4];
      if ((fVar5 < 0.0) && (bVar1 = (bool)cVar3 == false, cVar3 = '\x01', bVar1)) {
        (&m_aCheckPtArray[0].m_rotFlag)[lVar4] = true;
      }
      fVar6 = *(float *)(&DAT_00864dc0 + (ulong)(cVar3 != '\0') * 4);
      *(float *)((long)&m_aCheckPtArray[0].m_multiSize + lVar4) = fVar5 + fVar6;
      if (fVar5 + fVar6 < 0.0) {
        *(undefined2 *)((long)&m_aCheckPtArray[0].m_nType + lVar4) = 0x101;
      }
    }
    lVar4 = lVar4 + 0x38;
    if (lVar4 == 0x700) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e4da8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x7e4da8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7e4da8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7e4da8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7e4de0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x7e4dfc` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (const, 0xbf400000, 4)` | Floating-point addition |
| 6 | `0x7e4e10` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x7e4e10` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7e4e10` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7e4e10` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7e4e10` | **INT_ADD** | `(unique, 0x10000a44, 8)` | `(unique, 0x10000a3c, 8), (register, 0x4098, 8)` | Integer addition |
| 11 | `0x7e4e10` | **CAST** | `(unique, 0x10000a3c, 8)` | `(unique, 0x10000333, 8)` | Type cast without changing bit representation |
| 12 | `0x7e4e10` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000a44, 8)` | Type cast without changing bit representation |
| 13 | `0x7e4e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 14 | `0x7e4e18` | **CBRANCH** | `` | `(ram, 0x7e4e94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7e4e20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x7e4e20` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7e4e20` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100002a3, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7e4e20` | **INT_ADD** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000a4c, 8), (register, 0x4098, 8)` | Integer addition |
| 19 | `0x7e4e20` | **CAST** | `(unique, 0x10000a4c, 8)` | `(unique, 0x100004c3, 8)` | Type cast without changing bit representation |
| 20 | `0x7e4e20` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a54, 8)` | Type cast without changing bit representation |
| 21 | `0x7e4e28` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 22 | `0x7e4e28` | **CBRANCH** | `` | `(ram, 0x7e4e38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7e4e2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x7e4e2c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7e4e2c` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x100000e3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7e4e2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004db, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7e4e30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x7e4e30` | **CBRANCH** | `` | `(ram, 0x7e4e38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7e4e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x7e4e34` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7e4e34` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100000f3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7e4e34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f3, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7e4e38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x7e4e38` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7e4e38` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000103, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7e4e38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000050b, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7e4e3c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| 38 | `0x7e4e40` | **CBRANCH** | `` | `(ram, 0x7e4e54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7e4e44` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x7e4e48` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000a5c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x7e4e48` | **CBRANCH** | `` | `(ram, 0x7e4e58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7e4e48` | **COPY** | `(unique, 0x10000a36, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 43 | `0x7e4e48` | **CAST** | `(unique, 0x10000a5c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 44 | `0x7e4e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 45 | `0x7e4e4c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7e4e4c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x10000113, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7e4e4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000523, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7e4e50` | **BRANCH** | `` | `(ram, 0x7e4e58, 1)` | Unconditional jump to target address |
| 49 | `0x7e4e58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x7e4e58` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x10000a36, 1), (unique, 0x10000a36, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7e4e5c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x7e4e60` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 53 | `0x7e4e60` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000a3, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7e4e60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a5d, 8)` | Load value from memory address |
| 55 | `0x7e4e60` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0x864db0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7e4e60` | **CAST** | `(unique, 0x10000a5d, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 57 | `0x7e4e64` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7e4e64` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7e4e64` | **INT_ADD** | `(unique, 0x10000a6d, 8)` | `(unique, 0x10000a65, 8), (register, 0x4098, 8)` | Integer addition |
| 60 | `0x7e4e64` | **CAST** | `(unique, 0x10000a65, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 61 | `0x7e4e64` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a6d, 8)` | Type cast without changing bit representation |
| 62 | `0x7e4e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x7e4e6c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7e4e6c` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x100002b3, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7e4e6c` | **INT_ADD** | `(unique, 0x10000a7d, 8)` | `(unique, 0x10000a75, 8), (register, 0x4098, 8)` | Integer addition |
| 66 | `0x7e4e6c` | **CAST** | `(unique, 0x10000a75, 8)` | `(unique, 0x1000053b, 8)` | Type cast without changing bit representation |
| 67 | `0x7e4e6c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7d, 8)` | Type cast without changing bit representation |
| 68 | `0x7e4e70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000836, 8)` | Load value from memory address |
| 69 | `0x7e4e70` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7e4e70` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7e4e70` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x10000233, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7e4e70` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7e4e70` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7e4e70` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(unique, 0x1000083e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7e4e70` | **INT_ADD** | `(unique, 0x10000a8d, 8)` | `(unique, 0x10000a85, 8), (register, 0x4098, 8)` | Integer addition |
| 76 | `0x7e4e70` | **CAST** | `(unique, 0x10000a85, 8)` | `(unique, 0x10000916, 8)` | Type cast without changing bit representation |
| 77 | `0x7e4e70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a8d, 8)` | Type cast without changing bit representation |
| 78 | `0x7e4e74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 79 | `0x7e4e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084e, 8), (register, 0x5020, 4)` | Store value to memory address |
| 80 | `0x7e4e78` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7e4e78` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7e4e7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 83 | `0x7e4e7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 84 | `0x7e4e7c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7e4e7c` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7e4e7c` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000243, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7e4e7c` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x10000263, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7e4e7c` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7e4e7c` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7e4e7c` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x10000856, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7e4e7c` | **INT_ADD** | `(unique, 0x10000a9d, 8)` | `(unique, 0x10000a95, 8), (register, 0x4098, 8)` | Integer addition |
| 92 | `0x7e4e7c` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0x10000866, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7e4e7c` | **INT_ADD** | `(unique, 0x10000aad, 8)` | `(unique, 0x10000aa5, 8), (register, 0x4098, 8)` | Integer addition |
| 94 | `0x7e4e7c` | **CAST** | `(unique, 0x10000a95, 8)` | `(unique, 0x1000092e, 8)` | Type cast without changing bit representation |
| 95 | `0x7e4e7c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000a9d, 8)` | Type cast without changing bit representation |
| 96 | `0x7e4e7c` | **CAST** | `(unique, 0x10000aa5, 8)` | `(unique, 0x10000946, 8)` | Type cast without changing bit representation |
| 97 | `0x7e4e7c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000aad, 8)` | Type cast without changing bit representation |
| 98 | `0x7e4e80` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 99 | `0x7e4e84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 100 | `0x7e4e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 101 | `0x7e4e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 102 | `0x7e4e88` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7e4e88` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7e4e88` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x10000253, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7e4e88` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x10000273, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7e4e88` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7e4e88` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7e4e88` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x10000876, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7e4e88` | **INT_ADD** | `(unique, 0x10000abd, 8)` | `(unique, 0x10000ab5, 8), (register, 0x4098, 8)` | Integer addition |
| 110 | `0x7e4e88` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x10000886, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7e4e88` | **INT_ADD** | `(unique, 0x10000acd, 8)` | `(unique, 0x10000ac5, 8), (register, 0x4098, 8)` | Integer addition |
| 112 | `0x7e4e88` | **CAST** | `(unique, 0x10000ab5, 8)` | `(unique, 0x1000095e, 8)` | Type cast without changing bit representation |
| 113 | `0x7e4e88` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000abd, 8)` | Type cast without changing bit representation |
| 114 | `0x7e4e88` | **CAST** | `(unique, 0x10000ac5, 8)` | `(unique, 0x10000976, 8)` | Type cast without changing bit representation |
| 115 | `0x7e4e88` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000acd, 8)` | Type cast without changing bit representation |
| 116 | `0x7e4e8c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 117 | `0x7e4e90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 118 | `0x7e4e94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000007e, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| 119 | `0x7e4e94` | **MULTIEQUAL** | `(unique, 0x1000007e, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7e4e98` | **CBRANCH** | `` | `(ram, 0x7e4ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7e4e9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000007e, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| 122 | `0x7e4ea0` | **CBRANCH** | `` | `(ram, 0x7e4ef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7e4ea4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000007e, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| 124 | `0x7e4ea8` | **CBRANCH** | `` | `(ram, 0x7e5014, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7e4eb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x7e4eb0` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7e4eb0` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7e4eb0` | **INT_ADD** | `(unique, 0x10000bf6, 8)` | `(unique, 0x10000bee, 8), (register, 0x4098, 8)` | Integer addition |
| 129 | `0x7e4eb0` | **CAST** | `(unique, 0x10000bee, 8)` | `(unique, 0x100005cb, 8)` | Type cast without changing bit representation |
| 130 | `0x7e4eb0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000bf6, 8)` | Type cast without changing bit representation |
| 131 | `0x7e4eb8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 132 | `0x7e4eb8` | **CBRANCH** | `` | `(ram, 0x7e4ec8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7e4ebc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x7e4ebc` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7e4ebc` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x10000123, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7e4ebc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e3, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x7e4ec0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x7e4ec0` | **CBRANCH** | `` | `(ram, 0x7e4ec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7e4ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 140 | `0x7e4ec4` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7e4ec4` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x10000133, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7e4ec4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005fb, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7e4ec8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x7e4ec8` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7e4ec8` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x10000143, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7e4ec8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000613, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7e4ecc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 148 | `0x7e4ed0` | **CBRANCH** | `` | `(ram, 0x7e4f60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7e4ed4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 150 | `0x7e4ed8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000bfe, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 151 | `0x7e4ed8` | **CBRANCH** | `` | `(ram, 0x7e4f64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 152 | `0x7e4ed8` | **COPY** | `(unique, 0x10000a38, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 153 | `0x7e4ed8` | **CAST** | `(unique, 0x10000bfe, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 154 | `0x7e4edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 155 | `0x7e4edc` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7e4edc` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x10000153, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7e4edc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000062b, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x7e4ee0` | **BRANCH** | `` | `(ram, 0x7e4f64, 1)` | Unconditional jump to target address |
| 159 | `0x7e4ee8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 160 | `0x7e4ee8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 161 | `0x7e4ee8` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7e4ee8` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7e4ee8` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x100001b3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7e4ee8` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x100001d3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7e4ee8` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x10000643, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7e4ee8` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x1000065b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7e4ee8` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x10000896, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7e4ee8` | **INT_ADD** | `(unique, 0x10000add, 8)` | `(unique, 0x10000ad5, 8), (register, 0x4098, 8)` | Integer addition |
| 169 | `0x7e4ee8` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x100008a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7e4ee8` | **INT_ADD** | `(unique, 0x10000aed, 8)` | `(unique, 0x10000ae5, 8), (register, 0x4098, 8)` | Integer addition |
| 171 | `0x7e4ee8` | **CAST** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000986, 8)` | Type cast without changing bit representation |
| 172 | `0x7e4ee8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000add, 8)` | Type cast without changing bit representation |
| 173 | `0x7e4ee8` | **CAST** | `(unique, 0x10000ae5, 8)` | `(unique, 0x1000099e, 8)` | Type cast without changing bit representation |
| 174 | `0x7e4ee8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000aed, 8)` | Type cast without changing bit representation |
| 175 | `0x7e4eec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x7e4eec` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7e4eec` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x10000283, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7e4eec` | **INT_ADD** | `(unique, 0x10000afd, 8)` | `(unique, 0x10000af5, 8), (register, 0x4098, 8)` | Integer addition |
| 179 | `0x7e4eec` | **CAST** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000673, 8)` | Type cast without changing bit representation |
| 180 | `0x7e4eec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000afd, 8)` | Type cast without changing bit representation |
| 181 | `0x7e4ef0` | **BRANCH** | `` | `(ram, 0x7e4f94, 1)` | Unconditional jump to target address |
| 182 | `0x7e4ef4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7e4ef4` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7e4ef4` | **INT_ADD** | `(unique, 0x10000b0d, 8)` | `(unique, 0x10000b05, 8), (register, 0x4098, 8)` | Integer addition |
| 185 | `0x7e4ef4` | **CAST** | `(unique, 0x10000b05, 8)` | `(unique, 0x100003fb, 8)` | Type cast without changing bit representation |
| 186 | `0x7e4ef4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000b0d, 8)` | Type cast without changing bit representation |
| 187 | `0x7e4ef8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 188 | `0x7e4ef8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 189 | `0x7e4ef8` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7e4ef8` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7e4ef8` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x100001c3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7e4ef8` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x100001e3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7e4ef8` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7e4ef8` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x100006a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7e4ef8` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0x100008b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7e4ef8` | **INT_ADD** | `(unique, 0x10000b1d, 8)` | `(unique, 0x10000b15, 8), (register, 0x4098, 8)` | Integer addition |
| 197 | `0x7e4ef8` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(unique, 0x100008c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7e4ef8` | **INT_ADD** | `(unique, 0x10000b2d, 8)` | `(unique, 0x10000b25, 8), (register, 0x4098, 8)` | Integer addition |
| 199 | `0x7e4ef8` | **CAST** | `(unique, 0x10000b15, 8)` | `(unique, 0x100009ae, 8)` | Type cast without changing bit representation |
| 200 | `0x7e4ef8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000b1d, 8)` | Type cast without changing bit representation |
| 201 | `0x7e4ef8` | **CAST** | `(unique, 0x10000b25, 8)` | `(unique, 0x100009c6, 8)` | Type cast without changing bit representation |
| 202 | `0x7e4ef8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b2d, 8)` | Type cast without changing bit representation |
| 203 | `0x7e4efc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x7e4efc` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7e4efc` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x10000293, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7e4efc` | **INT_ADD** | `(unique, 0x10000b3d, 8)` | `(unique, 0x10000b35, 8), (register, 0x4098, 8)` | Integer addition |
| 207 | `0x7e4efc` | **CAST** | `(unique, 0x10000b35, 8)` | `(unique, 0x100006bb, 8)` | Type cast without changing bit representation |
| 208 | `0x7e4efc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b3d, 8)` | Type cast without changing bit representation |
| 209 | `0x7e4f00` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 210 | `0x7e4f04` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 211 | `0x7e4f08` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 212 | `0x7e4f0c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 213 | `0x7e4f10` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 214 | `0x7e4f14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 215 | `0x7e4f14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 216 | `0x7e4f18` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 217 | `0x7e4f20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 218 | `0x7e4f20` | **CBRANCH** | `` | `(ram, 0x7e4f88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x7e4f24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x7e4f24` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7e4f24` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x100002d3, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7e4f24` | **INT_ADD** | `(unique, 0x10000bad, 8)` | `(unique, 0x10000ba5, 8), (register, 0x4098, 8)` | Integer addition |
| 223 | `0x7e4f24` | **CAST** | `(unique, 0x10000ba5, 8)` | `(unique, 0x100006d3, 8)` | Type cast without changing bit representation |
| 224 | `0x7e4f24` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000bad, 8)` | Type cast without changing bit representation |
| 225 | `0x7e4f2c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 226 | `0x7e4f2c` | **CBRANCH** | `` | `(ram, 0x7e4f40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 227 | `0x7e4f34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x7e4f34` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7e4f34` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x10000163, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7e4f34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006eb, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x7e4f38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 232 | `0x7e4f38` | **CBRANCH** | `` | `(ram, 0x7e4f40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 233 | `0x7e4f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 234 | `0x7e4f3c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7e4f3c` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x10000173, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7e4f3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000703, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x7e4f44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 238 | `0x7e4f44` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7e4f44` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000183, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7e4f44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000071b, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7e4f48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point less-than |
| 242 | `0x7e4f4c` | **CBRANCH** | `` | `(ram, 0x7e4fe8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 243 | `0x7e4f50` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 244 | `0x7e4f54` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000bb5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 245 | `0x7e4f54` | **CBRANCH** | `` | `(ram, 0x7e4fec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 246 | `0x7e4f54` | **COPY** | `(unique, 0x10000a3a, 1)` | `(register, 0x4050, 1)` | Direct copy/assignment of a value |
| 247 | `0x7e4f54` | **CAST** | `(unique, 0x10000bb5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 248 | `0x7e4f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 249 | `0x7e4f58` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7e4f58` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x10000193, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7e4f58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000733, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x7e4f5c` | **BRANCH** | `` | `(ram, 0x7e4fec, 1)` | Unconditional jump to target address |
| 253 | `0x7e4f64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 254 | `0x7e4f64` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x10000a38, 1), (unique, 0x10000a38, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7e4f68` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 256 | `0x7e4f6c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 257 | `0x7e4f6c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000b3, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x7e4f6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bff, 8)` | Load value from memory address |
| 259 | `0x7e4f6c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0x864dc0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7e4f6c` | **CAST** | `(unique, 0x10000bff, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 261 | `0x7e4f70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 262 | `0x7e4f74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 263 | `0x7e4f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 264 | `0x7e4f78` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7e4f78` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x100002e3, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7e4f78` | **INT_ADD** | `(unique, 0x10000c0f, 8)` | `(unique, 0x10000c07, 8), (register, 0x4098, 8)` | Integer addition |
| 267 | `0x7e4f78` | **CAST** | `(unique, 0x10000c07, 8)` | `(unique, 0x1000074b, 8)` | Type cast without changing bit representation |
| 268 | `0x7e4f78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c0f, 8)` | Type cast without changing bit representation |
| 269 | `0x7e4f7c` | **CBRANCH** | `` | `(ram, 0x7e5014, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 270 | `0x7e4f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x101, 2)` | Store value to memory address |
| 271 | `0x7e4f80` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7e4f80` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7e4f80` | **INT_ADD** | `(unique, 0x10000c1f, 8)` | `(unique, 0x10000c17, 8), (register, 0x4098, 8)` | Integer addition |
| 274 | `0x7e4f80` | **CAST** | `(unique, 0x10000c17, 8)` | `(unique, 0x10000453, 8)` | Type cast without changing bit representation |
| 275 | `0x7e4f80` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000c1f, 8)` | Type cast without changing bit representation |
| 276 | `0x7e4f84` | **BRANCH** | `` | `(ram, 0x7e5014, 1)` | Unconditional jump to target address |
| 277 | `0x7e4f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x8, 2)` | Store value to memory address |
| 278 | `0x7e4f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbdcccccd, 4)` | Store value to memory address |
| 279 | `0x7e4f90` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7e4f90` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x100002f3, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7e4f90` | **INT_ADD** | `(unique, 0x10000b4d, 8)` | `(unique, 0x10000b45, 8), (register, 0x4098, 8)` | Integer addition |
| 282 | `0x7e4f90` | **CAST** | `(unique, 0x10000b45, 8)` | `(unique, 0x10000763, 8)` | Type cast without changing bit representation |
| 283 | `0x7e4f90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b4d, 8)` | Type cast without changing bit representation |
| 284 | `0x7e4f94` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 285 | `0x7e4f94` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7e4f94` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7e4f94` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7e4f98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 289 | `0x7e4f9c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 290 | `0x7e4fa0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 291 | `0x7e4fa4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 292 | `0x7e4fa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 293 | `0x7e4fa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 294 | `0x7e4fac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 295 | `0x7e4fb4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 296 | `0x7e4fb4` | **CBRANCH** | `` | `(ram, 0x7e4fc8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 297 | `0x7e4fb8` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7e4fb8` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7e4fb8` | **INT_ADD** | `(unique, 0x10000b5d, 8)` | `(unique, 0x10000b55, 8), (register, 0x4098, 8)` | Integer addition |
| 300 | `0x7e4fb8` | **CAST** | `(unique, 0x10000b55, 8)` | `(unique, 0x1000046b, 8)` | Type cast without changing bit representation |
| 301 | `0x7e4fb8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000b5d, 8)` | Type cast without changing bit representation |
| 302 | `0x7e4fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x7, 2)` | Store value to memory address |
| 303 | `0x7e4fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 304 | `0x7e4fc0` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7e4fc0` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x100001a3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7e4fc0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000077b, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x7e4fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3ca3d70a, 4)` | Store value to memory address |
| 308 | `0x7e4fc4` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7e4fc4` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x10000303, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7e4fc4` | **INT_ADD** | `(unique, 0x10000b6d, 8)` | `(unique, 0x10000b65, 8), (register, 0x4098, 8)` | Integer addition |
| 311 | `0x7e4fc4` | **CAST** | `(unique, 0x10000b65, 8)` | `(unique, 0x10000793, 8)` | Type cast without changing bit representation |
| 312 | `0x7e4fc4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b6d, 8)` | Type cast without changing bit representation |
| 313 | `0x7e4fcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x7e4fcc` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7e4fcc` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x100001f3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7e4fcc` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(unique, 0x100007ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7e4fcc` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x100008d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7e4fcc` | **INT_ADD** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000b75, 8), (register, 0x4098, 8)` | Integer addition |
| 319 | `0x7e4fcc` | **CAST** | `(unique, 0x10000b75, 8)` | `(unique, 0x100009de, 8)` | Type cast without changing bit representation |
| 320 | `0x7e4fcc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b7d, 8)` | Type cast without changing bit representation |
| 321 | `0x7e4fd4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 322 | `0x7e4fd4` | **CBRANCH** | `` | `(ram, 0x7e5014, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 323 | `0x7e4fd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x7e4fd8` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7e4fd8` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x10000313, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7e4fd8` | **INT_ADD** | `(unique, 0x10000b8d, 8)` | `(unique, 0x10000b85, 8), (register, 0x4098, 8)` | Integer addition |
| 327 | `0x7e4fd8` | **CAST** | `(unique, 0x10000b85, 8)` | `(unique, 0x100007c3, 8)` | Type cast without changing bit representation |
| 328 | `0x7e4fd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b8d, 8)` | Type cast without changing bit representation |
| 329 | `0x7e4fdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 330 | `0x7e4fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 331 | `0x7e4fe0` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7e4fe0` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x10000203, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7e4fe0` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(unique, 0x100007db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7e4fe0` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(unique, 0x100008e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7e4fe0` | **INT_ADD** | `(unique, 0x10000b9d, 8)` | `(unique, 0x10000b95, 8), (register, 0x4098, 8)` | Integer addition |
| 336 | `0x7e4fe0` | **CAST** | `(unique, 0x10000b95, 8)` | `(unique, 0x100009f6, 8)` | Type cast without changing bit representation |
| 337 | `0x7e4fe0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b9d, 8)` | Type cast without changing bit representation |
| 338 | `0x7e4fe4` | **BRANCH** | `` | `(ram, 0x7e5014, 1)` | Unconditional jump to target address |
| 339 | `0x7e4fec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 340 | `0x7e4fec` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x10000a3a, 1), (unique, 0x10000a3a, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7e4ff4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 342 | `0x7e4ffc` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 343 | `0x7e4ffc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000ab, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x7e4ffc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb6, 8)` | Load value from memory address |
| 345 | `0x7e4ffc` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0x864db8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7e4ffc` | **CAST** | `(unique, 0x10000bb6, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 347 | `0x7e5000` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 348 | `0x7e5004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 349 | `0x7e5004` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7e5004` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x10000323, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7e5004` | **INT_ADD** | `(unique, 0x10000bc6, 8)` | `(unique, 0x10000bbe, 8), (register, 0x4098, 8)` | Integer addition |
| 352 | `0x7e5004` | **CAST** | `(unique, 0x10000bbe, 8)` | `(unique, 0x100007f3, 8)` | Type cast without changing bit representation |
| 353 | `0x7e5004` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000bc6, 8)` | Type cast without changing bit representation |
| 354 | `0x7e5008` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x7e5008` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7e5008` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(unique, 0x10000213, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7e5008` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(unique, 0x1000080b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7e5008` | **PTRSUB** | `(unique, 0x10000a0e, 8)` | `(unique, 0x100008f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7e5008` | **INT_ADD** | `(unique, 0x10000bd6, 8)` | `(unique, 0x10000bce, 8), (register, 0x4098, 8)` | Integer addition |
| 360 | `0x7e5008` | **CAST** | `(unique, 0x10000bce, 8)` | `(unique, 0x10000a0e, 8)` | Type cast without changing bit representation |
| 361 | `0x7e5008` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd6, 8)` | Type cast without changing bit representation |
| 362 | `0x7e500c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 363 | `0x7e5010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 364 | `0x7e5010` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7e5010` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x10000223, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7e5010` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(unique, 0x10000823, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7e5010` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(unique, 0x10000906, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7e5010` | **INT_ADD** | `(unique, 0x10000be6, 8)` | `(unique, 0x10000bde, 8), (register, 0x4098, 8)` | Integer addition |
| 369 | `0x7e5010` | **CAST** | `(unique, 0x10000bde, 8)` | `(unique, 0x10000a26, 8)` | Type cast without changing bit representation |
| 370 | `0x7e5010` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000be6, 8)` | Type cast without changing bit representation |
| 371 | `0x7e5014` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Integer addition |
| 372 | `0x7e5018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x700, 8)` | Integer equality comparison (==) |
| 373 | `0x7e501c` | **CBRANCH** | `` | `(ram, 0x7e4e10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 374 | `0x7e5048` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5040, 4) | ? | — | 759 | 1283 | 524 |
| fVar7 | (register, 0x5040, 4) | ? | — | 557 | 1283 | 726 |
| fVar7 | (register, 0x5040, 4) | ? | — | 856 | 1283 | 427 |
| fVar6 | (register, 0x5020, 4) | ? | — | 732 | 1254 | 522 |
| fVar6 | (register, 0x5020, 4) | ? | — | 551 | 1254 | 703 |
| fVar6 | (register, 0x5020, 4) | ? | — | 850 | 1254 | 404 |
| fVar6 | (register, 0x5020, 4) | ? | — | 742 | 752 | 10 |
| fVar6 | (register, 0x5020, 4) | ? | — | 700 | 705 | 5 |
| fVar6 | (register, 0x5020, 4) | ? | — | 404 | 409 | 5 |
| fVar6 | (register, 0x5040, 4) | ? | — | 269 | 279 | 10 |
| fVar5 | (register, 0x5000, 4) | ? | — | 166 | 1544 | 1378 |
| fVar5 | (register, 0x5000, 4) | ? | — | 234 | 279 | 45 |
| fVar5 | (register, 0x5000, 4) | ? | — | 737 | 1223 | 486 |
| fVar5 | (register, 0x5000, 4) | ? | — | 545 | 1223 | 678 |
| fVar5 | (register, 0x5000, 4) | ? | — | 844 | 1223 | 379 |
| fVar5 | (register, 0x5000, 4) | ? | — | 747 | 757 | 10 |
| fVar5 | (register, 0x5000, 4) | ? | — | 802 | 828 | 26 |
| fVar5 | (register, 0x5000, 4) | ? | — | 610 | 1588 | 978 |
| fVar5 | (register, 0x5000, 4) | ? | — | 335 | 1567 | 1232 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 441 | 1206 | 765 |
| lVar4 | (register, 0x4098, 8) | ? | — | 441 | 2064 | 1623 |
| lVar4 | (register, 0x4098, 8) | ? | — | 94 | 1206 | 1112 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 61 | 870 | 809 |
| fVar9 | (register, 0x5080, 4) | ? | — | 572 | 582 | 10 |
| fVar8 | (register, 0x5060, 4) | ? | — | 577 | 587 | 10 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 196 | 2075 | 1879 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 654 | 2119 | 1465 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 365 | 2129 | 1764 |
| cVar3 | (unique, 0x10000a36, 1) | ? | — | 1748 | 2065 | 317 |
| cVar3 | (unique, 0x10000a38, 1) | ? | — | 1751 | 2067 | 316 |
| cVar3 | (unique, 0x10000a3a, 1) | ? | — | 1754 | 2069 | 315 |
| cVar3 | (register, 0x4048, 1) | ? | — | 224 | 1748 | 1524 |
| cVar3 | (register, 0x4048, 1) | ? | — | 394 | 1751 | 1357 |
| cVar3 | (register, 0x4050, 1) | ? | — | 682 | 1754 | 1072 |
| this | (register, 0x4000, 8) | ? | — | 289 | 2082 | 1793 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 291 | 1630 | 1339 |
| sVar2 | (unique, 0x4a900, 2) | ? | — | 144 | 1630 | 1486 |
| sVar2 | (unique, 0x1000007e, 2) | ? | — | 298 | 1630 | 1332 |
| bVar1 | (unique, 0x31300, 1) | ? | — | 213 | 214 | 1 |
| bVar1 | (unique, 0x31300, 1) | ? | — | 671 | 672 | 1 |
| bVar1 | (unique, 0x31300, 1) | ? | — | 383 | 384 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5040, 4) | 0x7e4f94 | FLOAT_MULT@0x7e4fac, FLOAT_MULT@0x7e4fac |
| fVar6 | (register, 0x5020, 4) | 0x7e4f94 | FLOAT_SUB@0x7e4f94 |
| fVar5 | (register, 0x5000, 4) | 0x7e4f94 | FLOAT_SUB@0x7e4f98 |
| lVar4 | (register, 0x4098, 8) | 0x7e4e10 | INT_ADD@0x7e4e10, INT_ADD@0x7e4e20, PTRADD@0x7e4e2c, PTRADD@0x7e4e34, PTRADD@0x7e4e38, ... |
| cVar3 | (register, 0x4048, 1) | 0x7e4e58 | INT_NOTEQUAL@0x7e4e58 |
| cVar3 | (register, 0x4048, 1) | 0x7e4f64 | INT_NOTEQUAL@0x7e4f64 |
| cVar3 | (register, 0x4050, 1) | 0x7e4fec | INT_NOTEQUAL@0x7e4fec |
| sVar2 | (unique, 0x1000007e, 2) | 0x7e4e94 | INT_EQUAL@0x7e4e94, INT_EQUAL@0x7e4e9c, INT_EQUAL@0x7e4ea4 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 156

## Decompiler AST

Nodes: 787 | Edges: 786

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e4d78 | — |
| block_1 | BlockNode | B1 | 0x7e4e10 | — |
| block_2 | BlockNode | B2 | 0x7e4e1c | — |
| block_3 | BlockNode | B3 | 0x7e4e2c | — |
| block_4 | BlockNode | B4 | 0x7e4e34 | — |
| block_5 | BlockNode | B5 | 0x7e4e38 | — |
| block_6 | BlockNode | B6 | 0x7e4e44 | — |
| block_7 | BlockNode | B7 | 0x7e4e4c | — |
| block_8 | BlockNode | B8 | 0x7e4e58 | — |
| block_9 | BlockNode | B9 | 0x7e4e94 | — |
| block_10 | BlockNode | B10 | 0x7e4ee4 | — |
| block_11 | BlockNode | B11 | 0x7e4e9c | — |
| block_12 | BlockNode | B12 | 0x7e4ef4 | — |
| block_13 | BlockNode | B13 | 0x7e4f88 | — |
| block_14 | BlockNode | B14 | 0x7e4f94 | — |
| block_15 | BlockNode | B15 | 0x7e4fb8 | — |
| block_16 | BlockNode | B16 | 0x7e4fc8 | — |
| block_17 | BlockNode | B17 | 0x7e4fd8 | — |
| block_18 | BlockNode | B18 | 0x7e4f24 | — |
| block_19 | BlockNode | B19 | 0x7e4f30 | — |
| block_20 | BlockNode | B20 | 0x7e4f3c | — |
| block_21 | BlockNode | B21 | 0x7e4f40 | — |
| block_22 | BlockNode | B22 | 0x7e4f50 | — |
| block_23 | BlockNode | B23 | 0x7e4f58 | — |
| block_24 | BlockNode | B24 | 0x7e4fec | — |
| block_25 | BlockNode | B25 | 0x7e4ea4 | — |
| block_26 | BlockNode | B26 | 0x7e4eac | — |
| block_27 | BlockNode | B27 | 0x7e4ebc | — |
| block_28 | BlockNode | B28 | 0x7e4ec4 | — |
| block_29 | BlockNode | B29 | 0x7e4ec8 | — |
| block_30 | BlockNode | B30 | 0x7e4ed4 | — |
| block_31 | BlockNode | B31 | 0x7e4edc | — |
| block_32 | BlockNode | B32 | 0x7e4f64 | — |
| block_33 | BlockNode | B33 | 0x7e4f80 | — |
| block_34 | BlockNode | B34 | 0x7e5014 | — |
| block_35 | BlockNode | B35 | 0x7e5020 | — |
| stmt_0 | StmtNode | call | 0x7e4da8 | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e4da8 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e4da8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e4da8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e4de0 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e4dfc | 5 |
| expr_11 | ExprNode | (register, 0x5180, 4) (register, 0x5040, 4), (const, 0xbf400000, 4) | — | — |
| stmt_12 | StmtNode | load | 0x7e4e10 | 6 |
| expr_13 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e4e10 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e4e10 | 8 |
| expr_17 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e4e10 | 9 |
| expr_19 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e4e10 | 10 |
| expr_21 | ExprNode | (unique, 0x10000a44, 8) (unique, 0x10000a3c, 8), (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e4e10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000a3c, 8) (unique, 0x10000333, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e4e10 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000a44, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e4e14 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x5, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x7e4e18 | 14 |
| expr_29 | ExprNode | None (ram, 0x7e4e94, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7e4e20 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e4e20 | 16 |
| expr_33 | ExprNode | (unique, 0x100002a3, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e4e20 | 17 |
| expr_35 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100002a3, 8), (const, 0x34, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e4e20 | 18 |
| expr_37 | ExprNode | (unique, 0x10000a54, 8) (unique, 0x10000a4c, 8), (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e4e20 | 19 |
| expr_39 | ExprNode | (unique, 0x10000a4c, 8) (unique, 0x100004c3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e4e20 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a54, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e4e28 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7e4e28 | 22 |
| expr_45 | ExprNode | None (ram, 0x7e4e38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7e4e2c | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e4e2c | 24 |
| expr_49 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e4e2c | 25 |
| expr_51 | ExprNode | (unique, 0x100004db, 8) (unique, 0x100000e3, 8), (const, 0x3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e4e2c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004db, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x7e4e30 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x7e4e30 | 28 |
| expr_57 | ExprNode | None (ram, 0x7e4e38, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | store | 0x7e4e34 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e4e34 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e4e34 | 31 |
| expr_63 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x100000f3, 8), (const, 0x3, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e4e34 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004f3, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | load | 0x7e4e38 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e4e38 | 34 |
| expr_69 | ExprNode | (unique, 0x10000103, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e4e38 | 35 |
| expr_71 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x10000103, 8), (const, 0x3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e4e38 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000050b, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x7e4e3c | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7e4e40 | 38 |
| expr_77 | ExprNode | None (ram, 0x7e4e54, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e4e44 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e4e48 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000a5c, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x7e4e48 | 41 |
| expr_83 | ExprNode | None (ram, 0x7e4e58, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e4e48 | 42 |
| expr_85 | ExprNode | (unique, 0x10000a36, 1) (register, 0x4048, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e4e48 | 43 |
| expr_87 | ExprNode | (unique, 0x10000a5c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | store | 0x7e4e4c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e4e4c | 45 |
| expr_91 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e4e4c | 46 |
| expr_93 | ExprNode | (unique, 0x10000523, 8) (unique, 0x10000113, 8), (const, 0x3, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e4e4c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000523, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | branch | 0x7e4e50 | 48 |
| expr_97 | ExprNode | None (ram, 0x7e4e58, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e4e58 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4048, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e4e58 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 1) (unique, 0x10000a36, 1), (unique, 0x10000a36, 1), (uniq... | — | — |
| stmt_102 | StmtNode | assignment | 0x7e4e5c | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e4e60 | 52 |
| expr_105 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e4e60 | 53 |
| expr_107 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000a3, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_108 | StmtNode | load | 0x7e4e60 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000a5d, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e4e60 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0x864db0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e4e60 | 56 |
| expr_113 | ExprNode | (unique, 0x10000a5d, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e4e64 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e4e64 | 58 |
| expr_117 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e4e64 | 59 |
| expr_119 | ExprNode | (unique, 0x10000a6d, 8) (unique, 0x10000a65, 8), (register, 0x4098, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e4e64 | 60 |
| expr_121 | ExprNode | (unique, 0x10000a65, 8) (unique, 0x1000036b, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e4e64 | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000a6d, 8) | — | — |
| stmt_124 | StmtNode | store | 0x7e4e6c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e4e6c | 63 |
| expr_127 | ExprNode | (unique, 0x100002b3, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e4e6c | 64 |
| expr_129 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x100002b3, 8), (const, 0x34, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e4e6c | 65 |
| expr_131 | ExprNode | (unique, 0x10000a7d, 8) (unique, 0x10000a75, 8), (register, 0x4098, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e4e6c | 66 |
| expr_133 | ExprNode | (unique, 0x10000a75, 8) (unique, 0x1000053b, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e4e6c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a7d, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7e4e70 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000836, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e4e70 | 69 |
| expr_139 | ExprNode | (unique, 0x10000233, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e4e70 | 70 |
| expr_141 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e4e70 | 71 |
| expr_143 | ExprNode | (unique, 0x10000553, 8) (unique, 0x10000233, 8), (const, 0x1c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e4e70 | 72 |
| expr_145 | ExprNode | (unique, 0x10000836, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e4e70 | 73 |
| expr_147 | ExprNode | (unique, 0x1000083e, 8) (unique, 0x10000553, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e4e70 | 74 |
| expr_149 | ExprNode | (unique, 0x10000916, 8) (unique, 0x1000083e, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e4e70 | 75 |
| expr_151 | ExprNode | (unique, 0x10000a8d, 8) (unique, 0x10000a85, 8), (register, 0x4098, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e4e70 | 76 |
| expr_153 | ExprNode | (unique, 0x10000a85, 8) (unique, 0x10000916, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e4e70 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a8d, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e4e74 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | store | 0x7e4e78 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000084e, 8), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e4e78 | 80 |
| expr_161 | ExprNode | (unique, 0x10000393, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e4e78 | 81 |
| expr_163 | ExprNode | (unique, 0x1000084e, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7e4e7c | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_166 | StmtNode | load | 0x7e4e7c | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e4e7c | 84 |
| expr_169 | ExprNode | (unique, 0x10000243, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e4e7c | 85 |
| expr_171 | ExprNode | (unique, 0x10000263, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e4e7c | 86 |
| expr_173 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x10000243, 8), (const, 0x1c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e4e7c | 87 |
| expr_175 | ExprNode | (unique, 0x10000583, 8) (unique, 0x10000263, 8), (const, 0x1c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e4e7c | 88 |
| expr_177 | ExprNode | (unique, 0x10000856, 8) (unique, 0x1000056b, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e4e7c | 89 |
| expr_179 | ExprNode | (unique, 0x10000866, 8) (unique, 0x10000583, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e4e7c | 90 |
| expr_181 | ExprNode | (unique, 0x1000092e, 8) (unique, 0x10000856, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e4e7c | 91 |
| expr_183 | ExprNode | (unique, 0x10000a9d, 8) (unique, 0x10000a95, 8), (register, 0x4098, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e4e7c | 92 |
| expr_185 | ExprNode | (unique, 0x10000946, 8) (unique, 0x10000866, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e4e7c | 93 |
| expr_187 | ExprNode | (unique, 0x10000aad, 8) (unique, 0x10000aa5, 8), (register, 0x4098, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e4e7c | 94 |
| expr_189 | ExprNode | (unique, 0x10000a95, 8) (unique, 0x1000092e, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e4e7c | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000a9d, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e4e7c | 96 |
| expr_193 | ExprNode | (unique, 0x10000aa5, 8) (unique, 0x10000946, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e4e7c | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000aad, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e4e80 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e4e84 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | store | 0x7e4e88 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | store | 0x7e4e88 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e4e88 | 102 |
| expr_205 | ExprNode | (unique, 0x10000253, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e4e88 | 103 |
| expr_207 | ExprNode | (unique, 0x10000273, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e4e88 | 104 |
| expr_209 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x10000253, 8), (const, 0x1c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e4e88 | 105 |
| expr_211 | ExprNode | (unique, 0x100005b3, 8) (unique, 0x10000273, 8), (const, 0x1c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e4e88 | 106 |
| expr_213 | ExprNode | (unique, 0x10000876, 8) (unique, 0x1000059b, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e4e88 | 107 |
| expr_215 | ExprNode | (unique, 0x10000886, 8) (unique, 0x100005b3, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e4e88 | 108 |
| expr_217 | ExprNode | (unique, 0x1000095e, 8) (unique, 0x10000876, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e4e88 | 109 |
| expr_219 | ExprNode | (unique, 0x10000abd, 8) (unique, 0x10000ab5, 8), (register, 0x4098, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e4e88 | 110 |
| expr_221 | ExprNode | (unique, 0x10000976, 8) (unique, 0x10000886, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e4e88 | 111 |
| expr_223 | ExprNode | (unique, 0x10000acd, 8) (unique, 0x10000ac5, 8), (register, 0x4098, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e4e88 | 112 |
| expr_225 | ExprNode | (unique, 0x10000ab5, 8) (unique, 0x1000095e, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e4e88 | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000abd, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e4e88 | 114 |
| expr_229 | ExprNode | (unique, 0x10000ac5, 8) (unique, 0x10000976, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e4e88 | 115 |
| expr_231 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000acd, 8) | — | — |
| stmt_232 | StmtNode | call | 0x7e4e8c | 116 |
| expr_233 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | load | 0x7e4e90 | 117 |
| expr_235 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e4e94 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x1000007e, 2), (const, 0x8, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e4e94 | 119 |
| expr_239 | ExprNode | (unique, 0x1000007e, 2) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_240 | StmtNode | branch | 0x7e4e98 | 120 |
| expr_241 | ExprNode | None (ram, 0x7e4ee4, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e4e9c | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x1000007e, 2), (const, 0x7, 2) | — | — |
| stmt_244 | StmtNode | branch | 0x7e4ea0 | 122 |
| expr_245 | ExprNode | None (ram, 0x7e4ef4, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e4ea4 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x1000007e, 2), (const, 0x6, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x7e4ea8 | 124 |
| expr_249 | ExprNode | None (ram, 0x7e5014, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | load | 0x7e4eb0 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e4eb0 | 126 |
| expr_253 | ExprNode | (unique, 0x100002c3, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e4eb0 | 127 |
| expr_255 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x100002c3, 8), (const, 0x34, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e4eb0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000bf6, 8) (unique, 0x10000bee, 8), (register, 0x4098, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e4eb0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000bee, 8) (unique, 0x100005cb, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e4eb0 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000bf6, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e4eb8 | 131 |
| expr_263 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f400000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x7e4eb8 | 132 |
| expr_265 | ExprNode | None (ram, 0x7e4ec8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_266 | StmtNode | load | 0x7e4ebc | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e4ebc | 134 |
| expr_269 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e4ebc | 135 |
| expr_271 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x10000123, 8), (const, 0x3, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e4ebc | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005e3, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_274 | StmtNode | assignment | 0x7e4ec0 | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x7e4ec0 | 138 |
| expr_277 | ExprNode | None (ram, 0x7e4ec8, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | store | 0x7e4ec4 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e4ec4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000133, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e4ec4 | 141 |
| expr_283 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x10000133, 8), (const, 0x3, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e4ec4 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005fb, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_286 | StmtNode | load | 0x7e4ec8 | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e4ec8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000143, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e4ec8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000613, 8) (unique, 0x10000143, 8), (const, 0x3, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e4ec8 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000613, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x7e4ecc | 147 |
| expr_295 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x7e4ed0 | 148 |
| expr_297 | ExprNode | None (ram, 0x7e4f60, 1), (register, 0x100, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e4ed4 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e4ed8 | 150 |
| expr_301 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000bfe, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x7e4ed8 | 151 |
| expr_303 | ExprNode | None (ram, 0x7e4f64, 1), (unique, 0x31300, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e4ed8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000a38, 1) (register, 0x4048, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e4ed8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000bfe, 1) (unique, 0x4a100, 1) | — | — |
| stmt_308 | StmtNode | store | 0x7e4edc | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e4edc | 155 |
| expr_311 | ExprNode | (unique, 0x10000153, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e4edc | 156 |
| expr_313 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x10000153, 8), (const, 0x3, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e4edc | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000062b, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_316 | StmtNode | branch | 0x7e4ee0 | 158 |
| expr_317 | ExprNode | None (ram, 0x7e4f64, 1) | — | — |
| stmt_318 | StmtNode | load | 0x7e4ee8 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_320 | StmtNode | load | 0x7e4ee8 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e4ee8 | 161 |
| expr_323 | ExprNode | (unique, 0x100001b3, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e4ee8 | 162 |
| expr_325 | ExprNode | (unique, 0x100001d3, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e4ee8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000643, 8) (unique, 0x100001b3, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e4ee8 | 164 |
| expr_329 | ExprNode | (unique, 0x1000065b, 8) (unique, 0x100001d3, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e4ee8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000896, 8) (unique, 0x10000643, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e4ee8 | 166 |
| expr_333 | ExprNode | (unique, 0x100008a6, 8) (unique, 0x1000065b, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e4ee8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000986, 8) (unique, 0x10000896, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e4ee8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000add, 8) (unique, 0x10000ad5, 8), (register, 0x4098, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e4ee8 | 169 |
| expr_339 | ExprNode | (unique, 0x1000099e, 8) (unique, 0x100008a6, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e4ee8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000aed, 8) (unique, 0x10000ae5, 8), (register, 0x4098, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e4ee8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000ad5, 8) (unique, 0x10000986, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e4ee8 | 172 |
| expr_345 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000add, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e4ee8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000ae5, 8) (unique, 0x1000099e, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e4ee8 | 174 |
| expr_349 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000aed, 8) | — | — |
| stmt_350 | StmtNode | load | 0x7e4eec | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e4eec | 176 |
| expr_353 | ExprNode | (unique, 0x10000283, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e4eec | 177 |
| expr_355 | ExprNode | (unique, 0x10000673, 8) (unique, 0x10000283, 8), (const, 0x2c, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e4eec | 178 |
| expr_357 | ExprNode | (unique, 0x10000afd, 8) (unique, 0x10000af5, 8), (register, 0x4098, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e4eec | 179 |
| expr_359 | ExprNode | (unique, 0x10000af5, 8) (unique, 0x10000673, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e4eec | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000afd, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x7e4ef0 | 181 |
| expr_363 | ExprNode | None (ram, 0x7e4f94, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e4ef4 | 182 |
| expr_365 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e4ef4 | 183 |
| expr_367 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e4ef4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000b0d, 8) (unique, 0x10000b05, 8), (register, 0x4098, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e4ef4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000b05, 8) (unique, 0x100003fb, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e4ef4 | 186 |
| expr_373 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b0d, 8) | — | — |
| stmt_374 | StmtNode | load | 0x7e4ef8 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_376 | StmtNode | load | 0x7e4ef8 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e4ef8 | 189 |
| expr_379 | ExprNode | (unique, 0x100001c3, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e4ef8 | 190 |
| expr_381 | ExprNode | (unique, 0x100001e3, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e4ef8 | 191 |
| expr_383 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x100001c3, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e4ef8 | 192 |
| expr_385 | ExprNode | (unique, 0x100006a3, 8) (unique, 0x100001e3, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e4ef8 | 193 |
| expr_387 | ExprNode | (unique, 0x100008b6, 8) (unique, 0x1000068b, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e4ef8 | 194 |
| expr_389 | ExprNode | (unique, 0x100008c6, 8) (unique, 0x100006a3, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e4ef8 | 195 |
| expr_391 | ExprNode | (unique, 0x100009ae, 8) (unique, 0x100008b6, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e4ef8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000b1d, 8) (unique, 0x10000b15, 8), (register, 0x4098, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e4ef8 | 197 |
| expr_395 | ExprNode | (unique, 0x100009c6, 8) (unique, 0x100008c6, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e4ef8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000b2d, 8) (unique, 0x10000b25, 8), (register, 0x4098, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e4ef8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000b15, 8) (unique, 0x100009ae, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e4ef8 | 200 |
| expr_401 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000b1d, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e4ef8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000b25, 8) (unique, 0x100009c6, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e4ef8 | 202 |
| expr_405 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000b2d, 8) | — | — |
| stmt_406 | StmtNode | load | 0x7e4efc | 203 |
| expr_407 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e4efc | 204 |
| expr_409 | ExprNode | (unique, 0x10000293, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e4efc | 205 |
| expr_411 | ExprNode | (unique, 0x100006bb, 8) (unique, 0x10000293, 8), (const, 0x2c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e4efc | 206 |
| expr_413 | ExprNode | (unique, 0x10000b3d, 8) (unique, 0x10000b35, 8), (register, 0x4098, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e4efc | 207 |
| expr_415 | ExprNode | (unique, 0x10000b35, 8) (unique, 0x100006bb, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e4efc | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b3d, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e4f00 | 209 |
| expr_419 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e4f04 | 210 |
| expr_421 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e4f08 | 211 |
| expr_423 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e4f0c | 212 |
| expr_425 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e4f10 | 213 |
| expr_427 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e4f14 | 214 |
| expr_429 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e4f14 | 215 |
| expr_431 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e4f18 | 216 |
| expr_433 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e4f20 | 217 |
| expr_435 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x7e4f20 | 218 |
| expr_437 | ExprNode | None (ram, 0x7e4f88, 1), (unique, 0x2b00, 1) | — | — |
| stmt_438 | StmtNode | load | 0x7e4f24 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e4f24 | 220 |
| expr_441 | ExprNode | (unique, 0x100002d3, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e4f24 | 221 |
| expr_443 | ExprNode | (unique, 0x100006d3, 8) (unique, 0x100002d3, 8), (const, 0x34, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e4f24 | 222 |
| expr_445 | ExprNode | (unique, 0x10000bad, 8) (unique, 0x10000ba5, 8), (register, 0x4098, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e4f24 | 223 |
| expr_447 | ExprNode | (unique, 0x10000ba5, 8) (unique, 0x100006d3, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e4f24 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000bad, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e4f2c | 225 |
| expr_451 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x7e4f2c | 226 |
| expr_453 | ExprNode | None (ram, 0x7e4f40, 1), (unique, 0x2b00, 1) | — | — |
| stmt_454 | StmtNode | load | 0x7e4f34 | 227 |
| expr_455 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e4f34 | 228 |
| expr_457 | ExprNode | (unique, 0x10000163, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e4f34 | 229 |
| expr_459 | ExprNode | (unique, 0x100006eb, 8) (unique, 0x10000163, 8), (const, 0x3, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e4f34 | 230 |
| expr_461 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006eb, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_462 | StmtNode | assignment | 0x7e4f38 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e4da8 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x7e4da8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x7e4da8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x7e4da8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x7e4de0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x7e4dfc | (register, 0x5180, 4) = float_add((register, 0x5040, 4), (const, 0xbf400000, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (const, 0xbf400000, 4) | inferred |
| 6 | 0x7e4e10 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x7e4e10 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x7e4e10 | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 9 | 0x7e4e10 | (unique, 0x10000333, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7e4e10 | (unique, 0x10000a44, 8) = (unique, 0x10000a3c, 8) + (register, 0x4098, 8) | (unique, 0x10000a44, 8) | (unique, 0x10000a3c, 8), (register, 0x4098, 8) | exact |
| 11 | 0x7e4e10 | (unique, 0x10000a3c, 8) = cast((unique, 0x10000333, 8)) | (unique, 0x10000a3c, 8) | (unique, 0x10000333, 8) | inferred |
| 12 | 0x7e4e10 | (unique, 0xe300, 8) = cast((unique, 0x10000a44, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a44, 8) | inferred |
| 13 | 0x7e4e14 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x5, 2) | inferred |
| 14 | 0x7e4e18 | if ((register, 0x108, 1)) goto (ram, 0x7e4e94, 1) |  | (ram, 0x7e4e94, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7e4e20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x7e4e20 | (unique, 0x100002a3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100002a3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 17 | 0x7e4e20 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x34, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100002a3, 8), (const, 0x34, 8) | inferred |
| 18 | 0x7e4e20 | (unique, 0x10000a54, 8) = (unique, 0x10000a4c, 8) + (register, 0x4098, 8) | (unique, 0x10000a54, 8) | (unique, 0x10000a4c, 8), (register, 0x4098, 8) | exact |
| 19 | 0x7e4e20 | (unique, 0x10000a4c, 8) = cast((unique, 0x100004c3, 8)) | (unique, 0x10000a4c, 8) | (unique, 0x100004c3, 8) | inferred |
| 20 | 0x7e4e20 | (unique, 0xc000, 8) = cast((unique, 0x10000a54, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a54, 8) | inferred |
| 21 | 0x7e4e28 | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x7e4e28 | if ((unique, 0x2b00, 1)) goto (ram, 0x7e4e38, 1) |  | (ram, 0x7e4e38, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x7e4e2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x7e4e2c | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 25 | 0x7e4e2c | (unique, 0x100004db, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x3, 8)) | (unique, 0x100004db, 8) | (unique, 0x100000e3, 8), (const, 0x3, 8) | inferred |
| 26 | 0x7e4e2c | (unique, 0xbc00, 8) = ptradd((unique, 0x100004db, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004db, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 27 | 0x7e4e30 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x7e4e30 | if ((unique, 0x31500, 1)) goto (ram, 0x7e4e38, 1) |  | (ram, 0x7e4e38, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x7e4e34 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 30 | 0x7e4e34 | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 31 | 0x7e4e34 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x3, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100000f3, 8), (const, 0x3, 8) | inferred |
| 32 | 0x7e4e34 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004f3, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f3, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 33 | 0x7e4e38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x7e4e38 | (unique, 0x10000103, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000103, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 35 | 0x7e4e38 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x3, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000103, 8), (const, 0x3, 8) | inferred |
| 36 | 0x7e4e38 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000050b, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000050b, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 37 | 0x7e4e3c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 38 | 0x7e4e40 | if ((register, 0x100, 1)) goto (ram, 0x7e4e54, 1) |  | (ram, 0x7e4e54, 1), (register, 0x100, 1) | inferred |
| 39 | 0x7e4e44 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x7e4e48 | (unique, 0x31300, 1) = int_equal((unique, 0x10000a5c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000a5c, 1), (const, 0x0, 1) | inferred |
| 41 | 0x7e4e48 | if ((unique, 0x31300, 1)) goto (ram, 0x7e4e58, 1) |  | (ram, 0x7e4e58, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x7e4e48 | (unique, 0x10000a36, 1) = copy((register, 0x4048, 1)) | (unique, 0x10000a36, 1) | (register, 0x4048, 1) | inferred |
| 43 | 0x7e4e48 | (unique, 0x10000a5c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a5c, 1) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x7e4e4c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 45 | 0x7e4e4c | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 46 | 0x7e4e4c | (unique, 0x10000523, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x3, 8)) | (unique, 0x10000523, 8) | (unique, 0x10000113, 8), (const, 0x3, 8) | inferred |
| 47 | 0x7e4e4c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000523, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000523, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 48 | 0x7e4e50 | branch((ram, 0x7e4e58, 1)) |  | (ram, 0x7e4e58, 1) | inferred |
| 49 | 0x7e4e58 | (register, 0x108, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 50 | 0x7e4e58 | (register, 0x4048, 1) = phi((unique, 0x10000a36, 1), (unique, 0x10000a36, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (unique, 0x10000a36, 1), (unique, 0x10000a36, 1), (unique, 0x4a100, 1) | inferred |
| 51 | 0x7e4e5c | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 52 | 0x7e4e60 | (unique, 0x1a5400, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 53 | 0x7e4e60 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000a3, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000a3, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 54 | 0x7e4e60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a5d, 8) | exact |
| 55 | 0x7e4e60 | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0x864db0, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0x864db0, 8) | inferred |
| 56 | 0x7e4e60 | (unique, 0x10000a5d, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000a5d, 8) | (unique, 0x1a5600, 8) | inferred |
| 57 | 0x7e4e64 | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 58 | 0x7e4e64 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7e4e64 | (unique, 0x10000a6d, 8) = (unique, 0x10000a65, 8) + (register, 0x4098, 8) | (unique, 0x10000a6d, 8) | (unique, 0x10000a65, 8), (register, 0x4098, 8) | exact |
| 60 | 0x7e4e64 | (unique, 0x10000a65, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0x10000a65, 8) | (unique, 0x1000036b, 8) | inferred |
| 61 | 0x7e4e64 | (unique, 0x24100, 8) = cast((unique, 0x10000a6d, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a6d, 8) | inferred |
| 62 | 0x7e4e6c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 63 | 0x7e4e6c | (unique, 0x100002b3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100002b3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 64 | 0x7e4e6c | (unique, 0x1000053b, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x34, 8)) | (unique, 0x1000053b, 8) | (unique, 0x100002b3, 8), (const, 0x34, 8) | inferred |
| 65 | 0x7e4e6c | (unique, 0x10000a7d, 8) = (unique, 0x10000a75, 8) + (register, 0x4098, 8) | (unique, 0x10000a7d, 8) | (unique, 0x10000a75, 8), (register, 0x4098, 8) | exact |
| 66 | 0x7e4e6c | (unique, 0x10000a75, 8) = cast((unique, 0x1000053b, 8)) | (unique, 0x10000a75, 8) | (unique, 0x1000053b, 8) | inferred |
| 67 | 0x7e4e6c | (unique, 0xc000, 8) = cast((unique, 0x10000a7d, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a7d, 8) | inferred |
| 68 | 0x7e4e70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000836, 8) | exact |
| 69 | 0x7e4e70 | (unique, 0x10000233, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000233, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 70 | 0x7e4e70 | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7e4e70 | (unique, 0x10000553, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x1c, 8)) | (unique, 0x10000553, 8) | (unique, 0x10000233, 8), (const, 0x1c, 8) | inferred |
| 72 | 0x7e4e70 | (unique, 0x10000836, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7e4e70 | (unique, 0x1000083e, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x0, 8)) | (unique, 0x1000083e, 8) | (unique, 0x10000553, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7e4e70 | (unique, 0x10000916, 8) = ptrsub((unique, 0x1000083e, 8), (const, 0x0, 8)) | (unique, 0x10000916, 8) | (unique, 0x1000083e, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7e4e70 | (unique, 0x10000a8d, 8) = (unique, 0x10000a85, 8) + (register, 0x4098, 8) | (unique, 0x10000a8d, 8) | (unique, 0x10000a85, 8), (register, 0x4098, 8) | exact |
| 76 | 0x7e4e70 | (unique, 0x10000a85, 8) = cast((unique, 0x10000916, 8)) | (unique, 0x10000a85, 8) | (unique, 0x10000916, 8) | inferred |
| 77 | 0x7e4e70 | (register, 0x4000, 8) = cast((unique, 0x10000a8d, 8)) | (register, 0x4000, 8) | (unique, 0x10000a8d, 8) | inferred |
| 78 | 0x7e4e74 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x7e4e78 | *((unique, 0x1000084e, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000084e, 8), (register, 0x5020, 4) | exact |
| 80 | 0x7e4e78 | (unique, 0x10000393, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7e4e78 | (unique, 0x1000084e, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x1000084e, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7e4e7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 83 | 0x7e4e7c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 84 | 0x7e4e7c | (unique, 0x10000243, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000243, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 85 | 0x7e4e7c | (unique, 0x10000263, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000263, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 86 | 0x7e4e7c | (unique, 0x1000056b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x1c, 8)) | (unique, 0x1000056b, 8) | (unique, 0x10000243, 8), (const, 0x1c, 8) | inferred |
| 87 | 0x7e4e7c | (unique, 0x10000583, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x1c, 8)) | (unique, 0x10000583, 8) | (unique, 0x10000263, 8), (const, 0x1c, 8) | inferred |
| 88 | 0x7e4e7c | (unique, 0x10000856, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x0, 8)) | (unique, 0x10000856, 8) | (unique, 0x1000056b, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7e4e7c | (unique, 0x10000866, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x0, 8)) | (unique, 0x10000866, 8) | (unique, 0x10000583, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7e4e7c | (unique, 0x1000092e, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x4, 8)) | (unique, 0x1000092e, 8) | (unique, 0x10000856, 8), (const, 0x4, 8) | inferred |
| 91 | 0x7e4e7c | (unique, 0x10000a9d, 8) = (unique, 0x10000a95, 8) + (register, 0x4098, 8) | (unique, 0x10000a9d, 8) | (unique, 0x10000a95, 8), (register, 0x4098, 8) | exact |
| 92 | 0x7e4e7c | (unique, 0x10000946, 8) = ptrsub((unique, 0x10000866, 8), (const, 0x8, 8)) | (unique, 0x10000946, 8) | (unique, 0x10000866, 8), (const, 0x8, 8) | inferred |
| 93 | 0x7e4e7c | (unique, 0x10000aad, 8) = (unique, 0x10000aa5, 8) + (register, 0x4098, 8) | (unique, 0x10000aad, 8) | (unique, 0x10000aa5, 8), (register, 0x4098, 8) | exact |
| 94 | 0x7e4e7c | (unique, 0x10000a95, 8) = cast((unique, 0x1000092e, 8)) | (unique, 0x10000a95, 8) | (unique, 0x1000092e, 8) | inferred |
| 95 | 0x7e4e7c | (unique, 0xef00, 8) = cast((unique, 0x10000a9d, 8)) | (unique, 0xef00, 8) | (unique, 0x10000a9d, 8) | inferred |
| 96 | 0x7e4e7c | (unique, 0x10000aa5, 8) = cast((unique, 0x10000946, 8)) | (unique, 0x10000aa5, 8) | (unique, 0x10000946, 8) | inferred |
| 97 | 0x7e4e7c | (unique, 0x1a2300, 8) = cast((unique, 0x10000aad, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000aad, 8) | inferred |
| 98 | 0x7e4e80 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x7e4e84 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 100 | 0x7e4e88 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 101 | 0x7e4e88 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 102 | 0x7e4e88 | (unique, 0x10000253, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000253, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 103 | 0x7e4e88 | (unique, 0x10000273, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000273, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 104 | 0x7e4e88 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x1c, 8)) | (unique, 0x1000059b, 8) | (unique, 0x10000253, 8), (const, 0x1c, 8) | inferred |
| 105 | 0x7e4e88 | (unique, 0x100005b3, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x1c, 8)) | (unique, 0x100005b3, 8) | (unique, 0x10000273, 8), (const, 0x1c, 8) | inferred |
| 106 | 0x7e4e88 | (unique, 0x10000876, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x0, 8)) | (unique, 0x10000876, 8) | (unique, 0x1000059b, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7e4e88 | (unique, 0x10000886, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x10000886, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7e4e88 | (unique, 0x1000095e, 8) = ptrsub((unique, 0x10000876, 8), (const, 0x4, 8)) | (unique, 0x1000095e, 8) | (unique, 0x10000876, 8), (const, 0x4, 8) | inferred |
| 109 | 0x7e4e88 | (unique, 0x10000abd, 8) = (unique, 0x10000ab5, 8) + (register, 0x4098, 8) | (unique, 0x10000abd, 8) | (unique, 0x10000ab5, 8), (register, 0x4098, 8) | exact |
| 110 | 0x7e4e88 | (unique, 0x10000976, 8) = ptrsub((unique, 0x10000886, 8), (const, 0x8, 8)) | (unique, 0x10000976, 8) | (unique, 0x10000886, 8), (const, 0x8, 8) | inferred |
| 111 | 0x7e4e88 | (unique, 0x10000acd, 8) = (unique, 0x10000ac5, 8) + (register, 0x4098, 8) | (unique, 0x10000acd, 8) | (unique, 0x10000ac5, 8), (register, 0x4098, 8) | exact |
| 112 | 0x7e4e88 | (unique, 0x10000ab5, 8) = cast((unique, 0x1000095e, 8)) | (unique, 0x10000ab5, 8) | (unique, 0x1000095e, 8) | inferred |
| 113 | 0x7e4e88 | (unique, 0xef00, 8) = cast((unique, 0x10000abd, 8)) | (unique, 0xef00, 8) | (unique, 0x10000abd, 8) | inferred |
| 114 | 0x7e4e88 | (unique, 0x10000ac5, 8) = cast((unique, 0x10000976, 8)) | (unique, 0x10000ac5, 8) | (unique, 0x10000976, 8) | inferred |
| 115 | 0x7e4e88 | (unique, 0x282500, 8) = cast((unique, 0x10000acd, 8)) | (unique, 0x282500, 8) | (unique, 0x10000acd, 8) | inferred |
| 116 | 0x7e4e8c | (ram, 0x32b8a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x7e4e90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 118 | 0x7e4e94 | (register, 0x108, 1) = int_equal((unique, 0x1000007e, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (unique, 0x1000007e, 2), (const, 0x8, 2) | inferred |
| 119 | 0x7e4e94 | (unique, 0x1000007e, 2) = phi((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (unique, 0x1000007e, 2) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 120 | 0x7e4e98 | if ((register, 0x108, 1)) goto (ram, 0x7e4ee4, 1) |  | (ram, 0x7e4ee4, 1), (register, 0x108, 1) | inferred |
| 121 | 0x7e4e9c | (register, 0x108, 1) = int_equal((unique, 0x1000007e, 2), (const, 0x7, 2)) | (register, 0x108, 1) | (unique, 0x1000007e, 2), (const, 0x7, 2) | inferred |
| 122 | 0x7e4ea0 | if ((register, 0x108, 1)) goto (ram, 0x7e4ef4, 1) |  | (ram, 0x7e4ef4, 1), (register, 0x108, 1) | inferred |
| 123 | 0x7e4ea4 | (register, 0x108, 1) = int_equal((unique, 0x1000007e, 2), (const, 0x6, 2)) | (register, 0x108, 1) | (unique, 0x1000007e, 2), (const, 0x6, 2) | inferred |
| 124 | 0x7e4ea8 | if ((register, 0x108, 1)) goto (ram, 0x7e5014, 1) |  | (ram, 0x7e5014, 1), (register, 0x108, 1) | inferred |
| 125 | 0x7e4eb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x7e4eb0 | (unique, 0x100002c3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100002c3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 127 | 0x7e4eb0 | (unique, 0x100005cb, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x34, 8)) | (unique, 0x100005cb, 8) | (unique, 0x100002c3, 8), (const, 0x34, 8) | inferred |
| 128 | 0x7e4eb0 | (unique, 0x10000bf6, 8) = (unique, 0x10000bee, 8) + (register, 0x4098, 8) | (unique, 0x10000bf6, 8) | (unique, 0x10000bee, 8), (register, 0x4098, 8) | exact |
| 129 | 0x7e4eb0 | (unique, 0x10000bee, 8) = cast((unique, 0x100005cb, 8)) | (unique, 0x10000bee, 8) | (unique, 0x100005cb, 8) | inferred |
| 130 | 0x7e4eb0 | (unique, 0xc000, 8) = cast((unique, 0x10000bf6, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bf6, 8) | inferred |
| 131 | 0x7e4eb8 | (unique, 0x2b00, 1) = float_less((const, 0x3f400000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f400000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x7e4eb8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7e4ec8, 1) |  | (ram, 0x7e4ec8, 1), (unique, 0x2b00, 1) | inferred |
| 133 | 0x7e4ebc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x7e4ebc | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 135 | 0x7e4ebc | (unique, 0x100005e3, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x3, 8)) | (unique, 0x100005e3, 8) | (unique, 0x10000123, 8), (const, 0x3, 8) | inferred |
| 136 | 0x7e4ebc | (unique, 0xbc00, 8) = ptradd((unique, 0x100005e3, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e3, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 137 | 0x7e4ec0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 138 | 0x7e4ec0 | if ((unique, 0x31500, 1)) goto (ram, 0x7e4ec8, 1) |  | (ram, 0x7e4ec8, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x7e4ec4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 140 | 0x7e4ec4 | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 141 | 0x7e4ec4 | (unique, 0x100005fb, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x3, 8)) | (unique, 0x100005fb, 8) | (unique, 0x10000133, 8), (const, 0x3, 8) | inferred |
| 142 | 0x7e4ec4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005fb, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005fb, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 143 | 0x7e4ec8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x7e4ec8 | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 145 | 0x7e4ec8 | (unique, 0x10000613, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x3, 8)) | (unique, 0x10000613, 8) | (unique, 0x10000143, 8), (const, 0x3, 8) | inferred |
| 146 | 0x7e4ec8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000613, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000613, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 147 | 0x7e4ecc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 148 | 0x7e4ed0 | if ((register, 0x100, 1)) goto (ram, 0x7e4f60, 1) |  | (ram, 0x7e4f60, 1), (register, 0x100, 1) | inferred |
| 149 | 0x7e4ed4 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 150 | 0x7e4ed8 | (unique, 0x31300, 1) = int_equal((unique, 0x10000bfe, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000bfe, 1), (const, 0x0, 1) | inferred |
| 151 | 0x7e4ed8 | if ((unique, 0x31300, 1)) goto (ram, 0x7e4f64, 1) |  | (ram, 0x7e4f64, 1), (unique, 0x31300, 1) | inferred |
| 152 | 0x7e4ed8 | (unique, 0x10000a38, 1) = copy((register, 0x4048, 1)) | (unique, 0x10000a38, 1) | (register, 0x4048, 1) | inferred |
| 153 | 0x7e4ed8 | (unique, 0x10000bfe, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bfe, 1) | (unique, 0x4a100, 1) | inferred |
| 154 | 0x7e4edc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 155 | 0x7e4edc | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 156 | 0x7e4edc | (unique, 0x1000062b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x3, 8)) | (unique, 0x1000062b, 8) | (unique, 0x10000153, 8), (const, 0x3, 8) | inferred |
| 157 | 0x7e4edc | (unique, 0xbc00, 8) = ptradd((unique, 0x1000062b, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000062b, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 158 | 0x7e4ee0 | branch((ram, 0x7e4f64, 1)) |  | (ram, 0x7e4f64, 1) | inferred |
| 159 | 0x7e4ee8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 160 | 0x7e4ee8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 161 | 0x7e4ee8 | (unique, 0x100001b3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100001b3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 162 | 0x7e4ee8 | (unique, 0x100001d3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100001d3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 163 | 0x7e4ee8 | (unique, 0x10000643, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x10, 8)) | (unique, 0x10000643, 8) | (unique, 0x100001b3, 8), (const, 0x10, 8) | inferred |
| 164 | 0x7e4ee8 | (unique, 0x1000065b, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x10, 8)) | (unique, 0x1000065b, 8) | (unique, 0x100001d3, 8), (const, 0x10, 8) | inferred |
| 165 | 0x7e4ee8 | (unique, 0x10000896, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x0, 8)) | (unique, 0x10000896, 8) | (unique, 0x10000643, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7e4ee8 | (unique, 0x100008a6, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x0, 8)) | (unique, 0x100008a6, 8) | (unique, 0x1000065b, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7e4ee8 | (unique, 0x10000986, 8) = ptrsub((unique, 0x10000896, 8), (const, 0x0, 8)) | (unique, 0x10000986, 8) | (unique, 0x10000896, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7e4ee8 | (unique, 0x10000add, 8) = (unique, 0x10000ad5, 8) + (register, 0x4098, 8) | (unique, 0x10000add, 8) | (unique, 0x10000ad5, 8), (register, 0x4098, 8) | exact |
| 169 | 0x7e4ee8 | (unique, 0x1000099e, 8) = ptrsub((unique, 0x100008a6, 8), (const, 0x4, 8)) | (unique, 0x1000099e, 8) | (unique, 0x100008a6, 8), (const, 0x4, 8) | inferred |
| 170 | 0x7e4ee8 | (unique, 0x10000aed, 8) = (unique, 0x10000ae5, 8) + (register, 0x4098, 8) | (unique, 0x10000aed, 8) | (unique, 0x10000ae5, 8), (register, 0x4098, 8) | exact |
| 171 | 0x7e4ee8 | (unique, 0x10000ad5, 8) = cast((unique, 0x10000986, 8)) | (unique, 0x10000ad5, 8) | (unique, 0x10000986, 8) | inferred |
| 172 | 0x7e4ee8 | (unique, 0xef00, 8) = cast((unique, 0x10000add, 8)) | (unique, 0xef00, 8) | (unique, 0x10000add, 8) | inferred |
| 173 | 0x7e4ee8 | (unique, 0x10000ae5, 8) = cast((unique, 0x1000099e, 8)) | (unique, 0x10000ae5, 8) | (unique, 0x1000099e, 8) | inferred |
| 174 | 0x7e4ee8 | (unique, 0x1a2300, 8) = cast((unique, 0x10000aed, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000aed, 8) | inferred |
| 175 | 0x7e4eec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x7e4eec | (unique, 0x10000283, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000283, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 177 | 0x7e4eec | (unique, 0x10000673, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x2c, 8)) | (unique, 0x10000673, 8) | (unique, 0x10000283, 8), (const, 0x2c, 8) | inferred |
| 178 | 0x7e4eec | (unique, 0x10000afd, 8) = (unique, 0x10000af5, 8) + (register, 0x4098, 8) | (unique, 0x10000afd, 8) | (unique, 0x10000af5, 8), (register, 0x4098, 8) | exact |
| 179 | 0x7e4eec | (unique, 0x10000af5, 8) = cast((unique, 0x10000673, 8)) | (unique, 0x10000af5, 8) | (unique, 0x10000673, 8) | inferred |
| 180 | 0x7e4eec | (unique, 0xc000, 8) = cast((unique, 0x10000afd, 8)) | (unique, 0xc000, 8) | (unique, 0x10000afd, 8) | inferred |
| 181 | 0x7e4ef0 | branch((ram, 0x7e4f94, 1)) |  | (ram, 0x7e4f94, 1) | inferred |
| 182 | 0x7e4ef4 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 183 | 0x7e4ef4 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7e4ef4 | (unique, 0x10000b0d, 8) = (unique, 0x10000b05, 8) + (register, 0x4098, 8) | (unique, 0x10000b0d, 8) | (unique, 0x10000b05, 8), (register, 0x4098, 8) | exact |
| 185 | 0x7e4ef4 | (unique, 0x10000b05, 8) = cast((unique, 0x100003fb, 8)) | (unique, 0x10000b05, 8) | (unique, 0x100003fb, 8) | inferred |
| 186 | 0x7e4ef4 | (unique, 0x24100, 8) = cast((unique, 0x10000b0d, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b0d, 8) | inferred |
| 187 | 0x7e4ef8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 188 | 0x7e4ef8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 189 | 0x7e4ef8 | (unique, 0x100001c3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100001c3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 190 | 0x7e4ef8 | (unique, 0x100001e3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100001e3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 191 | 0x7e4ef8 | (unique, 0x1000068b, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x10, 8)) | (unique, 0x1000068b, 8) | (unique, 0x100001c3, 8), (const, 0x10, 8) | inferred |
| 192 | 0x7e4ef8 | (unique, 0x100006a3, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x10, 8)) | (unique, 0x100006a3, 8) | (unique, 0x100001e3, 8), (const, 0x10, 8) | inferred |
| 193 | 0x7e4ef8 | (unique, 0x100008b6, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (unique, 0x1000068b, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7e4ef8 | (unique, 0x100008c6, 8) = ptrsub((unique, 0x100006a3, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 8) | (unique, 0x100006a3, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7e4ef8 | (unique, 0x100009ae, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x0, 8)) | (unique, 0x100009ae, 8) | (unique, 0x100008b6, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7e4ef8 | (unique, 0x10000b1d, 8) = (unique, 0x10000b15, 8) + (register, 0x4098, 8) | (unique, 0x10000b1d, 8) | (unique, 0x10000b15, 8), (register, 0x4098, 8) | exact |
| 197 | 0x7e4ef8 | (unique, 0x100009c6, 8) = ptrsub((unique, 0x100008c6, 8), (const, 0x4, 8)) | (unique, 0x100009c6, 8) | (unique, 0x100008c6, 8), (const, 0x4, 8) | inferred |
| 198 | 0x7e4ef8 | (unique, 0x10000b2d, 8) = (unique, 0x10000b25, 8) + (register, 0x4098, 8) | (unique, 0x10000b2d, 8) | (unique, 0x10000b25, 8), (register, 0x4098, 8) | exact |
| 199 | 0x7e4ef8 | (unique, 0x10000b15, 8) = cast((unique, 0x100009ae, 8)) | (unique, 0x10000b15, 8) | (unique, 0x100009ae, 8) | inferred |
| 200 | 0x7e4ef8 | (unique, 0xef00, 8) = cast((unique, 0x10000b1d, 8)) | (unique, 0xef00, 8) | (unique, 0x10000b1d, 8) | inferred |
| 201 | 0x7e4ef8 | (unique, 0x10000b25, 8) = cast((unique, 0x100009c6, 8)) | (unique, 0x10000b25, 8) | (unique, 0x100009c6, 8) | inferred |
| 202 | 0x7e4ef8 | (unique, 0x1a2300, 8) = cast((unique, 0x10000b2d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000b2d, 8) | inferred |
| 203 | 0x7e4efc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x7e4efc | (unique, 0x10000293, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000293, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 205 | 0x7e4efc | (unique, 0x100006bb, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x2c, 8)) | (unique, 0x100006bb, 8) | (unique, 0x10000293, 8), (const, 0x2c, 8) | inferred |
| 206 | 0x7e4efc | (unique, 0x10000b3d, 8) = (unique, 0x10000b35, 8) + (register, 0x4098, 8) | (unique, 0x10000b3d, 8) | (unique, 0x10000b35, 8), (register, 0x4098, 8) | exact |
| 207 | 0x7e4efc | (unique, 0x10000b35, 8) = cast((unique, 0x100006bb, 8)) | (unique, 0x10000b35, 8) | (unique, 0x100006bb, 8) | inferred |
| 208 | 0x7e4efc | (unique, 0xc000, 8) = cast((unique, 0x10000b3d, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b3d, 8) | inferred |
| 209 | 0x7e4f00 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x7e4f04 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x7e4f08 | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 212 | 0x7e4f0c | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 213 | 0x7e4f10 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 214 | 0x7e4f14 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 215 | 0x7e4f14 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 216 | 0x7e4f18 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 217 | 0x7e4f20 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 218 | 0x7e4f20 | if ((unique, 0x2b00, 1)) goto (ram, 0x7e4f88, 1) |  | (ram, 0x7e4f88, 1), (unique, 0x2b00, 1) | inferred |
| 219 | 0x7e4f24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x7e4f24 | (unique, 0x100002d3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100002d3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 221 | 0x7e4f24 | (unique, 0x100006d3, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x34, 8)) | (unique, 0x100006d3, 8) | (unique, 0x100002d3, 8), (const, 0x34, 8) | inferred |
| 222 | 0x7e4f24 | (unique, 0x10000bad, 8) = (unique, 0x10000ba5, 8) + (register, 0x4098, 8) | (unique, 0x10000bad, 8) | (unique, 0x10000ba5, 8), (register, 0x4098, 8) | exact |
| 223 | 0x7e4f24 | (unique, 0x10000ba5, 8) = cast((unique, 0x100006d3, 8)) | (unique, 0x10000ba5, 8) | (unique, 0x100006d3, 8) | inferred |
| 224 | 0x7e4f24 | (unique, 0xc000, 8) = cast((unique, 0x10000bad, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bad, 8) | inferred |
| 225 | 0x7e4f2c | (unique, 0x2b00, 1) = float_less((const, 0x3e4ccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | inferred |
| 226 | 0x7e4f2c | if ((unique, 0x2b00, 1)) goto (ram, 0x7e4f40, 1) |  | (ram, 0x7e4f40, 1), (unique, 0x2b00, 1) | inferred |
| 227 | 0x7e4f34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x7e4f34 | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 229 | 0x7e4f34 | (unique, 0x100006eb, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x3, 8)) | (unique, 0x100006eb, 8) | (unique, 0x10000163, 8), (const, 0x3, 8) | inferred |
| 230 | 0x7e4f34 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006eb, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006eb, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 231 | 0x7e4f38 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 232 | 0x7e4f38 | if ((unique, 0x31500, 1)) goto (ram, 0x7e4f40, 1) |  | (ram, 0x7e4f40, 1), (unique, 0x31500, 1) | inferred |
| 233 | 0x7e4f3c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 234 | 0x7e4f3c | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 235 | 0x7e4f3c | (unique, 0x10000703, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x3, 8)) | (unique, 0x10000703, 8) | (unique, 0x10000173, 8), (const, 0x3, 8) | inferred |
| 236 | 0x7e4f3c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000703, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000703, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 237 | 0x7e4f44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 238 | 0x7e4f44 | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 239 | 0x7e4f44 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x3, 8)) | (unique, 0x1000071b, 8) | (unique, 0x10000183, 8), (const, 0x3, 8) | inferred |
| 240 | 0x7e4f44 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000071b, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000071b, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 241 | 0x7e4f48 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 242 | 0x7e4f4c | if ((register, 0x100, 1)) goto (ram, 0x7e4fe8, 1) |  | (ram, 0x7e4fe8, 1), (register, 0x100, 1) | inferred |
| 243 | 0x7e4f50 | (register, 0x4050, 1) = copy((const, 0x1, 1)) | (register, 0x4050, 1) | (const, 0x1, 1) | inferred |
| 244 | 0x7e4f54 | (unique, 0x31300, 1) = int_equal((unique, 0x10000bb5, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000bb5, 1), (const, 0x0, 1) | inferred |
| 245 | 0x7e4f54 | if ((unique, 0x31300, 1)) goto (ram, 0x7e4fec, 1) |  | (ram, 0x7e4fec, 1), (unique, 0x31300, 1) | inferred |
| 246 | 0x7e4f54 | (unique, 0x10000a3a, 1) = copy((register, 0x4050, 1)) | (unique, 0x10000a3a, 1) | (register, 0x4050, 1) | inferred |
| 247 | 0x7e4f54 | (unique, 0x10000bb5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bb5, 1) | (unique, 0x4a100, 1) | inferred |
| 248 | 0x7e4f58 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 249 | 0x7e4f58 | (unique, 0x10000193, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000193, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 250 | 0x7e4f58 | (unique, 0x10000733, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x3, 8)) | (unique, 0x10000733, 8) | (unique, 0x10000193, 8), (const, 0x3, 8) | inferred |
| 251 | 0x7e4f58 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000733, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000733, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 252 | 0x7e4f5c | branch((ram, 0x7e4fec, 1)) |  | (ram, 0x7e4fec, 1) | inferred |
| 253 | 0x7e4f64 | (register, 0x108, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 254 | 0x7e4f64 | (register, 0x4048, 1) = phi((unique, 0x10000a38, 1), (unique, 0x10000a38, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (unique, 0x10000a38, 1), (unique, 0x10000a38, 1), (unique, 0x4a100, 1) | inferred |
| 255 | 0x7e4f68 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 256 | 0x7e4f6c | (unique, 0x1a5400, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 257 | 0x7e4f6c | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000b3, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000b3, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 258 | 0x7e4f6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000bff, 8) | exact |
| 259 | 0x7e4f6c | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0x864dc0, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0x864dc0, 8) | inferred |
| 260 | 0x7e4f6c | (unique, 0x10000bff, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000bff, 8) | (unique, 0x1a5600, 8) | inferred |
| 261 | 0x7e4f70 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 262 | 0x7e4f74 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 263 | 0x7e4f78 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 264 | 0x7e4f78 | (unique, 0x100002e3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100002e3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 265 | 0x7e4f78 | (unique, 0x1000074b, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x34, 8)) | (unique, 0x1000074b, 8) | (unique, 0x100002e3, 8), (const, 0x34, 8) | inferred |
| 266 | 0x7e4f78 | (unique, 0x10000c0f, 8) = (unique, 0x10000c07, 8) + (register, 0x4098, 8) | (unique, 0x10000c0f, 8) | (unique, 0x10000c07, 8), (register, 0x4098, 8) | exact |
| 267 | 0x7e4f78 | (unique, 0x10000c07, 8) = cast((unique, 0x1000074b, 8)) | (unique, 0x10000c07, 8) | (unique, 0x1000074b, 8) | inferred |
| 268 | 0x7e4f78 | (unique, 0xc000, 8) = cast((unique, 0x10000c0f, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c0f, 8) | inferred |
| 269 | 0x7e4f7c | if ((register, 0x100, 1)) goto (ram, 0x7e5014, 1) |  | (ram, 0x7e5014, 1), (register, 0x100, 1) | inferred |
| 270 | 0x7e4f80 | *((unique, 0xe300, 8)) = (const, 0x101, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x101, 2) | exact |
| 271 | 0x7e4f80 | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 272 | 0x7e4f80 | (unique, 0x10000453, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7e4f80 | (unique, 0x10000c1f, 8) = (unique, 0x10000c17, 8) + (register, 0x4098, 8) | (unique, 0x10000c1f, 8) | (unique, 0x10000c17, 8), (register, 0x4098, 8) | exact |
| 274 | 0x7e4f80 | (unique, 0x10000c17, 8) = cast((unique, 0x10000453, 8)) | (unique, 0x10000c17, 8) | (unique, 0x10000453, 8) | inferred |
| 275 | 0x7e4f80 | (unique, 0xe300, 8) = cast((unique, 0x10000c1f, 8)) | (unique, 0xe300, 8) | (unique, 0x10000c1f, 8) | inferred |
| 276 | 0x7e4f84 | branch((ram, 0x7e5014, 1)) |  | (ram, 0x7e5014, 1) | inferred |
| 277 | 0x7e4f8c | *((unique, 0x24100, 8)) = (const, 0x8, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x8, 2) | exact |
| 278 | 0x7e4f90 | *((unique, 0xc000, 8)) = (const, 0xbdcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbdcccccd, 4) | exact |
| 279 | 0x7e4f90 | (unique, 0x100002f3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100002f3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 280 | 0x7e4f90 | (unique, 0x10000763, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x34, 8)) | (unique, 0x10000763, 8) | (unique, 0x100002f3, 8), (const, 0x34, 8) | inferred |
| 281 | 0x7e4f90 | (unique, 0x10000b4d, 8) = (unique, 0x10000b45, 8) + (register, 0x4098, 8) | (unique, 0x10000b4d, 8) | (unique, 0x10000b45, 8), (register, 0x4098, 8) | exact |
| 282 | 0x7e4f90 | (unique, 0x10000b45, 8) = cast((unique, 0x10000763, 8)) | (unique, 0x10000b45, 8) | (unique, 0x10000763, 8) | inferred |
| 283 | 0x7e4f90 | (unique, 0xc000, 8) = cast((unique, 0x10000b4d, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b4d, 8) | inferred |
| 284 | 0x7e4f94 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 285 | 0x7e4f94 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 286 | 0x7e4f94 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 287 | 0x7e4f94 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 288 | 0x7e4f98 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x7e4f9c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 290 | 0x7e4fa0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 291 | 0x7e4fa4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 292 | 0x7e4fa8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x7e4fa8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 294 | 0x7e4fac | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 295 | 0x7e4fb4 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 296 | 0x7e4fb4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7e4fc8, 1) |  | (ram, 0x7e4fc8, 1), (unique, 0x2b00, 1) | inferred |
| 297 | 0x7e4fb8 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 298 | 0x7e4fb8 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 299 | 0x7e4fb8 | (unique, 0x10000b5d, 8) = (unique, 0x10000b55, 8) + (register, 0x4098, 8) | (unique, 0x10000b5d, 8) | (unique, 0x10000b55, 8), (register, 0x4098, 8) | exact |
| 300 | 0x7e4fb8 | (unique, 0x10000b55, 8) = cast((unique, 0x1000046b, 8)) | (unique, 0x10000b55, 8) | (unique, 0x1000046b, 8) | inferred |
| 301 | 0x7e4fb8 | (unique, 0x24100, 8) = cast((unique, 0x10000b5d, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b5d, 8) | inferred |
| 302 | 0x7e4fbc | *((unique, 0x24100, 8)) = (const, 0x7, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x7, 2) | exact |
| 303 | 0x7e4fc0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 304 | 0x7e4fc0 | (unique, 0x100001a3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100001a3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 305 | 0x7e4fc0 | (unique, 0x1000077b, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x3, 8)) | (unique, 0x1000077b, 8) | (unique, 0x100001a3, 8), (const, 0x3, 8) | inferred |
| 306 | 0x7e4fc0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000077b, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000077b, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 307 | 0x7e4fc4 | *((unique, 0xc000, 8)) = (const, 0x3ca3d70a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3ca3d70a, 4) | exact |
| 308 | 0x7e4fc4 | (unique, 0x10000303, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000303, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 309 | 0x7e4fc4 | (unique, 0x10000793, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x34, 8)) | (unique, 0x10000793, 8) | (unique, 0x10000303, 8), (const, 0x34, 8) | inferred |
| 310 | 0x7e4fc4 | (unique, 0x10000b6d, 8) = (unique, 0x10000b65, 8) + (register, 0x4098, 8) | (unique, 0x10000b6d, 8) | (unique, 0x10000b65, 8), (register, 0x4098, 8) | exact |
| 311 | 0x7e4fc4 | (unique, 0x10000b65, 8) = cast((unique, 0x10000793, 8)) | (unique, 0x10000b65, 8) | (unique, 0x10000793, 8) | inferred |
| 312 | 0x7e4fc4 | (unique, 0xc000, 8) = cast((unique, 0x10000b6d, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b6d, 8) | inferred |
| 313 | 0x7e4fcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x7e4fcc | (unique, 0x100001f3, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x100001f3, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 315 | 0x7e4fcc | (unique, 0x100007ab, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x10, 8)) | (unique, 0x100007ab, 8) | (unique, 0x100001f3, 8), (const, 0x10, 8) | inferred |
| 316 | 0x7e4fcc | (unique, 0x100008d6, 8) = ptrsub((unique, 0x100007ab, 8), (const, 0x0, 8)) | (unique, 0x100008d6, 8) | (unique, 0x100007ab, 8), (const, 0x0, 8) | inferred |
| 317 | 0x7e4fcc | (unique, 0x100009de, 8) = ptrsub((unique, 0x100008d6, 8), (const, 0x8, 8)) | (unique, 0x100009de, 8) | (unique, 0x100008d6, 8), (const, 0x8, 8) | inferred |
| 318 | 0x7e4fcc | (unique, 0x10000b7d, 8) = (unique, 0x10000b75, 8) + (register, 0x4098, 8) | (unique, 0x10000b7d, 8) | (unique, 0x10000b75, 8), (register, 0x4098, 8) | exact |
| 319 | 0x7e4fcc | (unique, 0x10000b75, 8) = cast((unique, 0x100009de, 8)) | (unique, 0x10000b75, 8) | (unique, 0x100009de, 8) | inferred |
| 320 | 0x7e4fcc | (unique, 0xc000, 8) = cast((unique, 0x10000b7d, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b7d, 8) | inferred |
| 321 | 0x7e4fd4 | (unique, 0x2b00, 1) = float_less((register, 0x5180, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 322 | 0x7e4fd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7e5014, 1) |  | (ram, 0x7e5014, 1), (unique, 0x2b00, 1) | inferred |
| 323 | 0x7e4fd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x7e4fd8 | (unique, 0x10000313, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000313, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 325 | 0x7e4fd8 | (unique, 0x100007c3, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x34, 8)) | (unique, 0x100007c3, 8) | (unique, 0x10000313, 8), (const, 0x34, 8) | inferred |
| 326 | 0x7e4fd8 | (unique, 0x10000b8d, 8) = (unique, 0x10000b85, 8) + (register, 0x4098, 8) | (unique, 0x10000b8d, 8) | (unique, 0x10000b85, 8), (register, 0x4098, 8) | exact |
| 327 | 0x7e4fd8 | (unique, 0x10000b85, 8) = cast((unique, 0x100007c3, 8)) | (unique, 0x10000b85, 8) | (unique, 0x100007c3, 8) | inferred |
| 328 | 0x7e4fd8 | (unique, 0xc000, 8) = cast((unique, 0x10000b8d, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b8d, 8) | inferred |
| 329 | 0x7e4fdc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 330 | 0x7e4fe0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 331 | 0x7e4fe0 | (unique, 0x10000203, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000203, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 332 | 0x7e4fe0 | (unique, 0x100007db, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x10, 8)) | (unique, 0x100007db, 8) | (unique, 0x10000203, 8), (const, 0x10, 8) | inferred |
| 333 | 0x7e4fe0 | (unique, 0x100008e6, 8) = ptrsub((unique, 0x100007db, 8), (const, 0x0, 8)) | (unique, 0x100008e6, 8) | (unique, 0x100007db, 8), (const, 0x0, 8) | inferred |
| 334 | 0x7e4fe0 | (unique, 0x100009f6, 8) = ptrsub((unique, 0x100008e6, 8), (const, 0x8, 8)) | (unique, 0x100009f6, 8) | (unique, 0x100008e6, 8), (const, 0x8, 8) | inferred |
| 335 | 0x7e4fe0 | (unique, 0x10000b9d, 8) = (unique, 0x10000b95, 8) + (register, 0x4098, 8) | (unique, 0x10000b9d, 8) | (unique, 0x10000b95, 8), (register, 0x4098, 8) | exact |
| 336 | 0x7e4fe0 | (unique, 0x10000b95, 8) = cast((unique, 0x100009f6, 8)) | (unique, 0x10000b95, 8) | (unique, 0x100009f6, 8) | inferred |
| 337 | 0x7e4fe0 | (unique, 0xc000, 8) = cast((unique, 0x10000b9d, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b9d, 8) | inferred |
| 338 | 0x7e4fe4 | branch((ram, 0x7e5014, 1)) |  | (ram, 0x7e5014, 1) | inferred |
| 339 | 0x7e4fec | (register, 0x108, 1) = int_notequal((register, 0x4050, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4050, 1), (const, 0x0, 1) | inferred |
| 340 | 0x7e4fec | (register, 0x4050, 1) = phi((unique, 0x10000a3a, 1), (unique, 0x10000a3a, 1), (unique, 0x4a100, 1)) | (register, 0x4050, 1) | (unique, 0x10000a3a, 1), (unique, 0x10000a3a, 1), (unique, 0x4a100, 1) | inferred |
| 341 | 0x7e4ff4 | (register, 0x4050, 8) = int_zext((register, 0x108, 1)) | (register, 0x4050, 8) | (register, 0x108, 1) | inferred |
| 342 | 0x7e4ffc | (unique, 0x1a5400, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 343 | 0x7e4ffc | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000ab, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000ab, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 344 | 0x7e4ffc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000bb6, 8) | exact |
| 345 | 0x7e4ffc | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0x864db8, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0x864db8, 8) | inferred |
| 346 | 0x7e4ffc | (unique, 0x10000bb6, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000bb6, 8) | (unique, 0x1a5600, 8) | inferred |
| 347 | 0x7e5000 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 348 | 0x7e5004 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 349 | 0x7e5004 | (unique, 0x10000323, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000323, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 350 | 0x7e5004 | (unique, 0x100007f3, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x34, 8)) | (unique, 0x100007f3, 8) | (unique, 0x10000323, 8), (const, 0x34, 8) | inferred |
| 351 | 0x7e5004 | (unique, 0x10000bc6, 8) = (unique, 0x10000bbe, 8) + (register, 0x4098, 8) | (unique, 0x10000bc6, 8) | (unique, 0x10000bbe, 8), (register, 0x4098, 8) | exact |
| 352 | 0x7e5004 | (unique, 0x10000bbe, 8) = cast((unique, 0x100007f3, 8)) | (unique, 0x10000bbe, 8) | (unique, 0x100007f3, 8) | inferred |
| 353 | 0x7e5004 | (unique, 0xc000, 8) = cast((unique, 0x10000bc6, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bc6, 8) | inferred |
| 354 | 0x7e5008 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x7e5008 | (unique, 0x10000213, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000213, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 356 | 0x7e5008 | (unique, 0x1000080b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x10, 8)) | (unique, 0x1000080b, 8) | (unique, 0x10000213, 8), (const, 0x10, 8) | inferred |
| 357 | 0x7e5008 | (unique, 0x100008f6, 8) = ptrsub((unique, 0x1000080b, 8), (const, 0x0, 8)) | (unique, 0x100008f6, 8) | (unique, 0x1000080b, 8), (const, 0x0, 8) | inferred |
| 358 | 0x7e5008 | (unique, 0x10000a0e, 8) = ptrsub((unique, 0x100008f6, 8), (const, 0x8, 8)) | (unique, 0x10000a0e, 8) | (unique, 0x100008f6, 8), (const, 0x8, 8) | inferred |
| 359 | 0x7e5008 | (unique, 0x10000bd6, 8) = (unique, 0x10000bce, 8) + (register, 0x4098, 8) | (unique, 0x10000bd6, 8) | (unique, 0x10000bce, 8), (register, 0x4098, 8) | exact |
| 360 | 0x7e5008 | (unique, 0x10000bce, 8) = cast((unique, 0x10000a0e, 8)) | (unique, 0x10000bce, 8) | (unique, 0x10000a0e, 8) | inferred |
| 361 | 0x7e5008 | (unique, 0xc000, 8) = cast((unique, 0x10000bd6, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bd6, 8) | inferred |
| 362 | 0x7e500c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 363 | 0x7e5010 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 364 | 0x7e5010 | (unique, 0x10000223, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000223, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 365 | 0x7e5010 | (unique, 0x10000823, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x10, 8)) | (unique, 0x10000823, 8) | (unique, 0x10000223, 8), (const, 0x10, 8) | inferred |
| 366 | 0x7e5010 | (unique, 0x10000906, 8) = ptrsub((unique, 0x10000823, 8), (const, 0x0, 8)) | (unique, 0x10000906, 8) | (unique, 0x10000823, 8), (const, 0x0, 8) | inferred |
| 367 | 0x7e5010 | (unique, 0x10000a26, 8) = ptrsub((unique, 0x10000906, 8), (const, 0x8, 8)) | (unique, 0x10000a26, 8) | (unique, 0x10000906, 8), (const, 0x8, 8) | inferred |
| 368 | 0x7e5010 | (unique, 0x10000be6, 8) = (unique, 0x10000bde, 8) + (register, 0x4098, 8) | (unique, 0x10000be6, 8) | (unique, 0x10000bde, 8), (register, 0x4098, 8) | exact |
| 369 | 0x7e5010 | (unique, 0x10000bde, 8) = cast((unique, 0x10000a26, 8)) | (unique, 0x10000bde, 8) | (unique, 0x10000a26, 8) | inferred |
| 370 | 0x7e5010 | (unique, 0xc000, 8) = cast((unique, 0x10000be6, 8)) | (unique, 0xc000, 8) | (unique, 0x10000be6, 8) | inferred |
| 371 | 0x7e5014 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x38, 8) | exact |
| 372 | 0x7e5018 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x700, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x700, 8) | inferred |
| 373 | 0x7e501c | if ((register, 0x108, 1)) goto (ram, 0x7e4e10, 1) |  | (ram, 0x7e4e10, 1), (register, 0x108, 1) | inferred |
| 374 | 0x7e5048 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4d78\n0x7e4e0c"]
    BB1["Block 1\n0x7e4e10\n0x7e4e18"]
    BB2["Block 2\n0x7e4e1c\n0x7e4e28"]
    BB3["Block 3\n0x7e4e2c\n0x7e4e30"]
    BB4["Block 4\n0x7e4e34\n0x7e4e34"]
    BB5["Block 5\n0x7e4e38\n0x7e4e40"]
    BB6["Block 6\n0x7e4e44\n0x7e4e48"]
    BB7["Block 7\n0x7e4e4c\n0x7e4e50"]
    BB8["Block 8\n0x7e4e58\n0x7e4e90"]
    BB9["Block 9\n0x7e4e94\n0x7e4e98"]
    BB10["Block 10\n0x7e4ee4\n0x7e4ef0"]
    BB11["Block 11\n0x7e4e9c\n0x7e4ea0"]
    BB12["Block 12\n0x7e4ef4\n0x7e4f20"]
    BB13["Block 13\n0x7e4f88\n0x7e4f90"]
    BB14["Block 14\n0x7e4f94\n0x7e4fb4"]
    BB15["Block 15\n0x7e4fb8\n0x7e4fc4"]
    BB16["Block 16\n0x7e4fc8\n0x7e4fd4"]
    BB17["Block 17\n0x7e4fd8\n0x7e4fe4"]
    BB18["Block 18\n0x7e4f24\n0x7e4f2c"]
    BB19["Block 19\n0x7e4f30\n0x7e4f38"]
    BB20["Block 20\n0x7e4f3c\n0x7e4f3c"]
    BB21["Block 21\n0x7e4f40\n0x7e4f4c"]
    BB22["Block 22\n0x7e4f50\n0x7e4f54"]
    BB23["Block 23\n0x7e4f58\n0x7e4f5c"]
    BB24["Block 24\n0x7e4fec\n0x7e5010"]
    BB25["Block 25\n0x7e4ea4\n0x7e4ea8"]
    BB26["Block 26\n0x7e4eac\n0x7e4eb8"]
    BB27["Block 27\n0x7e4ebc\n0x7e4ec0"]
    BB28["Block 28\n0x7e4ec4\n0x7e4ec4"]
    BB29["Block 29\n0x7e4ec8\n0x7e4ed0"]
    BB30["Block 30\n0x7e4ed4\n0x7e4ed8"]
    BB31["Block 31\n0x7e4edc\n0x7e4ee0"]
    BB32["Block 32\n0x7e4f64\n0x7e4f7c"]
    BB33["Block 33\n0x7e4f80\n0x7e4f84"]
    BB34["Block 34\n0x7e5014\n0x7e501c"]
    BB35["Block 35\n0x7e5020\n0x7e5048"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB34
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB34
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB1
    BB34 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e4d78 | 0x7e4e0c | 0 | 1 |
| 1 | 0x7e4e10 | 0x7e4e18 | 2 | 2 |
| 2 | 0x7e4e1c | 0x7e4e28 | 1 | 2 |
| 3 | 0x7e4e2c | 0x7e4e30 | 1 | 2 |
| 4 | 0x7e4e34 | 0x7e4e34 | 1 | 1 |
| 5 | 0x7e4e38 | 0x7e4e40 | 3 | 2 |
| 6 | 0x7e4e44 | 0x7e4e48 | 1 | 2 |
| 7 | 0x7e4e4c | 0x7e4e50 | 1 | 1 |
| 8 | 0x7e4e58 | 0x7e4e90 | 3 | 1 |
| 9 | 0x7e4e94 | 0x7e4e98 | 2 | 2 |
| 10 | 0x7e4ee4 | 0x7e4ef0 | 1 | 1 |
| 11 | 0x7e4e9c | 0x7e4ea0 | 1 | 2 |
| 12 | 0x7e4ef4 | 0x7e4f20 | 1 | 2 |
| 13 | 0x7e4f88 | 0x7e4f90 | 1 | 1 |
| 14 | 0x7e4f94 | 0x7e4fb4 | 2 | 2 |
| 15 | 0x7e4fb8 | 0x7e4fc4 | 1 | 1 |
| 16 | 0x7e4fc8 | 0x7e4fd4 | 2 | 2 |
| 17 | 0x7e4fd8 | 0x7e4fe4 | 1 | 1 |
| 18 | 0x7e4f24 | 0x7e4f2c | 1 | 2 |
| 19 | 0x7e4f30 | 0x7e4f38 | 1 | 2 |
| 20 | 0x7e4f3c | 0x7e4f3c | 1 | 1 |
| 21 | 0x7e4f40 | 0x7e4f4c | 3 | 2 |
| 22 | 0x7e4f50 | 0x7e4f54 | 1 | 2 |
| 23 | 0x7e4f58 | 0x7e4f5c | 1 | 1 |
| 24 | 0x7e4fec | 0x7e5010 | 3 | 1 |
| 25 | 0x7e4ea4 | 0x7e4ea8 | 1 | 2 |
| 26 | 0x7e4eac | 0x7e4eb8 | 1 | 2 |
| 27 | 0x7e4ebc | 0x7e4ec0 | 1 | 2 |
| 28 | 0x7e4ec4 | 0x7e4ec4 | 1 | 1 |
| 29 | 0x7e4ec8 | 0x7e4ed0 | 3 | 2 |
| 30 | 0x7e4ed4 | 0x7e4ed8 | 1 | 2 |
| 31 | 0x7e4edc | 0x7e4ee0 | 1 | 1 |
| 32 | 0x7e4f64 | 0x7e4f7c | 3 | 2 |
| 33 | 0x7e4f80 | 0x7e4f84 | 1 | 1 |
| 34 | 0x7e5014 | 0x7e501c | 6 | 2 |
| 35 | 0x7e5020 | 0x7e5048 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4d78\n0x7e4e0f"]
    BB1["Block 1\n0x7e4e10\n0x7e4e1b"]
    BB2["Block 2\n0x7e4e1c\n0x7e4e2b"]
    BB3["Block 3\n0x7e4e2c\n0x7e4e33"]
    BB4["Block 4\n0x7e4e34\n0x7e4e37"]
    BB5["Block 5\n0x7e4e38\n0x7e4e43"]
    BB6["Block 6\n0x7e4e44\n0x7e4e4b"]
    BB7["Block 7\n0x7e4e4c\n0x7e4e53"]
    BB8["Block 8\n0x7e4e54\n0x7e4e57"]
    BB9["Block 9\n0x7e4e58\n0x7e4e93"]
    BB10["Block 10\n0x7e4e94\n0x7e4e9b"]
    BB11["Block 11\n0x7e4e9c\n0x7e4ea3"]
    BB12["Block 12\n0x7e4ea4\n0x7e4eab"]
    BB13["Block 13\n0x7e4eac\n0x7e4ebb"]
    BB14["Block 14\n0x7e4ebc\n0x7e4ec3"]
    BB15["Block 15\n0x7e4ec4\n0x7e4ec7"]
    BB16["Block 16\n0x7e4ec8\n0x7e4ed3"]
    BB17["Block 17\n0x7e4ed4\n0x7e4edb"]
    BB18["Block 18\n0x7e4edc\n0x7e4ee3"]
    BB19["Block 19\n0x7e4ee4\n0x7e4ef3"]
    BB20["Block 20\n0x7e4ef4\n0x7e4f23"]
    BB21["Block 21\n0x7e4f24\n0x7e4f2f"]
    BB22["Block 22\n0x7e4f30\n0x7e4f3b"]
    BB23["Block 23\n0x7e4f3c\n0x7e4f3f"]
    BB24["Block 24\n0x7e4f40\n0x7e4f4f"]
    BB25["Block 25\n0x7e4f50\n0x7e4f57"]
    BB26["Block 26\n0x7e4f58\n0x7e4f5f"]
    BB27["Block 27\n0x7e4f60\n0x7e4f63"]
    BB28["Block 28\n0x7e4f64\n0x7e4f7f"]
    BB29["Block 29\n0x7e4f80\n0x7e4f87"]
    BB30["Block 30\n0x7e4f88\n0x7e4f93"]
    BB31["Block 31\n0x7e4f94\n0x7e4fb7"]
    BB32["Block 32\n0x7e4fb8\n0x7e4fc7"]
    BB33["Block 33\n0x7e4fc8\n0x7e4fd7"]
    BB34["Block 34\n0x7e4fd8\n0x7e4fe7"]
    BB35["Block 35\n0x7e4fe8\n0x7e4feb"]
    BB36["Block 36\n0x7e4fec\n0x7e5013"]
    BB37["Block 37\n0x7e5014\n0x7e501f"]
    BB38["Block 38\n0x7e5020\n0x7e504b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB37
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB28
    BB19 -->|"UNCONDITIONAL JUMP"| BB31
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB35
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB36
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB37
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB1
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e4d78 | 0x7e4e0f | 38 |
| 1 | 0x7e4e10 | 0x7e4e1b | 3 |
| 2 | 0x7e4e1c | 0x7e4e2b | 4 |
| 3 | 0x7e4e2c | 0x7e4e33 | 2 |
| 4 | 0x7e4e34 | 0x7e4e37 | 1 |
| 5 | 0x7e4e38 | 0x7e4e43 | 3 |
| 6 | 0x7e4e44 | 0x7e4e4b | 2 |
| 7 | 0x7e4e4c | 0x7e4e53 | 2 |
| 8 | 0x7e4e54 | 0x7e4e57 | 1 |
| 9 | 0x7e4e58 | 0x7e4e93 | 15 |
| 10 | 0x7e4e94 | 0x7e4e9b | 2 |
| 11 | 0x7e4e9c | 0x7e4ea3 | 2 |
| 12 | 0x7e4ea4 | 0x7e4eab | 2 |
| 13 | 0x7e4eac | 0x7e4ebb | 4 |
| 14 | 0x7e4ebc | 0x7e4ec3 | 2 |
| 15 | 0x7e4ec4 | 0x7e4ec7 | 1 |
| 16 | 0x7e4ec8 | 0x7e4ed3 | 3 |
| 17 | 0x7e4ed4 | 0x7e4edb | 2 |
| 18 | 0x7e4edc | 0x7e4ee3 | 2 |
| 19 | 0x7e4ee4 | 0x7e4ef3 | 4 |
| 20 | 0x7e4ef4 | 0x7e4f23 | 12 |
| 21 | 0x7e4f24 | 0x7e4f2f | 3 |
| 22 | 0x7e4f30 | 0x7e4f3b | 3 |
| 23 | 0x7e4f3c | 0x7e4f3f | 1 |
| 24 | 0x7e4f40 | 0x7e4f4f | 4 |
| 25 | 0x7e4f50 | 0x7e4f57 | 2 |
| 26 | 0x7e4f58 | 0x7e4f5f | 2 |
| 27 | 0x7e4f60 | 0x7e4f63 | 1 |
| 28 | 0x7e4f64 | 0x7e4f7f | 7 |
| 29 | 0x7e4f80 | 0x7e4f87 | 2 |
| 30 | 0x7e4f88 | 0x7e4f93 | 3 |
| 31 | 0x7e4f94 | 0x7e4fb7 | 9 |
| 32 | 0x7e4fb8 | 0x7e4fc7 | 4 |
| 33 | 0x7e4fc8 | 0x7e4fd7 | 4 |
| 34 | 0x7e4fd8 | 0x7e4fe7 | 4 |
| 35 | 0x7e4fe8 | 0x7e4feb | 1 |
| 36 | 0x7e4fec | 0x7e5013 | 10 |
| 37 | 0x7e5014 | 0x7e501f | 3 |
| 38 | 0x7e5020 | 0x7e504b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 1 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 9 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 12 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 11 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 9 | 34 |
| 34 | 35 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000084e, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CSpecialFX` | `0x7e4a7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7e4da8` | No | Yes | FindPlayerCoors |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e4e8c` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886be8` | — | — | INDIRECTION | No | Yes |
| `0x90c310` | — | — | DATA | No | Yes |
| `0x7e4ad4` | CSpecialFX::Update | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CCheckpoints::Update | CCheckpoints | WRITE | Yes | Yes |

## Class Context: `CCheckpoints`

```mermaid
classDiagram
    class CCheckpoints {
        undefined ?
        SetHeading()
        PlaceMarker()
        DeleteCP()
        UpdatePos()
        Init()
    }
    note "No inheritance relations found"
```

