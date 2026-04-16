# Function: `emu_glColor4sv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x349c38` |
| **Signature** | `void emu_glColor4sv(GLshort * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x349c38` .. `0x349dc7` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:331
DWARF DIE: 3ec4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x349c38
 * Signature: void emu_glColor4sv(GLshort * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: GLshort * | GLshort
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* EmuImmRendering.cpp:331
   DWARF DIE: 3ec4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glColor4sv(GLshort *v)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar8;
  float fVar9;
  
  uVar8 = Imm.field_0.field_0.ColorArray.num;
  sVar4 = *v;
  if ((curEmulatorStateFlags._3_1_ >> 6 & 1) == 0) {
                    /* Begin: inline void SetGlobalColor(float r, float g, float b, float a)
                       Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
    fVar9 = (float)(int)sVar4 / 32677.0;
    if ((((GlobalColor.field_0.arr[0] != fVar9) ||
         (GlobalColor.field_0.arr[1] != (float)(int)v[1] / 32677.0)) ||
        (GlobalColor.field_0.arr[2] != (float)(int)v[2] / 32677.0)) ||
       (GlobalColor.field_0.arr[3] != (float)(int)v[3] / 32677.0)) {
      GlobalColorDirty = true;
      GlobalColor.field_0.arr[0] = fVar9;
      GlobalColor.field_0.arr[1] = (float)(int)v[1] / 32677.0;
      GlobalColor.field_0.arr[2] = (float)(int)v[2] / 32677.0;
      GlobalColor.field_0.arr[3] = (float)(int)v[3] / 32677.0;
    }
  }
  else {
                    /* Begin: inline void
                       Add4<short,_RQVertexAttributeFormat::VAF_Short>(EmuTypeBuffer * this, short
                       x, short y, short z, short w)
                       Unresolved local var: short * ptr@[???] */
    sVar5 = v[1];
    sVar6 = v[2];
    sVar7 = v[3];
    if (Imm.field_0.field_0.ColorArray.typeSize == 0) {
      Imm.field_0.field_0.ColorArray.type = VAF_Short;
      Imm.field_0.field_0.ColorArray.typeSize = 8;
      Imm.field_0._112_8_ = 0x800000004;
    }
                    /* Begin: inline char * Increment(EmuTypeBuffer * this)
                       Unresolved local var: int newNum@[???]
                       Unresolved local var: char * ret@[???] */
    iVar2 = Imm.field_0.field_0.ColorArray.num + Imm.field_0.field_0.ColorArray.typeSize;
    __dest = Imm.field_0.field_0.ColorArray.data;
    if (Imm.field_0.field_0.ColorArray.allocated < iVar2) {
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: char * newAlloc@[???] */
      uVar3 = iVar2 * 3;
      if ((int)uVar3 < 0) {
        uVar3 = uVar3 + 1;
      }
      Imm.field_0.field_0.ColorArray.allocated = (int)uVar3 >> 1;
      __dest = malloc((long)((ulong)uVar3 << 0x20) >> 0x21);
      __ptr = Imm.field_0.field_0.ColorArray.data;
      if (Imm.field_0.field_0.ColorArray.data != (char *)0x0) {
        memcpy((void *)__dest,Imm.field_0.field_0.ColorArray.data,(long)(int)uVar8);
        free((void *)__ptr);
        uVar8 = Imm.field_0.field_0.ColorArray.num;
      }
    }
    Imm.field_0.field_0.ColorArray.data = (char *)__dest;
    psVar1 = (short *)(Imm.field_0.field_0.ColorArray.data + (int)uVar8);
    Imm.field_0.field_0.ColorArray.num = iVar2;
    *psVar1 = sVar4;
    psVar1[1] = sVar5;
    psVar1[2] = sVar6;
    psVar1[3] = sVar7;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x349c38` | **COPY** | `(unique, 0x1000015e, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 1 | `0x349c5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x349c64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x349c64` | **CBRANCH** | `` | `(ram, 0x349d00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x349c64` | **INT_RIGHT** | `(unique, 0x100000f1, 1)` | `(ram, 0x9944af, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x349c64` | **INT_AND** | `(unique, 0x100000f2, 1)` | `(unique, 0x100000f1, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x349c74` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x349c74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x349c78` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x349c78` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x349c7c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x349c7c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x349c84` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x349c88` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 14 | `0x349c8c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x46ff4a00, 4)` | Floating-point division |
| 15 | `0x349c9c` | **INT2FLOAT** | `(unique, 0x10000047, 4)` | `(unique, 0x1000001b, 4)` | P-code operation |
| 16 | `0x349c9c` | **INT_SEXT** | `(unique, 0x1000001b, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x349ca0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902ec, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 18 | `0x349ca4` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x349ca8` | **INT2FLOAT** | `(unique, 0x10000085, 4)` | `(unique, 0x10000055, 4)` | P-code operation |
| 20 | `0x349ca8` | **INT_SEXT** | `(unique, 0x10000055, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x349cac` | **FLOAT_DIV** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000047, 4), (const, 0x46ff4a00, 4)` | Floating-point division |
| 22 | `0x349cb0` | **FLOAT_DIV** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000085, 4), (const, 0x46ff4a00, 4)` | Floating-point division |
| 23 | `0x349cb4` | **INT2FLOAT** | `(unique, 0x10000089, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 24 | `0x349cb8` | **FLOAT_DIV** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4), (const, 0x46ff4a00, 4)` | Floating-point division |
| 25 | `0x349cbc` | **CBRANCH** | `` | `(ram, 0x349ce4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 26 | `0x349cc4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f0, 4), (unique, 0x100000b7, 4)` | Floating-point inequality comparison |
| 27 | `0x349cc8` | **CBRANCH** | `` | `(ram, 0x349ce4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 28 | `0x349cd0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f4, 4), (unique, 0x1000004b, 4)` | Floating-point inequality comparison |
| 29 | `0x349cd4` | **CBRANCH** | `` | `(ram, 0x349ce4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 30 | `0x349cdc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f8, 4), (unique, 0x1000008d, 4)` | Floating-point inequality comparison |
| 31 | `0x349ce0` | **CBRANCH** | `` | `(ram, 0x349dac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 32 | `0x349ce0` | **COPY** | `(unique, 0x10000192, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 33 | `0x349ce0` | **COPY** | `(unique, 0x1000019a, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 34 | `0x349ce0` | **COPY** | `(unique, 0x100001a2, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 35 | `0x349ce0` | **COPY** | `(unique, 0x100001aa, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 36 | `0x349cf8` | **COPY** | `(ram, 0x952139, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x349cfc` | **BRANCH** | `` | `(ram, 0x349dac, 1)` | Unconditional jump to target address |
| 38 | `0x349cfc` | **COPY** | `(unique, 0x10000196, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 39 | `0x349cfc` | **COPY** | `(unique, 0x1000019e, 4)` | `(unique, 0x100000b7, 4)` | Direct copy/assignment of a value |
| 40 | `0x349cfc` | **COPY** | `(unique, 0x100001a6, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| 41 | `0x349cfc` | **COPY** | `(unique, 0x100001ae, 4)` | `(unique, 0x1000008d, 4)` | Direct copy/assignment of a value |
| 42 | `0x349d04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x349d04` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x349d08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x349d08` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x349d10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x349d10` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x349d14` | **SUBPIECE** | `(ram, 0x99024c, 4)` | `(ram, 0x990248, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x349d18` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x349d18` | **CBRANCH** | `` | `(ram, 0x349d34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x349d28` | **COPY** | `(ram, 0x990250, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 52 | `0x349d2c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 53 | `0x349d30` | **COPY** | `(ram, 0x990248, 8)` | `(const, 0x800000004, 8)` | Direct copy/assignment of a value |
| 54 | `0x349d34` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99024c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x349d34` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x349d34` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x349d38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990244, 4), (register, 0x4040, 4)` | Integer addition |
| 58 | `0x349d40` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990240, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 59 | `0x349d40` | **CBRANCH** | `` | `(ram, 0x349d90, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 60 | `0x349d40` | **COPY** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4)` | Direct copy/assignment of a value |
| 61 | `0x349d40` | **COPY** | `(unique, 0x1000016e, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 62 | `0x349d44` | **INT_MULT** | `(unique, 0x100000f3, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 63 | `0x349d48` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100001b2, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 64 | `0x349d48` | **CAST** | `(unique, 0x100001b2, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| 65 | `0x349d4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 66 | `0x349d4c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x100000f3, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x349d4c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x349d4c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100000f3, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x349d50` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100001b6, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 70 | `0x349d50` | **CAST** | `(unique, 0x100001b6, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 71 | `0x349d54` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 72 | `0x349d54` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100001ba, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 73 | `0x349d54` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 74 | `0x349d5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 75 | `0x349d5c` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x349d5c` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x349d5c` | **INDIRECT** | `(ram, 0x990240, 4)` | `(unique, 0x26500, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x349d5c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x349d5c` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x349d5c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x349d5c` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x349d5c` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x349d5c` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x349d5c` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x349d5c` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x349d5c` | **COPY** | `(unique, 0x10000156, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 87 | `0x349d68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990238, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x349d68` | **CBRANCH** | `` | `(ram, 0x349d88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x349d68` | **COPY** | `(unique, 0x10000166, 4)` | `(unique, 0x1000015e, 4)` | Direct copy/assignment of a value |
| 90 | `0x349d68` | **COPY** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 91 | `0x349d6c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100001c2, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x349d6c` | **CAST** | `(unique, 0x100001c2, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| 93 | `0x349d78` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100001c6, 8), (ram, 0x990238, 8), (reg...` | Direct function call |
| 94 | `0x349d78` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x349d78` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x349d78` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x349d78` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x349d78` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x349d78` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x349d78` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x349d78` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x349d78` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x349d78` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x349d78` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x349d78` | **CAST** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x349d80` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100001ce, 8)` | Direct function call |
| 107 | `0x349d80` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x349d80` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x349d80` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x349d80` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x349d80` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x349d80` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x349d80` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x349d80` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x349d80` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x349d80` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x349d80` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x349d80` | **CAST** | `(unique, 0x100001ce, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 119 | `0x349d84` | **COPY** | `(unique, 0x1000016a, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 120 | `0x349d84` | **COPY** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 121 | `0x349d94` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001de, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x349d94` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x349d94` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000162, 4), (unique, 0x10000166, 4), (unique, 0x1000016a...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x349d94` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x349d94` | **MULTIEQUAL** | `(unique, 0x10000186, 8)` | `(unique, 0x1000016e, 8), (unique, 0x10000176, 8), (unique, 0x1000017e...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x349d94` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x349d94` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x349d94` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x349d94` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x349d94` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x349d94` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x349d94` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x349d94` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x349d94` | **COPY** | `(ram, 0x990238, 8)` | `(unique, 0x100001d6, 8)` | Direct copy/assignment of a value |
| 135 | `0x349d94` | **CAST** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 136 | `0x349d94` | **CAST** | `(unique, 0x100001de, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 137 | `0x349d94` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 138 | `0x349d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 139 | `0x349d9c` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x349d9c` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x349d9c` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x349d9c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(unique, 0x1000018e, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x349d9c` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x349d9c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x349d9c` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x349d9c` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x349d9c` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x349d9c` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x349d9c` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x349d9c` | **COPY** | `(unique, 0x1000018e, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 151 | `0x349da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 152 | `0x349da0` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x349da0` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x349da0` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x349da0` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x349da0` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x349da0` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x349da0` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x349da0` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x349da0` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x349da0` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x349da0` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x349da0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x349da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 165 | `0x349da4` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x349da4` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x349da4` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x349da4` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x349da4` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x349da4` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x349da4` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x349da4` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x349da4` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x349da4` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x349da4` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x349da4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x349da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 178 | `0x349da8` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x349da8` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x349da8` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x349da8` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x349da8` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x349da8` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x349da8` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x349da8` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x349da8` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x349da8` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x349da8` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x349da8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x349dac` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x349dac` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x349dac` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x349dac` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x349dac` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x349dac` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x349dac` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(unique, 0x10000192, 4), (unique, 0x10000196, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x349dac` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(unique, 0x1000019a, 4), (unique, 0x1000019e, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x349dac` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(unique, 0x100001a2, 4), (unique, 0x100001a6, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x349dac` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(unique, 0x100001aa, 4), (unique, 0x100001ae, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x349dac` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x349dc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 202 | `0x349dc4` | **COPY** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1)` | Direct copy/assignment of a value |
| 203 | `0x349dc4` | **COPY** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 204 | `0x349dc4` | **COPY** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4)` | Direct copy/assignment of a value |
| 205 | `0x349dc4` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 206 | `0x349dc4` | **COPY** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8)` | Direct copy/assignment of a value |
| 207 | `0x349dc4` | **COPY** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |
| 208 | `0x349dc4` | **COPY** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 209 | `0x349dc4` | **COPY** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 210 | `0x349dc4` | **COPY** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 211 | `0x349dc4` | **COPY** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 212 | `0x349dc4` | **COPY** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (unique, 0x1000016e, 8) | ? | — | 1112 | 1235 | 123 |
| __dest | (unique, 0x10000176, 8) | ? | — | 1112 | 1236 | 124 |
| __dest | (unique, 0x1000017e, 8) | ? | — | 1112 | 1237 | 125 |
| __dest | (unique, 0x10000186, 8) | ? | — | 1112 | 1254 | 142 |
| __dest | (register, 0x4000, 8) | ? | — | 366 | 1252 | 886 |
| __ptr | (unique, 0x10000156, 8) | ? | — | 1230 | 1253 | 23 |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 286 | 409 | 123 |
| sVar6 | (unique, 0x4a500, 2) | ? | — | 281 | 406 | 125 |
| fVar9 | (register, 0x5000, 4) | ? | — | 90 | 1241 | 1151 |
| uVar8 | (unique, 0x1000015e, 4) | ? | — | 1231 | 1251 | 20 |
| uVar8 | (unique, 0x10000162, 4) | ? | — | 994 | 1232 | 238 |
| uVar8 | (unique, 0x10000166, 4) | ? | — | 994 | 1233 | 239 |
| uVar8 | (unique, 0x1000016a, 4) | ? | — | 994 | 1234 | 240 |
| uVar8 | (register, 0x40d8, 4) | ? | — | 994 | 1255 | 261 |
| psVar1 | (unique, 0x22800, 8) | ? | — | 400 | 1256 | 856 |
| v | (register, 0x4000, 8) | ? | — | 44 | 1221 | 1177 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 278 | 403 | 125 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 44 | 400 | 356 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 353 | 1249 | 896 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 352 | 460 | 108 |
| uVar3 | (unique, 0x100000f3, 4) | ? | — | 352 | 1248 | 896 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 315 | 1239 | 924 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLshort * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (unique, 0x10000186, 8) | 0x349d94 | CAST@0x349d94 |
| uVar8 | (register, 0x40d8, 4) | 0x349d94 | CAST@0x349d94 |
| uVar3 | (unique, 0x34700, 4) | 0x349d4c | INT_ZEXT@0x349d4c, CAST@0x349d50 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 63

## Decompiler AST

Nodes: 442 | Edges: 441

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x349c38 | — |
| block_1 | BlockNode | B1 | 0x349d00 | — |
| block_2 | BlockNode | B2 | 0x349d1c | — |
| block_3 | BlockNode | B3 | 0x349d34 | — |
| block_4 | BlockNode | B4 | 0x349d44 | — |
| block_5 | BlockNode | B5 | 0x349d4c | — |
| block_6 | BlockNode | B6 | 0x349d4c | — |
| block_7 | BlockNode | B7 | 0x349d6c | — |
| block_8 | BlockNode | B8 | 0x349d94 | — |
| block_9 | BlockNode | B9 | 0x349c68 | — |
| block_10 | BlockNode | B10 | 0x349cc0 | — |
| block_11 | BlockNode | B11 | 0x349ccc | — |
| block_12 | BlockNode | B12 | 0x349cd8 | — |
| block_13 | BlockNode | B13 | 0x349ce4 | — |
| block_14 | BlockNode | B14 | 0x349dac | — |
| stmt_0 | StmtNode | assignment | 0x349c38 | 0 |
| expr_1 | ExprNode | (unique, 0x1000015e, 4) (ram, 0x990244, 4) | — | — |
| stmt_2 | StmtNode | load | 0x349c5c | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x349c64 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f2, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x349c64 | 3 |
| expr_7 | ExprNode | None (ram, 0x349d00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x349c64 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f1, 1) (ram, 0x9944af, 1), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x349c64 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f2, 1) (unique, 0x100000f1, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x349c74 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x349c74 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | load | 0x349c78 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x349c78 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | load | 0x349c7c | 10 |
| expr_21 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x349c7c | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x349c84 | 12 |
| expr_25 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x349c88 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x349c8c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x46ff4a00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x349c9c | 15 |
| expr_31 | ExprNode | (unique, 0x10000047, 4) (unique, 0x1000001b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x349c9c | 16 |
| expr_33 | ExprNode | (unique, 0x1000001b, 4) (register, 0x5020, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x349ca0 | 17 |
| expr_35 | ExprNode | (register, 0x101, 1) (ram, 0x9902ec, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x349ca4 | 18 |
| expr_37 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x349ca8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000085, 4) (unique, 0x10000055, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x349ca8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000055, 4) (register, 0x5040, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x349cac | 21 |
| expr_43 | ExprNode | (unique, 0x100000b7, 4) (unique, 0x10000047, 4), (const, 0x46ff4a00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x349cb0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004b, 4) (unique, 0x10000085, 4), (const, 0x46ff4a00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x349cb4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000089, 4) (register, 0x50a0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x349cb8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x10000089, 4), (const, 0x46ff4a00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x349cbc | 25 |
| expr_51 | ExprNode | None (ram, 0x349ce4, 1), (register, 0x101, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x349cc4 | 26 |
| expr_53 | ExprNode | (register, 0x101, 1) (ram, 0x9902f0, 4), (unique, 0x100000b7, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x349cc8 | 27 |
| expr_55 | ExprNode | None (ram, 0x349ce4, 1), (register, 0x101, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x349cd0 | 28 |
| expr_57 | ExprNode | (register, 0x101, 1) (ram, 0x9902f4, 4), (unique, 0x1000004b, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x349cd4 | 29 |
| expr_59 | ExprNode | None (ram, 0x349ce4, 1), (register, 0x101, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x349cdc | 30 |
| expr_61 | ExprNode | (register, 0x101, 1) (ram, 0x9902f8, 4), (unique, 0x1000008d, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x349ce0 | 31 |
| expr_63 | ExprNode | None (ram, 0x349dac, 1), (register, 0x101, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x349ce0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000192, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x349ce0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000019a, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x349ce0 | 34 |
| expr_69 | ExprNode | (unique, 0x100001a2, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x349ce0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001aa, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x349cf8 | 36 |
| expr_73 | ExprNode | (ram, 0x952139, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x349cfc | 37 |
| expr_75 | ExprNode | None (ram, 0x349dac, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x349cfc | 38 |
| expr_77 | ExprNode | (unique, 0x10000196, 4) (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x349cfc | 39 |
| expr_79 | ExprNode | (unique, 0x1000019e, 4) (unique, 0x100000b7, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x349cfc | 40 |
| expr_81 | ExprNode | (unique, 0x100001a6, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x349cfc | 41 |
| expr_83 | ExprNode | (unique, 0x100001ae, 4) (unique, 0x1000008d, 4) | — | — |
| stmt_84 | StmtNode | load | 0x349d04 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x349d04 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | load | 0x349d08 | 44 |
| expr_89 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x349d08 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | load | 0x349d10 | 46 |
| expr_93 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x349d10 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x349d14 | 48 |
| expr_97 | ExprNode | (ram, 0x99024c, 4) (ram, 0x990248, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x349d18 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x349d18 | 50 |
| expr_101 | ExprNode | None (ram, 0x349d34, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x349d28 | 51 |
| expr_103 | ExprNode | (ram, 0x990250, 4) (const, 0x3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x349d2c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x349d30 | 53 |
| expr_107 | ExprNode | (ram, 0x990248, 8) (const, 0x800000004, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x349d34 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (ram, 0x99024c, 4), (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x349d34 | 55 |
| expr_111 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x349d34 | 56 |
| expr_113 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x349d38 | 57 |
| expr_115 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990244, 4), (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x349d40 | 58 |
| expr_117 | ExprNode | (unique, 0x2200, 1) (ram, 0x990240, 4), (unique, 0x23d00, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x349d40 | 59 |
| expr_119 | ExprNode | None (ram, 0x349d90, 1), (unique, 0x2200, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x349d40 | 60 |
| expr_121 | ExprNode | (unique, 0x10000162, 4) (unique, 0x1000015e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x349d40 | 61 |
| expr_123 | ExprNode | (unique, 0x1000016e, 8) (ram, 0x990238, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x349d44 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f3, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x349d48 | 63 |
| expr_127 | ExprNode | (register, 0x107, 1) (unique, 0x100001b2, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x349d48 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b2, 4) (unique, 0x100000f3, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x349d4c | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x349d4c | 66 |
| expr_133 | ExprNode | (unique, 0x34700, 4) (unique, 0x100000f3, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x349d4c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x349d4c | 68 |
| expr_137 | ExprNode | (unique, 0x34700, 4) (unique, 0x100000f3, 4), (unique, 0x34700, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x349d50 | 69 |
| expr_139 | ExprNode | (unique, 0x26500, 4) (unique, 0x100001b6, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x349d50 | 70 |
| expr_141 | ExprNode | (unique, 0x100001b6, 4) (unique, 0x34700, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x349d54 | 71 |
| expr_143 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x349d54 | 72 |
| expr_145 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100001ba, 8), (const, 0x21, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x349d54 | 73 |
| expr_147 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_148 | StmtNode | call | 0x349d5c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x349d5c | 75 |
| expr_151 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x16e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x349d5c | 76 |
| expr_153 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x16e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x349d5c | 77 |
| expr_155 | ExprNode | (ram, 0x990240, 4) (unique, 0x26500, 4), (const, 0x16e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x349d5c | 78 |
| expr_157 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x16e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x349d5c | 79 |
| expr_159 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x16e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x349d5c | 80 |
| expr_161 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x16e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x349d5c | 81 |
| expr_163 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x16e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x349d5c | 82 |
| expr_165 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x16e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x349d5c | 83 |
| expr_167 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x16e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x349d5c | 84 |
| expr_169 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x16e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x349d5c | 85 |
| expr_171 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x16e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x349d5c | 86 |
| expr_173 | ExprNode | (unique, 0x10000156, 8) (ram, 0x990238, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x349d68 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (ram, 0x990238, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x349d68 | 88 |
| expr_177 | ExprNode | None (ram, 0x349d88, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x349d68 | 89 |
| expr_179 | ExprNode | (unique, 0x10000166, 4) (unique, 0x1000015e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x349d68 | 90 |
| expr_181 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x349d6c | 91 |
| expr_183 | ExprNode | (register, 0x4010, 8) (unique, 0x100001c2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x349d6c | 92 |
| expr_185 | ExprNode | (unique, 0x100001c2, 4) (unique, 0x1000015e, 4) | — | — |
| stmt_186 | StmtNode | call | 0x349d78 | 93 |
| expr_187 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100001c6, 8), (ram, 0x990238, 8), (regist... | — | — |
| stmt_188 | StmtNode | assignment | 0x349d78 | 94 |
| expr_189 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x178, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x349d78 | 95 |
| expr_191 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x178, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x349d78 | 96 |
| expr_193 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x178, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x349d78 | 97 |
| expr_195 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x178, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x349d78 | 98 |
| expr_197 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x178, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x349d78 | 99 |
| expr_199 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x178, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x349d78 | 100 |
| expr_201 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x178, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x349d78 | 101 |
| expr_203 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x178, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x349d78 | 102 |
| expr_205 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x178, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x349d78 | 103 |
| expr_207 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x178, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x349d78 | 104 |
| expr_209 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x178, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x349d78 | 105 |
| expr_211 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | call | 0x349d80 | 106 |
| expr_213 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100001ce, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x349d80 | 107 |
| expr_215 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x17b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x349d80 | 108 |
| expr_217 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x17b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x349d80 | 109 |
| expr_219 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x17b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x349d80 | 110 |
| expr_221 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x17b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x349d80 | 111 |
| expr_223 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x17b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x349d80 | 112 |
| expr_225 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x17b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x349d80 | 113 |
| expr_227 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x17b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x349d80 | 114 |
| expr_229 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x17b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x349d80 | 115 |
| expr_231 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x17b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x349d80 | 116 |
| expr_233 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x17b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x349d80 | 117 |
| expr_235 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x17b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x349d80 | 118 |
| expr_237 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x10000156, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x349d84 | 119 |
| expr_239 | ExprNode | (unique, 0x1000016a, 4) (ram, 0x990244, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x349d84 | 120 |
| expr_241 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x349d94 | 121 |
| expr_243 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001de, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x349d94 | 122 |
| expr_245 | ExprNode | (unique, 0x100001e2, 8) (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x349d94 | 123 |
| expr_247 | ExprNode | (register, 0x40d8, 4) (unique, 0x10000162, 4), (unique, 0x10000166, 4), (uniq... | — | — |
| stmt_248 | StmtNode | assignment | 0x349d94 | 124 |
| expr_249 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x349d94 | 125 |
| expr_251 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000016e, 8), (unique, 0x10000176, 8), (un... | — | — |
| stmt_252 | StmtNode | assignment | 0x349d94 | 126 |
| expr_253 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x349d94 | 127 |
| expr_255 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x349d94 | 128 |
| expr_257 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x349d94 | 129 |
| expr_259 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x349d94 | 130 |
| expr_261 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x349d94 | 131 |
| expr_263 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x349d94 | 132 |
| expr_265 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x349d94 | 133 |
| expr_267 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x349d94 | 134 |
| expr_269 | ExprNode | (ram, 0x990238, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x349d94 | 135 |
| expr_271 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000186, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x349d94 | 136 |
| expr_273 | ExprNode | (unique, 0x100001de, 4) (register, 0x40d8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x349d94 | 137 |
| expr_275 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_276 | StmtNode | store | 0x349d9c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a500, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x349d9c | 139 |
| expr_279 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x190, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x349d9c | 140 |
| expr_281 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x190, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x349d9c | 141 |
| expr_283 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x190, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x349d9c | 142 |
| expr_285 | ExprNode | (ram, 0x990244, 4) (unique, 0x1000018e, 4), (const, 0x190, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x349d9c | 143 |
| expr_287 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x190, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x349d9c | 144 |
| expr_289 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x190, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x349d9c | 145 |
| expr_291 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x190, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x349d9c | 146 |
| expr_293 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x190, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x349d9c | 147 |
| expr_295 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x190, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x349d9c | 148 |
| expr_297 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x190, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x349d9c | 149 |
| expr_299 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x190, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x349d9c | 150 |
| expr_301 | ExprNode | (unique, 0x1000018e, 4) (unique, 0x23d00, 4) | — | — |
| stmt_302 | StmtNode | store | 0x349da0 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x349da0 | 152 |
| expr_305 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x193, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x349da0 | 153 |
| expr_307 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x193, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x349da0 | 154 |
| expr_309 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x193, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x349da0 | 155 |
| expr_311 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x193, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x349da0 | 156 |
| expr_313 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x193, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x349da0 | 157 |
| expr_315 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x193, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x349da0 | 158 |
| expr_317 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x193, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x349da0 | 159 |
| expr_319 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x193, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x349da0 | 160 |
| expr_321 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x193, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x349da0 | 161 |
| expr_323 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x193, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x349da0 | 162 |
| expr_325 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x193, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x349da0 | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_328 | StmtNode | store | 0x349da4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x349da4 | 165 |
| expr_331 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x196, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x349da4 | 166 |
| expr_333 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x196, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x349da4 | 167 |
| expr_335 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x196, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x349da4 | 168 |
| expr_337 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x196, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x349da4 | 169 |
| expr_339 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x196, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x349da4 | 170 |
| expr_341 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x196, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x349da4 | 171 |
| expr_343 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x196, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x349da4 | 172 |
| expr_345 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x196, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x349da4 | 173 |
| expr_347 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x196, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x349da4 | 174 |
| expr_349 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x196, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x349da4 | 175 |
| expr_351 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x196, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x349da4 | 176 |
| expr_353 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_354 | StmtNode | store | 0x349da8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x349da8 | 178 |
| expr_357 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x199, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x349da8 | 179 |
| expr_359 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x199, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x349da8 | 180 |
| expr_361 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x199, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x349da8 | 181 |
| expr_363 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x199, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x349da8 | 182 |
| expr_365 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x199, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x349da8 | 183 |
| expr_367 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x199, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x349da8 | 184 |
| expr_369 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x199, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x349da8 | 185 |
| expr_371 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x199, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x349da8 | 186 |
| expr_373 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x199, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x349da8 | 187 |
| expr_375 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x199, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x349da8 | 188 |
| expr_377 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x199, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x349da8 | 189 |
| expr_379 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x349dac | 190 |
| expr_381 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x349dac | 191 |
| expr_383 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x349dac | 192 |
| expr_385 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x349dac | 193 |
| expr_387 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x349dac | 194 |
| expr_389 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x349dac | 195 |
| expr_391 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x349dac | 196 |
| expr_393 | ExprNode | (ram, 0x9902ec, 4) (unique, 0x10000192, 4), (unique, 0x10000196, 4), (ram, 0x... | — | — |
| stmt_394 | StmtNode | assignment | 0x349dac | 197 |
| expr_395 | ExprNode | (ram, 0x9902f0, 4) (unique, 0x1000019a, 4), (unique, 0x1000019e, 4), (ram, 0x... | — | — |
| stmt_396 | StmtNode | assignment | 0x349dac | 198 |
| expr_397 | ExprNode | (ram, 0x9902f4, 4) (unique, 0x100001a2, 4), (unique, 0x100001a6, 4), (ram, 0x... | — | — |
| stmt_398 | StmtNode | assignment | 0x349dac | 199 |
| expr_399 | ExprNode | (ram, 0x9902f8, 4) (unique, 0x100001aa, 4), (unique, 0x100001ae, 4), (ram, 0x... | — | — |
| stmt_400 | StmtNode | assignment | 0x349dac | 200 |
| expr_401 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_402 | StmtNode | return | 0x349dc4 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x349dc4 | 202 |
| expr_405 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x349dc4 | 203 |
| expr_407 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x349dc4 | 204 |
| expr_409 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x349dc4 | 205 |
| expr_411 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x349dc4 | 206 |
| expr_413 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x349dc4 | 207 |
| expr_415 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x349dc4 | 208 |
| expr_417 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x349dc4 | 209 |
| expr_419 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x349dc4 | 210 |
| expr_421 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x349dc4 | 211 |
| expr_423 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x349dc4 | 212 |
| expr_425 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x349c38 | (unique, 0x1000015e, 4) = copy((ram, 0x990244, 4)) | (unique, 0x1000015e, 4) | (ram, 0x990244, 4) | inferred |
| 1 | 0x349c5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x349c64 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f2, 1), (const, 0x0, 1) | inferred |
| 3 | 0x349c64 | if ((unique, 0x30c00, 1)) goto (ram, 0x349d00, 1) |  | (ram, 0x349d00, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x349c64 | (unique, 0x100000f1, 1) = int_right((ram, 0x9944af, 1), (const, 0x6, 4)) | (unique, 0x100000f1, 1) | (ram, 0x9944af, 1), (const, 0x6, 4) | inferred |
| 5 | 0x349c64 | (unique, 0x100000f2, 1) = int_and((unique, 0x100000f1, 1), (const, 0x1, 1)) | (unique, 0x100000f2, 1) | (unique, 0x100000f1, 1), (const, 0x1, 1) | inferred |
| 6 | 0x349c74 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x349c74 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 8 | 0x349c78 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x349c78 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 10 | 0x349c7c | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x349c7c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 12 | 0x349c84 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 13 | 0x349c88 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 14 | 0x349c8c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x46ff4a00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x46ff4a00, 4) | inferred |
| 15 | 0x349c9c | (unique, 0x10000047, 4) = int2float((unique, 0x1000001b, 4)) | (unique, 0x10000047, 4) | (unique, 0x1000001b, 4) | inferred |
| 16 | 0x349c9c | (unique, 0x1000001b, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000001b, 4) | (register, 0x5020, 2) | inferred |
| 17 | 0x349ca0 | (register, 0x101, 1) = float_notequal((ram, 0x9902ec, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (ram, 0x9902ec, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x349ca4 | (register, 0x50a0, 4) = int_sext((register, 0x5060, 2)) | (register, 0x50a0, 4) | (register, 0x5060, 2) | inferred |
| 19 | 0x349ca8 | (unique, 0x10000085, 4) = int2float((unique, 0x10000055, 4)) | (unique, 0x10000085, 4) | (unique, 0x10000055, 4) | inferred |
| 20 | 0x349ca8 | (unique, 0x10000055, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000055, 4) | (register, 0x5040, 2) | inferred |
| 21 | 0x349cac | (unique, 0x100000b7, 4) = float_div((unique, 0x10000047, 4), (const, 0x46ff4a00, 4)) | (unique, 0x100000b7, 4) | (unique, 0x10000047, 4), (const, 0x46ff4a00, 4) | inferred |
| 22 | 0x349cb0 | (unique, 0x1000004b, 4) = float_div((unique, 0x10000085, 4), (const, 0x46ff4a00, 4)) | (unique, 0x1000004b, 4) | (unique, 0x10000085, 4), (const, 0x46ff4a00, 4) | inferred |
| 23 | 0x349cb4 | (unique, 0x10000089, 4) = int2float((register, 0x50a0, 4)) | (unique, 0x10000089, 4) | (register, 0x50a0, 4) | inferred |
| 24 | 0x349cb8 | (unique, 0x1000008d, 4) = float_div((unique, 0x10000089, 4), (const, 0x46ff4a00, 4)) | (unique, 0x1000008d, 4) | (unique, 0x10000089, 4), (const, 0x46ff4a00, 4) | inferred |
| 25 | 0x349cbc | if ((register, 0x101, 1)) goto (ram, 0x349ce4, 1) |  | (ram, 0x349ce4, 1), (register, 0x101, 1) | inferred |
| 26 | 0x349cc4 | (register, 0x101, 1) = float_notequal((ram, 0x9902f0, 4), (unique, 0x100000b7, 4)) | (register, 0x101, 1) | (ram, 0x9902f0, 4), (unique, 0x100000b7, 4) | inferred |
| 27 | 0x349cc8 | if ((register, 0x101, 1)) goto (ram, 0x349ce4, 1) |  | (ram, 0x349ce4, 1), (register, 0x101, 1) | inferred |
| 28 | 0x349cd0 | (register, 0x101, 1) = float_notequal((ram, 0x9902f4, 4), (unique, 0x1000004b, 4)) | (register, 0x101, 1) | (ram, 0x9902f4, 4), (unique, 0x1000004b, 4) | inferred |
| 29 | 0x349cd4 | if ((register, 0x101, 1)) goto (ram, 0x349ce4, 1) |  | (ram, 0x349ce4, 1), (register, 0x101, 1) | inferred |
| 30 | 0x349cdc | (register, 0x101, 1) = float_notequal((ram, 0x9902f8, 4), (unique, 0x1000008d, 4)) | (register, 0x101, 1) | (ram, 0x9902f8, 4), (unique, 0x1000008d, 4) | inferred |
| 31 | 0x349ce0 | if ((register, 0x101, 1)) goto (ram, 0x349dac, 1) |  | (ram, 0x349dac, 1), (register, 0x101, 1) | inferred |
| 32 | 0x349ce0 | (unique, 0x10000192, 4) = copy((ram, 0x9902ec, 4)) | (unique, 0x10000192, 4) | (ram, 0x9902ec, 4) | inferred |
| 33 | 0x349ce0 | (unique, 0x1000019a, 4) = copy((ram, 0x9902f0, 4)) | (unique, 0x1000019a, 4) | (ram, 0x9902f0, 4) | inferred |
| 34 | 0x349ce0 | (unique, 0x100001a2, 4) = copy((ram, 0x9902f4, 4)) | (unique, 0x100001a2, 4) | (ram, 0x9902f4, 4) | inferred |
| 35 | 0x349ce0 | (unique, 0x100001aa, 4) = copy((ram, 0x9902f8, 4)) | (unique, 0x100001aa, 4) | (ram, 0x9902f8, 4) | inferred |
| 36 | 0x349cf8 | (ram, 0x952139, 1) = copy((const, 0x1, 1)) | (ram, 0x952139, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x349cfc | branch((ram, 0x349dac, 1)) |  | (ram, 0x349dac, 1) | inferred |
| 38 | 0x349cfc | (unique, 0x10000196, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000196, 4) | (register, 0x5000, 4) | inferred |
| 39 | 0x349cfc | (unique, 0x1000019e, 4) = copy((unique, 0x100000b7, 4)) | (unique, 0x1000019e, 4) | (unique, 0x100000b7, 4) | inferred |
| 40 | 0x349cfc | (unique, 0x100001a6, 4) = copy((unique, 0x1000004b, 4)) | (unique, 0x100001a6, 4) | (unique, 0x1000004b, 4) | inferred |
| 41 | 0x349cfc | (unique, 0x100001ae, 4) = copy((unique, 0x1000008d, 4)) | (unique, 0x100001ae, 4) | (unique, 0x1000008d, 4) | inferred |
| 42 | 0x349d04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x349d04 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 44 | 0x349d08 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x349d08 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 46 | 0x349d10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 47 | 0x349d10 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 48 | 0x349d14 | (ram, 0x99024c, 4) = subpiece((ram, 0x990248, 8), (const, 0x4, 8)) | (ram, 0x99024c, 4) | (ram, 0x990248, 8), (const, 0x4, 8) | inferred |
| 49 | 0x349d18 | (unique, 0x31300, 1) = int_equal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 50 | 0x349d18 | if ((unique, 0x31300, 1)) goto (ram, 0x349d34, 1) |  | (ram, 0x349d34, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x349d28 | (ram, 0x990250, 4) = copy((const, 0x3, 4)) | (ram, 0x990250, 4) | (const, 0x3, 4) | inferred |
| 52 | 0x349d2c | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 53 | 0x349d30 | (ram, 0x990248, 8) = copy((const, 0x800000004, 8)) | (ram, 0x990248, 8) | (const, 0x800000004, 8) | inferred |
| 54 | 0x349d34 | (register, 0x4040, 4) = phi((ram, 0x99024c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99024c, 4), (register, 0x4040, 4) | inferred |
| 55 | 0x349d34 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 56 | 0x349d34 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 57 | 0x349d38 | (unique, 0x23d00, 4) = (ram, 0x990244, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990244, 4), (register, 0x4040, 4) | exact |
| 58 | 0x349d40 | (unique, 0x2200, 1) = int_sless((ram, 0x990240, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990240, 4), (unique, 0x23d00, 4) | inferred |
| 59 | 0x349d40 | if ((unique, 0x2200, 1)) goto (ram, 0x349d90, 1) |  | (ram, 0x349d90, 1), (unique, 0x2200, 1) | inferred |
| 60 | 0x349d40 | (unique, 0x10000162, 4) = copy((unique, 0x1000015e, 4)) | (unique, 0x10000162, 4) | (unique, 0x1000015e, 4) | inferred |
| 61 | 0x349d40 | (unique, 0x1000016e, 8) = copy((ram, 0x990238, 8)) | (unique, 0x1000016e, 8) | (ram, 0x990238, 8) | inferred |
| 62 | 0x349d44 | (unique, 0x100000f3, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x100000f3, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 63 | 0x349d48 | (register, 0x107, 1) = int_sless((unique, 0x100001b2, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100001b2, 4), (const, 0x0, 4) | inferred |
| 64 | 0x349d48 | (unique, 0x100001b2, 4) = cast((unique, 0x100000f3, 4)) | (unique, 0x100001b2, 4) | (unique, 0x100000f3, 4) | inferred |
| 65 | 0x349d4c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 66 | 0x349d4c | (unique, 0x34700, 4) = (unique, 0x100000f3, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x100000f3, 4), (const, 0x1, 4) | exact |
| 67 | 0x349d4c | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 68 | 0x349d4c | (unique, 0x34700, 4) = phi((unique, 0x100000f3, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100000f3, 4), (unique, 0x34700, 4) | inferred |
| 69 | 0x349d50 | (unique, 0x26500, 4) = int_sright((unique, 0x100001b6, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100001b6, 4), (const, 0x1, 4) | inferred |
| 70 | 0x349d50 | (unique, 0x100001b6, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100001b6, 4) | (unique, 0x34700, 4) | inferred |
| 71 | 0x349d54 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 72 | 0x349d54 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100001ba, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100001ba, 8), (const, 0x21, 8) | inferred |
| 73 | 0x349d54 | (unique, 0x100001ba, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100001ba, 8) | (unique, 0x6bc00, 8) | inferred |
| 74 | 0x349d5c | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 75 | 0x349d5c | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x16e, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x16e, 4) | inferred |
| 76 | 0x349d5c | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x16e, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x16e, 4) | inferred |
| 77 | 0x349d5c | (ram, 0x990240, 4) = indirect((unique, 0x26500, 4), (const, 0x16e, 4)) | (ram, 0x990240, 4) | (unique, 0x26500, 4), (const, 0x16e, 4) | inferred |
| 78 | 0x349d5c | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x16e, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x16e, 4) | inferred |
| 79 | 0x349d5c | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x16e, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x16e, 4) | inferred |
| 80 | 0x349d5c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x16e, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x16e, 4) | inferred |
| 81 | 0x349d5c | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x16e, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x16e, 4) | inferred |
| 82 | 0x349d5c | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x16e, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x16e, 4) | inferred |
| 83 | 0x349d5c | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x16e, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x16e, 4) | inferred |
| 84 | 0x349d5c | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x16e, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x16e, 4) | inferred |
| 85 | 0x349d5c | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x16e, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x16e, 4) | inferred |
| 86 | 0x349d5c | (unique, 0x10000156, 8) = copy((ram, 0x990238, 8)) | (unique, 0x10000156, 8) | (ram, 0x990238, 8) | inferred |
| 87 | 0x349d68 | (unique, 0x31600, 1) = int_notequal((ram, 0x990238, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990238, 8), (const, 0x0, 8) | inferred |
| 88 | 0x349d68 | if ((unique, 0x31600, 1)) goto (ram, 0x349d88, 1) |  | (ram, 0x349d88, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x349d68 | (unique, 0x10000166, 4) = copy((unique, 0x1000015e, 4)) | (unique, 0x10000166, 4) | (unique, 0x1000015e, 4) | inferred |
| 90 | 0x349d68 | (unique, 0x10000176, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x349d6c | (register, 0x4010, 8) = int_sext((unique, 0x100001c2, 4)) | (register, 0x4010, 8) | (unique, 0x100001c2, 4) | inferred |
| 92 | 0x349d6c | (unique, 0x100001c2, 4) = cast((unique, 0x1000015e, 4)) | (unique, 0x100001c2, 4) | (unique, 0x1000015e, 4) | inferred |
| 93 | 0x349d78 | (ram, 0x31bd80, 8)((unique, 0x100001c6, 8), (ram, 0x990238, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100001c6, 8), (ram, 0x990238, 8), (r... | inferred |
| 94 | 0x349d78 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x178, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x178, 4) | inferred |
| 95 | 0x349d78 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x178, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x178, 4) | inferred |
| 96 | 0x349d78 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x178, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x178, 4) | inferred |
| 97 | 0x349d78 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x178, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x178, 4) | inferred |
| 98 | 0x349d78 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x178, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x178, 4) | inferred |
| 99 | 0x349d78 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x178, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x178, 4) | inferred |
| 100 | 0x349d78 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x178, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x178, 4) | inferred |
| 101 | 0x349d78 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x178, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x178, 4) | inferred |
| 102 | 0x349d78 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x178, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x178, 4) | inferred |
| 103 | 0x349d78 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x178, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x178, 4) | inferred |
| 104 | 0x349d78 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x178, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x178, 4) | inferred |
| 105 | 0x349d78 | (unique, 0x100001c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x349d80 | (ram, 0x32dd10, 8)((unique, 0x100001ce, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100001ce, 8) | inferred |
| 107 | 0x349d80 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x17b, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x17b, 4) | inferred |
| 108 | 0x349d80 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x17b, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x17b, 4) | inferred |
| 109 | 0x349d80 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x17b, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x17b, 4) | inferred |
| 110 | 0x349d80 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x17b, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x17b, 4) | inferred |
| 111 | 0x349d80 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x17b, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x17b, 4) | inferred |
| 112 | 0x349d80 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x17b, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x17b, 4) | inferred |
| 113 | 0x349d80 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x17b, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x17b, 4) | inferred |
| 114 | 0x349d80 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x17b, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x17b, 4) | inferred |
| 115 | 0x349d80 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x17b, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x17b, 4) | inferred |
| 116 | 0x349d80 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x17b, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x17b, 4) | inferred |
| 117 | 0x349d80 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x17b, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x17b, 4) | inferred |
| 118 | 0x349d80 | (unique, 0x100001ce, 8) = cast((unique, 0x10000156, 8)) | (unique, 0x100001ce, 8) | (unique, 0x10000156, 8) | inferred |
| 119 | 0x349d84 | (unique, 0x1000016a, 4) = copy((ram, 0x990244, 4)) | (unique, 0x1000016a, 4) | (ram, 0x990244, 4) | inferred |
| 120 | 0x349d84 | (unique, 0x1000017e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8) | inferred |
| 121 | 0x349d94 | (unique, 0xb700, 8) = int_sext((unique, 0x100001de, 4)) | (unique, 0xb700, 8) | (unique, 0x100001de, 4) | inferred |
| 122 | 0x349d94 | (unique, 0x100001e2, 8) = ptradd((ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100001e2, 8) | (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 123 | 0x349d94 | (register, 0x40d8, 4) = phi((unique, 0x10000162, 4), (unique, 0x10000166, 4), (unique, 0x1000016a, 4)) | (register, 0x40d8, 4) | (unique, 0x10000162, 4), (unique, 0x10000166, 4), (unique, 0x100001... | inferred |
| 124 | 0x349d94 | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 125 | 0x349d94 | (unique, 0x10000186, 8) = phi((unique, 0x1000016e, 8), (unique, 0x10000176, 8), (unique, 0x1000017e, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000016e, 8), (unique, 0x10000176, 8), (unique, 0x100001... | inferred |
| 126 | 0x349d94 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 127 | 0x349d94 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 128 | 0x349d94 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 129 | 0x349d94 | (ram, 0x9902ec, 4) = phi((ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | inferred |
| 130 | 0x349d94 | (ram, 0x9902f0, 4) = phi((ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | inferred |
| 131 | 0x349d94 | (ram, 0x9902f4, 4) = phi((ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | inferred |
| 132 | 0x349d94 | (ram, 0x9902f8, 4) = phi((ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | inferred |
| 133 | 0x349d94 | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 134 | 0x349d94 | (ram, 0x990238, 8) = copy((unique, 0x100001d6, 8)) | (ram, 0x990238, 8) | (unique, 0x100001d6, 8) | inferred |
| 135 | 0x349d94 | (unique, 0x100001d6, 8) = cast((unique, 0x10000186, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000186, 8) | inferred |
| 136 | 0x349d94 | (unique, 0x100001de, 4) = cast((register, 0x40d8, 4)) | (unique, 0x100001de, 4) | (register, 0x40d8, 4) | inferred |
| 137 | 0x349d94 | (unique, 0x22800, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0x22800, 8) | (unique, 0x100001e2, 8) | inferred |
| 138 | 0x349d9c | *((unique, 0x22800, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a500, 2) | exact |
| 139 | 0x349d9c | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x190, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x190, 4) | inferred |
| 140 | 0x349d9c | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x190, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x190, 4) | inferred |
| 141 | 0x349d9c | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x190, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x190, 4) | inferred |
| 142 | 0x349d9c | (ram, 0x990244, 4) = indirect((unique, 0x1000018e, 4), (const, 0x190, 4)) | (ram, 0x990244, 4) | (unique, 0x1000018e, 4), (const, 0x190, 4) | inferred |
| 143 | 0x349d9c | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x190, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x190, 4) | inferred |
| 144 | 0x349d9c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x190, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x190, 4) | inferred |
| 145 | 0x349d9c | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x190, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x190, 4) | inferred |
| 146 | 0x349d9c | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x190, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x190, 4) | inferred |
| 147 | 0x349d9c | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x190, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x190, 4) | inferred |
| 148 | 0x349d9c | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x190, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x190, 4) | inferred |
| 149 | 0x349d9c | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x190, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x190, 4) | inferred |
| 150 | 0x349d9c | (unique, 0x1000018e, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000018e, 4) | (unique, 0x23d00, 4) | inferred |
| 151 | 0x349da0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 152 | 0x349da0 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x193, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x193, 4) | inferred |
| 153 | 0x349da0 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x193, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x193, 4) | inferred |
| 154 | 0x349da0 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x193, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x193, 4) | inferred |
| 155 | 0x349da0 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x193, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x193, 4) | inferred |
| 156 | 0x349da0 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x193, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x193, 4) | inferred |
| 157 | 0x349da0 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x193, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x193, 4) | inferred |
| 158 | 0x349da0 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x193, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x193, 4) | inferred |
| 159 | 0x349da0 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x193, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x193, 4) | inferred |
| 160 | 0x349da0 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x193, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x193, 4) | inferred |
| 161 | 0x349da0 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x193, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x193, 4) | inferred |
| 162 | 0x349da0 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x193, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x193, 4) | inferred |
| 163 | 0x349da0 | (unique, 0xbe00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 164 | 0x349da4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 165 | 0x349da4 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x196, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x196, 4) | inferred |
| 166 | 0x349da4 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x196, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x196, 4) | inferred |
| 167 | 0x349da4 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x196, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x196, 4) | inferred |
| 168 | 0x349da4 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x196, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x196, 4) | inferred |
| 169 | 0x349da4 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x196, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x196, 4) | inferred |
| 170 | 0x349da4 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x196, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x196, 4) | inferred |
| 171 | 0x349da4 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x196, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x196, 4) | inferred |
| 172 | 0x349da4 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x196, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x196, 4) | inferred |
| 173 | 0x349da4 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x196, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x196, 4) | inferred |
| 174 | 0x349da4 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x196, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x196, 4) | inferred |
| 175 | 0x349da4 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x196, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x196, 4) | inferred |
| 176 | 0x349da4 | (unique, 0xbe00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 177 | 0x349da8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 178 | 0x349da8 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x199, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x199, 4) | inferred |
| 179 | 0x349da8 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x199, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x199, 4) | inferred |
| 180 | 0x349da8 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x199, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x199, 4) | inferred |
| 181 | 0x349da8 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x199, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x199, 4) | inferred |
| 182 | 0x349da8 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x199, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x199, 4) | inferred |
| 183 | 0x349da8 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x199, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x199, 4) | inferred |
| 184 | 0x349da8 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x199, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x199, 4) | inferred |
| 185 | 0x349da8 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x199, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x199, 4) | inferred |
| 186 | 0x349da8 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x199, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x199, 4) | inferred |
| 187 | 0x349da8 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x199, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x199, 4) | inferred |
| 188 | 0x349da8 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x199, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x199, 4) | inferred |
| 189 | 0x349da8 | (unique, 0xbe00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 190 | 0x349dac | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 191 | 0x349dac | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 192 | 0x349dac | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 193 | 0x349dac | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 194 | 0x349dac | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 195 | 0x349dac | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 196 | 0x349dac | (ram, 0x9902ec, 4) = phi((unique, 0x10000192, 4), (unique, 0x10000196, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (unique, 0x10000192, 4), (unique, 0x10000196, 4), (ram, 0x9902ec, 4) | inferred |
| 197 | 0x349dac | (ram, 0x9902f0, 4) = phi((unique, 0x1000019a, 4), (unique, 0x1000019e, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (unique, 0x1000019a, 4), (unique, 0x1000019e, 4), (ram, 0x9902f0, 4) | inferred |
| 198 | 0x349dac | (ram, 0x9902f4, 4) = phi((unique, 0x100001a2, 4), (unique, 0x100001a6, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (unique, 0x100001a2, 4), (unique, 0x100001a6, 4), (ram, 0x9902f4, 4) | inferred |
| 199 | 0x349dac | (ram, 0x9902f8, 4) = phi((unique, 0x100001aa, 4), (unique, 0x100001ae, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (unique, 0x100001aa, 4), (unique, 0x100001ae, 4), (ram, 0x9902f8, 4) | inferred |
| 200 | 0x349dac | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 201 | 0x349dc4 | return  |  | (const, 0x0, 8) | inferred |
| 202 | 0x349dc4 | (ram, 0x952139, 1) = copy((ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1) | inferred |
| 203 | 0x349dc4 | (ram, 0x990238, 8) = copy((ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8) | inferred |
| 204 | 0x349dc4 | (ram, 0x990240, 4) = copy((ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4) | inferred |
| 205 | 0x349dc4 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 206 | 0x349dc4 | (ram, 0x990248, 8) = copy((ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8) | inferred |
| 207 | 0x349dc4 | (ram, 0x990250, 4) = copy((ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4) | inferred |
| 208 | 0x349dc4 | (ram, 0x9902ec, 4) = copy((ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4) | inferred |
| 209 | 0x349dc4 | (ram, 0x9902f0, 4) = copy((ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4) | inferred |
| 210 | 0x349dc4 | (ram, 0x9902f4, 4) = copy((ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4) | inferred |
| 211 | 0x349dc4 | (ram, 0x9902f8, 4) = copy((ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4) | inferred |
| 212 | 0x349dc4 | (ram, 0x9944af, 1) = copy((ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x349c38\n0x349c64"]
    BB1["Block 1\n0x349d00\n0x349d18"]
    BB2["Block 2\n0x349d1c\n0x349d30"]
    BB3["Block 3\n0x349d34\n0x349d40"]
    BB4["Block 4\n0x349d44\n0x349d4c"]
    BB5["Block 5\n0x349d4c\n0x349d4c"]
    BB6["Block 6\n0x349d4c\n0x349d68"]
    BB7["Block 7\n0x349d6c\n0x349d84"]
    BB8["Block 8\n0x349d94\n0x349da8"]
    BB9["Block 9\n0x349c68\n0x349cbc"]
    BB10["Block 10\n0x349cc0\n0x349cc8"]
    BB11["Block 11\n0x349ccc\n0x349cd4"]
    BB12["Block 12\n0x349cd8\n0x349ce0"]
    BB13["Block 13\n0x349ce4\n0x349cfc"]
    BB14["Block 14\n0x349dac\n0x349dc4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x349c38 | 0x349c64 | 0 | 2 |
| 1 | 0x349d00 | 0x349d18 | 1 | 2 |
| 2 | 0x349d1c | 0x349d30 | 1 | 1 |
| 3 | 0x349d34 | 0x349d40 | 2 | 2 |
| 4 | 0x349d44 | 0x349d4c | 1 | 2 |
| 5 | 0x349d4c | 0x349d4c | 1 | 1 |
| 6 | 0x349d4c | 0x349d68 | 2 | 2 |
| 7 | 0x349d6c | 0x349d84 | 1 | 1 |
| 8 | 0x349d94 | 0x349da8 | 3 | 1 |
| 9 | 0x349c68 | 0x349cbc | 1 | 2 |
| 10 | 0x349cc0 | 0x349cc8 | 1 | 2 |
| 11 | 0x349ccc | 0x349cd4 | 1 | 2 |
| 12 | 0x349cd8 | 0x349ce0 | 1 | 2 |
| 13 | 0x349ce4 | 0x349cfc | 4 | 1 |
| 14 | 0x349dac | 0x349dc4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x349c38\n0x349c67"]
    BB1["Block 1\n0x349c68\n0x349cbf"]
    BB2["Block 2\n0x349cc0\n0x349ccb"]
    BB3["Block 3\n0x349ccc\n0x349cd7"]
    BB4["Block 4\n0x349cd8\n0x349ce3"]
    BB5["Block 5\n0x349ce4\n0x349cff"]
    BB6["Block 6\n0x349d00\n0x349d1b"]
    BB7["Block 7\n0x349d1c\n0x349d33"]
    BB8["Block 8\n0x349d34\n0x349d43"]
    BB9["Block 9\n0x349d44\n0x349d6b"]
    BB10["Block 10\n0x349d6c\n0x349d87"]
    BB11["Block 11\n0x349d88\n0x349d8f"]
    BB12["Block 12\n0x349d90\n0x349d93"]
    BB13["Block 13\n0x349d94\n0x349dab"]
    BB14["Block 14\n0x349dac\n0x349dc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x349c38 | 0x349c67 | 12 |
| 1 | 0x349c68 | 0x349cbf | 22 |
| 2 | 0x349cc0 | 0x349ccb | 3 |
| 3 | 0x349ccc | 0x349cd7 | 3 |
| 4 | 0x349cd8 | 0x349ce3 | 3 |
| 5 | 0x349ce4 | 0x349cff | 7 |
| 6 | 0x349d00 | 0x349d1b | 7 |
| 7 | 0x349d1c | 0x349d33 | 6 |
| 8 | 0x349d34 | 0x349d43 | 4 |
| 9 | 0x349d44 | 0x349d6b | 10 |
| 10 | 0x349d6c | 0x349d87 | 7 |
| 11 | 0x349d88 | 0x349d8f | 2 |
| 12 | 0x349d90 | 0x349d93 | 1 |
| 13 | 0x349d94 | 0x349dab | 6 |
| 14 | 0x349dac | 0x349dc7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 6 | 7 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | v | GLshort * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glColor4sv["emu_glColor4sv"]
    malloc_callee["malloc"]
    emu_glColor4sv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glColor4sv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glColor4sv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x349d5c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x349d78` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x349d80` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867348` | — | — | INDIRECTION | No | Yes |
| `0x889730` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_glColor4sv | — | WRITE | Yes | Yes |
