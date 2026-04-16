# Function: `emu_glMaterialfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d5f8` |
| **Signature** | `void emu_glMaterialfv(GLenum face, GLenum pname, GLfloat * params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x34d5f8` .. `0x34d79f` |

## Function Metadata

**Comment:**

EmuLighting.cpp:259
DWARF DIE: 446c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d5f8
 * Signature: void emu_glMaterialfv(GLenum face, GLenum pname, GLfloat * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: RQVector * | RQVector
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: GLfloat * | GLfloat
 */

/* EmuLighting.cpp:259
   DWARF DIE: 446c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glMaterialfv(GLenum face,GLenum pname,GLfloat *params)

{
  RQVector *pRVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (face == 0x405) {
    return;
  }
  if ((int)pname < 0x1600) {
    if (pname == 0x1200) {
                    /* Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
      fVar2 = *params;
      fVar4 = params[1];
      pRVar1 = &MaterialAmbient;
    }
    else if (pname == 0x1201) {
                    /* Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
      fVar2 = *params;
      fVar4 = params[1];
      pRVar1 = &MaterialDiffuse;
    }
    else {
      if (pname != 0x1202) {
        return;
      }
                    /* Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
      fVar2 = *params;
      fVar4 = params[1];
      pRVar1 = &MaterialSpecular;
    }
  }
  else {
    if (pname != 0x1600) {
      if (pname == 0x1601) {
        if (MaterialShininess != *params) {
          MaterialShininess = *params;
          MaterialDirty = true;
          return;
        }
        return;
      }
      if (pname != 0x1602) {
        return;
      }
                    /* Begin: inline void emu_glMaterialfv(GLenum face, GLenum pname, GLfloat *
                       params)
                       Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
      fVar4 = *params;
      fVar2 = params[1];
      fVar8 = params[2];
      fVar6 = params[3];
      if ((((MaterialAmbient.field_0.arr[0] != fVar4) || (MaterialAmbient.field_0.arr[1] != fVar2))
          || (MaterialAmbient.field_0.arr[2] != fVar8)) ||
         (uVar3 = fVar2, uVar5 = fVar4, fVar7 = fVar6, fVar9 = fVar8,
         MaterialAmbient.field_0.arr[3] != fVar6)) {
        MaterialDirty = true;
        uVar5 = *params;
        uVar3 = params[1];
        fVar9 = params[2];
        fVar7 = params[3];
        MaterialAmbient.field_0.arr[0] = fVar4;
        MaterialAmbient.field_0.arr[1] = fVar2;
        MaterialAmbient.field_0.arr[2] = fVar8;
        MaterialAmbient.field_0.arr[3] = fVar6;
      }
                    /* Begin: inline void emu_glMaterialfv(GLenum face, GLenum pname, GLfloat *
                       params)
                       Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
      pRVar1 = &MaterialDiffuse;
      if (((MaterialDiffuse.field_0.arr[0] == (float)uVar5) &&
          (MaterialDiffuse.field_0.arr[1] == (float)uVar3)) &&
         ((MaterialDiffuse.field_0.arr[2] == fVar9 && (MaterialDiffuse.field_0.arr[3] == fVar7)))) {
        return;
      }
      goto LAB_0034d768;
    }
                    /* Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
    fVar2 = *params;
    fVar4 = params[1];
    pRVar1 = &MaterialEmissive;
  }
  fVar9 = params[2];
  fVar7 = params[3];
  if ((((pRVar1->field_0).arr[0] == fVar2) && ((pRVar1->field_0).arr[1] == fVar4)) &&
     (((pRVar1->field_0).arr[2] == fVar9 && ((pRVar1->field_0).arr[3] == fVar7)))) {
    return;
  }
  (pRVar1->field_0).arr[0] = fVar2;
  (pRVar1->field_0).arr[1] = fVar4;
  uVar5 = MaterialDiffuse.field_0.arr[0];
  uVar3 = MaterialDiffuse.field_0.arr[1];
LAB_0034d768:
  MaterialDiffuse.field_0.arr[1] = (float)uVar3;
  MaterialDiffuse.field_0.arr[0] = (float)uVar5;
  (pRVar1->field_0).arr[2] = fVar9;
  (pRVar1->field_0).arr[3] = fVar7;
  MaterialDirty = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d5f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x405, 4)` | Integer equality comparison (==) |
| 1 | `0x34d5fc` | **CBRANCH** | `` | `(ram, 0x34d79c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34d608` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000209, 4), (const, 0x1600, 4)` | Signed integer less-than (<) |
| 3 | `0x34d608` | **CBRANCH** | `` | `(ram, 0x34d640, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34d608` | **CAST** | `(unique, 0x10000209, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 5 | `0x34d610` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1200, 4)` | Integer equality comparison (==) |
| 6 | `0x34d614` | **CBRANCH** | `` | `(ram, 0x34d704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x34d61c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1201, 4)` | Integer equality comparison (==) |
| 8 | `0x34d620` | **CBRANCH** | `` | `(ram, 0x34d724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x34d628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1202, 4)` | Integer inequality comparison (!=) |
| 10 | `0x34d62c` | **CBRANCH** | `` | `(ram, 0x34d79c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x34d634` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 12 | `0x34d634` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x34d634` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x34d638` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x990750, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x34d63c` | **BRANCH** | `` | `(ram, 0x34d730, 1)` | Unconditional jump to target address |
| 16 | `0x34d644` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1600, 4)` | Integer inequality comparison (!=) |
| 17 | `0x34d648` | **CBRANCH** | `` | `(ram, 0x34d714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x34d650` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1601, 4)` | Integer equality comparison (==) |
| 19 | `0x34d654` | **CBRANCH** | `` | `(ram, 0x34d770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x34d65c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1602, 4)` | Integer inequality comparison (!=) |
| 21 | `0x34d660` | **CBRANCH** | `` | `(ram, 0x34d79c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x34d668` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 23 | `0x34d668` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x34d668` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x34d670` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 26 | `0x34d670` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x34d670` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x34d670` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x34d678` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x990730, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 30 | `0x34d67c` | **CBRANCH** | `` | `(ram, 0x34d6a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 31 | `0x34d684` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x990734, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 32 | `0x34d688` | **CBRANCH** | `` | `(ram, 0x34d6a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 33 | `0x34d690` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x990738, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 34 | `0x34d694` | **CBRANCH** | `` | `(ram, 0x34d6a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 35 | `0x34d69c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x99073c, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 36 | `0x34d6a0` | **CBRANCH** | `` | `(ram, 0x34d6c4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 37 | `0x34d6a0` | **COPY** | `(unique, 0x100001a9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 38 | `0x34d6a0` | **COPY** | `(unique, 0x100001ad, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 39 | `0x34d6a0` | **COPY** | `(unique, 0x100001b1, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 40 | `0x34d6a0` | **COPY** | `(unique, 0x100001b5, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 41 | `0x34d6a0` | **COPY** | `(unique, 0x100001b9, 4)` | `(ram, 0x990730, 4)` | Direct copy/assignment of a value |
| 42 | `0x34d6a0` | **COPY** | `(unique, 0x100001c1, 4)` | `(ram, 0x990734, 4)` | Direct copy/assignment of a value |
| 43 | `0x34d6a0` | **COPY** | `(unique, 0x100001c9, 4)` | `(ram, 0x990738, 4)` | Direct copy/assignment of a value |
| 44 | `0x34d6a0` | **COPY** | `(unique, 0x100001d1, 4)` | `(ram, 0x99073c, 4)` | Direct copy/assignment of a value |
| 45 | `0x34d6b8` | **COPY** | `(ram, 0x990774, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x34d6bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 47 | `0x34d6bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 48 | `0x34d6bc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x34d6c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 50 | `0x34d6c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x34d6c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x34d6c0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x34d6c0` | **COPY** | `(unique, 0x100001bd, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 54 | `0x34d6c0` | **COPY** | `(unique, 0x100001c5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 55 | `0x34d6c0` | **COPY** | `(unique, 0x100001cd, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 56 | `0x34d6c0` | **COPY** | `(unique, 0x100001d5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 57 | `0x34d6c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001a9, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x34d6c4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100001ad, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x34d6c4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100001b1, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x34d6c4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100001b5, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x34d6c4` | **MULTIEQUAL** | `(ram, 0x990730, 4)` | `(unique, 0x100001b9, 4), (unique, 0x100001bd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34d6c4` | **MULTIEQUAL** | `(ram, 0x990734, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100001c5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34d6c4` | **MULTIEQUAL** | `(ram, 0x990738, 4)` | `(unique, 0x100001c9, 4), (unique, 0x100001cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34d6c4` | **MULTIEQUAL** | `(ram, 0x99073c, 4)` | `(unique, 0x100001d1, 4), (unique, 0x100001d5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x34d6c4` | **MULTIEQUAL** | `(ram, 0x990774, 1)` | `(ram, 0x990774, 1), (ram, 0x990774, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34d6c8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x990740, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x34d6d0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x990740, 4), (unique, 0x1000020d, 4)` | Floating-point equality comparison |
| 68 | `0x34d6d0` | **CAST** | `(unique, 0x1000020d, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 69 | `0x34d6d4` | **CBRANCH** | `` | `(ram, 0x34d6fc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 70 | `0x34d6d4` | **COPY** | `(unique, 0x100001dd, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 71 | `0x34d6d4` | **COPY** | `(unique, 0x100001f5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 72 | `0x34d6dc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x990744, 4), (unique, 0x10000211, 4)` | Floating-point equality comparison |
| 73 | `0x34d6dc` | **CAST** | `(unique, 0x10000211, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 74 | `0x34d6e0` | **CBRANCH** | `` | `(ram, 0x34d6fc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 75 | `0x34d6e0` | **COPY** | `(unique, 0x100001e1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 76 | `0x34d6e0` | **COPY** | `(unique, 0x100001f9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 77 | `0x34d6e8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x990748, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 78 | `0x34d6ec` | **CBRANCH** | `` | `(ram, 0x34d6fc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 79 | `0x34d6ec` | **COPY** | `(unique, 0x100001e5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 80 | `0x34d6ec` | **COPY** | `(unique, 0x100001fd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 81 | `0x34d6f4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x99074c, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 82 | `0x34d6f8` | **CBRANCH** | `` | `(ram, 0x34d79c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 83 | `0x34d6f8` | **COPY** | `(unique, 0x100001e9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 84 | `0x34d6f8` | **COPY** | `(unique, 0x10000201, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 85 | `0x34d708` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 86 | `0x34d708` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 87 | `0x34d708` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x34d70c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x990730, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x34d710` | **BRANCH** | `` | `(ram, 0x34d730, 1)` | Unconditional jump to target address |
| 90 | `0x34d718` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 91 | `0x34d718` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 92 | `0x34d718` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x34d71c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x990760, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x34d720` | **BRANCH** | `` | `(ram, 0x34d730, 1)` | Unconditional jump to target address |
| 95 | `0x34d728` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 96 | `0x34d728` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 97 | `0x34d728` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x34d72c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x990740, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x34d730` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000215, 8)` | Load value from memory address |
| 100 | `0x34d730` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x34d730` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x34d730` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x34d730` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x34d730` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x34d734` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 106 | `0x34d734` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 107 | `0x34d734` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x34d734` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x34d738` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 110 | `0x34d73c` | **CBRANCH** | `` | `(ram, 0x34d764, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 111 | `0x34d740` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x34d740` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x34d740` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000021d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x34d740` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x34d744` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 116 | `0x34d748` | **CBRANCH** | `` | `(ram, 0x34d764, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 117 | `0x34d74c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x34d74c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x34d74c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000225, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x34d74c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x34d750` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 122 | `0x34d754` | **CBRANCH** | `` | `(ram, 0x34d764, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 123 | `0x34d758` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x34d758` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x34d758` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000022d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x34d758` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x34d75c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 128 | `0x34d760` | **CBRANCH** | `` | `(ram, 0x34d79c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 129 | `0x34d764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000235, 8), (register, 0x5000, 4)` | Store value to memory address |
| 130 | `0x34d764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 131 | `0x34d764` | **INDIRECT** | `(ram, 0x990730, 4)` | `(ram, 0x990730, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x34d764` | **INDIRECT** | `(ram, 0x990730, 4)` | `(ram, 0x990730, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x34d764` | **INDIRECT** | `(ram, 0x990734, 4)` | `(ram, 0x990734, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x34d764` | **INDIRECT** | `(ram, 0x990734, 4)` | `(ram, 0x990734, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x34d764` | **INDIRECT** | `(ram, 0x990738, 4)` | `(ram, 0x990738, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x34d764` | **INDIRECT** | `(ram, 0x990738, 4)` | `(ram, 0x990738, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x34d764` | **INDIRECT** | `(ram, 0x99073c, 4)` | `(ram, 0x99073c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x34d764` | **INDIRECT** | `(ram, 0x99073c, 4)` | `(ram, 0x99073c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x34d764` | **INDIRECT** | `(ram, 0x990740, 4)` | `(ram, 0x990740, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x34d764` | **INDIRECT** | `(ram, 0x990740, 4)` | `(ram, 0x990740, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x34d764` | **INDIRECT** | `(ram, 0x990744, 4)` | `(ram, 0x990744, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x34d764` | **INDIRECT** | `(ram, 0x990744, 4)` | `(ram, 0x990744, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x34d764` | **INDIRECT** | `(ram, 0x990748, 4)` | `(ram, 0x990748, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x34d764` | **INDIRECT** | `(ram, 0x990748, 4)` | `(ram, 0x990748, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x34d764` | **INDIRECT** | `(ram, 0x99074c, 4)` | `(ram, 0x99074c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x34d764` | **INDIRECT** | `(ram, 0x99074c, 4)` | `(ram, 0x99074c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x34d764` | **INDIRECT** | `(ram, 0x990770, 4)` | `(ram, 0x990770, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x34d764` | **INDIRECT** | `(ram, 0x990770, 4)` | `(ram, 0x990770, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x34d764` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x34d764` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x34d764` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x1000023d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x34d764` | **COPY** | `(unique, 0x100001d9, 4)` | `(ram, 0x990740, 4)` | Direct copy/assignment of a value |
| 153 | `0x34d764` | **COPY** | `(unique, 0x100001f1, 4)` | `(ram, 0x990744, 4)` | Direct copy/assignment of a value |
| 154 | `0x34d764` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x34d764` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x34d768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 157 | `0x34d768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 158 | `0x34d768` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x34d768` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x34d768` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x34d768` | **INDIRECT** | `(ram, 0x990730, 4)` | `(ram, 0x990730, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x34d768` | **INDIRECT** | `(ram, 0x990730, 4)` | `(ram, 0x990730, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x34d768` | **MULTIEQUAL** | `(ram, 0x990730, 4)` | `(ram, 0x990730, 4), (ram, 0x990730, 4), (ram, 0x990730, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x34d768` | **INDIRECT** | `(ram, 0x990734, 4)` | `(ram, 0x990734, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x34d768` | **INDIRECT** | `(ram, 0x990734, 4)` | `(ram, 0x990734, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x34d768` | **MULTIEQUAL** | `(ram, 0x990734, 4)` | `(ram, 0x990734, 4), (ram, 0x990734, 4), (ram, 0x990734, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x34d768` | **INDIRECT** | `(ram, 0x990738, 4)` | `(ram, 0x990738, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x34d768` | **INDIRECT** | `(ram, 0x990738, 4)` | `(ram, 0x990738, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x34d768` | **MULTIEQUAL** | `(ram, 0x990738, 4)` | `(ram, 0x990738, 4), (ram, 0x990738, 4), (ram, 0x990738, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x34d768` | **INDIRECT** | `(ram, 0x99073c, 4)` | `(ram, 0x99073c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x34d768` | **INDIRECT** | `(ram, 0x99073c, 4)` | `(ram, 0x99073c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x34d768` | **MULTIEQUAL** | `(ram, 0x99073c, 4)` | `(ram, 0x99073c, 4), (ram, 0x99073c, 4), (ram, 0x99073c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x34d768` | **INDIRECT** | `(ram, 0x990740, 4)` | `(ram, 0x990740, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x34d768` | **INDIRECT** | `(ram, 0x990740, 4)` | `(ram, 0x990740, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x34d768` | **MULTIEQUAL** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100001dd, 4), (unique, 0x100001e1...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x34d768` | **INDIRECT** | `(ram, 0x990744, 4)` | `(ram, 0x990744, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x34d768` | **INDIRECT** | `(ram, 0x990744, 4)` | `(ram, 0x990744, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x34d768` | **MULTIEQUAL** | `(unique, 0x10000205, 4)` | `(unique, 0x100001f1, 4), (unique, 0x100001f5, 4), (unique, 0x100001f9...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x34d768` | **INDIRECT** | `(ram, 0x990748, 4)` | `(ram, 0x990748, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x34d768` | **INDIRECT** | `(ram, 0x990748, 4)` | `(ram, 0x990748, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x34d768` | **MULTIEQUAL** | `(ram, 0x990748, 4)` | `(ram, 0x990748, 4), (ram, 0x990748, 4), (ram, 0x990748, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x34d768` | **INDIRECT** | `(ram, 0x99074c, 4)` | `(ram, 0x99074c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x34d768` | **INDIRECT** | `(ram, 0x99074c, 4)` | `(ram, 0x99074c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x34d768` | **MULTIEQUAL** | `(ram, 0x99074c, 4)` | `(ram, 0x99074c, 4), (ram, 0x99074c, 4), (ram, 0x99074c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x34d768` | **INDIRECT** | `(ram, 0x990770, 4)` | `(ram, 0x990770, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x34d768` | **INDIRECT** | `(ram, 0x990770, 4)` | `(ram, 0x990770, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x34d768` | **MULTIEQUAL** | `(ram, 0x990770, 4)` | `(ram, 0x990770, 4), (ram, 0x990770, 4), (ram, 0x990770, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x34d768` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x34d768` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x34d768` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000024d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x34d768` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000255, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x34d768` | **COPY** | `(ram, 0x990740, 4)` | `(unique, 0x10000249, 4)` | Direct copy/assignment of a value |
| 193 | `0x34d768` | **COPY** | `(ram, 0x990744, 4)` | `(unique, 0x10000245, 4)` | Direct copy/assignment of a value |
| 194 | `0x34d768` | **CAST** | `(unique, 0x10000245, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| 195 | `0x34d768` | **CAST** | `(unique, 0x10000249, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| 196 | `0x34d768` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x34d768` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x34d778` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 199 | `0x34d780` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x990770, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 200 | `0x34d784` | **CBRANCH** | `` | `(ram, 0x34d79c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 201 | `0x34d79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 202 | `0x34d79c` | **COPY** | `(ram, 0x990730, 4)` | `(ram, 0x990730, 4)` | Direct copy/assignment of a value |
| 203 | `0x34d79c` | **COPY** | `(ram, 0x990730, 4)` | `(ram, 0x990730, 4)` | Direct copy/assignment of a value |
| 204 | `0x34d79c` | **COPY** | `(ram, 0x990734, 4)` | `(ram, 0x990734, 4)` | Direct copy/assignment of a value |
| 205 | `0x34d79c` | **COPY** | `(ram, 0x990734, 4)` | `(ram, 0x990734, 4)` | Direct copy/assignment of a value |
| 206 | `0x34d79c` | **COPY** | `(ram, 0x990738, 4)` | `(ram, 0x990738, 4)` | Direct copy/assignment of a value |
| 207 | `0x34d79c` | **COPY** | `(ram, 0x990738, 4)` | `(ram, 0x990738, 4)` | Direct copy/assignment of a value |
| 208 | `0x34d79c` | **COPY** | `(ram, 0x99073c, 4)` | `(ram, 0x99073c, 4)` | Direct copy/assignment of a value |
| 209 | `0x34d79c` | **COPY** | `(ram, 0x99073c, 4)` | `(ram, 0x99073c, 4)` | Direct copy/assignment of a value |
| 210 | `0x34d79c` | **COPY** | `(ram, 0x990740, 4)` | `(ram, 0x990740, 4)` | Direct copy/assignment of a value |
| 211 | `0x34d79c` | **COPY** | `(ram, 0x990740, 4)` | `(ram, 0x990740, 4)` | Direct copy/assignment of a value |
| 212 | `0x34d79c` | **COPY** | `(ram, 0x990744, 4)` | `(ram, 0x990744, 4)` | Direct copy/assignment of a value |
| 213 | `0x34d79c` | **COPY** | `(ram, 0x990744, 4)` | `(ram, 0x990744, 4)` | Direct copy/assignment of a value |
| 214 | `0x34d79c` | **COPY** | `(ram, 0x990748, 4)` | `(ram, 0x990748, 4)` | Direct copy/assignment of a value |
| 215 | `0x34d79c` | **COPY** | `(ram, 0x990748, 4)` | `(ram, 0x990748, 4)` | Direct copy/assignment of a value |
| 216 | `0x34d79c` | **COPY** | `(ram, 0x99074c, 4)` | `(ram, 0x99074c, 4)` | Direct copy/assignment of a value |
| 217 | `0x34d79c` | **COPY** | `(ram, 0x99074c, 4)` | `(ram, 0x99074c, 4)` | Direct copy/assignment of a value |
| 218 | `0x34d79c` | **COPY** | `(ram, 0x990770, 4)` | `(ram, 0x990770, 4)` | Direct copy/assignment of a value |
| 219 | `0x34d79c` | **COPY** | `(ram, 0x990770, 4)` | `(ram, 0x990770, 4)` | Direct copy/assignment of a value |
| 220 | `0x34d79c` | **COPY** | `(ram, 0x990774, 1)` | `(ram, 0x990774, 1)` | Direct copy/assignment of a value |
| 221 | `0x34d79c` | **COPY** | `(ram, 0x990774, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 222 | `0x34d79c` | **COPY** | `(ram, 0x990730, 4)` | `(ram, 0x990730, 4)` | Direct copy/assignment of a value |
| 223 | `0x34d79c` | **COPY** | `(ram, 0x990734, 4)` | `(ram, 0x990734, 4)` | Direct copy/assignment of a value |
| 224 | `0x34d79c` | **COPY** | `(ram, 0x990738, 4)` | `(ram, 0x990738, 4)` | Direct copy/assignment of a value |
| 225 | `0x34d79c` | **COPY** | `(ram, 0x99073c, 4)` | `(ram, 0x99073c, 4)` | Direct copy/assignment of a value |
| 226 | `0x34d79c` | **COPY** | `(ram, 0x990740, 4)` | `(ram, 0x990740, 4)` | Direct copy/assignment of a value |
| 227 | `0x34d79c` | **COPY** | `(ram, 0x990744, 4)` | `(ram, 0x990744, 4)` | Direct copy/assignment of a value |
| 228 | `0x34d79c` | **COPY** | `(ram, 0x990748, 4)` | `(ram, 0x990748, 4)` | Direct copy/assignment of a value |
| 229 | `0x34d79c` | **COPY** | `(ram, 0x99074c, 4)` | `(ram, 0x99074c, 4)` | Direct copy/assignment of a value |
| 230 | `0x34d79c` | **COPY** | `(ram, 0x990770, 4)` | `(ram, 0x990770, 4)` | Direct copy/assignment of a value |
| 231 | `0x34d79c` | **COPY** | `(ram, 0x990774, 1)` | `(ram, 0x990774, 1)` | Direct copy/assignment of a value |
| 232 | `0x34d79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 233 | `0x34d79c` | **COPY** | `(ram, 0x990730, 4)` | `(ram, 0x990730, 4)` | Direct copy/assignment of a value |
| 234 | `0x34d79c` | **COPY** | `(ram, 0x990734, 4)` | `(ram, 0x990734, 4)` | Direct copy/assignment of a value |
| 235 | `0x34d79c` | **COPY** | `(ram, 0x990738, 4)` | `(ram, 0x990738, 4)` | Direct copy/assignment of a value |
| 236 | `0x34d79c` | **COPY** | `(ram, 0x99073c, 4)` | `(ram, 0x99073c, 4)` | Direct copy/assignment of a value |
| 237 | `0x34d79c` | **COPY** | `(ram, 0x990740, 4)` | `(ram, 0x990740, 4)` | Direct copy/assignment of a value |
| 238 | `0x34d79c` | **COPY** | `(ram, 0x990744, 4)` | `(ram, 0x990744, 4)` | Direct copy/assignment of a value |
| 239 | `0x34d79c` | **COPY** | `(ram, 0x990748, 4)` | `(ram, 0x990748, 4)` | Direct copy/assignment of a value |
| 240 | `0x34d79c` | **COPY** | `(ram, 0x99074c, 4)` | `(ram, 0x99074c, 4)` | Direct copy/assignment of a value |
| 241 | `0x34d79c` | **COPY** | `(ram, 0x990770, 4)` | `(ram, 0x990770, 4)` | Direct copy/assignment of a value |
| 242 | `0x34d79c` | **COPY** | `(ram, 0x990774, 1)` | `(ram, 0x990774, 1)` | Direct copy/assignment of a value |
| 243 | `0x34d79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 244 | `0x34d79c` | **COPY** | `(ram, 0x990730, 4)` | `(ram, 0x990730, 4)` | Direct copy/assignment of a value |
| 245 | `0x34d79c` | **COPY** | `(ram, 0x990734, 4)` | `(ram, 0x990734, 4)` | Direct copy/assignment of a value |
| 246 | `0x34d79c` | **COPY** | `(ram, 0x990738, 4)` | `(ram, 0x990738, 4)` | Direct copy/assignment of a value |
| 247 | `0x34d79c` | **COPY** | `(ram, 0x99073c, 4)` | `(ram, 0x99073c, 4)` | Direct copy/assignment of a value |
| 248 | `0x34d79c` | **COPY** | `(ram, 0x990740, 4)` | `(ram, 0x990740, 4)` | Direct copy/assignment of a value |
| 249 | `0x34d79c` | **COPY** | `(ram, 0x990744, 4)` | `(ram, 0x990744, 4)` | Direct copy/assignment of a value |
| 250 | `0x34d79c` | **COPY** | `(ram, 0x990748, 4)` | `(ram, 0x990748, 4)` | Direct copy/assignment of a value |
| 251 | `0x34d79c` | **COPY** | `(ram, 0x99074c, 4)` | `(ram, 0x99074c, 4)` | Direct copy/assignment of a value |
| 252 | `0x34d79c` | **COPY** | `(ram, 0x990770, 4)` | `(ram, 0x990770, 4)` | Direct copy/assignment of a value |
| 253 | `0x34d79c` | **COPY** | `(ram, 0x990774, 1)` | `(ram, 0x990774, 1)` | Direct copy/assignment of a value |
| 254 | `0x34d79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 255 | `0x34d79c` | **COPY** | `(ram, 0x990730, 4)` | `(ram, 0x990730, 4)` | Direct copy/assignment of a value |
| 256 | `0x34d79c` | **COPY** | `(ram, 0x990734, 4)` | `(ram, 0x990734, 4)` | Direct copy/assignment of a value |
| 257 | `0x34d79c` | **COPY** | `(ram, 0x990738, 4)` | `(ram, 0x990738, 4)` | Direct copy/assignment of a value |
| 258 | `0x34d79c` | **COPY** | `(ram, 0x99073c, 4)` | `(ram, 0x99073c, 4)` | Direct copy/assignment of a value |
| 259 | `0x34d79c` | **COPY** | `(ram, 0x990740, 4)` | `(ram, 0x990740, 4)` | Direct copy/assignment of a value |
| 260 | `0x34d79c` | **COPY** | `(ram, 0x990744, 4)` | `(ram, 0x990744, 4)` | Direct copy/assignment of a value |
| 261 | `0x34d79c` | **COPY** | `(ram, 0x990748, 4)` | `(ram, 0x990748, 4)` | Direct copy/assignment of a value |
| 262 | `0x34d79c` | **COPY** | `(ram, 0x99074c, 4)` | `(ram, 0x99074c, 4)` | Direct copy/assignment of a value |
| 263 | `0x34d79c` | **COPY** | `(ram, 0x990770, 4)` | `(ram, 0x990770, 4)` | Direct copy/assignment of a value |
| 264 | `0x34d79c` | **COPY** | `(ram, 0x990774, 1)` | `(ram, 0x990774, 1)` | Direct copy/assignment of a value |
| 265 | `0x34d79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 266 | `0x34d79c` | **COPY** | `(ram, 0x990730, 4)` | `(ram, 0x990730, 4)` | Direct copy/assignment of a value |
| 267 | `0x34d79c` | **COPY** | `(ram, 0x990734, 4)` | `(ram, 0x990734, 4)` | Direct copy/assignment of a value |
| 268 | `0x34d79c` | **COPY** | `(ram, 0x990738, 4)` | `(ram, 0x990738, 4)` | Direct copy/assignment of a value |
| 269 | `0x34d79c` | **COPY** | `(ram, 0x99073c, 4)` | `(ram, 0x99073c, 4)` | Direct copy/assignment of a value |
| 270 | `0x34d79c` | **COPY** | `(ram, 0x990740, 4)` | `(ram, 0x990740, 4)` | Direct copy/assignment of a value |
| 271 | `0x34d79c` | **COPY** | `(ram, 0x990744, 4)` | `(ram, 0x990744, 4)` | Direct copy/assignment of a value |
| 272 | `0x34d79c` | **COPY** | `(ram, 0x990748, 4)` | `(ram, 0x990748, 4)` | Direct copy/assignment of a value |
| 273 | `0x34d79c` | **COPY** | `(ram, 0x99074c, 4)` | `(ram, 0x99074c, 4)` | Direct copy/assignment of a value |
| 274 | `0x34d79c` | **COPY** | `(ram, 0x990770, 4)` | `(ram, 0x990770, 4)` | Direct copy/assignment of a value |
| 275 | `0x34d79c` | **COPY** | `(ram, 0x990774, 1)` | `(ram, 0x990774, 1)` | Direct copy/assignment of a value |
| 276 | `0x34d79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 277 | `0x34d79c` | **COPY** | `(ram, 0x990730, 4)` | `(ram, 0x990730, 4)` | Direct copy/assignment of a value |
| 278 | `0x34d79c` | **COPY** | `(ram, 0x990734, 4)` | `(ram, 0x990734, 4)` | Direct copy/assignment of a value |
| 279 | `0x34d79c` | **COPY** | `(ram, 0x990738, 4)` | `(ram, 0x990738, 4)` | Direct copy/assignment of a value |
| 280 | `0x34d79c` | **COPY** | `(ram, 0x99073c, 4)` | `(ram, 0x99073c, 4)` | Direct copy/assignment of a value |
| 281 | `0x34d79c` | **COPY** | `(ram, 0x990740, 4)` | `(ram, 0x990740, 4)` | Direct copy/assignment of a value |
| 282 | `0x34d79c` | **COPY** | `(ram, 0x990744, 4)` | `(ram, 0x990744, 4)` | Direct copy/assignment of a value |
| 283 | `0x34d79c` | **COPY** | `(ram, 0x990748, 4)` | `(ram, 0x990748, 4)` | Direct copy/assignment of a value |
| 284 | `0x34d79c` | **COPY** | `(ram, 0x99074c, 4)` | `(ram, 0x99074c, 4)` | Direct copy/assignment of a value |
| 285 | `0x34d79c` | **COPY** | `(ram, 0x990770, 4)` | `(ram, 0x990770, 4)` | Direct copy/assignment of a value |
| 286 | `0x34d79c` | **COPY** | `(ram, 0x990774, 1)` | `(ram, 0x990774, 1)` | Direct copy/assignment of a value |
| 287 | `0x34d79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 288 | `0x34d79c` | **COPY** | `(ram, 0x990730, 4)` | `(ram, 0x990730, 4)` | Direct copy/assignment of a value |
| 289 | `0x34d79c` | **COPY** | `(ram, 0x990734, 4)` | `(ram, 0x990734, 4)` | Direct copy/assignment of a value |
| 290 | `0x34d79c` | **COPY** | `(ram, 0x990738, 4)` | `(ram, 0x990738, 4)` | Direct copy/assignment of a value |
| 291 | `0x34d79c` | **COPY** | `(ram, 0x99073c, 4)` | `(ram, 0x99073c, 4)` | Direct copy/assignment of a value |
| 292 | `0x34d79c` | **COPY** | `(ram, 0x990740, 4)` | `(ram, 0x990740, 4)` | Direct copy/assignment of a value |
| 293 | `0x34d79c` | **COPY** | `(ram, 0x990744, 4)` | `(ram, 0x990744, 4)` | Direct copy/assignment of a value |
| 294 | `0x34d79c` | **COPY** | `(ram, 0x990748, 4)` | `(ram, 0x990748, 4)` | Direct copy/assignment of a value |
| 295 | `0x34d79c` | **COPY** | `(ram, 0x99074c, 4)` | `(ram, 0x99074c, 4)` | Direct copy/assignment of a value |
| 296 | `0x34d79c` | **COPY** | `(ram, 0x990770, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 297 | `0x34d79c` | **COPY** | `(ram, 0x990774, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 298 | `0x34d79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (unique, 0x100001b5, 4) | ? | — | 836 | 1291 | 455 |
| fVar9 | (register, 0x5060, 4) | ? | — | 171 | 838 | 667 |
| fVar9 | (register, 0x5060, 4) | ? | — | 82 | 945 | 863 |
| fVar9 | (register, 0x5060, 4) | ? | — | 836 | 929 | 93 |
| fVar9 | (register, 0x5060, 4) | ? | — | 383 | 836 | 453 |
| fVar4 | (register, 0x5020, 4) | ? | — | 169 | 941 | 772 |
| fVar4 | (register, 0x5020, 4) | ? | — | 67 | 794 | 727 |
| fVar4 | (register, 0x5020, 4) | ? | — | 192 | 794 | 602 |
| fVar4 | (register, 0x5020, 4) | ? | — | 207 | 794 | 587 |
| fVar4 | (register, 0x5020, 4) | ? | — | 519 | 794 | 275 |
| fVar4 | (register, 0x5020, 4) | ? | — | 251 | 1293 | 1042 |
| uVar3 | (unique, 0x100001a9, 4) | ? | — | 766 | 1288 | 522 |
| uVar3 | (unique, 0x100001f1, 4) | ? | — | 1055 | 1306 | 251 |
| uVar3 | (unique, 0x100001f5, 4) | ? | — | 1055 | 1307 | 252 |
| uVar3 | (unique, 0x100001f9, 4) | ? | — | 1055 | 1308 | 253 |
| uVar3 | (unique, 0x100001fd, 4) | ? | — | 1055 | 1309 | 254 |
| uVar3 | (unique, 0x10000201, 4) | ? | — | 1055 | 1310 | 255 |
| uVar3 | (unique, 0x10000205, 4) | ? | — | 1055 | 1321 | 266 |
| uVar3 | (register, 0x5000, 4) | ? | — | 766 | 1314 | 548 |
| uVar3 | (register, 0x5000, 4) | ? | — | 377 | 766 | 389 |
| fVar2 | (register, 0x5000, 4) | ? | — | 167 | 937 | 770 |
| fVar2 | (register, 0x5000, 4) | ? | — | 61 | 769 | 708 |
| fVar2 | (register, 0x5000, 4) | ? | — | 186 | 769 | 583 |
| fVar2 | (register, 0x5000, 4) | ? | — | 201 | 769 | 568 |
| fVar2 | (register, 0x5000, 4) | ? | — | 513 | 769 | 256 |
| fVar2 | (register, 0x5000, 4) | ? | — | 257 | 1295 | 1038 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 756 | 1121 | 365 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 756 | 1117 | 361 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 396 | 756 | 360 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 73 | 758 | 685 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 198 | 758 | 560 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 213 | 758 | 545 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 525 | 758 | 233 |
| fVar8 | (register, 0x5060, 4) | ? | — | 265 | 1297 | 1032 |
| fVar7 | (unique, 0x100001b1, 4) | ? | — | 816 | 1290 | 474 |
| fVar7 | (register, 0x5040, 4) | ? | — | 173 | 818 | 645 |
| fVar7 | (register, 0x5040, 4) | ? | — | 88 | 949 | 861 |
| fVar7 | (register, 0x5040, 4) | ? | — | 816 | 933 | 117 |
| fVar7 | (register, 0x5040, 4) | ? | — | 389 | 816 | 427 |
| face | (register, 0x4000, 4) | ? | — | 5 | 5 | 0 |
| fVar6 | (register, 0x5040, 4) | ? | — | 271 | 1299 | 1028 |
| pname | (register, 0x4008, 4) | ? | — | 30 | 1312 | 1282 |
| params | (register, 0x4010, 8) | ? | — | 61 | 1102 | 1041 |
| uVar5 | (unique, 0x100001ad, 4) | ? | — | 791 | 1289 | 498 |
| uVar5 | (unique, 0x100001d9, 4) | ? | — | 1047 | 1300 | 253 |
| uVar5 | (unique, 0x100001dd, 4) | ? | — | 1047 | 1301 | 254 |
| uVar5 | (unique, 0x100001e1, 4) | ? | — | 1047 | 1302 | 255 |
| uVar5 | (unique, 0x100001e5, 4) | ? | — | 1047 | 1303 | 256 |
| uVar5 | (unique, 0x100001e9, 4) | ? | — | 1047 | 1304 | 257 |
| uVar5 | (unique, 0x100001ed, 4) | ? | — | 1047 | 1322 | 275 |
| uVar5 | (register, 0x5020, 4) | ? | — | 791 | 1313 | 522 |
| uVar5 | (register, 0x5020, 4) | ? | — | 371 | 791 | 420 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| face | typedef GLenum uint | 1 |
| pname | typedef GLenum uint | 1 |
| params | GLfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5060, 4) | 0x34d768 | STORE@0x34d768 |
| fVar9 | (register, 0x5060, 4) | 0x34d6c4 | FLOAT_EQUAL@0x34d6e8, MULTIEQUAL@0x34d768, MULTIEQUAL@0x34d768, MULTIEQUAL@0x34d768, MU... |
| fVar4 | (register, 0x5020, 4) | 0x34d730 | FLOAT_EQUAL@0x34d744, STORE@0x34d764 |
| uVar3 | (unique, 0x10000205, 4) | 0x34d768 | CAST@0x34d768 |
| uVar3 | (register, 0x5000, 4) | 0x34d6c4 | COPY@0x34d6d4, CAST@0x34d6dc, COPY@0x34d6e0, COPY@0x34d6ec, COPY@0x34d6f8 |
| fVar2 | (register, 0x5000, 4) | 0x34d730 | FLOAT_EQUAL@0x34d738, STORE@0x34d764 |
| pRVar1 | (register, 0x4040, 8) | 0x34d768 | PTRSUB@0x34d768, PTRSUB@0x34d768 |
| pRVar1 | (register, 0x4040, 8) | 0x34d730 | PTRSUB@0x34d730, PTRSUB@0x34d740, PTRSUB@0x34d74c, PTRSUB@0x34d758, PTRSUB@0x34d764, PT... |
| fVar7 | (register, 0x5040, 4) | 0x34d768 | STORE@0x34d768 |
| fVar7 | (register, 0x5040, 4) | 0x34d6c4 | FLOAT_EQUAL@0x34d6f4, MULTIEQUAL@0x34d768, MULTIEQUAL@0x34d768, MULTIEQUAL@0x34d768, MU... |
| uVar5 | (unique, 0x100001ed, 4) | 0x34d768 | CAST@0x34d768 |
| uVar5 | (register, 0x5020, 4) | 0x34d6c4 | CAST@0x34d6d0, COPY@0x34d6d4, COPY@0x34d6e0, COPY@0x34d6ec, COPY@0x34d6f8 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 163

## Decompiler AST

Nodes: 634 | Edges: 633

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34d5f8 | — |
| block_1 | BlockNode | B1 | 0x34d79c | — |
| block_2 | BlockNode | B2 | 0x34d600 | — |
| block_3 | BlockNode | B3 | 0x34d640 | — |
| block_4 | BlockNode | B4 | 0x34d714 | — |
| block_5 | BlockNode | B5 | 0x34d64c | — |
| block_6 | BlockNode | B6 | 0x34d770 | — |
| block_7 | BlockNode | B7 | 0x34d79c | — |
| block_8 | BlockNode | B8 | 0x34d78c | — |
| block_9 | BlockNode | B9 | 0x34d658 | — |
| block_10 | BlockNode | B10 | 0x34d79c | — |
| block_11 | BlockNode | B11 | 0x34d664 | — |
| block_12 | BlockNode | B12 | 0x34d680 | — |
| block_13 | BlockNode | B13 | 0x34d68c | — |
| block_14 | BlockNode | B14 | 0x34d698 | — |
| block_15 | BlockNode | B15 | 0x34d6a4 | — |
| block_16 | BlockNode | B16 | 0x34d6c4 | — |
| block_17 | BlockNode | B17 | 0x34d6d8 | — |
| block_18 | BlockNode | B18 | 0x34d6e4 | — |
| block_19 | BlockNode | B19 | 0x34d6f0 | — |
| block_20 | BlockNode | B20 | 0x34d79c | — |
| block_21 | BlockNode | B21 | 0x34d60c | — |
| block_22 | BlockNode | B22 | 0x34d704 | — |
| block_23 | BlockNode | B23 | 0x34d618 | — |
| block_24 | BlockNode | B24 | 0x34d724 | — |
| block_25 | BlockNode | B25 | 0x34d624 | — |
| block_26 | BlockNode | B26 | 0x34d79c | — |
| block_27 | BlockNode | B27 | 0x34d630 | — |
| block_28 | BlockNode | B28 | 0x34d730 | — |
| block_29 | BlockNode | B29 | 0x34d740 | — |
| block_30 | BlockNode | B30 | 0x34d74c | — |
| block_31 | BlockNode | B31 | 0x34d758 | — |
| block_32 | BlockNode | B32 | 0x34d79c | — |
| block_33 | BlockNode | B33 | 0x34d764 | — |
| block_34 | BlockNode | B34 | 0x34d768 | — |
| stmt_0 | StmtNode | assignment | 0x34d5f8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x405, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x34d5fc | 1 |
| expr_3 | ExprNode | None (ram, 0x34d79c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34d608 | 2 |
| expr_5 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000209, 4), (const, 0x1600, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34d608 | 3 |
| expr_7 | ExprNode | None (ram, 0x34d640, 1), (unique, 0x2800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34d608 | 4 |
| expr_9 | ExprNode | (unique, 0x10000209, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34d610 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1200, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x34d614 | 6 |
| expr_13 | ExprNode | None (ram, 0x34d704, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x34d61c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1201, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x34d620 | 8 |
| expr_17 | ExprNode | None (ram, 0x34d724, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x34d628 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1202, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x34d62c | 10 |
| expr_21 | ExprNode | None (ram, 0x34d79c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x34d634 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | load | 0x34d634 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34d634 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34d638 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x990750, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x34d63c | 15 |
| expr_31 | ExprNode | None (ram, 0x34d730, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x34d644 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1600, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x34d648 | 17 |
| expr_35 | ExprNode | None (ram, 0x34d714, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x34d650 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1601, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x34d654 | 19 |
| expr_39 | ExprNode | None (ram, 0x34d770, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x34d65c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1602, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x34d660 | 21 |
| expr_43 | ExprNode | None (ram, 0x34d79c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x34d668 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | load | 0x34d668 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x34d668 | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x34d670 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x34d670 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34d670 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34d670 | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34d678 | 29 |
| expr_59 | ExprNode | (register, 0x101, 1) (ram, 0x990730, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x34d67c | 30 |
| expr_61 | ExprNode | None (ram, 0x34d6a4, 1), (register, 0x101, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x34d684 | 31 |
| expr_63 | ExprNode | (register, 0x101, 1) (ram, 0x990734, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x34d688 | 32 |
| expr_65 | ExprNode | None (ram, 0x34d6a4, 1), (register, 0x101, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x34d690 | 33 |
| expr_67 | ExprNode | (register, 0x101, 1) (ram, 0x990738, 4), (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x34d694 | 34 |
| expr_69 | ExprNode | None (ram, 0x34d6a4, 1), (register, 0x101, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x34d69c | 35 |
| expr_71 | ExprNode | (register, 0x101, 1) (ram, 0x99073c, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x34d6a0 | 36 |
| expr_73 | ExprNode | None (ram, 0x34d6c4, 1), (register, 0x101, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x34d6a0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001a9, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34d6a0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001ad, 4) (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34d6a0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001b1, 4) (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34d6a0 | 40 |
| expr_81 | ExprNode | (unique, 0x100001b5, 4) (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34d6a0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001b9, 4) (ram, 0x990730, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34d6a0 | 42 |
| expr_85 | ExprNode | (unique, 0x100001c1, 4) (ram, 0x990734, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34d6a0 | 43 |
| expr_87 | ExprNode | (unique, 0x100001c9, 4) (ram, 0x990738, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34d6a0 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d1, 4) (ram, 0x99073c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34d6b8 | 45 |
| expr_91 | ExprNode | (ram, 0x990774, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | load | 0x34d6bc | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_94 | StmtNode | load | 0x34d6bc | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34d6bc | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x34d6c0 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_100 | StmtNode | load | 0x34d6c0 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34d6c0 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34d6c0 | 52 |
| expr_105 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x34d6c0 | 53 |
| expr_107 | ExprNode | (unique, 0x100001bd, 4) (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34d6c0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001c5, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34d6c0 | 55 |
| expr_111 | ExprNode | (unique, 0x100001cd, 4) (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34d6c0 | 56 |
| expr_113 | ExprNode | (unique, 0x100001d5, 4) (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34d6c4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x100001a9, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34d6c4 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (unique, 0x100001ad, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34d6c4 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (unique, 0x100001b1, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34d6c4 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (unique, 0x100001b5, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34d6c4 | 61 |
| expr_123 | ExprNode | (ram, 0x990730, 4) (unique, 0x100001b9, 4), (unique, 0x100001bd, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34d6c4 | 62 |
| expr_125 | ExprNode | (ram, 0x990734, 4) (unique, 0x100001c1, 4), (unique, 0x100001c5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34d6c4 | 63 |
| expr_127 | ExprNode | (ram, 0x990738, 4) (unique, 0x100001c9, 4), (unique, 0x100001cd, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34d6c4 | 64 |
| expr_129 | ExprNode | (ram, 0x99073c, 4) (unique, 0x100001d1, 4), (unique, 0x100001d5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34d6c4 | 65 |
| expr_131 | ExprNode | (ram, 0x990774, 1) (ram, 0x990774, 1), (ram, 0x990774, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x34d6c8 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x990740, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34d6d0 | 67 |
| expr_135 | ExprNode | (register, 0x101, 1) (ram, 0x990740, 4), (unique, 0x1000020d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34d6d0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000020d, 4) (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x34d6d4 | 69 |
| expr_139 | ExprNode | None (ram, 0x34d6fc, 1), (register, 0x101, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x34d6d4 | 70 |
| expr_141 | ExprNode | (unique, 0x100001dd, 4) (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34d6d4 | 71 |
| expr_143 | ExprNode | (unique, 0x100001f5, 4) (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34d6dc | 72 |
| expr_145 | ExprNode | (register, 0x101, 1) (ram, 0x990744, 4), (unique, 0x10000211, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34d6dc | 73 |
| expr_147 | ExprNode | (unique, 0x10000211, 4) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x34d6e0 | 74 |
| expr_149 | ExprNode | None (ram, 0x34d6fc, 1), (register, 0x101, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x34d6e0 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e1, 4) (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34d6e0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001f9, 4) (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34d6e8 | 77 |
| expr_155 | ExprNode | (register, 0x101, 1) (ram, 0x990748, 4), (register, 0x5060, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x34d6ec | 78 |
| expr_157 | ExprNode | None (ram, 0x34d6fc, 1), (register, 0x101, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x34d6ec | 79 |
| expr_159 | ExprNode | (unique, 0x100001e5, 4) (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34d6ec | 80 |
| expr_161 | ExprNode | (unique, 0x100001fd, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34d6f4 | 81 |
| expr_163 | ExprNode | (register, 0x101, 1) (ram, 0x99074c, 4), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x34d6f8 | 82 |
| expr_165 | ExprNode | None (ram, 0x34d79c, 1), (register, 0x101, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x34d6f8 | 83 |
| expr_167 | ExprNode | (unique, 0x100001e9, 4) (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34d6f8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000201, 4) (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | load | 0x34d708 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_172 | StmtNode | load | 0x34d708 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x34d708 | 87 |
| expr_175 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x34d70c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x990730, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x34d710 | 89 |
| expr_179 | ExprNode | None (ram, 0x34d730, 1) | — | — |
| stmt_180 | StmtNode | load | 0x34d718 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_182 | StmtNode | load | 0x34d718 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x34d718 | 92 |
| expr_185 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x34d71c | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x990760, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x34d720 | 94 |
| expr_189 | ExprNode | None (ram, 0x34d730, 1) | — | — |
| stmt_190 | StmtNode | load | 0x34d728 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_192 | StmtNode | load | 0x34d728 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x34d728 | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x34d72c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x990740, 8) | — | — |
| stmt_198 | StmtNode | load | 0x34d730 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000215, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x34d730 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_202 | StmtNode | assignment | 0x34d730 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_204 | StmtNode | assignment | 0x34d730 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_206 | StmtNode | assignment | 0x34d730 | 103 |
| expr_207 | ExprNode | (unique, 0x10000106, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x34d730 | 104 |
| expr_209 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000106, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | load | 0x34d734 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_212 | StmtNode | load | 0x34d734 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x34d734 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x34d734 | 108 |
| expr_217 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x34d738 | 109 |
| expr_219 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x34d73c | 110 |
| expr_221 | ExprNode | None (ram, 0x34d764, 1), (register, 0x101, 1) | — | — |
| stmt_222 | StmtNode | load | 0x34d740 | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x34d740 | 112 |
| expr_225 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x34d740 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021d, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x34d740 | 114 |
| expr_229 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x1000010e, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x34d744 | 115 |
| expr_231 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x34d748 | 116 |
| expr_233 | ExprNode | None (ram, 0x34d764, 1), (register, 0x101, 1) | — | — |
| stmt_234 | StmtNode | load | 0x34d74c | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x34d74c | 118 |
| expr_237 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x34d74c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000225, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x34d74c | 120 |
| expr_241 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000011e, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x34d750 | 121 |
| expr_243 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x34d754 | 122 |
| expr_245 | ExprNode | None (ram, 0x34d764, 1), (register, 0x101, 1) | — | — |
| stmt_246 | StmtNode | load | 0x34d758 | 123 |
| expr_247 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x34d758 | 124 |
| expr_249 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x34d758 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022d, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x34d758 | 126 |
| expr_253 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000012e, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x34d75c | 127 |
| expr_255 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x34d760 | 128 |
| expr_257 | ExprNode | None (ram, 0x34d79c, 1), (register, 0x101, 1) | — | — |
| stmt_258 | StmtNode | store | 0x34d764 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000235, 8), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | store | 0x34d764 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x34d764 | 131 |
| expr_263 | ExprNode | (ram, 0x990730, 4) (ram, 0x990730, 4), (const, 0xa7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x34d764 | 132 |
| expr_265 | ExprNode | (ram, 0x990730, 4) (ram, 0x990730, 4), (const, 0xa9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x34d764 | 133 |
| expr_267 | ExprNode | (ram, 0x990734, 4) (ram, 0x990734, 4), (const, 0xa7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x34d764 | 134 |
| expr_269 | ExprNode | (ram, 0x990734, 4) (ram, 0x990734, 4), (const, 0xa9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x34d764 | 135 |
| expr_271 | ExprNode | (ram, 0x990738, 4) (ram, 0x990738, 4), (const, 0xa7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x34d764 | 136 |
| expr_273 | ExprNode | (ram, 0x990738, 4) (ram, 0x990738, 4), (const, 0xa9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x34d764 | 137 |
| expr_275 | ExprNode | (ram, 0x99073c, 4) (ram, 0x99073c, 4), (const, 0xa7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x34d764 | 138 |
| expr_277 | ExprNode | (ram, 0x99073c, 4) (ram, 0x99073c, 4), (const, 0xa9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x34d764 | 139 |
| expr_279 | ExprNode | (ram, 0x990740, 4) (ram, 0x990740, 4), (const, 0xa7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x34d764 | 140 |
| expr_281 | ExprNode | (ram, 0x990740, 4) (ram, 0x990740, 4), (const, 0xa9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x34d764 | 141 |
| expr_283 | ExprNode | (ram, 0x990744, 4) (ram, 0x990744, 4), (const, 0xa7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x34d764 | 142 |
| expr_285 | ExprNode | (ram, 0x990744, 4) (ram, 0x990744, 4), (const, 0xa9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x34d764 | 143 |
| expr_287 | ExprNode | (ram, 0x990748, 4) (ram, 0x990748, 4), (const, 0xa7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x34d764 | 144 |
| expr_289 | ExprNode | (ram, 0x990748, 4) (ram, 0x990748, 4), (const, 0xa9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x34d764 | 145 |
| expr_291 | ExprNode | (ram, 0x99074c, 4) (ram, 0x99074c, 4), (const, 0xa7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x34d764 | 146 |
| expr_293 | ExprNode | (ram, 0x99074c, 4) (ram, 0x99074c, 4), (const, 0xa9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x34d764 | 147 |
| expr_295 | ExprNode | (ram, 0x990770, 4) (ram, 0x990770, 4), (const, 0xa7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x34d764 | 148 |
| expr_297 | ExprNode | (ram, 0x990770, 4) (ram, 0x990770, 4), (const, 0xa9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x34d764 | 149 |
| expr_299 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x34d764 | 150 |
| expr_301 | ExprNode | (unique, 0x10000146, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x34d764 | 151 |
| expr_303 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000023d, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x34d764 | 152 |
| expr_305 | ExprNode | (unique, 0x100001d9, 4) (ram, 0x990740, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x34d764 | 153 |
| expr_307 | ExprNode | (unique, 0x100001f1, 4) (ram, 0x990744, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x34d764 | 154 |
| expr_309 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000013e, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x34d764 | 155 |
| expr_311 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000146, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | store | 0x34d768 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_314 | StmtNode | store | 0x34d768 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x34d768 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_318 | StmtNode | assignment | 0x34d768 | 159 |
| expr_319 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_320 | StmtNode | assignment | 0x34d768 | 160 |
| expr_321 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_322 | StmtNode | assignment | 0x34d768 | 161 |
| expr_323 | ExprNode | (ram, 0x990730, 4) (ram, 0x990730, 4), (const, 0xab, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x34d768 | 162 |
| expr_325 | ExprNode | (ram, 0x990730, 4) (ram, 0x990730, 4), (const, 0xad, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x34d768 | 163 |
| expr_327 | ExprNode | (ram, 0x990730, 4) (ram, 0x990730, 4), (ram, 0x990730, 4), (ram, 0x990730, 4)... | — | — |
| stmt_328 | StmtNode | assignment | 0x34d768 | 164 |
| expr_329 | ExprNode | (ram, 0x990734, 4) (ram, 0x990734, 4), (const, 0xab, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x34d768 | 165 |
| expr_331 | ExprNode | (ram, 0x990734, 4) (ram, 0x990734, 4), (const, 0xad, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x34d768 | 166 |
| expr_333 | ExprNode | (ram, 0x990734, 4) (ram, 0x990734, 4), (ram, 0x990734, 4), (ram, 0x990734, 4)... | — | — |
| stmt_334 | StmtNode | assignment | 0x34d768 | 167 |
| expr_335 | ExprNode | (ram, 0x990738, 4) (ram, 0x990738, 4), (const, 0xab, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x34d768 | 168 |
| expr_337 | ExprNode | (ram, 0x990738, 4) (ram, 0x990738, 4), (const, 0xad, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x34d768 | 169 |
| expr_339 | ExprNode | (ram, 0x990738, 4) (ram, 0x990738, 4), (ram, 0x990738, 4), (ram, 0x990738, 4)... | — | — |
| stmt_340 | StmtNode | assignment | 0x34d768 | 170 |
| expr_341 | ExprNode | (ram, 0x99073c, 4) (ram, 0x99073c, 4), (const, 0xab, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x34d768 | 171 |
| expr_343 | ExprNode | (ram, 0x99073c, 4) (ram, 0x99073c, 4), (const, 0xad, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x34d768 | 172 |
| expr_345 | ExprNode | (ram, 0x99073c, 4) (ram, 0x99073c, 4), (ram, 0x99073c, 4), (ram, 0x99073c, 4)... | — | — |
| stmt_346 | StmtNode | assignment | 0x34d768 | 173 |
| expr_347 | ExprNode | (ram, 0x990740, 4) (ram, 0x990740, 4), (const, 0xab, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x34d768 | 174 |
| expr_349 | ExprNode | (ram, 0x990740, 4) (ram, 0x990740, 4), (const, 0xad, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x34d768 | 175 |
| expr_351 | ExprNode | (unique, 0x100001ed, 4) (unique, 0x100001d9, 4), (unique, 0x100001dd, 4), (un... | — | — |
| stmt_352 | StmtNode | assignment | 0x34d768 | 176 |
| expr_353 | ExprNode | (ram, 0x990744, 4) (ram, 0x990744, 4), (const, 0xab, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x34d768 | 177 |
| expr_355 | ExprNode | (ram, 0x990744, 4) (ram, 0x990744, 4), (const, 0xad, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x34d768 | 178 |
| expr_357 | ExprNode | (unique, 0x10000205, 4) (unique, 0x100001f1, 4), (unique, 0x100001f5, 4), (un... | — | — |
| stmt_358 | StmtNode | assignment | 0x34d768 | 179 |
| expr_359 | ExprNode | (ram, 0x990748, 4) (ram, 0x990748, 4), (const, 0xab, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x34d768 | 180 |
| expr_361 | ExprNode | (ram, 0x990748, 4) (ram, 0x990748, 4), (const, 0xad, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x34d768 | 181 |
| expr_363 | ExprNode | (ram, 0x990748, 4) (ram, 0x990748, 4), (ram, 0x990748, 4), (ram, 0x990748, 4)... | — | — |
| stmt_364 | StmtNode | assignment | 0x34d768 | 182 |
| expr_365 | ExprNode | (ram, 0x99074c, 4) (ram, 0x99074c, 4), (const, 0xab, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x34d768 | 183 |
| expr_367 | ExprNode | (ram, 0x99074c, 4) (ram, 0x99074c, 4), (const, 0xad, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x34d768 | 184 |
| expr_369 | ExprNode | (ram, 0x99074c, 4) (ram, 0x99074c, 4), (ram, 0x99074c, 4), (ram, 0x99074c, 4)... | — | — |
| stmt_370 | StmtNode | assignment | 0x34d768 | 185 |
| expr_371 | ExprNode | (ram, 0x990770, 4) (ram, 0x990770, 4), (const, 0xab, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x34d768 | 186 |
| expr_373 | ExprNode | (ram, 0x990770, 4) (ram, 0x990770, 4), (const, 0xad, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x34d768 | 187 |
| expr_375 | ExprNode | (ram, 0x990770, 4) (ram, 0x990770, 4), (ram, 0x990770, 4), (ram, 0x990770, 4)... | — | — |
| stmt_376 | StmtNode | assignment | 0x34d768 | 188 |
| expr_377 | ExprNode | (unique, 0x10000156, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x34d768 | 189 |
| expr_379 | ExprNode | (unique, 0x10000166, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x34d768 | 190 |
| expr_381 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000024d, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x34d768 | 191 |
| expr_383 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000255, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x34d768 | 192 |
| expr_385 | ExprNode | (ram, 0x990740, 4) (unique, 0x10000249, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x34d768 | 193 |
| expr_387 | ExprNode | (ram, 0x990744, 4) (unique, 0x10000245, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x34d768 | 194 |
| expr_389 | ExprNode | (unique, 0x10000245, 4) (unique, 0x10000205, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x34d768 | 195 |
| expr_391 | ExprNode | (unique, 0x10000249, 4) (unique, 0x100001ed, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x34d768 | 196 |
| expr_393 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000156, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x34d768 | 197 |
| expr_395 | ExprNode | (unique, 0x10000255, 8) (unique, 0x10000166, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | load | 0x34d778 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x34d780 | 199 |
| expr_399 | ExprNode | (register, 0x101, 1) (ram, 0x990770, 4), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x34d784 | 200 |
| expr_401 | ExprNode | None (ram, 0x34d79c, 1), (register, 0x101, 1) | — | — |
| stmt_402 | StmtNode | return | 0x34d79c | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x34d79c | 202 |
| expr_405 | ExprNode | (ram, 0x990730, 4) (ram, 0x990730, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x34d79c | 203 |
| expr_407 | ExprNode | (ram, 0x990730, 4) (ram, 0x990730, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x34d79c | 204 |
| expr_409 | ExprNode | (ram, 0x990734, 4) (ram, 0x990734, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x34d79c | 205 |
| expr_411 | ExprNode | (ram, 0x990734, 4) (ram, 0x990734, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x34d79c | 206 |
| expr_413 | ExprNode | (ram, 0x990738, 4) (ram, 0x990738, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x34d79c | 207 |
| expr_415 | ExprNode | (ram, 0x990738, 4) (ram, 0x990738, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x34d79c | 208 |
| expr_417 | ExprNode | (ram, 0x99073c, 4) (ram, 0x99073c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x34d79c | 209 |
| expr_419 | ExprNode | (ram, 0x99073c, 4) (ram, 0x99073c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x34d79c | 210 |
| expr_421 | ExprNode | (ram, 0x990740, 4) (ram, 0x990740, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x34d79c | 211 |
| expr_423 | ExprNode | (ram, 0x990740, 4) (ram, 0x990740, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x34d79c | 212 |
| expr_425 | ExprNode | (ram, 0x990744, 4) (ram, 0x990744, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x34d79c | 213 |
| expr_427 | ExprNode | (ram, 0x990744, 4) (ram, 0x990744, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x34d79c | 214 |
| expr_429 | ExprNode | (ram, 0x990748, 4) (ram, 0x990748, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x34d79c | 215 |
| expr_431 | ExprNode | (ram, 0x990748, 4) (ram, 0x990748, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x34d79c | 216 |
| expr_433 | ExprNode | (ram, 0x99074c, 4) (ram, 0x99074c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x34d79c | 217 |
| expr_435 | ExprNode | (ram, 0x99074c, 4) (ram, 0x99074c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x34d79c | 218 |
| expr_437 | ExprNode | (ram, 0x990770, 4) (ram, 0x990770, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x34d79c | 219 |
| expr_439 | ExprNode | (ram, 0x990770, 4) (ram, 0x990770, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x34d79c | 220 |
| expr_441 | ExprNode | (ram, 0x990774, 1) (ram, 0x990774, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x34d79c | 221 |
| expr_443 | ExprNode | (ram, 0x990774, 1) (const, 0x1, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x34d79c | 222 |
| expr_445 | ExprNode | (ram, 0x990730, 4) (ram, 0x990730, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x34d79c | 223 |
| expr_447 | ExprNode | (ram, 0x990734, 4) (ram, 0x990734, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x34d79c | 224 |
| expr_449 | ExprNode | (ram, 0x990738, 4) (ram, 0x990738, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x34d79c | 225 |
| expr_451 | ExprNode | (ram, 0x99073c, 4) (ram, 0x99073c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x34d79c | 226 |
| expr_453 | ExprNode | (ram, 0x990740, 4) (ram, 0x990740, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x34d79c | 227 |
| expr_455 | ExprNode | (ram, 0x990744, 4) (ram, 0x990744, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x34d79c | 228 |
| expr_457 | ExprNode | (ram, 0x990748, 4) (ram, 0x990748, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x34d79c | 229 |
| expr_459 | ExprNode | (ram, 0x99074c, 4) (ram, 0x99074c, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x34d79c | 230 |
| expr_461 | ExprNode | (ram, 0x990770, 4) (ram, 0x990770, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x34d79c | 231 |
| expr_463 | ExprNode | (ram, 0x990774, 1) (ram, 0x990774, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d5f8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x405, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x405, 4) | inferred |
| 1 | 0x34d5fc | if ((register, 0x108, 1)) goto (ram, 0x34d79c, 1) |  | (ram, 0x34d79c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x34d608 | (unique, 0x2800, 1) = int_sless((unique, 0x10000209, 4), (const, 0x1600, 4)) | (unique, 0x2800, 1) | (unique, 0x10000209, 4), (const, 0x1600, 4) | inferred |
| 3 | 0x34d608 | if ((unique, 0x2800, 1)) goto (ram, 0x34d640, 1) |  | (ram, 0x34d640, 1), (unique, 0x2800, 1) | inferred |
| 4 | 0x34d608 | (unique, 0x10000209, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000209, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x34d610 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1200, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1200, 4) | inferred |
| 6 | 0x34d614 | if ((register, 0x108, 1)) goto (ram, 0x34d704, 1) |  | (ram, 0x34d704, 1), (register, 0x108, 1) | inferred |
| 7 | 0x34d61c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1201, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1201, 4) | inferred |
| 8 | 0x34d620 | if ((register, 0x108, 1)) goto (ram, 0x34d724, 1) |  | (ram, 0x34d724, 1), (register, 0x108, 1) | inferred |
| 9 | 0x34d628 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1202, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1202, 4) | inferred |
| 10 | 0x34d62c | if ((register, 0x108, 1)) goto (ram, 0x34d79c, 1) |  | (ram, 0x34d79c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x34d634 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 12 | 0x34d634 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x34d634 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 14 | 0x34d638 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x990750, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x990750, 8) | inferred |
| 15 | 0x34d63c | branch((ram, 0x34d730, 1)) |  | (ram, 0x34d730, 1) | inferred |
| 16 | 0x34d644 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1600, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1600, 4) | inferred |
| 17 | 0x34d648 | if ((register, 0x108, 1)) goto (ram, 0x34d714, 1) |  | (ram, 0x34d714, 1), (register, 0x108, 1) | inferred |
| 18 | 0x34d650 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1601, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1601, 4) | inferred |
| 19 | 0x34d654 | if ((register, 0x108, 1)) goto (ram, 0x34d770, 1) |  | (ram, 0x34d770, 1), (register, 0x108, 1) | inferred |
| 20 | 0x34d65c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1602, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1602, 4) | inferred |
| 21 | 0x34d660 | if ((register, 0x108, 1)) goto (ram, 0x34d79c, 1) |  | (ram, 0x34d79c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x34d668 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 23 | 0x34d668 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x34d668 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 25 | 0x34d670 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 26 | 0x34d670 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x34d670 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 28 | 0x34d670 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 29 | 0x34d678 | (register, 0x101, 1) = float_notequal((ram, 0x990730, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (ram, 0x990730, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x34d67c | if ((register, 0x101, 1)) goto (ram, 0x34d6a4, 1) |  | (ram, 0x34d6a4, 1), (register, 0x101, 1) | inferred |
| 31 | 0x34d684 | (register, 0x101, 1) = float_notequal((ram, 0x990734, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (ram, 0x990734, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x34d688 | if ((register, 0x101, 1)) goto (ram, 0x34d6a4, 1) |  | (ram, 0x34d6a4, 1), (register, 0x101, 1) | inferred |
| 33 | 0x34d690 | (register, 0x101, 1) = float_notequal((ram, 0x990738, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (ram, 0x990738, 4), (register, 0x5060, 4) | inferred |
| 34 | 0x34d694 | if ((register, 0x101, 1)) goto (ram, 0x34d6a4, 1) |  | (ram, 0x34d6a4, 1), (register, 0x101, 1) | inferred |
| 35 | 0x34d69c | (register, 0x101, 1) = float_notequal((ram, 0x99073c, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (ram, 0x99073c, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x34d6a0 | if ((register, 0x101, 1)) goto (ram, 0x34d6c4, 1) |  | (ram, 0x34d6c4, 1), (register, 0x101, 1) | inferred |
| 37 | 0x34d6a0 | (unique, 0x100001a9, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001a9, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x34d6a0 | (unique, 0x100001ad, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001ad, 4) | (register, 0x5020, 4) | inferred |
| 39 | 0x34d6a0 | (unique, 0x100001b1, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001b1, 4) | (register, 0x5040, 4) | inferred |
| 40 | 0x34d6a0 | (unique, 0x100001b5, 4) = copy((register, 0x5060, 4)) | (unique, 0x100001b5, 4) | (register, 0x5060, 4) | inferred |
| 41 | 0x34d6a0 | (unique, 0x100001b9, 4) = copy((ram, 0x990730, 4)) | (unique, 0x100001b9, 4) | (ram, 0x990730, 4) | inferred |
| 42 | 0x34d6a0 | (unique, 0x100001c1, 4) = copy((ram, 0x990734, 4)) | (unique, 0x100001c1, 4) | (ram, 0x990734, 4) | inferred |
| 43 | 0x34d6a0 | (unique, 0x100001c9, 4) = copy((ram, 0x990738, 4)) | (unique, 0x100001c9, 4) | (ram, 0x990738, 4) | inferred |
| 44 | 0x34d6a0 | (unique, 0x100001d1, 4) = copy((ram, 0x99073c, 4)) | (unique, 0x100001d1, 4) | (ram, 0x99073c, 4) | inferred |
| 45 | 0x34d6b8 | (ram, 0x990774, 1) = copy((const, 0x1, 1)) | (ram, 0x990774, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x34d6bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 47 | 0x34d6bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 48 | 0x34d6bc | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 49 | 0x34d6c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 50 | 0x34d6c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x34d6c0 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 52 | 0x34d6c0 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 53 | 0x34d6c0 | (unique, 0x100001bd, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001bd, 4) | (register, 0x5020, 4) | inferred |
| 54 | 0x34d6c0 | (unique, 0x100001c5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001c5, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x34d6c0 | (unique, 0x100001cd, 4) = copy((register, 0x5060, 4)) | (unique, 0x100001cd, 4) | (register, 0x5060, 4) | inferred |
| 56 | 0x34d6c0 | (unique, 0x100001d5, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001d5, 4) | (register, 0x5040, 4) | inferred |
| 57 | 0x34d6c4 | (register, 0x5000, 4) = phi((unique, 0x100001a9, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100001a9, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x34d6c4 | (register, 0x5020, 4) = phi((unique, 0x100001ad, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100001ad, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x34d6c4 | (register, 0x5040, 4) = phi((unique, 0x100001b1, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x100001b1, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x34d6c4 | (register, 0x5060, 4) = phi((unique, 0x100001b5, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x100001b5, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x34d6c4 | (ram, 0x990730, 4) = phi((unique, 0x100001b9, 4), (unique, 0x100001bd, 4)) | (ram, 0x990730, 4) | (unique, 0x100001b9, 4), (unique, 0x100001bd, 4) | inferred |
| 62 | 0x34d6c4 | (ram, 0x990734, 4) = phi((unique, 0x100001c1, 4), (unique, 0x100001c5, 4)) | (ram, 0x990734, 4) | (unique, 0x100001c1, 4), (unique, 0x100001c5, 4) | inferred |
| 63 | 0x34d6c4 | (ram, 0x990738, 4) = phi((unique, 0x100001c9, 4), (unique, 0x100001cd, 4)) | (ram, 0x990738, 4) | (unique, 0x100001c9, 4), (unique, 0x100001cd, 4) | inferred |
| 64 | 0x34d6c4 | (ram, 0x99073c, 4) = phi((unique, 0x100001d1, 4), (unique, 0x100001d5, 4)) | (ram, 0x99073c, 4) | (unique, 0x100001d1, 4), (unique, 0x100001d5, 4) | inferred |
| 65 | 0x34d6c4 | (ram, 0x990774, 1) = phi((ram, 0x990774, 1), (ram, 0x990774, 1)) | (ram, 0x990774, 1) | (ram, 0x990774, 1), (ram, 0x990774, 1) | inferred |
| 66 | 0x34d6c8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x990740, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x990740, 8) | inferred |
| 67 | 0x34d6d0 | (register, 0x101, 1) = float_equal((ram, 0x990740, 4), (unique, 0x1000020d, 4)) | (register, 0x101, 1) | (ram, 0x990740, 4), (unique, 0x1000020d, 4) | inferred |
| 68 | 0x34d6d0 | (unique, 0x1000020d, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000020d, 4) | (register, 0x5020, 4) | inferred |
| 69 | 0x34d6d4 | if ((register, 0x101, 1)) goto (ram, 0x34d6fc, 1) |  | (ram, 0x34d6fc, 1), (register, 0x101, 1) | inferred |
| 70 | 0x34d6d4 | (unique, 0x100001dd, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001dd, 4) | (register, 0x5020, 4) | inferred |
| 71 | 0x34d6d4 | (unique, 0x100001f5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001f5, 4) | (register, 0x5000, 4) | inferred |
| 72 | 0x34d6dc | (register, 0x101, 1) = float_equal((ram, 0x990744, 4), (unique, 0x10000211, 4)) | (register, 0x101, 1) | (ram, 0x990744, 4), (unique, 0x10000211, 4) | inferred |
| 73 | 0x34d6dc | (unique, 0x10000211, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000211, 4) | (register, 0x5000, 4) | inferred |
| 74 | 0x34d6e0 | if ((register, 0x101, 1)) goto (ram, 0x34d6fc, 1) |  | (ram, 0x34d6fc, 1), (register, 0x101, 1) | inferred |
| 75 | 0x34d6e0 | (unique, 0x100001e1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001e1, 4) | (register, 0x5020, 4) | inferred |
| 76 | 0x34d6e0 | (unique, 0x100001f9, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001f9, 4) | (register, 0x5000, 4) | inferred |
| 77 | 0x34d6e8 | (register, 0x101, 1) = float_equal((ram, 0x990748, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (ram, 0x990748, 4), (register, 0x5060, 4) | inferred |
| 78 | 0x34d6ec | if ((register, 0x101, 1)) goto (ram, 0x34d6fc, 1) |  | (ram, 0x34d6fc, 1), (register, 0x101, 1) | inferred |
| 79 | 0x34d6ec | (unique, 0x100001e5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001e5, 4) | (register, 0x5020, 4) | inferred |
| 80 | 0x34d6ec | (unique, 0x100001fd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001fd, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x34d6f4 | (register, 0x101, 1) = float_equal((ram, 0x99074c, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (ram, 0x99074c, 4), (register, 0x5040, 4) | inferred |
| 82 | 0x34d6f8 | if ((register, 0x101, 1)) goto (ram, 0x34d79c, 1) |  | (ram, 0x34d79c, 1), (register, 0x101, 1) | inferred |
| 83 | 0x34d6f8 | (unique, 0x100001e9, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001e9, 4) | (register, 0x5020, 4) | inferred |
| 84 | 0x34d6f8 | (unique, 0x10000201, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000201, 4) | (register, 0x5000, 4) | inferred |
| 85 | 0x34d708 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 86 | 0x34d708 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 87 | 0x34d708 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 88 | 0x34d70c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x990730, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x990730, 8) | inferred |
| 89 | 0x34d710 | branch((ram, 0x34d730, 1)) |  | (ram, 0x34d730, 1) | inferred |
| 90 | 0x34d718 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 91 | 0x34d718 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 92 | 0x34d718 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 93 | 0x34d71c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x990760, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x990760, 8) | inferred |
| 94 | 0x34d720 | branch((ram, 0x34d730, 1)) |  | (ram, 0x34d730, 1) | inferred |
| 95 | 0x34d728 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 96 | 0x34d728 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 97 | 0x34d728 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 98 | 0x34d72c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x990740, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x990740, 8) | inferred |
| 99 | 0x34d730 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000215, 8) | exact |
| 100 | 0x34d730 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 101 | 0x34d730 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 102 | 0x34d730 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 103 | 0x34d730 | (unique, 0x10000106, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x34d730 | (unique, 0x10000215, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 4)) | (unique, 0x10000215, 8) | (unique, 0x10000106, 8), (const, 0x0, 4) | inferred |
| 105 | 0x34d734 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 106 | 0x34d734 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 107 | 0x34d734 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 108 | 0x34d734 | (unique, 0x1a2300, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 109 | 0x34d738 | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x34d73c | if ((register, 0x101, 1)) goto (ram, 0x34d764, 1) |  | (ram, 0x34d764, 1), (register, 0x101, 1) | inferred |
| 111 | 0x34d740 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x34d740 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x34d740 | (unique, 0xc000, 8) = ptradd((unique, 0x1000021d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 114 | 0x34d740 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 4)) | (unique, 0x1000021d, 8) | (unique, 0x1000010e, 8), (const, 0x0, 4) | inferred |
| 115 | 0x34d744 | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x34d748 | if ((register, 0x101, 1)) goto (ram, 0x34d764, 1) |  | (ram, 0x34d764, 1), (register, 0x101, 1) | inferred |
| 117 | 0x34d74c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x34d74c | (unique, 0x1000011e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 119 | 0x34d74c | (unique, 0xc000, 8) = ptradd((unique, 0x10000225, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000225, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 120 | 0x34d74c | (unique, 0x10000225, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 4)) | (unique, 0x10000225, 8) | (unique, 0x1000011e, 8), (const, 0x0, 4) | inferred |
| 121 | 0x34d750 | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 122 | 0x34d754 | if ((register, 0x101, 1)) goto (ram, 0x34d764, 1) |  | (ram, 0x34d764, 1), (register, 0x101, 1) | inferred |
| 123 | 0x34d758 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x34d758 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x34d758 | (unique, 0xc000, 8) = ptradd((unique, 0x1000022d, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022d, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 126 | 0x34d758 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 4)) | (unique, 0x1000022d, 8) | (unique, 0x1000012e, 8), (const, 0x0, 4) | inferred |
| 127 | 0x34d75c | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x34d760 | if ((register, 0x101, 1)) goto (ram, 0x34d79c, 1) |  | (ram, 0x34d79c, 1), (register, 0x101, 1) | inferred |
| 129 | 0x34d764 | *((unique, 0x10000235, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000235, 8), (register, 0x5000, 4) | exact |
| 130 | 0x34d764 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 131 | 0x34d764 | (ram, 0x990730, 4) = indirect((ram, 0x990730, 4), (const, 0xa7, 4)) | (ram, 0x990730, 4) | (ram, 0x990730, 4), (const, 0xa7, 4) | inferred |
| 132 | 0x34d764 | (ram, 0x990730, 4) = indirect((ram, 0x990730, 4), (const, 0xa9, 4)) | (ram, 0x990730, 4) | (ram, 0x990730, 4), (const, 0xa9, 4) | inferred |
| 133 | 0x34d764 | (ram, 0x990734, 4) = indirect((ram, 0x990734, 4), (const, 0xa7, 4)) | (ram, 0x990734, 4) | (ram, 0x990734, 4), (const, 0xa7, 4) | inferred |
| 134 | 0x34d764 | (ram, 0x990734, 4) = indirect((ram, 0x990734, 4), (const, 0xa9, 4)) | (ram, 0x990734, 4) | (ram, 0x990734, 4), (const, 0xa9, 4) | inferred |
| 135 | 0x34d764 | (ram, 0x990738, 4) = indirect((ram, 0x990738, 4), (const, 0xa7, 4)) | (ram, 0x990738, 4) | (ram, 0x990738, 4), (const, 0xa7, 4) | inferred |
| 136 | 0x34d764 | (ram, 0x990738, 4) = indirect((ram, 0x990738, 4), (const, 0xa9, 4)) | (ram, 0x990738, 4) | (ram, 0x990738, 4), (const, 0xa9, 4) | inferred |
| 137 | 0x34d764 | (ram, 0x99073c, 4) = indirect((ram, 0x99073c, 4), (const, 0xa7, 4)) | (ram, 0x99073c, 4) | (ram, 0x99073c, 4), (const, 0xa7, 4) | inferred |
| 138 | 0x34d764 | (ram, 0x99073c, 4) = indirect((ram, 0x99073c, 4), (const, 0xa9, 4)) | (ram, 0x99073c, 4) | (ram, 0x99073c, 4), (const, 0xa9, 4) | inferred |
| 139 | 0x34d764 | (ram, 0x990740, 4) = indirect((ram, 0x990740, 4), (const, 0xa7, 4)) | (ram, 0x990740, 4) | (ram, 0x990740, 4), (const, 0xa7, 4) | inferred |
| 140 | 0x34d764 | (ram, 0x990740, 4) = indirect((ram, 0x990740, 4), (const, 0xa9, 4)) | (ram, 0x990740, 4) | (ram, 0x990740, 4), (const, 0xa9, 4) | inferred |
| 141 | 0x34d764 | (ram, 0x990744, 4) = indirect((ram, 0x990744, 4), (const, 0xa7, 4)) | (ram, 0x990744, 4) | (ram, 0x990744, 4), (const, 0xa7, 4) | inferred |
| 142 | 0x34d764 | (ram, 0x990744, 4) = indirect((ram, 0x990744, 4), (const, 0xa9, 4)) | (ram, 0x990744, 4) | (ram, 0x990744, 4), (const, 0xa9, 4) | inferred |
| 143 | 0x34d764 | (ram, 0x990748, 4) = indirect((ram, 0x990748, 4), (const, 0xa7, 4)) | (ram, 0x990748, 4) | (ram, 0x990748, 4), (const, 0xa7, 4) | inferred |
| 144 | 0x34d764 | (ram, 0x990748, 4) = indirect((ram, 0x990748, 4), (const, 0xa9, 4)) | (ram, 0x990748, 4) | (ram, 0x990748, 4), (const, 0xa9, 4) | inferred |
| 145 | 0x34d764 | (ram, 0x99074c, 4) = indirect((ram, 0x99074c, 4), (const, 0xa7, 4)) | (ram, 0x99074c, 4) | (ram, 0x99074c, 4), (const, 0xa7, 4) | inferred |
| 146 | 0x34d764 | (ram, 0x99074c, 4) = indirect((ram, 0x99074c, 4), (const, 0xa9, 4)) | (ram, 0x99074c, 4) | (ram, 0x99074c, 4), (const, 0xa9, 4) | inferred |
| 147 | 0x34d764 | (ram, 0x990770, 4) = indirect((ram, 0x990770, 4), (const, 0xa7, 4)) | (ram, 0x990770, 4) | (ram, 0x990770, 4), (const, 0xa7, 4) | inferred |
| 148 | 0x34d764 | (ram, 0x990770, 4) = indirect((ram, 0x990770, 4), (const, 0xa9, 4)) | (ram, 0x990770, 4) | (ram, 0x990770, 4), (const, 0xa9, 4) | inferred |
| 149 | 0x34d764 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 150 | 0x34d764 | (unique, 0x10000146, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 151 | 0x34d764 | (unique, 0x282500, 8) = ptradd((unique, 0x1000023d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000023d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 152 | 0x34d764 | (unique, 0x100001d9, 4) = copy((ram, 0x990740, 4)) | (unique, 0x100001d9, 4) | (ram, 0x990740, 4) | inferred |
| 153 | 0x34d764 | (unique, 0x100001f1, 4) = copy((ram, 0x990744, 4)) | (unique, 0x100001f1, 4) | (ram, 0x990744, 4) | inferred |
| 154 | 0x34d764 | (unique, 0x10000235, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 4)) | (unique, 0x10000235, 8) | (unique, 0x1000013e, 8), (const, 0x0, 4) | inferred |
| 155 | 0x34d764 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 4)) | (unique, 0x1000023d, 8) | (unique, 0x10000146, 8), (const, 0x0, 4) | inferred |
| 156 | 0x34d768 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 157 | 0x34d768 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 158 | 0x34d768 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 159 | 0x34d768 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 160 | 0x34d768 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 161 | 0x34d768 | (ram, 0x990730, 4) = indirect((ram, 0x990730, 4), (const, 0xab, 4)) | (ram, 0x990730, 4) | (ram, 0x990730, 4), (const, 0xab, 4) | inferred |
| 162 | 0x34d768 | (ram, 0x990730, 4) = indirect((ram, 0x990730, 4), (const, 0xad, 4)) | (ram, 0x990730, 4) | (ram, 0x990730, 4), (const, 0xad, 4) | inferred |
| 163 | 0x34d768 | (ram, 0x990730, 4) = phi((ram, 0x990730, 4), (ram, 0x990730, 4), (ram, 0x990730, 4), (ram, 0x990730, 4), (ram, 0x990730, 4)) | (ram, 0x990730, 4) | (ram, 0x990730, 4), (ram, 0x990730, 4), (ram, 0x990730, 4), (ram, 0... | inferred |
| 164 | 0x34d768 | (ram, 0x990734, 4) = indirect((ram, 0x990734, 4), (const, 0xab, 4)) | (ram, 0x990734, 4) | (ram, 0x990734, 4), (const, 0xab, 4) | inferred |
| 165 | 0x34d768 | (ram, 0x990734, 4) = indirect((ram, 0x990734, 4), (const, 0xad, 4)) | (ram, 0x990734, 4) | (ram, 0x990734, 4), (const, 0xad, 4) | inferred |
| 166 | 0x34d768 | (ram, 0x990734, 4) = phi((ram, 0x990734, 4), (ram, 0x990734, 4), (ram, 0x990734, 4), (ram, 0x990734, 4), (ram, 0x990734, 4)) | (ram, 0x990734, 4) | (ram, 0x990734, 4), (ram, 0x990734, 4), (ram, 0x990734, 4), (ram, 0... | inferred |
| 167 | 0x34d768 | (ram, 0x990738, 4) = indirect((ram, 0x990738, 4), (const, 0xab, 4)) | (ram, 0x990738, 4) | (ram, 0x990738, 4), (const, 0xab, 4) | inferred |
| 168 | 0x34d768 | (ram, 0x990738, 4) = indirect((ram, 0x990738, 4), (const, 0xad, 4)) | (ram, 0x990738, 4) | (ram, 0x990738, 4), (const, 0xad, 4) | inferred |
| 169 | 0x34d768 | (ram, 0x990738, 4) = phi((ram, 0x990738, 4), (ram, 0x990738, 4), (ram, 0x990738, 4), (ram, 0x990738, 4), (ram, 0x990738, 4)) | (ram, 0x990738, 4) | (ram, 0x990738, 4), (ram, 0x990738, 4), (ram, 0x990738, 4), (ram, 0... | inferred |
| 170 | 0x34d768 | (ram, 0x99073c, 4) = indirect((ram, 0x99073c, 4), (const, 0xab, 4)) | (ram, 0x99073c, 4) | (ram, 0x99073c, 4), (const, 0xab, 4) | inferred |
| 171 | 0x34d768 | (ram, 0x99073c, 4) = indirect((ram, 0x99073c, 4), (const, 0xad, 4)) | (ram, 0x99073c, 4) | (ram, 0x99073c, 4), (const, 0xad, 4) | inferred |
| 172 | 0x34d768 | (ram, 0x99073c, 4) = phi((ram, 0x99073c, 4), (ram, 0x99073c, 4), (ram, 0x99073c, 4), (ram, 0x99073c, 4), (ram, 0x99073c, 4)) | (ram, 0x99073c, 4) | (ram, 0x99073c, 4), (ram, 0x99073c, 4), (ram, 0x99073c, 4), (ram, 0... | inferred |
| 173 | 0x34d768 | (ram, 0x990740, 4) = indirect((ram, 0x990740, 4), (const, 0xab, 4)) | (ram, 0x990740, 4) | (ram, 0x990740, 4), (const, 0xab, 4) | inferred |
| 174 | 0x34d768 | (ram, 0x990740, 4) = indirect((ram, 0x990740, 4), (const, 0xad, 4)) | (ram, 0x990740, 4) | (ram, 0x990740, 4), (const, 0xad, 4) | inferred |
| 175 | 0x34d768 | (unique, 0x100001ed, 4) = phi((unique, 0x100001d9, 4), (unique, 0x100001dd, 4), (unique, 0x100001e1, 4), (unique, 0x100001e5, 4), (unique, 0x100001e9, 4)) | (unique, 0x100001ed, 4) | (unique, 0x100001d9, 4), (unique, 0x100001dd, 4), (unique, 0x100001... | inferred |
| 176 | 0x34d768 | (ram, 0x990744, 4) = indirect((ram, 0x990744, 4), (const, 0xab, 4)) | (ram, 0x990744, 4) | (ram, 0x990744, 4), (const, 0xab, 4) | inferred |
| 177 | 0x34d768 | (ram, 0x990744, 4) = indirect((ram, 0x990744, 4), (const, 0xad, 4)) | (ram, 0x990744, 4) | (ram, 0x990744, 4), (const, 0xad, 4) | inferred |
| 178 | 0x34d768 | (unique, 0x10000205, 4) = phi((unique, 0x100001f1, 4), (unique, 0x100001f5, 4), (unique, 0x100001f9, 4), (unique, 0x100001fd, 4), (unique, 0x10000201, 4)) | (unique, 0x10000205, 4) | (unique, 0x100001f1, 4), (unique, 0x100001f5, 4), (unique, 0x100001... | inferred |
| 179 | 0x34d768 | (ram, 0x990748, 4) = indirect((ram, 0x990748, 4), (const, 0xab, 4)) | (ram, 0x990748, 4) | (ram, 0x990748, 4), (const, 0xab, 4) | inferred |
| 180 | 0x34d768 | (ram, 0x990748, 4) = indirect((ram, 0x990748, 4), (const, 0xad, 4)) | (ram, 0x990748, 4) | (ram, 0x990748, 4), (const, 0xad, 4) | inferred |
| 181 | 0x34d768 | (ram, 0x990748, 4) = phi((ram, 0x990748, 4), (ram, 0x990748, 4), (ram, 0x990748, 4), (ram, 0x990748, 4), (ram, 0x990748, 4)) | (ram, 0x990748, 4) | (ram, 0x990748, 4), (ram, 0x990748, 4), (ram, 0x990748, 4), (ram, 0... | inferred |
| 182 | 0x34d768 | (ram, 0x99074c, 4) = indirect((ram, 0x99074c, 4), (const, 0xab, 4)) | (ram, 0x99074c, 4) | (ram, 0x99074c, 4), (const, 0xab, 4) | inferred |
| 183 | 0x34d768 | (ram, 0x99074c, 4) = indirect((ram, 0x99074c, 4), (const, 0xad, 4)) | (ram, 0x99074c, 4) | (ram, 0x99074c, 4), (const, 0xad, 4) | inferred |
| 184 | 0x34d768 | (ram, 0x99074c, 4) = phi((ram, 0x99074c, 4), (ram, 0x99074c, 4), (ram, 0x99074c, 4), (ram, 0x99074c, 4), (ram, 0x99074c, 4)) | (ram, 0x99074c, 4) | (ram, 0x99074c, 4), (ram, 0x99074c, 4), (ram, 0x99074c, 4), (ram, 0... | inferred |
| 185 | 0x34d768 | (ram, 0x990770, 4) = indirect((ram, 0x990770, 4), (const, 0xab, 4)) | (ram, 0x990770, 4) | (ram, 0x990770, 4), (const, 0xab, 4) | inferred |
| 186 | 0x34d768 | (ram, 0x990770, 4) = indirect((ram, 0x990770, 4), (const, 0xad, 4)) | (ram, 0x990770, 4) | (ram, 0x990770, 4), (const, 0xad, 4) | inferred |
| 187 | 0x34d768 | (ram, 0x990770, 4) = phi((ram, 0x990770, 4), (ram, 0x990770, 4), (ram, 0x990770, 4), (ram, 0x990770, 4), (ram, 0x990770, 4)) | (ram, 0x990770, 4) | (ram, 0x990770, 4), (ram, 0x990770, 4), (ram, 0x990770, 4), (ram, 0... | inferred |
| 188 | 0x34d768 | (unique, 0x10000156, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 189 | 0x34d768 | (unique, 0x10000166, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 190 | 0x34d768 | (unique, 0xef00, 8) = ptradd((unique, 0x1000024d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000024d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 191 | 0x34d768 | (unique, 0x282500, 8) = ptradd((unique, 0x10000255, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000255, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 192 | 0x34d768 | (ram, 0x990740, 4) = copy((unique, 0x10000249, 4)) | (ram, 0x990740, 4) | (unique, 0x10000249, 4) | inferred |
| 193 | 0x34d768 | (ram, 0x990744, 4) = copy((unique, 0x10000245, 4)) | (ram, 0x990744, 4) | (unique, 0x10000245, 4) | inferred |
| 194 | 0x34d768 | (unique, 0x10000245, 4) = cast((unique, 0x10000205, 4)) | (unique, 0x10000245, 4) | (unique, 0x10000205, 4) | inferred |
| 195 | 0x34d768 | (unique, 0x10000249, 4) = cast((unique, 0x100001ed, 4)) | (unique, 0x10000249, 4) | (unique, 0x100001ed, 4) | inferred |
| 196 | 0x34d768 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 4)) | (unique, 0x1000024d, 8) | (unique, 0x10000156, 8), (const, 0x0, 4) | inferred |
| 197 | 0x34d768 | (unique, 0x10000255, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 4)) | (unique, 0x10000255, 8) | (unique, 0x10000166, 8), (const, 0x0, 4) | inferred |
| 198 | 0x34d778 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 199 | 0x34d780 | (register, 0x101, 1) = float_notequal((ram, 0x990770, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (ram, 0x990770, 4), (register, 0x5000, 4) | inferred |
| 200 | 0x34d784 | if ((register, 0x101, 1)) goto (ram, 0x34d79c, 1) |  | (ram, 0x34d79c, 1), (register, 0x101, 1) | inferred |
| 201 | 0x34d79c | return  |  | (const, 0x0, 8) | inferred |
| 202 | 0x34d79c | (ram, 0x990730, 4) = copy((ram, 0x990730, 4)) | (ram, 0x990730, 4) | (ram, 0x990730, 4) | inferred |
| 203 | 0x34d79c | (ram, 0x990730, 4) = copy((ram, 0x990730, 4)) | (ram, 0x990730, 4) | (ram, 0x990730, 4) | inferred |
| 204 | 0x34d79c | (ram, 0x990734, 4) = copy((ram, 0x990734, 4)) | (ram, 0x990734, 4) | (ram, 0x990734, 4) | inferred |
| 205 | 0x34d79c | (ram, 0x990734, 4) = copy((ram, 0x990734, 4)) | (ram, 0x990734, 4) | (ram, 0x990734, 4) | inferred |
| 206 | 0x34d79c | (ram, 0x990738, 4) = copy((ram, 0x990738, 4)) | (ram, 0x990738, 4) | (ram, 0x990738, 4) | inferred |
| 207 | 0x34d79c | (ram, 0x990738, 4) = copy((ram, 0x990738, 4)) | (ram, 0x990738, 4) | (ram, 0x990738, 4) | inferred |
| 208 | 0x34d79c | (ram, 0x99073c, 4) = copy((ram, 0x99073c, 4)) | (ram, 0x99073c, 4) | (ram, 0x99073c, 4) | inferred |
| 209 | 0x34d79c | (ram, 0x99073c, 4) = copy((ram, 0x99073c, 4)) | (ram, 0x99073c, 4) | (ram, 0x99073c, 4) | inferred |
| 210 | 0x34d79c | (ram, 0x990740, 4) = copy((ram, 0x990740, 4)) | (ram, 0x990740, 4) | (ram, 0x990740, 4) | inferred |
| 211 | 0x34d79c | (ram, 0x990740, 4) = copy((ram, 0x990740, 4)) | (ram, 0x990740, 4) | (ram, 0x990740, 4) | inferred |
| 212 | 0x34d79c | (ram, 0x990744, 4) = copy((ram, 0x990744, 4)) | (ram, 0x990744, 4) | (ram, 0x990744, 4) | inferred |
| 213 | 0x34d79c | (ram, 0x990744, 4) = copy((ram, 0x990744, 4)) | (ram, 0x990744, 4) | (ram, 0x990744, 4) | inferred |
| 214 | 0x34d79c | (ram, 0x990748, 4) = copy((ram, 0x990748, 4)) | (ram, 0x990748, 4) | (ram, 0x990748, 4) | inferred |
| 215 | 0x34d79c | (ram, 0x990748, 4) = copy((ram, 0x990748, 4)) | (ram, 0x990748, 4) | (ram, 0x990748, 4) | inferred |
| 216 | 0x34d79c | (ram, 0x99074c, 4) = copy((ram, 0x99074c, 4)) | (ram, 0x99074c, 4) | (ram, 0x99074c, 4) | inferred |
| 217 | 0x34d79c | (ram, 0x99074c, 4) = copy((ram, 0x99074c, 4)) | (ram, 0x99074c, 4) | (ram, 0x99074c, 4) | inferred |
| 218 | 0x34d79c | (ram, 0x990770, 4) = copy((ram, 0x990770, 4)) | (ram, 0x990770, 4) | (ram, 0x990770, 4) | inferred |
| 219 | 0x34d79c | (ram, 0x990770, 4) = copy((ram, 0x990770, 4)) | (ram, 0x990770, 4) | (ram, 0x990770, 4) | inferred |
| 220 | 0x34d79c | (ram, 0x990774, 1) = copy((ram, 0x990774, 1)) | (ram, 0x990774, 1) | (ram, 0x990774, 1) | inferred |
| 221 | 0x34d79c | (ram, 0x990774, 1) = copy((const, 0x1, 1)) | (ram, 0x990774, 1) | (const, 0x1, 1) | inferred |
| 222 | 0x34d79c | (ram, 0x990730, 4) = copy((ram, 0x990730, 4)) | (ram, 0x990730, 4) | (ram, 0x990730, 4) | inferred |
| 223 | 0x34d79c | (ram, 0x990734, 4) = copy((ram, 0x990734, 4)) | (ram, 0x990734, 4) | (ram, 0x990734, 4) | inferred |
| 224 | 0x34d79c | (ram, 0x990738, 4) = copy((ram, 0x990738, 4)) | (ram, 0x990738, 4) | (ram, 0x990738, 4) | inferred |
| 225 | 0x34d79c | (ram, 0x99073c, 4) = copy((ram, 0x99073c, 4)) | (ram, 0x99073c, 4) | (ram, 0x99073c, 4) | inferred |
| 226 | 0x34d79c | (ram, 0x990740, 4) = copy((ram, 0x990740, 4)) | (ram, 0x990740, 4) | (ram, 0x990740, 4) | inferred |
| 227 | 0x34d79c | (ram, 0x990744, 4) = copy((ram, 0x990744, 4)) | (ram, 0x990744, 4) | (ram, 0x990744, 4) | inferred |
| 228 | 0x34d79c | (ram, 0x990748, 4) = copy((ram, 0x990748, 4)) | (ram, 0x990748, 4) | (ram, 0x990748, 4) | inferred |
| 229 | 0x34d79c | (ram, 0x99074c, 4) = copy((ram, 0x99074c, 4)) | (ram, 0x99074c, 4) | (ram, 0x99074c, 4) | inferred |
| 230 | 0x34d79c | (ram, 0x990770, 4) = copy((ram, 0x990770, 4)) | (ram, 0x990770, 4) | (ram, 0x990770, 4) | inferred |
| 231 | 0x34d79c | (ram, 0x990774, 1) = copy((ram, 0x990774, 1)) | (ram, 0x990774, 1) | (ram, 0x990774, 1) | inferred |
| 232 | 0x34d79c | return  |  | (const, 0x0, 8) | inferred |
| 233 | 0x34d79c | (ram, 0x990730, 4) = copy((ram, 0x990730, 4)) | (ram, 0x990730, 4) | (ram, 0x990730, 4) | inferred |
| 234 | 0x34d79c | (ram, 0x990734, 4) = copy((ram, 0x990734, 4)) | (ram, 0x990734, 4) | (ram, 0x990734, 4) | inferred |
| 235 | 0x34d79c | (ram, 0x990738, 4) = copy((ram, 0x990738, 4)) | (ram, 0x990738, 4) | (ram, 0x990738, 4) | inferred |
| 236 | 0x34d79c | (ram, 0x99073c, 4) = copy((ram, 0x99073c, 4)) | (ram, 0x99073c, 4) | (ram, 0x99073c, 4) | inferred |
| 237 | 0x34d79c | (ram, 0x990740, 4) = copy((ram, 0x990740, 4)) | (ram, 0x990740, 4) | (ram, 0x990740, 4) | inferred |
| 238 | 0x34d79c | (ram, 0x990744, 4) = copy((ram, 0x990744, 4)) | (ram, 0x990744, 4) | (ram, 0x990744, 4) | inferred |
| 239 | 0x34d79c | (ram, 0x990748, 4) = copy((ram, 0x990748, 4)) | (ram, 0x990748, 4) | (ram, 0x990748, 4) | inferred |
| 240 | 0x34d79c | (ram, 0x99074c, 4) = copy((ram, 0x99074c, 4)) | (ram, 0x99074c, 4) | (ram, 0x99074c, 4) | inferred |
| 241 | 0x34d79c | (ram, 0x990770, 4) = copy((ram, 0x990770, 4)) | (ram, 0x990770, 4) | (ram, 0x990770, 4) | inferred |
| 242 | 0x34d79c | (ram, 0x990774, 1) = copy((ram, 0x990774, 1)) | (ram, 0x990774, 1) | (ram, 0x990774, 1) | inferred |
| 243 | 0x34d79c | return  |  | (const, 0x0, 8) | inferred |
| 244 | 0x34d79c | (ram, 0x990730, 4) = copy((ram, 0x990730, 4)) | (ram, 0x990730, 4) | (ram, 0x990730, 4) | inferred |
| 245 | 0x34d79c | (ram, 0x990734, 4) = copy((ram, 0x990734, 4)) | (ram, 0x990734, 4) | (ram, 0x990734, 4) | inferred |
| 246 | 0x34d79c | (ram, 0x990738, 4) = copy((ram, 0x990738, 4)) | (ram, 0x990738, 4) | (ram, 0x990738, 4) | inferred |
| 247 | 0x34d79c | (ram, 0x99073c, 4) = copy((ram, 0x99073c, 4)) | (ram, 0x99073c, 4) | (ram, 0x99073c, 4) | inferred |
| 248 | 0x34d79c | (ram, 0x990740, 4) = copy((ram, 0x990740, 4)) | (ram, 0x990740, 4) | (ram, 0x990740, 4) | inferred |
| 249 | 0x34d79c | (ram, 0x990744, 4) = copy((ram, 0x990744, 4)) | (ram, 0x990744, 4) | (ram, 0x990744, 4) | inferred |
| 250 | 0x34d79c | (ram, 0x990748, 4) = copy((ram, 0x990748, 4)) | (ram, 0x990748, 4) | (ram, 0x990748, 4) | inferred |
| 251 | 0x34d79c | (ram, 0x99074c, 4) = copy((ram, 0x99074c, 4)) | (ram, 0x99074c, 4) | (ram, 0x99074c, 4) | inferred |
| 252 | 0x34d79c | (ram, 0x990770, 4) = copy((ram, 0x990770, 4)) | (ram, 0x990770, 4) | (ram, 0x990770, 4) | inferred |
| 253 | 0x34d79c | (ram, 0x990774, 1) = copy((ram, 0x990774, 1)) | (ram, 0x990774, 1) | (ram, 0x990774, 1) | inferred |
| 254 | 0x34d79c | return  |  | (const, 0x0, 8) | inferred |
| 255 | 0x34d79c | (ram, 0x990730, 4) = copy((ram, 0x990730, 4)) | (ram, 0x990730, 4) | (ram, 0x990730, 4) | inferred |
| 256 | 0x34d79c | (ram, 0x990734, 4) = copy((ram, 0x990734, 4)) | (ram, 0x990734, 4) | (ram, 0x990734, 4) | inferred |
| 257 | 0x34d79c | (ram, 0x990738, 4) = copy((ram, 0x990738, 4)) | (ram, 0x990738, 4) | (ram, 0x990738, 4) | inferred |
| 258 | 0x34d79c | (ram, 0x99073c, 4) = copy((ram, 0x99073c, 4)) | (ram, 0x99073c, 4) | (ram, 0x99073c, 4) | inferred |
| 259 | 0x34d79c | (ram, 0x990740, 4) = copy((ram, 0x990740, 4)) | (ram, 0x990740, 4) | (ram, 0x990740, 4) | inferred |
| 260 | 0x34d79c | (ram, 0x990744, 4) = copy((ram, 0x990744, 4)) | (ram, 0x990744, 4) | (ram, 0x990744, 4) | inferred |
| 261 | 0x34d79c | (ram, 0x990748, 4) = copy((ram, 0x990748, 4)) | (ram, 0x990748, 4) | (ram, 0x990748, 4) | inferred |
| 262 | 0x34d79c | (ram, 0x99074c, 4) = copy((ram, 0x99074c, 4)) | (ram, 0x99074c, 4) | (ram, 0x99074c, 4) | inferred |
| 263 | 0x34d79c | (ram, 0x990770, 4) = copy((ram, 0x990770, 4)) | (ram, 0x990770, 4) | (ram, 0x990770, 4) | inferred |
| 264 | 0x34d79c | (ram, 0x990774, 1) = copy((ram, 0x990774, 1)) | (ram, 0x990774, 1) | (ram, 0x990774, 1) | inferred |
| 265 | 0x34d79c | return  |  | (const, 0x0, 8) | inferred |
| 266 | 0x34d79c | (ram, 0x990730, 4) = copy((ram, 0x990730, 4)) | (ram, 0x990730, 4) | (ram, 0x990730, 4) | inferred |
| 267 | 0x34d79c | (ram, 0x990734, 4) = copy((ram, 0x990734, 4)) | (ram, 0x990734, 4) | (ram, 0x990734, 4) | inferred |
| 268 | 0x34d79c | (ram, 0x990738, 4) = copy((ram, 0x990738, 4)) | (ram, 0x990738, 4) | (ram, 0x990738, 4) | inferred |
| 269 | 0x34d79c | (ram, 0x99073c, 4) = copy((ram, 0x99073c, 4)) | (ram, 0x99073c, 4) | (ram, 0x99073c, 4) | inferred |
| 270 | 0x34d79c | (ram, 0x990740, 4) = copy((ram, 0x990740, 4)) | (ram, 0x990740, 4) | (ram, 0x990740, 4) | inferred |
| 271 | 0x34d79c | (ram, 0x990744, 4) = copy((ram, 0x990744, 4)) | (ram, 0x990744, 4) | (ram, 0x990744, 4) | inferred |
| 272 | 0x34d79c | (ram, 0x990748, 4) = copy((ram, 0x990748, 4)) | (ram, 0x990748, 4) | (ram, 0x990748, 4) | inferred |
| 273 | 0x34d79c | (ram, 0x99074c, 4) = copy((ram, 0x99074c, 4)) | (ram, 0x99074c, 4) | (ram, 0x99074c, 4) | inferred |
| 274 | 0x34d79c | (ram, 0x990770, 4) = copy((ram, 0x990770, 4)) | (ram, 0x990770, 4) | (ram, 0x990770, 4) | inferred |
| 275 | 0x34d79c | (ram, 0x990774, 1) = copy((ram, 0x990774, 1)) | (ram, 0x990774, 1) | (ram, 0x990774, 1) | inferred |
| 276 | 0x34d79c | return  |  | (const, 0x0, 8) | inferred |
| 277 | 0x34d79c | (ram, 0x990730, 4) = copy((ram, 0x990730, 4)) | (ram, 0x990730, 4) | (ram, 0x990730, 4) | inferred |
| 278 | 0x34d79c | (ram, 0x990734, 4) = copy((ram, 0x990734, 4)) | (ram, 0x990734, 4) | (ram, 0x990734, 4) | inferred |
| 279 | 0x34d79c | (ram, 0x990738, 4) = copy((ram, 0x990738, 4)) | (ram, 0x990738, 4) | (ram, 0x990738, 4) | inferred |
| 280 | 0x34d79c | (ram, 0x99073c, 4) = copy((ram, 0x99073c, 4)) | (ram, 0x99073c, 4) | (ram, 0x99073c, 4) | inferred |
| 281 | 0x34d79c | (ram, 0x990740, 4) = copy((ram, 0x990740, 4)) | (ram, 0x990740, 4) | (ram, 0x990740, 4) | inferred |
| 282 | 0x34d79c | (ram, 0x990744, 4) = copy((ram, 0x990744, 4)) | (ram, 0x990744, 4) | (ram, 0x990744, 4) | inferred |
| 283 | 0x34d79c | (ram, 0x990748, 4) = copy((ram, 0x990748, 4)) | (ram, 0x990748, 4) | (ram, 0x990748, 4) | inferred |
| 284 | 0x34d79c | (ram, 0x99074c, 4) = copy((ram, 0x99074c, 4)) | (ram, 0x99074c, 4) | (ram, 0x99074c, 4) | inferred |
| 285 | 0x34d79c | (ram, 0x990770, 4) = copy((ram, 0x990770, 4)) | (ram, 0x990770, 4) | (ram, 0x990770, 4) | inferred |
| 286 | 0x34d79c | (ram, 0x990774, 1) = copy((ram, 0x990774, 1)) | (ram, 0x990774, 1) | (ram, 0x990774, 1) | inferred |
| 287 | 0x34d79c | return  |  | (const, 0x0, 8) | inferred |
| 288 | 0x34d79c | (ram, 0x990730, 4) = copy((ram, 0x990730, 4)) | (ram, 0x990730, 4) | (ram, 0x990730, 4) | inferred |
| 289 | 0x34d79c | (ram, 0x990734, 4) = copy((ram, 0x990734, 4)) | (ram, 0x990734, 4) | (ram, 0x990734, 4) | inferred |
| 290 | 0x34d79c | (ram, 0x990738, 4) = copy((ram, 0x990738, 4)) | (ram, 0x990738, 4) | (ram, 0x990738, 4) | inferred |
| 291 | 0x34d79c | (ram, 0x99073c, 4) = copy((ram, 0x99073c, 4)) | (ram, 0x99073c, 4) | (ram, 0x99073c, 4) | inferred |
| 292 | 0x34d79c | (ram, 0x990740, 4) = copy((ram, 0x990740, 4)) | (ram, 0x990740, 4) | (ram, 0x990740, 4) | inferred |
| 293 | 0x34d79c | (ram, 0x990744, 4) = copy((ram, 0x990744, 4)) | (ram, 0x990744, 4) | (ram, 0x990744, 4) | inferred |
| 294 | 0x34d79c | (ram, 0x990748, 4) = copy((ram, 0x990748, 4)) | (ram, 0x990748, 4) | (ram, 0x990748, 4) | inferred |
| 295 | 0x34d79c | (ram, 0x99074c, 4) = copy((ram, 0x99074c, 4)) | (ram, 0x99074c, 4) | (ram, 0x99074c, 4) | inferred |
| 296 | 0x34d79c | (ram, 0x990770, 4) = copy((register, 0x5000, 4)) | (ram, 0x990770, 4) | (register, 0x5000, 4) | inferred |
| 297 | 0x34d79c | (ram, 0x990774, 1) = copy((const, 0x1, 1)) | (ram, 0x990774, 1) | (const, 0x1, 1) | inferred |
| 298 | 0x34d79c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x34d5f8\n0x34d5fc"]
    BB1["Block 1\n0x34d79c\n0x34d79c"]
    BB2["Block 2\n0x34d600\n0x34d608"]
    BB3["Block 3\n0x34d640\n0x34d648"]
    BB4["Block 4\n0x34d714\n0x34d720"]
    BB5["Block 5\n0x34d64c\n0x34d654"]
    BB6["Block 6\n0x34d770\n0x34d784"]
    BB7["Block 7\n0x34d79c\n0x34d79c"]
    BB8["Block 8\n0x34d78c\n0x34d79c"]
    BB9["Block 9\n0x34d658\n0x34d660"]
    BB10["Block 10\n0x34d79c\n0x34d79c"]
    BB11["Block 11\n0x34d664\n0x34d67c"]
    BB12["Block 12\n0x34d680\n0x34d688"]
    BB13["Block 13\n0x34d68c\n0x34d694"]
    BB14["Block 14\n0x34d698\n0x34d6a0"]
    BB15["Block 15\n0x34d6a4\n0x34d6c0"]
    BB16["Block 16\n0x34d6c4\n0x34d6d4"]
    BB17["Block 17\n0x34d6d8\n0x34d6e0"]
    BB18["Block 18\n0x34d6e4\n0x34d6ec"]
    BB19["Block 19\n0x34d6f0\n0x34d6f8"]
    BB20["Block 20\n0x34d79c\n0x34d79c"]
    BB21["Block 21\n0x34d60c\n0x34d614"]
    BB22["Block 22\n0x34d704\n0x34d710"]
    BB23["Block 23\n0x34d618\n0x34d620"]
    BB24["Block 24\n0x34d724\n0x34d72c"]
    BB25["Block 25\n0x34d624\n0x34d62c"]
    BB26["Block 26\n0x34d79c\n0x34d79c"]
    BB27["Block 27\n0x34d630\n0x34d63c"]
    BB28["Block 28\n0x34d730\n0x34d73c"]
    BB29["Block 29\n0x34d740\n0x34d748"]
    BB30["Block 30\n0x34d74c\n0x34d754"]
    BB31["Block 31\n0x34d758\n0x34d760"]
    BB32["Block 32\n0x34d79c\n0x34d79c"]
    BB33["Block 33\n0x34d764\n0x34d764"]
    BB34["Block 34\n0x34d768\n0x34d79c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB32
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB21
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB28
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB32
    BB6 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB32
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB34
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB34
    BB19 -->|"branch true"| BB32
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB32
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d5f8 | 0x34d5fc | 0 | 2 |
| 1 | 0x34d79c | 0x34d79c | 1 | 0 |
| 2 | 0x34d600 | 0x34d608 | 1 | 2 |
| 3 | 0x34d640 | 0x34d648 | 1 | 2 |
| 4 | 0x34d714 | 0x34d720 | 1 | 1 |
| 5 | 0x34d64c | 0x34d654 | 1 | 2 |
| 6 | 0x34d770 | 0x34d784 | 1 | 2 |
| 7 | 0x34d79c | 0x34d79c | 1 | 0 |
| 8 | 0x34d78c | 0x34d79c | 1 | 0 |
| 9 | 0x34d658 | 0x34d660 | 1 | 2 |
| 10 | 0x34d79c | 0x34d79c | 1 | 0 |
| 11 | 0x34d664 | 0x34d67c | 1 | 2 |
| 12 | 0x34d680 | 0x34d688 | 1 | 2 |
| 13 | 0x34d68c | 0x34d694 | 1 | 2 |
| 14 | 0x34d698 | 0x34d6a0 | 1 | 2 |
| 15 | 0x34d6a4 | 0x34d6c0 | 4 | 1 |
| 16 | 0x34d6c4 | 0x34d6d4 | 2 | 2 |
| 17 | 0x34d6d8 | 0x34d6e0 | 1 | 2 |
| 18 | 0x34d6e4 | 0x34d6ec | 1 | 2 |
| 19 | 0x34d6f0 | 0x34d6f8 | 1 | 2 |
| 20 | 0x34d79c | 0x34d79c | 1 | 0 |
| 21 | 0x34d60c | 0x34d614 | 1 | 2 |
| 22 | 0x34d704 | 0x34d710 | 1 | 1 |
| 23 | 0x34d618 | 0x34d620 | 1 | 2 |
| 24 | 0x34d724 | 0x34d72c | 1 | 1 |
| 25 | 0x34d624 | 0x34d62c | 1 | 2 |
| 26 | 0x34d79c | 0x34d79c | 1 | 0 |
| 27 | 0x34d630 | 0x34d63c | 1 | 1 |
| 28 | 0x34d730 | 0x34d73c | 4 | 2 |
| 29 | 0x34d740 | 0x34d748 | 1 | 2 |
| 30 | 0x34d74c | 0x34d754 | 1 | 2 |
| 31 | 0x34d758 | 0x34d760 | 1 | 2 |
| 32 | 0x34d79c | 0x34d79c | 1 | 0 |
| 33 | 0x34d764 | 0x34d764 | 4 | 1 |
| 34 | 0x34d768 | 0x34d79c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x34d5f8\n0x34d5ff"]
    BB1["Block 1\n0x34d600\n0x34d60b"]
    BB2["Block 2\n0x34d60c\n0x34d617"]
    BB3["Block 3\n0x34d618\n0x34d623"]
    BB4["Block 4\n0x34d624\n0x34d62f"]
    BB5["Block 5\n0x34d630\n0x34d63f"]
    BB6["Block 6\n0x34d640\n0x34d64b"]
    BB7["Block 7\n0x34d64c\n0x34d657"]
    BB8["Block 8\n0x34d658\n0x34d663"]
    BB9["Block 9\n0x34d664\n0x34d67f"]
    BB10["Block 10\n0x34d680\n0x34d68b"]
    BB11["Block 11\n0x34d68c\n0x34d697"]
    BB12["Block 12\n0x34d698\n0x34d6a3"]
    BB13["Block 13\n0x34d6a4\n0x34d6c3"]
    BB14["Block 14\n0x34d6c4\n0x34d6d7"]
    BB15["Block 15\n0x34d6d8\n0x34d6e3"]
    BB16["Block 16\n0x34d6e4\n0x34d6ef"]
    BB17["Block 17\n0x34d6f0\n0x34d6fb"]
    BB18["Block 18\n0x34d6fc\n0x34d703"]
    BB19["Block 19\n0x34d704\n0x34d713"]
    BB20["Block 20\n0x34d714\n0x34d723"]
    BB21["Block 21\n0x34d724\n0x34d72f"]
    BB22["Block 22\n0x34d730\n0x34d73f"]
    BB23["Block 23\n0x34d740\n0x34d74b"]
    BB24["Block 24\n0x34d74c\n0x34d757"]
    BB25["Block 25\n0x34d758\n0x34d763"]
    BB26["Block 26\n0x34d764\n0x34d767"]
    BB27["Block 27\n0x34d768\n0x34d76f"]
    BB28["Block 28\n0x34d770\n0x34d787"]
    BB29["Block 29\n0x34d788\n0x34d78b"]
    BB30["Block 30\n0x34d78c\n0x34d79b"]
    BB31["Block 31\n0x34d79c\n0x34d79f"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB31
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB22
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB28
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB31
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB27
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d5f8 | 0x34d5ff | 2 |
| 1 | 0x34d600 | 0x34d60b | 3 |
| 2 | 0x34d60c | 0x34d617 | 3 |
| 3 | 0x34d618 | 0x34d623 | 3 |
| 4 | 0x34d624 | 0x34d62f | 3 |
| 5 | 0x34d630 | 0x34d63f | 4 |
| 6 | 0x34d640 | 0x34d64b | 3 |
| 7 | 0x34d64c | 0x34d657 | 3 |
| 8 | 0x34d658 | 0x34d663 | 3 |
| 9 | 0x34d664 | 0x34d67f | 7 |
| 10 | 0x34d680 | 0x34d68b | 3 |
| 11 | 0x34d68c | 0x34d697 | 3 |
| 12 | 0x34d698 | 0x34d6a3 | 3 |
| 13 | 0x34d6a4 | 0x34d6c3 | 8 |
| 14 | 0x34d6c4 | 0x34d6d7 | 5 |
| 15 | 0x34d6d8 | 0x34d6e3 | 3 |
| 16 | 0x34d6e4 | 0x34d6ef | 3 |
| 17 | 0x34d6f0 | 0x34d6fb | 3 |
| 18 | 0x34d6fc | 0x34d703 | 2 |
| 19 | 0x34d704 | 0x34d713 | 4 |
| 20 | 0x34d714 | 0x34d723 | 4 |
| 21 | 0x34d724 | 0x34d72f | 3 |
| 22 | 0x34d730 | 0x34d73f | 4 |
| 23 | 0x34d740 | 0x34d74b | 3 |
| 24 | 0x34d74c | 0x34d757 | 3 |
| 25 | 0x34d758 | 0x34d763 | 3 |
| 26 | 0x34d764 | 0x34d767 | 1 |
| 27 | 0x34d768 | 0x34d76f | 2 |
| 28 | 0x34d770 | 0x34d787 | 6 |
| 29 | 0x34d788 | 0x34d78b | 1 |
| 30 | 0x34d78c | 0x34d79b | 4 |
| 31 | 0x34d79c | 0x34d79f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 8 |
| 5 | 9 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 2 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 27 |
| 2 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 0 | 32 |
| 28 | 33 |
| 2 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | face | typedef GLenum uint |
| parameter | pname | typedef GLenum uint |
| parameter | params | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000235, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glMaterialfv["emu_glMaterialfv"]
    emu_glMaterialfv_caller["emu_glMaterialfv"]
    emu_glMaterialfv_caller --> emu_glMaterialfv
    emu_glMaterialf_caller["emu_glMaterialf"]
    emu_glMaterialf_caller --> emu_glMaterialfv
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glMaterialfv` | `—` | `0x3224a0` |
| `emu_glMaterialf` | `—` | `0x34d5d4` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942300` | — | — | DATA | No | Yes |
| `0x3224ac` | emu_glMaterialfv | — | COMPUTED_CALL | Yes | Yes |
| `0x8675a8` | — | — | INDIRECTION | No | Yes |
| `0x88a370` | — | — | DATA | No | Yes |
| `0x34d5e8` | emu_glMaterialf | — | UNCONDITIONAL_CALL | Yes | Yes |
