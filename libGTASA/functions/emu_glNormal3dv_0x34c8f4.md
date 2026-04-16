# Function: `emu_glNormal3dv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34c8f4` |
| **Signature** | `void emu_glNormal3dv(GLdouble * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x34c8f4` .. `0x34c9d3` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:551
DWARF DIE: 40afb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34c8f4
 * Signature: void emu_glNormal3dv(GLdouble * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: double | double
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: GLdouble * | GLdouble
 */

/* EmuImmRendering.cpp:551
   DWARF DIE: 40afb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glNormal3dv(GLdouble *v)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  uVar4 = Imm.field_0.field_0.NormalArray.num;
                    /* Begin: inline void
                       Add3<float,_RQVertexAttributeFormat::VAF_Float>(EmuTypeBuffer * this, float
                       x, float y, float z)
                       Unresolved local var: float * ptr@[???] */
  dVar5 = *v;
  dVar6 = v[1];
  dVar7 = v[2];
  if (Imm.field_0.field_0.NormalArray.typeSize == 0) {
    Imm.field_0._80_8_ = 0xc00000003;
    Imm.field_0.field_0.NormalArray.typeSize = 0xc;
    Imm.field_0.field_0.NormalArray.type = VAF_Float;
  }
                    /* Begin: inline char * Increment(EmuTypeBuffer * this)
                       Unresolved local var: int newNum@[???]
                       Unresolved local var: char * ret@[???] */
  iVar2 = Imm.field_0.field_0.NormalArray.num + Imm.field_0.field_0.NormalArray.typeSize;
  __dest = Imm.field_0.field_0.NormalArray.data;
  if (Imm.field_0.field_0.NormalArray.allocated < iVar2) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: char * newAlloc@[???] */
    uVar3 = iVar2 * 3;
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 + 1;
    }
    Imm.field_0.field_0.NormalArray.allocated = (int)uVar3 >> 1;
    __dest = malloc((long)((ulong)uVar3 << 0x20) >> 0x21);
    __ptr = Imm.field_0.field_0.NormalArray.data;
    if (Imm.field_0.field_0.NormalArray.data != (char *)0x0) {
      memcpy((void *)__dest,Imm.field_0.field_0.NormalArray.data,(long)(int)uVar4);
      free((void *)__ptr);
      uVar4 = Imm.field_0.field_0.NormalArray.num;
    }
  }
  Imm.field_0.field_0.NormalArray.data = (char *)__dest;
  pfVar1 = (float *)(Imm.field_0.field_0.NormalArray.data + (int)uVar4);
  Imm.field_0.field_0.NormalArray.num = iVar2;
  *pfVar1 = (float)dVar5;
  pfVar1[1] = (float)dVar6;
  pfVar1[2] = (float)dVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34c8f4` | **COPY** | `(unique, 0x1000006b, 4)` | `(ram, 0x990224, 4)` | Direct copy/assignment of a value |
| 1 | `0x34c914` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x34c914` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 3 | `0x34c914` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34c91c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x34c91c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x34c920` | **SUBPIECE** | `(ram, 0x99022c, 4)` | `(ram, 0x990228, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x34c924` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99022c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x34c924` | **CBRANCH** | `` | `(ram, 0x34c93c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x34c930` | **COPY** | `(ram, 0x990228, 8)` | `(const, 0xc00000003, 8)` | Direct copy/assignment of a value |
| 10 | `0x34c934` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 11 | `0x34c938` | **COPY** | `(ram, 0x990230, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x34c93c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99022c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x34c93c` | **MULTIEQUAL** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (ram, 0x990228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x34c93c` | **MULTIEQUAL** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (ram, 0x990230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x34c940` | **FLOAT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 16 | `0x34c944` | **FLOAT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 17 | `0x34c948` | **FLOAT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 18 | `0x34c94c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990224, 4), (register, 0x4040, 4)` | Integer addition |
| 19 | `0x34c954` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990220, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 20 | `0x34c954` | **CBRANCH** | `` | `(ram, 0x34c9a4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 21 | `0x34c954` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000006b, 4)` | Direct copy/assignment of a value |
| 22 | `0x34c954` | **COPY** | `(unique, 0x1000007b, 8)` | `(ram, 0x990218, 8)` | Direct copy/assignment of a value |
| 23 | `0x34c958` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 24 | `0x34c95c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 25 | `0x34c95c` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 26 | `0x34c960` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 27 | `0x34c960` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x34c960` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x34c960` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x34c964` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000a3, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 31 | `0x34c964` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 32 | `0x34c968` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 33 | `0x34c968` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000a7, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 34 | `0x34c968` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 35 | `0x34c970` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 36 | `0x34c970` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x34c970` | **INDIRECT** | `(ram, 0x990220, 4)` | `(unique, 0x26500, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34c970` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x34c970` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34c970` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x34c970` | **COPY** | `(unique, 0x10000063, 8)` | `(ram, 0x990218, 8)` | Direct copy/assignment of a value |
| 42 | `0x34c97c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990218, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x34c97c` | **CBRANCH** | `` | `(ram, 0x34c99c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x34c97c` | **COPY** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006b, 4)` | Direct copy/assignment of a value |
| 45 | `0x34c97c` | **COPY** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 46 | `0x34c980` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000af, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x34c980` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| 48 | `0x34c98c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000b3, 8), (ram, 0x990218, 8), (reg...` | Direct function call |
| 49 | `0x34c98c` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34c98c` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34c98c` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34c98c` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34c98c` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34c98c` | **CAST** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x34c994` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000bb, 8)` | Direct function call |
| 56 | `0x34c994` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34c994` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34c994` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x34c994` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x34c994` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x34c994` | **CAST** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 62 | `0x34c998` | **COPY** | `(unique, 0x10000077, 4)` | `(ram, 0x990224, 4)` | Direct copy/assignment of a value |
| 63 | `0x34c998` | **COPY** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 64 | `0x34c9a8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000cb, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x34c9a8` | **PTRADD** | `(unique, 0x100000cf, 8)` | `(ram, 0x990218, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x34c9a8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000073, 4), (unique, 0x10000077...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x34c9a8` | **MULTIEQUAL** | `(unique, 0x10000093, 8)` | `(unique, 0x1000007b, 8), (unique, 0x10000083, 8), (unique, 0x1000008b...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x34c9a8` | **MULTIEQUAL** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (ram, 0x990220, 4), (ram, 0x990220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x34c9a8` | **MULTIEQUAL** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (ram, 0x990228, 8), (ram, 0x990228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x34c9a8` | **MULTIEQUAL** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (ram, 0x990230, 4), (ram, 0x990230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x34c9a8` | **COPY** | `(ram, 0x990218, 8)` | `(unique, 0x100000c3, 8)` | Direct copy/assignment of a value |
| 72 | `0x34c9a8` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 73 | `0x34c9a8` | **CAST** | `(unique, 0x100000cb, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 74 | `0x34c9a8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 75 | `0x34c9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5120, 4)` | Store value to memory address |
| 76 | `0x34c9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 77 | `0x34c9b0` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34c9b0` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34c9b0` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34c9b0` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34c9b0` | **INDIRECT** | `(ram, 0x990224, 4)` | `(unique, 0x1000009b, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34c9b0` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34c9b0` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34c9b0` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34c9b0` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x34c9b0` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x34c9b0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x34c9b0` | **COPY** | `(unique, 0x1000009b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 89 | `0x34c9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 90 | `0x34c9b4` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x34c9b4` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x34c9b4` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x34c9b4` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x34c9b4` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x34c9b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x34c9d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x34c9d0` | **COPY** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8)` | Direct copy/assignment of a value |
| 98 | `0x34c9d0` | **COPY** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4)` | Direct copy/assignment of a value |
| 99 | `0x34c9d0` | **COPY** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4)` | Direct copy/assignment of a value |
| 100 | `0x34c9d0` | **COPY** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8)` | Direct copy/assignment of a value |
| 101 | `0x34c9d0` | **COPY** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT2FLOAT | P-code operation |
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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar7 | (register, 0x5040, 8) | ? | — | 47 | 86 | 39 |
| dVar5 | (register, 0x5000, 8) | ? | — | 35 | 76 | 41 |
| dVar6 | (register, 0x5020, 8) | ? | — | 40 | 81 | 41 |
| pfVar1 | (unique, 0x22800, 8) | ? | — | 178 | 625 | 447 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 94 | 616 | 522 |
| __dest | (unique, 0x1000007b, 8) | ? | — | 562 | 612 | 50 |
| __dest | (unique, 0x10000083, 8) | ? | — | 562 | 613 | 51 |
| __dest | (unique, 0x1000008b, 8) | ? | — | 562 | 614 | 52 |
| __dest | (unique, 0x10000093, 8) | ? | — | 562 | 623 | 61 |
| __dest | (register, 0x4000, 8) | ? | — | 145 | 621 | 476 |
| uVar4 | (unique, 0x1000006b, 4) | ? | — | 608 | 620 | 12 |
| uVar4 | (unique, 0x1000006f, 4) | ? | — | 483 | 609 | 126 |
| uVar4 | (unique, 0x10000073, 4) | ? | — | 483 | 610 | 127 |
| uVar4 | (unique, 0x10000077, 4) | ? | — | 483 | 611 | 128 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 483 | 624 | 141 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 132 | 618 | 486 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 131 | 243 | 112 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 131 | 617 | 486 |
| __ptr | (unique, 0x10000063, 8) | ? | — | 607 | 622 | 15 |
| v | (register, 0x4000, 8) | ? | — | 35 | 603 | 568 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLdouble * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (unique, 0x10000093, 8) | 0x34c9a8 | CAST@0x34c9a8 |
| uVar4 | (register, 0x40b8, 4) | 0x34c9a8 | CAST@0x34c9a8 |
| uVar3 | (unique, 0x34700, 4) | 0x34c960 | INT_ZEXT@0x34c960, CAST@0x34c964 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 52

## Decompiler AST

Nodes: 213 | Edges: 212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34c8f4 | — |
| block_1 | BlockNode | B1 | 0x34c928 | — |
| block_2 | BlockNode | B2 | 0x34c93c | — |
| block_3 | BlockNode | B3 | 0x34c958 | — |
| block_4 | BlockNode | B4 | 0x34c960 | — |
| block_5 | BlockNode | B5 | 0x34c960 | — |
| block_6 | BlockNode | B6 | 0x34c980 | — |
| block_7 | BlockNode | B7 | 0x34c9a8 | — |
| stmt_0 | StmtNode | assignment | 0x34c8f4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006b, 4) (ram, 0x990224, 4) | — | — |
| stmt_2 | StmtNode | load | 0x34c914 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x34c914 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34c914 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x34c91c | 4 |
| expr_9 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34c91c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34c920 | 6 |
| expr_13 | ExprNode | (ram, 0x99022c, 4) (ram, 0x990228, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34c924 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (ram, 0x99022c, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x34c924 | 8 |
| expr_17 | ExprNode | None (ram, 0x34c93c, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x34c930 | 9 |
| expr_19 | ExprNode | (ram, 0x990228, 8) (const, 0xc00000003, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34c934 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (const, 0xc, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34c938 | 11 |
| expr_23 | ExprNode | (ram, 0x990230, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34c93c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (ram, 0x99022c, 4), (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34c93c | 13 |
| expr_27 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (ram, 0x990228, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34c93c | 14 |
| expr_29 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (ram, 0x990230, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34c940 | 15 |
| expr_31 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34c944 | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34c948 | 17 |
| expr_35 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34c94c | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990224, 4), (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34c954 | 19 |
| expr_39 | ExprNode | (unique, 0x2200, 1) (ram, 0x990220, 4), (unique, 0x23d00, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x34c954 | 20 |
| expr_41 | ExprNode | None (ram, 0x34c9a4, 1), (unique, 0x2200, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x34c954 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006f, 4) (unique, 0x1000006b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34c954 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007b, 8) (ram, 0x990218, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x34c958 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34c95c | 24 |
| expr_49 | ExprNode | (register, 0x107, 1) (unique, 0x1000009f, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34c95c | 25 |
| expr_51 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x34c960 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x34c960 | 27 |
| expr_55 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34c960 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34c960 | 29 |
| expr_59 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34c964 | 30 |
| expr_61 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000a3, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34c964 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x34700, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34c968 | 32 |
| expr_65 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34c968 | 33 |
| expr_67 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000a7, 8), (const, 0x21, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34c968 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_70 | StmtNode | call | 0x34c970 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34c970 | 36 |
| expr_73 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x91, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34c970 | 37 |
| expr_75 | ExprNode | (ram, 0x990220, 4) (unique, 0x26500, 4), (const, 0x91, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34c970 | 38 |
| expr_77 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x91, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34c970 | 39 |
| expr_79 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0x91, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34c970 | 40 |
| expr_81 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x91, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34c970 | 41 |
| expr_83 | ExprNode | (unique, 0x10000063, 8) (ram, 0x990218, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x34c97c | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (ram, 0x990218, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x34c97c | 43 |
| expr_87 | ExprNode | None (ram, 0x34c99c, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x34c97c | 44 |
| expr_89 | ExprNode | (unique, 0x10000073, 4) (unique, 0x1000006b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34c97c | 45 |
| expr_91 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x34c980 | 46 |
| expr_93 | ExprNode | (register, 0x4010, 8) (unique, 0x100000af, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34c980 | 47 |
| expr_95 | ExprNode | (unique, 0x100000af, 4) (unique, 0x1000006b, 4) | — | — |
| stmt_96 | StmtNode | call | 0x34c98c | 48 |
| expr_97 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000b3, 8), (ram, 0x990218, 8), (regist... | — | — |
| stmt_98 | StmtNode | assignment | 0x34c98c | 49 |
| expr_99 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x9b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34c98c | 50 |
| expr_101 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0x9b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34c98c | 51 |
| expr_103 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x9b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34c98c | 52 |
| expr_105 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0x9b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34c98c | 53 |
| expr_107 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x9b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34c98c | 54 |
| expr_109 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | call | 0x34c994 | 55 |
| expr_111 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34c994 | 56 |
| expr_113 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x9e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34c994 | 57 |
| expr_115 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0x9e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34c994 | 58 |
| expr_117 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x9e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34c994 | 59 |
| expr_119 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0x9e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34c994 | 60 |
| expr_121 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x9e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34c994 | 61 |
| expr_123 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000063, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34c998 | 62 |
| expr_125 | ExprNode | (unique, 0x10000077, 4) (ram, 0x990224, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34c998 | 63 |
| expr_127 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34c9a8 | 64 |
| expr_129 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000cb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34c9a8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000cf, 8) (ram, 0x990218, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34c9a8 | 66 |
| expr_133 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000006f, 4), (unique, 0x10000073, 4), (uniq... | — | — |
| stmt_134 | StmtNode | assignment | 0x34c9a8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000007b, 8), (unique, 0x10000083, 8), (un... | — | — |
| stmt_136 | StmtNode | assignment | 0x34c9a8 | 68 |
| expr_137 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (ram, 0x990220, 4), (ram, 0x990220, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34c9a8 | 69 |
| expr_139 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (ram, 0x990228, 8), (ram, 0x990228, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x34c9a8 | 70 |
| expr_141 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (ram, 0x990230, 4), (ram, 0x990230, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34c9a8 | 71 |
| expr_143 | ExprNode | (ram, 0x990218, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x34c9a8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000093, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x34c9a8 | 73 |
| expr_147 | ExprNode | (unique, 0x100000cb, 4) (register, 0x40b8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34c9a8 | 74 |
| expr_149 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_150 | StmtNode | store | 0x34c9b0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5120, 4) | — | — |
| stmt_152 | StmtNode | store | 0x34c9b0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34c9b0 | 77 |
| expr_155 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0xb2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34c9b0 | 78 |
| expr_157 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0xb4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34c9b0 | 79 |
| expr_159 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0xb2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34c9b0 | 80 |
| expr_161 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0xb4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34c9b0 | 81 |
| expr_163 | ExprNode | (ram, 0x990224, 4) (unique, 0x1000009b, 4), (const, 0xb2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34c9b0 | 82 |
| expr_165 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0xb4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34c9b0 | 83 |
| expr_167 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0xb2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34c9b0 | 84 |
| expr_169 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0xb4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34c9b0 | 85 |
| expr_171 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0xb2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34c9b0 | 86 |
| expr_173 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0xb4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34c9b0 | 87 |
| expr_175 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x34c9b0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_178 | StmtNode | store | 0x34c9b4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34c9b4 | 90 |
| expr_181 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0xb6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34c9b4 | 91 |
| expr_183 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0xb6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34c9b4 | 92 |
| expr_185 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0xb6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34c9b4 | 93 |
| expr_187 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0xb6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34c9b4 | 94 |
| expr_189 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0xb6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34c9b4 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | return | 0x34c9d0 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x34c9d0 | 97 |
| expr_195 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x34c9d0 | 98 |
| expr_197 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34c9d0 | 99 |
| expr_199 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34c9d0 | 100 |
| expr_201 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34c9d0 | 101 |
| expr_203 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34c8f4 | (unique, 0x1000006b, 4) = copy((ram, 0x990224, 4)) | (unique, 0x1000006b, 4) | (ram, 0x990224, 4) | inferred |
| 1 | 0x34c914 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x34c914 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 3 | 0x34c914 | (unique, 0x1a2700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 4 | 0x34c91c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x34c91c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 6 | 0x34c920 | (ram, 0x99022c, 4) = subpiece((ram, 0x990228, 8), (const, 0x4, 8)) | (ram, 0x99022c, 4) | (ram, 0x990228, 8), (const, 0x4, 8) | inferred |
| 7 | 0x34c924 | (unique, 0x31300, 1) = int_equal((ram, 0x99022c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99022c, 4), (const, 0x0, 4) | inferred |
| 8 | 0x34c924 | if ((unique, 0x31300, 1)) goto (ram, 0x34c93c, 1) |  | (ram, 0x34c93c, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x34c930 | (ram, 0x990228, 8) = copy((const, 0xc00000003, 8)) | (ram, 0x990228, 8) | (const, 0xc00000003, 8) | inferred |
| 10 | 0x34c934 | (register, 0x4040, 4) = copy((const, 0xc, 4)) | (register, 0x4040, 4) | (const, 0xc, 4) | inferred |
| 11 | 0x34c938 | (ram, 0x990230, 4) = copy((const, 0x0, 4)) | (ram, 0x990230, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x34c93c | (register, 0x4040, 4) = phi((ram, 0x99022c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99022c, 4), (register, 0x4040, 4) | inferred |
| 13 | 0x34c93c | (ram, 0x990228, 8) = phi((ram, 0x990228, 8), (ram, 0x990228, 8)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (ram, 0x990228, 8) | inferred |
| 14 | 0x34c93c | (ram, 0x990230, 4) = phi((ram, 0x990230, 4), (ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (ram, 0x990230, 4) | inferred |
| 15 | 0x34c940 | (register, 0x5120, 4) = float2float((register, 0x5000, 8)) | (register, 0x5120, 4) | (register, 0x5000, 8) | inferred |
| 16 | 0x34c944 | (register, 0x5100, 4) = float2float((register, 0x5020, 8)) | (register, 0x5100, 4) | (register, 0x5020, 8) | inferred |
| 17 | 0x34c948 | (register, 0x5140, 4) = float2float((register, 0x5040, 8)) | (register, 0x5140, 4) | (register, 0x5040, 8) | inferred |
| 18 | 0x34c94c | (unique, 0x23d00, 4) = (ram, 0x990224, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990224, 4), (register, 0x4040, 4) | exact |
| 19 | 0x34c954 | (unique, 0x2200, 1) = int_sless((ram, 0x990220, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990220, 4), (unique, 0x23d00, 4) | inferred |
| 20 | 0x34c954 | if ((unique, 0x2200, 1)) goto (ram, 0x34c9a4, 1) |  | (ram, 0x34c9a4, 1), (unique, 0x2200, 1) | inferred |
| 21 | 0x34c954 | (unique, 0x1000006f, 4) = copy((unique, 0x1000006b, 4)) | (unique, 0x1000006f, 4) | (unique, 0x1000006b, 4) | inferred |
| 22 | 0x34c954 | (unique, 0x1000007b, 8) = copy((ram, 0x990218, 8)) | (unique, 0x1000007b, 8) | (ram, 0x990218, 8) | inferred |
| 23 | 0x34c958 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 24 | 0x34c95c | (register, 0x107, 1) = int_sless((unique, 0x1000009f, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000009f, 4), (const, 0x0, 4) | inferred |
| 25 | 0x34c95c | (unique, 0x1000009f, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x1000009f, 4) | (unique, 0x1000003b, 4) | inferred |
| 26 | 0x34c960 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 27 | 0x34c960 | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 28 | 0x34c960 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 29 | 0x34c960 | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 30 | 0x34c964 | (unique, 0x26500, 4) = int_sright((unique, 0x100000a3, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000a3, 4), (const, 0x1, 4) | inferred |
| 31 | 0x34c964 | (unique, 0x100000a3, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000a3, 4) | (unique, 0x34700, 4) | inferred |
| 32 | 0x34c968 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 33 | 0x34c968 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000a7, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000a7, 8), (const, 0x21, 8) | inferred |
| 34 | 0x34c968 | (unique, 0x100000a7, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000a7, 8) | (unique, 0x6bc00, 8) | inferred |
| 35 | 0x34c970 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 36 | 0x34c970 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x91, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x91, 4) | inferred |
| 37 | 0x34c970 | (ram, 0x990220, 4) = indirect((unique, 0x26500, 4), (const, 0x91, 4)) | (ram, 0x990220, 4) | (unique, 0x26500, 4), (const, 0x91, 4) | inferred |
| 38 | 0x34c970 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x91, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x91, 4) | inferred |
| 39 | 0x34c970 | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0x91, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0x91, 4) | inferred |
| 40 | 0x34c970 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x91, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x91, 4) | inferred |
| 41 | 0x34c970 | (unique, 0x10000063, 8) = copy((ram, 0x990218, 8)) | (unique, 0x10000063, 8) | (ram, 0x990218, 8) | inferred |
| 42 | 0x34c97c | (unique, 0x31600, 1) = int_notequal((ram, 0x990218, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990218, 8), (const, 0x0, 8) | inferred |
| 43 | 0x34c97c | if ((unique, 0x31600, 1)) goto (ram, 0x34c99c, 1) |  | (ram, 0x34c99c, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x34c97c | (unique, 0x10000073, 4) = copy((unique, 0x1000006b, 4)) | (unique, 0x10000073, 4) | (unique, 0x1000006b, 4) | inferred |
| 45 | 0x34c97c | (unique, 0x10000083, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x34c980 | (register, 0x4010, 8) = int_sext((unique, 0x100000af, 4)) | (register, 0x4010, 8) | (unique, 0x100000af, 4) | inferred |
| 47 | 0x34c980 | (unique, 0x100000af, 4) = cast((unique, 0x1000006b, 4)) | (unique, 0x100000af, 4) | (unique, 0x1000006b, 4) | inferred |
| 48 | 0x34c98c | (ram, 0x31bd80, 8)((unique, 0x100000b3, 8), (ram, 0x990218, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000b3, 8), (ram, 0x990218, 8), (r... | inferred |
| 49 | 0x34c98c | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x9b, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x9b, 4) | inferred |
| 50 | 0x34c98c | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0x9b, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0x9b, 4) | inferred |
| 51 | 0x34c98c | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x9b, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x9b, 4) | inferred |
| 52 | 0x34c98c | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0x9b, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0x9b, 4) | inferred |
| 53 | 0x34c98c | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x9b, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x9b, 4) | inferred |
| 54 | 0x34c98c | (unique, 0x100000b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x34c994 | (ram, 0x32dd10, 8)((unique, 0x100000bb, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000bb, 8) | inferred |
| 56 | 0x34c994 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x9e, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x9e, 4) | inferred |
| 57 | 0x34c994 | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0x9e, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0x9e, 4) | inferred |
| 58 | 0x34c994 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x9e, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x9e, 4) | inferred |
| 59 | 0x34c994 | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0x9e, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0x9e, 4) | inferred |
| 60 | 0x34c994 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x9e, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x9e, 4) | inferred |
| 61 | 0x34c994 | (unique, 0x100000bb, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000063, 8) | inferred |
| 62 | 0x34c998 | (unique, 0x10000077, 4) = copy((ram, 0x990224, 4)) | (unique, 0x10000077, 4) | (ram, 0x990224, 4) | inferred |
| 63 | 0x34c998 | (unique, 0x1000008b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x34c9a8 | (unique, 0xb700, 8) = int_sext((unique, 0x100000cb, 4)) | (unique, 0xb700, 8) | (unique, 0x100000cb, 4) | inferred |
| 65 | 0x34c9a8 | (unique, 0x100000cf, 8) = ptradd((ram, 0x990218, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000cf, 8) | (ram, 0x990218, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 66 | 0x34c9a8 | (register, 0x40b8, 4) = phi((unique, 0x1000006f, 4), (unique, 0x10000073, 4), (unique, 0x10000077, 4)) | (register, 0x40b8, 4) | (unique, 0x1000006f, 4), (unique, 0x10000073, 4), (unique, 0x100000... | inferred |
| 67 | 0x34c9a8 | (unique, 0x10000093, 8) = phi((unique, 0x1000007b, 8), (unique, 0x10000083, 8), (unique, 0x1000008b, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000007b, 8), (unique, 0x10000083, 8), (unique, 0x100000... | inferred |
| 68 | 0x34c9a8 | (ram, 0x990220, 4) = phi((ram, 0x990220, 4), (ram, 0x990220, 4), (ram, 0x990220, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (ram, 0x990220, 4), (ram, 0x990220, 4) | inferred |
| 69 | 0x34c9a8 | (ram, 0x990228, 8) = phi((ram, 0x990228, 8), (ram, 0x990228, 8), (ram, 0x990228, 8)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (ram, 0x990228, 8), (ram, 0x990228, 8) | inferred |
| 70 | 0x34c9a8 | (ram, 0x990230, 4) = phi((ram, 0x990230, 4), (ram, 0x990230, 4), (ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (ram, 0x990230, 4), (ram, 0x990230, 4) | inferred |
| 71 | 0x34c9a8 | (ram, 0x990218, 8) = copy((unique, 0x100000c3, 8)) | (ram, 0x990218, 8) | (unique, 0x100000c3, 8) | inferred |
| 72 | 0x34c9a8 | (unique, 0x100000c3, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000093, 8) | inferred |
| 73 | 0x34c9a8 | (unique, 0x100000cb, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100000cb, 4) | (register, 0x40b8, 4) | inferred |
| 74 | 0x34c9a8 | (unique, 0x22800, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0x22800, 8) | (unique, 0x100000cf, 8) | inferred |
| 75 | 0x34c9b0 | *((unique, 0x22800, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5120, 4) | exact |
| 76 | 0x34c9b0 | *((unique, 0x282500, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | exact |
| 77 | 0x34c9b0 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0xb2, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0xb2, 4) | inferred |
| 78 | 0x34c9b0 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0xb4, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0xb4, 4) | inferred |
| 79 | 0x34c9b0 | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0xb2, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0xb2, 4) | inferred |
| 80 | 0x34c9b0 | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0xb4, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0xb4, 4) | inferred |
| 81 | 0x34c9b0 | (ram, 0x990224, 4) = indirect((unique, 0x1000009b, 4), (const, 0xb2, 4)) | (ram, 0x990224, 4) | (unique, 0x1000009b, 4), (const, 0xb2, 4) | inferred |
| 82 | 0x34c9b0 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0xb4, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0xb4, 4) | inferred |
| 83 | 0x34c9b0 | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0xb2, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0xb2, 4) | inferred |
| 84 | 0x34c9b0 | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0xb4, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0xb4, 4) | inferred |
| 85 | 0x34c9b0 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0xb2, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0xb2, 4) | inferred |
| 86 | 0x34c9b0 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0xb4, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0xb4, 4) | inferred |
| 87 | 0x34c9b0 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 88 | 0x34c9b0 | (unique, 0x1000009b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000009b, 4) | (unique, 0x23d00, 4) | inferred |
| 89 | 0x34c9b4 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 90 | 0x34c9b4 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0xb6, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0xb6, 4) | inferred |
| 91 | 0x34c9b4 | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0xb6, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0xb6, 4) | inferred |
| 92 | 0x34c9b4 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0xb6, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0xb6, 4) | inferred |
| 93 | 0x34c9b4 | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0xb6, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0xb6, 4) | inferred |
| 94 | 0x34c9b4 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0xb6, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0xb6, 4) | inferred |
| 95 | 0x34c9b4 | (unique, 0xc000, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 96 | 0x34c9d0 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x34c9d0 | (ram, 0x990218, 8) = copy((ram, 0x990218, 8)) | (ram, 0x990218, 8) | (ram, 0x990218, 8) | inferred |
| 98 | 0x34c9d0 | (ram, 0x990220, 4) = copy((ram, 0x990220, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4) | inferred |
| 99 | 0x34c9d0 | (ram, 0x990224, 4) = copy((ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4) | inferred |
| 100 | 0x34c9d0 | (ram, 0x990228, 8) = copy((ram, 0x990228, 8)) | (ram, 0x990228, 8) | (ram, 0x990228, 8) | inferred |
| 101 | 0x34c9d0 | (ram, 0x990230, 4) = copy((ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x34c8f4\n0x34c924"]
    BB1["Block 1\n0x34c928\n0x34c938"]
    BB2["Block 2\n0x34c93c\n0x34c954"]
    BB3["Block 3\n0x34c958\n0x34c960"]
    BB4["Block 4\n0x34c960\n0x34c960"]
    BB5["Block 5\n0x34c960\n0x34c97c"]
    BB6["Block 6\n0x34c980\n0x34c998"]
    BB7["Block 7\n0x34c9a8\n0x34c9d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34c8f4 | 0x34c924 | 0 | 2 |
| 1 | 0x34c928 | 0x34c938 | 1 | 1 |
| 2 | 0x34c93c | 0x34c954 | 2 | 2 |
| 3 | 0x34c958 | 0x34c960 | 1 | 2 |
| 4 | 0x34c960 | 0x34c960 | 1 | 1 |
| 5 | 0x34c960 | 0x34c97c | 2 | 2 |
| 6 | 0x34c980 | 0x34c998 | 1 | 1 |
| 7 | 0x34c9a8 | 0x34c9d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34c8f4\n0x34c927"]
    BB1["Block 1\n0x34c928\n0x34c93b"]
    BB2["Block 2\n0x34c93c\n0x34c957"]
    BB3["Block 3\n0x34c958\n0x34c97f"]
    BB4["Block 4\n0x34c980\n0x34c99b"]
    BB5["Block 5\n0x34c99c\n0x34c9a3"]
    BB6["Block 6\n0x34c9a4\n0x34c9a7"]
    BB7["Block 7\n0x34c9a8\n0x34c9d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34c8f4 | 0x34c927 | 13 |
| 1 | 0x34c928 | 0x34c93b | 5 |
| 2 | 0x34c93c | 0x34c957 | 7 |
| 3 | 0x34c958 | 0x34c97f | 10 |
| 4 | 0x34c980 | 0x34c99b | 7 |
| 5 | 0x34c99c | 0x34c9a3 | 2 |
| 6 | 0x34c9a4 | 0x34c9a7 | 1 |
| 7 | 0x34c9a8 | 0x34c9d3 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | v | GLdouble * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glNormal3dv["emu_glNormal3dv"]
    malloc_callee["malloc"]
    emu_glNormal3dv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glNormal3dv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glNormal3dv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34c970` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34c98c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34c994` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8674d8` | — | — | INDIRECTION | No | Yes |
| `0x88a030` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glNormal3dv | — | WRITE | Yes | Yes |
