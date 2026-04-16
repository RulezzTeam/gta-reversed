# Function: `SetVectorConstant`

> **Qualified Name:** `ES2Shader::SetVectorConstant`

| Property | Value |
| -------- | ----- |
| **Address** | `0x362178` |
| **Signature** | `void SetVectorConstant(ES2Shader * this, RQShaderVectorConstantID id, float * val, int numVals)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Shader` |
| **Class** | `ES2Shader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x362178` .. `0x36234f` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:240
DWARF DIE: ab9e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetVectorConstant(ES2Shader * this, RQShaderVectorConstantID id, float * val, int numVals)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x362178
 * Qualified namespace: ES2Shader
 * Class / struct (namespace): ES2Shader
 * Signature: void SetVectorConstant(ES2Shader * this, RQShaderVectorConstantID id, float * val, int numVals)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RQShaderVectorConstantID | RQShaderVectorConstantID
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: RQVector * | RQVector
 * TYPE: ES2Shader * | ES2Shader
 */

/* RQES2Shader.cpp:240
   DWARF DIE: ab9e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetVectorConstant(ES2Shader * this, RQShaderVectorConstantID id,
   float * val, int numVals) */

void __thiscall
ES2Shader::SetVectorConstant(ES2Shader *this,RQShaderVectorConstantID id,float *val,int numVals)

{
  RQVector *pRVar1;
  float *pfVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  
  switch(numVals) {
  case 1:
    fVar3 = *val;
                    /* Begin: inline void Set1(ES2VectorBinding * this, float val) */
    pRVar1 = &this->vBindings[id].value;
    fVar5 = (pRVar1->field_0).arr[0];
    this->vBindings[id].numVals = 1;
    if (fVar5 != fVar3) {
      (pRVar1->field_0).arr[0] = fVar3;
      this->vBindings[id].super_ES2RQShaderBinding.isDirty = true;
      return;
    }
    break;
  case 2:
                    /* Begin: inline void Set2(ES2VectorBinding * this, float * val) */
    pRVar1 = &this->vBindings[id].value;
    fVar3 = (pRVar1->field_0).arr[0];
    this->vBindings[id].numVals = 2;
    if (*val == fVar3) {
      pfVar2 = this->vBindings[id].value.field_0.arr + 1;
      if (val[1] == *pfVar2) {
        return;
      }
    }
    else {
      pfVar2 = this->vBindings[id].value.field_0.arr + 1;
    }
    (pRVar1->field_0).arr[0] = *val;
    *pfVar2 = val[1];
    this->vBindings[id].super_ES2RQShaderBinding.isDirty = true;
    return;
  case 3:
                    /* Begin: inline void Set3(ES2VectorBinding * this, float * val) */
    pRVar1 = &this->vBindings[id].value;
    fVar3 = (pRVar1->field_0).arr[0];
    this->vBindings[id].numVals = 3;
    if (*val == fVar3) {
      pfVar2 = this->vBindings[id].value.field_0.arr + 1;
      if ((val[1] == *pfVar2) && (val[2] == this->vBindings[id].value.field_0.arr[2])) {
        return;
      }
    }
    else {
      pfVar2 = this->vBindings[id].value.field_0.arr + 1;
    }
    (pRVar1->field_0).arr[0] = *val;
    *pfVar2 = val[1];
    fVar3 = val[2];
    this->vBindings[id].super_ES2RQShaderBinding.isDirty = true;
    this->vBindings[id].value.field_0.arr[2] = fVar3;
    return;
  case 4:
                    /* Begin: inline void Set4(ES2VectorBinding * this, RQVector * val) */
    pRVar1 = &this->vBindings[id].value;
                    /* Begin: inline bool operator!=(RQVector * this, RQVector * other) */
    fVar3 = (pRVar1->field_0).arr[0];
    this->vBindings[id].numVals = 4;
    if ((((*val != fVar3) || (val[1] != this->vBindings[id].value.field_0.arr[1])) ||
        (val[2] != this->vBindings[id].value.field_0.arr[2])) ||
       (val[3] != this->vBindings[id].value.field_0.arr[3])) {
      uVar4 = *(undefined8 *)val;
      *(undefined8 *)((long)&this->vBindings[id].value.field_0 + 8) = *(undefined8 *)(val + 2);
      *(undefined8 *)&pRVar1->field_0 = uVar4;
      this->vBindings[id].super_ES2RQShaderBinding.isDirty = true;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x362194` | **BRANCHIND** | `` | `(register, 0x4018, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x36219c` | **INT_ZEXT** | `(unique, 0x1000007a, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x36219c` | **INT_ZEXT** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3621a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 4 | `0x3621a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007be, 8)` | Load value from memory address |
| 5 | `0x3621a4` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3621a4` | **PTRADD** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000092, 8), (unique, 0x1000007a, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3621a4` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x1000040a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3621a4` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3621a4` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x100005de, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x3621ac` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 11 | `0x3621b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 12 | `0x3621b0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3621b0` | **PTRADD** | `(unique, 0x1000041a, 8)` | `(unique, 0x100000aa, 8), (unique, 0x10000082, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3621b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3621b4` | **CBRANCH** | `` | `(ram, 0x3622bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3621b8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x3621bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c6, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x3621bc` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3621bc` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x100005e6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x3621c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x3621c8` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3621c8` | **PTRADD** | `(unique, 0x1000042a, 8)` | `(unique, 0x100000ca, 8), (register, 0x4050, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3621c8` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3621c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000432, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3621cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x3621d4` | **INT_ZEXT** | `(unique, 0x100000fa, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x3621d4` | **INT_ZEXT** | `(unique, 0x10000102, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x3621d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000079e, 8)` | Load value from memory address |
| 29 | `0x3621d8` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3621d8` | **PTRADD** | `(unique, 0x10000442, 8)` | `(unique, 0x10000112, 8), (unique, 0x100000fa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3621d8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000442, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3621d8` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3621d8` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x3621e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 35 | `0x3621e0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3621e0` | **PTRADD** | `(unique, 0x10000452, 8)` | `(unique, 0x1000012a, 8), (unique, 0x10000102, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3621e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000452, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3621e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 39 | `0x3621e8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x3621e8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x3621e8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3621ec` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 43 | `0x3621f0` | **CBRANCH** | `` | `(ram, 0x3622c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3621fc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3621fc` | **PTRADD** | `(unique, 0x10000462, 8)` | `(unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3621fc` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000462, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3621fc` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3621fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007ae, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3621fc` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(unique, 0x100005fe, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x362200` | **BRANCH** | `` | `(ram, 0x3622d8, 1)` | Unconditional jump to target address |
| 51 | `0x362208` | **INT_ZEXT** | `(unique, 0x1000017a, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x362208` | **INT_ZEXT** | `(unique, 0x10000182, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x36220c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000076e, 8)` | Load value from memory address |
| 54 | `0x36220c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x36220c` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000192, 8), (unique, 0x1000017a, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x36220c` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x1000047a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x36220c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x36220c` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x362214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 60 | `0x362214` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x362214` | **PTRADD** | `(unique, 0x1000048a, 8)` | `(unique, 0x100001aa, 8), (unique, 0x10000182, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x362214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x362218` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 64 | `0x36221c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x36221c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x36221c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x36221c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x36221c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x362220` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 70 | `0x362224` | **CBRANCH** | `` | `(ram, 0x3622f8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 71 | `0x362230` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x362230` | **PTRADD** | `(unique, 0x1000049a, 8)` | `(unique, 0x100001ca, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x362230` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000049a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x362230` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x362230` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000786, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x362230` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x362234` | **BRANCH** | `` | `(ram, 0x362328, 1)` | Unconditional jump to target address |
| 78 | `0x36223c` | **INT_ZEXT** | `(unique, 0x1000020a, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x36223c` | **INT_ZEXT** | `(unique, 0x10000212, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x36223c` | **INT_ZEXT** | `(unique, 0x1000021a, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x362240` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000726, 8)` | Load value from memory address |
| 82 | `0x362240` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x362240` | **PTRADD** | `(unique, 0x100004b2, 8)` | `(unique, 0x1000022a, 8), (unique, 0x1000020a, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x362240` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100004b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x362240` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x362240` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x10000626, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x362248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 88 | `0x362248` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x362248` | **PTRADD** | `(unique, 0x100004c2, 8)` | `(unique, 0x10000242, 8), (unique, 0x10000212, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x362248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x36224c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 92 | `0x362250` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x362250` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x362250` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x362250` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x362254` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 97 | `0x362258` | **CBRANCH** | `` | `(ram, 0x3622a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 98 | `0x362264` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x362264` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x362268` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x362268` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x362268` | **PTRADD** | `(unique, 0x100004d2, 8)` | `(unique, 0x1000026a, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x362268` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100004d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x362268` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x362268` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000072e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x362268` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x1000062e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x36226c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 108 | `0x362270` | **CBRANCH** | `` | `(ram, 0x3622a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 109 | `0x36227c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x36227c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x362280` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x362280` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x362280` | **PTRADD** | `(unique, 0x100004ea, 8)` | `(unique, 0x10000292, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x362280` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100004ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x362280` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x362280` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000736, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x362280` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x1000063e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x362284` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 119 | `0x362288` | **CBRANCH** | `` | `(ram, 0x3622a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 120 | `0x362294` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x362294` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x362298` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x362298` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x362298` | **PTRADD** | `(unique, 0x10000502, 8)` | `(unique, 0x100002ba, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x362298` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x10000502, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x362298` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x362298` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000073e, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x362298` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x1000064e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x36229c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 130 | `0x3622a0` | **CBRANCH** | `` | `(ram, 0x3622bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3622a4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000746, 8)` | Load value from memory address |
| 132 | `0x3622a4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000074e, 8)` | Load value from memory address |
| 133 | `0x3622a4` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3622a4` | **CAST** | `(unique, 0x10000746, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 135 | `0x3622a4` | **CAST** | `(unique, 0x1000074e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 136 | `0x3622b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8)` | Store value to memory address |
| 137 | `0x3622b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000766, 8), (register, 0x5000, 8)` | Store value to memory address |
| 138 | `0x3622b4` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3622b4` | **PTRADD** | `(unique, 0x1000051a, 8)` | `(unique, 0x100002e2, 8), (unique, 0x1000021a, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3622b4` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x1000051a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3622b4` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3622b4` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3622b4` | **INT_ADD** | `(unique, 0x1000075e, 8)` | `(unique, 0x10000756, 8), (const, 0x8, 8)` | Integer addition |
| 144 | `0x3622b4` | **CAST** | `(unique, 0x10000756, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 145 | `0x3622b4` | **CAST** | `(unique, 0x10000008, 8)` | `(unique, 0x1000075e, 8)` | Type cast without changing bit representation |
| 146 | `0x3622b4` | **CAST** | `(unique, 0x10000766, 8)` | `(unique, 0x1000065e, 8)` | Type cast without changing bit representation |
| 147 | `0x3622b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 148 | `0x3622b8` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3622b8` | **PTRADD** | `(unique, 0x10000532, 8)` | `(unique, 0x100002fa, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3622b8` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3622b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3622bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 153 | `0x3622bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 154 | `0x3622bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 155 | `0x3622c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x3622c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3622cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 158 | `0x3622cc` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3622cc` | **PTRADD** | `(unique, 0x1000054a, 8)` | `(unique, 0x10000322, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3622cc` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000054a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3622cc` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000552, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3622cc` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100007a6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x3622cc` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x3622d0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 165 | `0x3622d4` | **CBRANCH** | `` | `(ram, 0x3622bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3622d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b6, 8), (register, 0x5000, 4)` | Store value to memory address |
| 167 | `0x3622d8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3622d8` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3622d8` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x1000068e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x3622dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x3622dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3622ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 173 | `0x3622f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 174 | `0x3622f0` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3622f0` | **PTRADD** | `(unique, 0x10000562, 8)` | `(unique, 0x1000034a, 8), (register, 0x4048, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3622f0` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3622f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3622f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 179 | `0x362300` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x362300` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x362304` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 182 | `0x362304` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x362304` | **PTRADD** | `(unique, 0x1000057a, 8)` | `(unique, 0x10000372, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x362304` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x1000057a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x362304` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000582, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x362304` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000776, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x362304` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(unique, 0x1000069e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x362308` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 189 | `0x36230c` | **CBRANCH** | `` | `(ram, 0x362328, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 190 | `0x362318` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x362318` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x36231c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x36231c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x36231c` | **PTRADD** | `(unique, 0x10000592, 8)` | `(unique, 0x1000039a, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x36231c` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x10000592, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x36231c` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x1000059a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x36231c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000077e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x36231c` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x100006ae, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x362320` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 200 | `0x362324` | **CBRANCH** | `` | `(ram, 0x3622bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 201 | `0x362328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 202 | `0x362328` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x362328` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x362328` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0x100006be, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x36232c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x36232c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x362334` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 208 | `0x362338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x362338` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x362344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 211 | `0x362344` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x362344` | **PTRADD** | `(unique, 0x100005aa, 8)` | `(unique, 0x100003e2, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x362344` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x100005aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x362344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x362348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 216 | `0x362348` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x362348` | **PTRADD** | `(unique, 0x100005c2, 8)` | `(unique, 0x100003fa, 8), (register, 0x4040, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x362348` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x100005c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x362348` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x100005ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x362348` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000796, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x362348` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x100006ce, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x36234c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5020, 4) | ? | — | 430 | 742 | 312 |
| id | (register, 0x4008, 4) | ? | — | 451 | 1079 | 628 |
| uVar4 | (register, 0x5000, 8) | ? | — | 467 | 470 | 3 |
| val | (register, 0x4010, 8) | ? | — | 57 | 1085 | 1028 |
| numVals | (register, 0x4018, 4) | ? | — | 37 | 37 | 0 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 985 | 1041 | 56 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 971 | 1047 | 76 |
| pRVar1 | (register, 0x4048, 8) | ? | — | 978 | 1053 | 75 |
| pRVar1 | (register, 0x4048, 8) | ? | — | 964 | 1026 | 62 |
| this | (register, 0x4000, 8) | ? | — | 852 | 961 | 109 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 244 | 255 | 11 |
| fVar3 | (register, 0x5000, 4) | ? | — | 48 | 764 | 716 |
| fVar3 | (register, 0x5000, 4) | ? | — | 424 | 742 | 318 |
| fVar3 | (register, 0x5020, 4) | ? | — | 192 | 757 | 565 |
| fVar3 | (register, 0x5020, 4) | ? | — | 327 | 749 | 422 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 625 | 1058 | 433 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 626 | 1057 | 431 |
| pfVar2 | (register, 0x4050, 8) | ? | — | 242 | 625 | 383 |
| pfVar2 | (register, 0x4050, 8) | ? | — | 270 | 1063 | 793 |
| pfVar2 | (register, 0x4050, 8) | ? | — | 380 | 626 | 246 |
| pfVar2 | (register, 0x4050, 8) | ? | — | 398 | 1062 | 664 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | RQShaderVectorConstantID | 1 |
| val | float * | 1 |
| numVals | int | 1 |
| this | ES2Shader * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar2 | (register, 0x4050, 8) | 0x362328 | STORE@0x362334 |
| pfVar2 | (register, 0x4050, 8) | 0x3622d8 | STORE@0x3622ec |

### SSA Def-Use Graph

Nodes: 21 | Edges: 102

## Decompiler AST

Nodes: 467 | Edges: 466

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x362178 | — |
| block_1 | BlockNode | B1 | 0x362238 | — |
| block_2 | BlockNode | B2 | 0x36225c | — |
| block_3 | BlockNode | B3 | 0x362274 | — |
| block_4 | BlockNode | B4 | 0x36228c | — |
| block_5 | BlockNode | B5 | 0x3622a4 | — |
| block_6 | BlockNode | B6 | 0x362204 | — |
| block_7 | BlockNode | B7 | 0x3622f8 | — |
| block_8 | BlockNode | B8 | 0x362310 | — |
| block_9 | BlockNode | B9 | 0x3622bc | — |
| block_10 | BlockNode | B10 | 0x362228 | — |
| block_11 | BlockNode | B11 | 0x362328 | — |
| block_12 | BlockNode | B12 | 0x3621d0 | — |
| block_13 | BlockNode | B13 | 0x3622c0 | — |
| block_14 | BlockNode | B14 | 0x3622bc | — |
| block_15 | BlockNode | B15 | 0x3621f4 | — |
| block_16 | BlockNode | B16 | 0x3622d8 | — |
| block_17 | BlockNode | B17 | 0x362198 | — |
| block_18 | BlockNode | B18 | 0x3621b8 | — |
| block_19 | BlockNode | B19 | 0x3622bc | — |
| stmt_0 | StmtNode | branch | 0x362194 | 0 |
| expr_1 | ExprNode | None (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x36219c | 1 |
| expr_3 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36219c | 2 |
| expr_5 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x3621a0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3621a4 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100007be, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3621a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3621a4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000092, 8), (unique, 0x1000007a, 8), (co... | — | — |
| stmt_14 | StmtNode | assignment | 0x3621a4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x1000040a, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3621a4 | 8 |
| expr_17 | ExprNode | (unique, 0x100005de, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3621a4 | 9 |
| expr_19 | ExprNode | (unique, 0x100007be, 8) (unique, 0x100005de, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3621ac | 10 |
| expr_21 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x3621b0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3621b0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3621b0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x100000aa, 8), (unique, 0x10000082, 8), (co... | — | — |
| stmt_28 | StmtNode | assignment | 0x3621b0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041a, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3621b4 | 15 |
| expr_31 | ExprNode | None (ram, 0x3622bc, 1), (register, 0x101, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3621b8 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | store | 0x3621bc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007c6, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3621bc | 18 |
| expr_37 | ExprNode | (unique, 0x100005e6, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3621bc | 19 |
| expr_39 | ExprNode | (unique, 0x100007c6, 8) (unique, 0x100005e6, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | store | 0x3621c8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3621c8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3621c8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x100000ca, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x3621c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000042a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3621c8 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000432, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | return | 0x3621cc | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3621d4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3621d4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000102, 8) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | load | 0x3621d8 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000079e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3621d8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3621d8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000442, 8) (unique, 0x10000112, 8), (unique, 0x100000fa, 8), (co... | — | — |
| stmt_62 | StmtNode | assignment | 0x3621d8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x10000442, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3621d8 | 32 |
| expr_65 | ExprNode | (unique, 0x100005f6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3621d8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000079e, 8) (unique, 0x100005f6, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | store | 0x3621e0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3621e0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3621e0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000012a, 8), (unique, 0x10000102, 8), (co... | — | — |
| stmt_74 | StmtNode | assignment | 0x3621e0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000452, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3621e4 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3621e8 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3621e8 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3621e8 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3621ec | 42 |
| expr_85 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3621f0 | 43 |
| expr_87 | ExprNode | None (ram, 0x3622c0, 1), (register, 0x101, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3621fc | 44 |
| expr_89 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3621fc | 45 |
| expr_91 | ExprNode | (unique, 0x10000462, 8) (unique, 0x1000014a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x3621fc | 46 |
| expr_93 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000462, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3621fc | 47 |
| expr_95 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3621fc | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007ae, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3621fc | 49 |
| expr_99 | ExprNode | (unique, 0x100007ae, 8) (unique, 0x100005fe, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x362200 | 50 |
| expr_101 | ExprNode | None (ram, 0x3622d8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x362208 | 51 |
| expr_103 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4008, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x362208 | 52 |
| expr_105 | ExprNode | (unique, 0x10000182, 8) (register, 0x4008, 4) | — | — |
| stmt_106 | StmtNode | load | 0x36220c | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000076e, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36220c | 54 |
| expr_109 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36220c | 55 |
| expr_111 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000192, 8), (unique, 0x1000017a, 8), (co... | — | — |
| stmt_112 | StmtNode | assignment | 0x36220c | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x1000047a, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x36220c | 57 |
| expr_115 | ExprNode | (unique, 0x1000060e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36220c | 58 |
| expr_117 | ExprNode | (unique, 0x1000076e, 8) (unique, 0x1000060e, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | store | 0x362214 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x362214 | 60 |
| expr_121 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x362214 | 61 |
| expr_123 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x100001aa, 8), (unique, 0x10000182, 8), (co... | — | — |
| stmt_124 | StmtNode | assignment | 0x362214 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048a, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | load | 0x362218 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x36221c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36221c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x36221c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x36221c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x36221c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x362220 | 69 |
| expr_139 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x362224 | 70 |
| expr_141 | ExprNode | None (ram, 0x3622f8, 1), (register, 0x101, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x362230 | 71 |
| expr_143 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x362230 | 72 |
| expr_145 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x100001ca, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x362230 | 73 |
| expr_147 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x1000049a, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x362230 | 74 |
| expr_149 | ExprNode | (unique, 0x10000616, 8) (unique, 0x100004a2, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x362230 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000786, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x362230 | 76 |
| expr_153 | ExprNode | (unique, 0x10000786, 8) (unique, 0x10000616, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x362234 | 77 |
| expr_155 | ExprNode | None (ram, 0x362328, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x36223c | 78 |
| expr_157 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4008, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x36223c | 79 |
| expr_159 | ExprNode | (unique, 0x10000212, 8) (register, 0x4008, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x36223c | 80 |
| expr_161 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4008, 4) | — | — |
| stmt_162 | StmtNode | load | 0x362240 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000726, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x362240 | 82 |
| expr_165 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x362240 | 83 |
| expr_167 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x1000022a, 8), (unique, 0x1000020a, 8), (co... | — | — |
| stmt_168 | StmtNode | assignment | 0x362240 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x100004b2, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x362240 | 85 |
| expr_171 | ExprNode | (unique, 0x10000626, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x362240 | 86 |
| expr_173 | ExprNode | (unique, 0x10000726, 8) (unique, 0x10000626, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | store | 0x362248 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x362248 | 88 |
| expr_177 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x362248 | 89 |
| expr_179 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x10000242, 8), (unique, 0x10000212, 8), (co... | — | — |
| stmt_180 | StmtNode | assignment | 0x362248 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c2, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | load | 0x36224c | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x362250 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x362250 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x362250 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x362250 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x362254 | 96 |
| expr_193 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x362258 | 97 |
| expr_195 | ExprNode | None (ram, 0x3622a4, 1), (register, 0x101, 1) | — | — |
| stmt_196 | StmtNode | load | 0x362264 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x362264 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | load | 0x362268 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x362268 | 101 |
| expr_203 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x362268 | 102 |
| expr_205 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x1000026a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_206 | StmtNode | assignment | 0x362268 | 103 |
| expr_207 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100004d2, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x362268 | 104 |
| expr_209 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x100004da, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x362268 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000072e, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x362268 | 106 |
| expr_213 | ExprNode | (unique, 0x1000072e, 8) (unique, 0x1000062e, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x36226c | 107 |
| expr_215 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x362270 | 108 |
| expr_217 | ExprNode | None (ram, 0x3622a4, 1), (register, 0x101, 1) | — | — |
| stmt_218 | StmtNode | load | 0x36227c | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x36227c | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x362280 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x362280 | 112 |
| expr_225 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x362280 | 113 |
| expr_227 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x10000292, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_228 | StmtNode | assignment | 0x362280 | 114 |
| expr_229 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100004ea, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x362280 | 115 |
| expr_231 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x100004f2, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x362280 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000736, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x362280 | 117 |
| expr_235 | ExprNode | (unique, 0x10000736, 8) (unique, 0x1000063e, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x362284 | 118 |
| expr_237 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x362288 | 119 |
| expr_239 | ExprNode | None (ram, 0x3622a4, 1), (register, 0x101, 1) | — | — |
| stmt_240 | StmtNode | load | 0x362294 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x362294 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | load | 0x362298 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x362298 | 123 |
| expr_247 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x362298 | 124 |
| expr_249 | ExprNode | (unique, 0x10000502, 8) (unique, 0x100002ba, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x362298 | 125 |
| expr_251 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x10000502, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x362298 | 126 |
| expr_253 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x1000050a, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x362298 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000073e, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x362298 | 128 |
| expr_257 | ExprNode | (unique, 0x1000073e, 8) (unique, 0x1000064e, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x36229c | 129 |
| expr_259 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x3622a0 | 130 |
| expr_261 | ExprNode | None (ram, 0x3622bc, 1), (register, 0x101, 1) | — | — |
| stmt_262 | StmtNode | load | 0x3622a4 | 131 |
| expr_263 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000746, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3622a4 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000074e, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3622a4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3622a4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000746, 8) (unique, 0x10000000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3622a4 | 135 |
| expr_271 | ExprNode | (unique, 0x1000074e, 8) (register, 0x4010, 8) | — | — |
| stmt_272 | StmtNode | store | 0x3622b4 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8) | — | — |
| stmt_274 | StmtNode | store | 0x3622b4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000766, 8), (register, 0x5000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3622b4 | 138 |
| expr_277 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3622b4 | 139 |
| expr_279 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x100002e2, 8), (unique, 0x1000021a, 8), (co... | — | — |
| stmt_280 | StmtNode | assignment | 0x3622b4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000522, 8) (unique, 0x1000051a, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3622b4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000065e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3622b4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000666, 8) (unique, 0x10000522, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3622b4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000075e, 8) (unique, 0x10000756, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3622b4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000756, 8) (unique, 0x10000666, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3622b4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000008, 8) (unique, 0x1000075e, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3622b4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000766, 8) (unique, 0x1000065e, 8) | — | — |
| stmt_294 | StmtNode | store | 0x3622b8 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3622b8 | 148 |
| expr_297 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3622b8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000532, 8) (unique, 0x100002fa, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_300 | StmtNode | assignment | 0x3622b8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x10000532, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3622b8 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000053a, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | return | 0x3622bc | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | return | 0x3622bc | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | return | 0x3622bc | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | load | 0x3622c8 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3622c8 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | load | 0x3622cc | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3622cc | 158 |
| expr_317 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3622cc | 159 |
| expr_319 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x10000322, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_320 | StmtNode | assignment | 0x3622cc | 160 |
| expr_321 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000054a, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3622cc | 161 |
| expr_323 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x10000552, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3622cc | 162 |
| expr_325 | ExprNode | (register, 0x4050, 8) (unique, 0x100007a6, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3622cc | 163 |
| expr_327 | ExprNode | (unique, 0x100007a6, 8) (unique, 0x1000067e, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3622d0 | 164 |
| expr_329 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x3622d4 | 165 |
| expr_331 | ExprNode | None (ram, 0x3622bc, 1), (register, 0x101, 1) | — | — |
| stmt_332 | StmtNode | store | 0x3622d8 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007b6, 8), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3622d8 | 167 |
| expr_335 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3622d8 | 168 |
| expr_337 | ExprNode | (unique, 0x1000068e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3622d8 | 169 |
| expr_339 | ExprNode | (unique, 0x100007b6, 8) (unique, 0x1000068e, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | load | 0x3622dc | 170 |
| expr_341 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3622dc | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | store | 0x3622ec | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | — | — |
| stmt_346 | StmtNode | store | 0x3622f0 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3622f0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3622f0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000562, 8) (unique, 0x1000034a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_352 | StmtNode | assignment | 0x3622f0 | 176 |
| expr_353 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x10000562, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3622f0 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000056a, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | return | 0x3622f4 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x362300 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x362300 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | load | 0x362304 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x362304 | 182 |
| expr_365 | ExprNode | (unique, 0x10000372, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x362304 | 183 |
| expr_367 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x10000372, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_368 | StmtNode | assignment | 0x362304 | 184 |
| expr_369 | ExprNode | (unique, 0x10000582, 8) (unique, 0x1000057a, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x362304 | 185 |
| expr_371 | ExprNode | (unique, 0x1000069e, 8) (unique, 0x10000582, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x362304 | 186 |
| expr_373 | ExprNode | (register, 0x4050, 8) (unique, 0x10000776, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x362304 | 187 |
| expr_375 | ExprNode | (unique, 0x10000776, 8) (unique, 0x1000069e, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x362308 | 188 |
| expr_377 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x36230c | 189 |
| expr_379 | ExprNode | None (ram, 0x362328, 1), (register, 0x101, 1) | — | — |
| stmt_380 | StmtNode | load | 0x362318 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x362318 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | load | 0x36231c | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x36231c | 193 |
| expr_387 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x36231c | 194 |
| expr_389 | ExprNode | (unique, 0x10000592, 8) (unique, 0x1000039a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_390 | StmtNode | assignment | 0x36231c | 195 |
| expr_391 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x10000592, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x36231c | 196 |
| expr_393 | ExprNode | (unique, 0x100006ae, 8) (unique, 0x1000059a, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x36231c | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000077e, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x36231c | 198 |
| expr_397 | ExprNode | (unique, 0x1000077e, 8) (unique, 0x100006ae, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x362320 | 199 |
| expr_399 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x362324 | 200 |
| expr_401 | ExprNode | None (ram, 0x3622bc, 1), (register, 0x101, 1) | — | — |
| stmt_402 | StmtNode | store | 0x362328 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000078e, 8), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x362328 | 202 |
| expr_405 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4050, 8), (register,... | — | — |
| stmt_406 | StmtNode | assignment | 0x362328 | 203 |
| expr_407 | ExprNode | (unique, 0x100006be, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x362328 | 204 |
| expr_409 | ExprNode | (unique, 0x1000078e, 8) (unique, 0x100006be, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | load | 0x36232c | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x36232c | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | store | 0x362334 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | — | — |
| stmt_416 | StmtNode | load | 0x362338 | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x362338 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | store | 0x362344 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x362344 | 211 |
| expr_423 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x362344 | 212 |
| expr_425 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x100003e2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_426 | StmtNode | assignment | 0x362344 | 213 |
| expr_427 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x100005aa, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x362344 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005b2, 8), (const, 0x4, 8) | — | — |
| stmt_430 | StmtNode | store | 0x362348 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x362348 | 216 |
| expr_433 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x362348 | 217 |
| expr_435 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x100003fa, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_436 | StmtNode | assignment | 0x362348 | 218 |
| expr_437 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x100005c2, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x362348 | 219 |
| expr_439 | ExprNode | (unique, 0x100006ce, 8) (unique, 0x100005ca, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x362348 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000796, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x362348 | 221 |
| expr_443 | ExprNode | (unique, 0x10000796, 8) (unique, 0x100006ce, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | return | 0x36234c | 222 |
| expr_445 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x362194 | goto *((register, 0x4018, 4)) |  | (register, 0x4018, 4) | inferred |
| 1 | 0x36219c | (unique, 0x1000007a, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x1000007a, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x36219c | (unique, 0x10000082, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x10000082, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x3621a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 4 | 0x3621a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007be, 8) | exact |
| 5 | 0x3621a4 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3621a4 | (unique, 0x1000040a, 8) = ptradd((unique, 0x10000092, 8), (unique, 0x1000007a, 8), (const, 0x1c, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000092, 8), (unique, 0x1000007a, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x3621a4 | (register, 0x4048, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (unique, 0x1000040a, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3621a4 | (unique, 0x100005de, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3621a4 | (unique, 0x100007be, 8) = ptrsub((unique, 0x100005de, 8), (const, 0x0, 4)) | (unique, 0x100007be, 8) | (unique, 0x100005de, 8), (const, 0x0, 4) | inferred |
| 10 | 0x3621ac | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x3621b0 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 12 | 0x3621b0 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3621b0 | (unique, 0x1000041a, 8) = ptradd((unique, 0x100000aa, 8), (unique, 0x10000082, 8), (const, 0x1c, 8)) | (unique, 0x1000041a, 8) | (unique, 0x100000aa, 8), (unique, 0x10000082, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x3621b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041a, 8), (const, 0x18, 8) | inferred |
| 15 | 0x3621b4 | if ((register, 0x101, 1)) goto (ram, 0x3622bc, 1) |  | (ram, 0x3622bc, 1), (register, 0x101, 1) | inferred |
| 16 | 0x3621b8 | (register, 0x4050, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x3621bc | *((unique, 0x100007c6, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c6, 8), (register, 0x5000, 4) | exact |
| 18 | 0x3621bc | (unique, 0x100005e6, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3621bc | (unique, 0x100007c6, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x0, 4)) | (unique, 0x100007c6, 8) | (unique, 0x100005e6, 8), (const, 0x0, 4) | inferred |
| 20 | 0x3621c8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 21 | 0x3621c8 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3621c8 | (unique, 0x1000042a, 8) = ptradd((unique, 0x100000ca, 8), (register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0x1000042a, 8) | (unique, 0x100000ca, 8), (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 23 | 0x3621c8 | (unique, 0x10000432, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3621c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000432, 8), (const, 0x4, 8) | inferred |
| 25 | 0x3621cc | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x3621d4 | (unique, 0x100000fa, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x100000fa, 8) | (register, 0x4008, 4) | inferred |
| 27 | 0x3621d4 | (unique, 0x10000102, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x10000102, 8) | (register, 0x4008, 4) | inferred |
| 28 | 0x3621d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000079e, 8) | exact |
| 29 | 0x3621d8 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3621d8 | (unique, 0x10000442, 8) = ptradd((unique, 0x10000112, 8), (unique, 0x100000fa, 8), (const, 0x1c, 8)) | (unique, 0x10000442, 8) | (unique, 0x10000112, 8), (unique, 0x100000fa, 8), (const, 0x1c, 8) | inferred |
| 31 | 0x3621d8 | (register, 0x4040, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000442, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3621d8 | (unique, 0x100005f6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3621d8 | (unique, 0x1000079e, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 4)) | (unique, 0x1000079e, 8) | (unique, 0x100005f6, 8), (const, 0x0, 4) | inferred |
| 34 | 0x3621e0 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 35 | 0x3621e0 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x3621e0 | (unique, 0x10000452, 8) = ptradd((unique, 0x1000012a, 8), (unique, 0x10000102, 8), (const, 0x1c, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000012a, 8), (unique, 0x10000102, 8), (const, 0x1c, 8) | inferred |
| 37 | 0x3621e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000452, 8), (const, 0x18, 8) | inferred |
| 38 | 0x3621e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 39 | 0x3621e8 | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 40 | 0x3621e8 | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 41 | 0x3621e8 | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 42 | 0x3621ec | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x3621f0 | if ((register, 0x101, 1)) goto (ram, 0x3622c0, 1) |  | (ram, 0x3622c0, 1), (register, 0x101, 1) | inferred |
| 44 | 0x3621fc | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 45 | 0x3621fc | (unique, 0x10000462, 8) = ptradd((unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x10000462, 8) | (unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 46 | 0x3621fc | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x8, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000462, 8), (const, 0x8, 8) | inferred |
| 47 | 0x3621fc | (unique, 0x100005fe, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3621fc | (unique, 0x23700, 8) = ptradd((unique, 0x100007ae, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100007ae, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 49 | 0x3621fc | (unique, 0x100007ae, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x0, 4)) | (unique, 0x100007ae, 8) | (unique, 0x100005fe, 8), (const, 0x0, 4) | inferred |
| 50 | 0x362200 | branch((ram, 0x3622d8, 1)) |  | (ram, 0x3622d8, 1) | inferred |
| 51 | 0x362208 | (unique, 0x1000017a, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x1000017a, 8) | (register, 0x4008, 4) | inferred |
| 52 | 0x362208 | (unique, 0x10000182, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x10000182, 8) | (register, 0x4008, 4) | inferred |
| 53 | 0x36220c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000076e, 8) | exact |
| 54 | 0x36220c | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x36220c | (unique, 0x1000047a, 8) = ptradd((unique, 0x10000192, 8), (unique, 0x1000017a, 8), (const, 0x1c, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000192, 8), (unique, 0x1000017a, 8), (const, 0x1c, 8) | inferred |
| 56 | 0x36220c | (register, 0x4048, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (unique, 0x1000047a, 8), (const, 0x8, 8) | inferred |
| 57 | 0x36220c | (unique, 0x1000060e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 58 | 0x36220c | (unique, 0x1000076e, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 4)) | (unique, 0x1000076e, 8) | (unique, 0x1000060e, 8), (const, 0x0, 4) | inferred |
| 59 | 0x362214 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 60 | 0x362214 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 61 | 0x362214 | (unique, 0x1000048a, 8) = ptradd((unique, 0x100001aa, 8), (unique, 0x10000182, 8), (const, 0x1c, 8)) | (unique, 0x1000048a, 8) | (unique, 0x100001aa, 8), (unique, 0x10000182, 8), (const, 0x1c, 8) | inferred |
| 62 | 0x362214 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048a, 8), (const, 0x18, 8) | inferred |
| 63 | 0x362218 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 64 | 0x36221c | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 65 | 0x36221c | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 66 | 0x36221c | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 67 | 0x36221c | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 68 | 0x36221c | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 69 | 0x362220 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x362224 | if ((register, 0x101, 1)) goto (ram, 0x3622f8, 1) |  | (ram, 0x3622f8, 1), (register, 0x101, 1) | inferred |
| 71 | 0x362230 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 72 | 0x362230 | (unique, 0x1000049a, 8) = ptradd((unique, 0x100001ca, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x1000049a, 8) | (unique, 0x100001ca, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 73 | 0x362230 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x8, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000049a, 8), (const, 0x8, 8) | inferred |
| 74 | 0x362230 | (unique, 0x10000616, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x100004a2, 8), (const, 0x0, 8) | inferred |
| 75 | 0x362230 | (unique, 0x23700, 8) = ptradd((unique, 0x10000786, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000786, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 76 | 0x362230 | (unique, 0x10000786, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 4)) | (unique, 0x10000786, 8) | (unique, 0x10000616, 8), (const, 0x0, 4) | inferred |
| 77 | 0x362234 | branch((ram, 0x362328, 1)) |  | (ram, 0x362328, 1) | inferred |
| 78 | 0x36223c | (unique, 0x1000020a, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x1000020a, 8) | (register, 0x4008, 4) | inferred |
| 79 | 0x36223c | (unique, 0x10000212, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x10000212, 8) | (register, 0x4008, 4) | inferred |
| 80 | 0x36223c | (unique, 0x1000021a, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x1000021a, 8) | (register, 0x4008, 4) | inferred |
| 81 | 0x362240 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000726, 8) | exact |
| 82 | 0x362240 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 83 | 0x362240 | (unique, 0x100004b2, 8) = ptradd((unique, 0x1000022a, 8), (unique, 0x1000020a, 8), (const, 0x1c, 8)) | (unique, 0x100004b2, 8) | (unique, 0x1000022a, 8), (unique, 0x1000020a, 8), (const, 0x1c, 8) | inferred |
| 84 | 0x362240 | (register, 0x4040, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100004b2, 8), (const, 0x8, 8) | inferred |
| 85 | 0x362240 | (unique, 0x10000626, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x362240 | (unique, 0x10000726, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x0, 4)) | (unique, 0x10000726, 8) | (unique, 0x10000626, 8), (const, 0x0, 4) | inferred |
| 87 | 0x362248 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 88 | 0x362248 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 89 | 0x362248 | (unique, 0x100004c2, 8) = ptradd((unique, 0x10000242, 8), (unique, 0x10000212, 8), (const, 0x1c, 8)) | (unique, 0x100004c2, 8) | (unique, 0x10000242, 8), (unique, 0x10000212, 8), (const, 0x1c, 8) | inferred |
| 90 | 0x362248 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c2, 8), (const, 0x18, 8) | inferred |
| 91 | 0x36224c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 92 | 0x362250 | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 93 | 0x362250 | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 94 | 0x362250 | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 95 | 0x362250 | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 96 | 0x362254 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x362258 | if ((register, 0x101, 1)) goto (ram, 0x3622a4, 1) |  | (ram, 0x3622a4, 1), (register, 0x101, 1) | inferred |
| 98 | 0x362264 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x362264 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 100 | 0x362268 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x362268 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 102 | 0x362268 | (unique, 0x100004d2, 8) = ptradd((unique, 0x1000026a, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x100004d2, 8) | (unique, 0x1000026a, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 103 | 0x362268 | (unique, 0x100004da, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x8, 8)) | (unique, 0x100004da, 8) | (unique, 0x100004d2, 8), (const, 0x8, 8) | inferred |
| 104 | 0x362268 | (unique, 0x1000062e, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x100004da, 8), (const, 0x0, 8) | inferred |
| 105 | 0x362268 | (unique, 0xc000, 8) = ptradd((unique, 0x1000072e, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072e, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 106 | 0x362268 | (unique, 0x1000072e, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x0, 4)) | (unique, 0x1000072e, 8) | (unique, 0x1000062e, 8), (const, 0x0, 4) | inferred |
| 107 | 0x36226c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x362270 | if ((register, 0x101, 1)) goto (ram, 0x3622a4, 1) |  | (ram, 0x3622a4, 1), (register, 0x101, 1) | inferred |
| 109 | 0x36227c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x36227c | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 111 | 0x362280 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x362280 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 113 | 0x362280 | (unique, 0x100004ea, 8) = ptradd((unique, 0x10000292, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x100004ea, 8) | (unique, 0x10000292, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 114 | 0x362280 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x8, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100004ea, 8), (const, 0x8, 8) | inferred |
| 115 | 0x362280 | (unique, 0x1000063e, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 8)) | (unique, 0x1000063e, 8) | (unique, 0x100004f2, 8), (const, 0x0, 8) | inferred |
| 116 | 0x362280 | (unique, 0xc000, 8) = ptradd((unique, 0x10000736, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000736, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 117 | 0x362280 | (unique, 0x10000736, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x0, 4)) | (unique, 0x10000736, 8) | (unique, 0x1000063e, 8), (const, 0x0, 4) | inferred |
| 118 | 0x362284 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x362288 | if ((register, 0x101, 1)) goto (ram, 0x3622a4, 1) |  | (ram, 0x3622a4, 1), (register, 0x101, 1) | inferred |
| 120 | 0x362294 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x362294 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 122 | 0x362298 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x362298 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 124 | 0x362298 | (unique, 0x10000502, 8) = ptradd((unique, 0x100002ba, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x10000502, 8) | (unique, 0x100002ba, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 125 | 0x362298 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x8, 8)) | (unique, 0x1000050a, 8) | (unique, 0x10000502, 8), (const, 0x8, 8) | inferred |
| 126 | 0x362298 | (unique, 0x1000064e, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 127 | 0x362298 | (unique, 0xc000, 8) = ptradd((unique, 0x1000073e, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000073e, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 128 | 0x362298 | (unique, 0x1000073e, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x0, 4)) | (unique, 0x1000073e, 8) | (unique, 0x1000064e, 8), (const, 0x0, 4) | inferred |
| 129 | 0x36229c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x3622a0 | if ((register, 0x101, 1)) goto (ram, 0x3622bc, 1) |  | (ram, 0x3622bc, 1), (register, 0x101, 1) | inferred |
| 131 | 0x3622a4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000746, 8) | exact |
| 132 | 0x3622a4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000074e, 8) | exact |
| 133 | 0x3622a4 | (unique, 0x10000000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 134 | 0x3622a4 | (unique, 0x10000746, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000746, 8) | (unique, 0x10000000, 8) | inferred |
| 135 | 0x3622a4 | (unique, 0x1000074e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000074e, 8) | (register, 0x4010, 8) | inferred |
| 136 | 0x3622b4 | *((unique, 0x10000008, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8) | exact |
| 137 | 0x3622b4 | *((unique, 0x10000766, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000766, 8), (register, 0x5000, 8) | exact |
| 138 | 0x3622b4 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 139 | 0x3622b4 | (unique, 0x1000051a, 8) = ptradd((unique, 0x100002e2, 8), (unique, 0x1000021a, 8), (const, 0x1c, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100002e2, 8), (unique, 0x1000021a, 8), (const, 0x1c, 8) | inferred |
| 140 | 0x3622b4 | (unique, 0x10000522, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x8, 8)) | (unique, 0x10000522, 8) | (unique, 0x1000051a, 8), (const, 0x8, 8) | inferred |
| 141 | 0x3622b4 | (unique, 0x1000065e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x3622b4 | (unique, 0x10000666, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x10000522, 8), (const, 0x0, 8) | inferred |
| 143 | 0x3622b4 | (unique, 0x1000075e, 8) = (unique, 0x10000756, 8) + (const, 0x8, 8) | (unique, 0x1000075e, 8) | (unique, 0x10000756, 8), (const, 0x8, 8) | exact |
| 144 | 0x3622b4 | (unique, 0x10000756, 8) = cast((unique, 0x10000666, 8)) | (unique, 0x10000756, 8) | (unique, 0x10000666, 8) | inferred |
| 145 | 0x3622b4 | (unique, 0x10000008, 8) = cast((unique, 0x1000075e, 8)) | (unique, 0x10000008, 8) | (unique, 0x1000075e, 8) | inferred |
| 146 | 0x3622b4 | (unique, 0x10000766, 8) = cast((unique, 0x1000065e, 8)) | (unique, 0x10000766, 8) | (unique, 0x1000065e, 8) | inferred |
| 147 | 0x3622b8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 148 | 0x3622b8 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 149 | 0x3622b8 | (unique, 0x10000532, 8) = ptradd((unique, 0x100002fa, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x10000532, 8) | (unique, 0x100002fa, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 150 | 0x3622b8 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3622b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000053a, 8), (const, 0x4, 8) | inferred |
| 152 | 0x3622bc | return  |  | (const, 0x0, 8) | inferred |
| 153 | 0x3622bc | return  |  | (const, 0x0, 8) | inferred |
| 154 | 0x3622bc | return  |  | (const, 0x0, 8) | inferred |
| 155 | 0x3622c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x3622c8 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 157 | 0x3622cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 158 | 0x3622cc | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 159 | 0x3622cc | (unique, 0x1000054a, 8) = ptradd((unique, 0x10000322, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x1000054a, 8) | (unique, 0x10000322, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 160 | 0x3622cc | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x8, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000054a, 8), (const, 0x8, 8) | inferred |
| 161 | 0x3622cc | (unique, 0x1000067e, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x10000552, 8), (const, 0x0, 8) | inferred |
| 162 | 0x3622cc | (register, 0x4050, 8) = ptradd((unique, 0x100007a6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x100007a6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 163 | 0x3622cc | (unique, 0x100007a6, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x0, 4)) | (unique, 0x100007a6, 8) | (unique, 0x1000067e, 8), (const, 0x0, 4) | inferred |
| 164 | 0x3622d0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 165 | 0x3622d4 | if ((register, 0x101, 1)) goto (ram, 0x3622bc, 1) |  | (ram, 0x3622bc, 1), (register, 0x101, 1) | inferred |
| 166 | 0x3622d8 | *((unique, 0x100007b6, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007b6, 8), (register, 0x5000, 4) | exact |
| 167 | 0x3622d8 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 168 | 0x3622d8 | (unique, 0x1000068e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 169 | 0x3622d8 | (unique, 0x100007b6, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x0, 4)) | (unique, 0x100007b6, 8) | (unique, 0x1000068e, 8), (const, 0x0, 4) | inferred |
| 170 | 0x3622dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x3622dc | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 172 | 0x3622ec | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 173 | 0x3622f0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 174 | 0x3622f0 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 175 | 0x3622f0 | (unique, 0x10000562, 8) = ptradd((unique, 0x1000034a, 8), (register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x10000562, 8) | (unique, 0x1000034a, 8), (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 176 | 0x3622f0 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3622f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000056a, 8), (const, 0x4, 8) | inferred |
| 178 | 0x3622f4 | return  |  | (const, 0x0, 8) | inferred |
| 179 | 0x362300 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x362300 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 181 | 0x362304 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 182 | 0x362304 | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 183 | 0x362304 | (unique, 0x1000057a, 8) = ptradd((unique, 0x10000372, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x1000057a, 8) | (unique, 0x10000372, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 184 | 0x362304 | (unique, 0x10000582, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x8, 8)) | (unique, 0x10000582, 8) | (unique, 0x1000057a, 8), (const, 0x8, 8) | inferred |
| 185 | 0x362304 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x10000582, 8), (const, 0x0, 8) | inferred |
| 186 | 0x362304 | (register, 0x4050, 8) = ptradd((unique, 0x10000776, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x10000776, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 187 | 0x362304 | (unique, 0x10000776, 8) = ptrsub((unique, 0x1000069e, 8), (const, 0x0, 4)) | (unique, 0x10000776, 8) | (unique, 0x1000069e, 8), (const, 0x0, 4) | inferred |
| 188 | 0x362308 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 189 | 0x36230c | if ((register, 0x101, 1)) goto (ram, 0x362328, 1) |  | (ram, 0x362328, 1), (register, 0x101, 1) | inferred |
| 190 | 0x362318 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x362318 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 192 | 0x36231c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x36231c | (unique, 0x1000039a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 194 | 0x36231c | (unique, 0x10000592, 8) = ptradd((unique, 0x1000039a, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x10000592, 8) | (unique, 0x1000039a, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 195 | 0x36231c | (unique, 0x1000059a, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x8, 8)) | (unique, 0x1000059a, 8) | (unique, 0x10000592, 8), (const, 0x8, 8) | inferred |
| 196 | 0x36231c | (unique, 0x100006ae, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (unique, 0x1000059a, 8), (const, 0x0, 8) | inferred |
| 197 | 0x36231c | (unique, 0xc000, 8) = ptradd((unique, 0x1000077e, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000077e, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 198 | 0x36231c | (unique, 0x1000077e, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0x0, 4)) | (unique, 0x1000077e, 8) | (unique, 0x100006ae, 8), (const, 0x0, 4) | inferred |
| 199 | 0x362320 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 200 | 0x362324 | if ((register, 0x101, 1)) goto (ram, 0x3622bc, 1) |  | (ram, 0x3622bc, 1), (register, 0x101, 1) | inferred |
| 201 | 0x362328 | *((unique, 0x1000078e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000078e, 8), (register, 0x5000, 4) | exact |
| 202 | 0x362328 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 203 | 0x362328 | (unique, 0x100006be, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100006be, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 204 | 0x362328 | (unique, 0x1000078e, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x0, 4)) | (unique, 0x1000078e, 8) | (unique, 0x100006be, 8), (const, 0x0, 4) | inferred |
| 205 | 0x36232c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x36232c | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 207 | 0x362334 | *((register, 0x4050, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x48f00, 4) | exact |
| 208 | 0x362338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x362338 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 210 | 0x362344 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 211 | 0x362344 | (unique, 0x100003e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 212 | 0x362344 | (unique, 0x100005aa, 8) = ptradd((unique, 0x100003e2, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x100005aa, 8) | (unique, 0x100003e2, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 213 | 0x362344 | (unique, 0x100005b2, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (unique, 0x100005aa, 8), (const, 0x0, 8) | inferred |
| 214 | 0x362344 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b2, 8), (const, 0x4, 8) | inferred |
| 215 | 0x362348 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 216 | 0x362348 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 217 | 0x362348 | (unique, 0x100005c2, 8) = ptradd((unique, 0x100003fa, 8), (register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x100005c2, 8) | (unique, 0x100003fa, 8), (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 218 | 0x362348 | (unique, 0x100005ca, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x8, 8)) | (unique, 0x100005ca, 8) | (unique, 0x100005c2, 8), (const, 0x8, 8) | inferred |
| 219 | 0x362348 | (unique, 0x100006ce, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (unique, 0x100005ca, 8), (const, 0x0, 8) | inferred |
| 220 | 0x362348 | (unique, 0xc000, 8) = ptradd((unique, 0x10000796, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000796, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 221 | 0x362348 | (unique, 0x10000796, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x0, 4)) | (unique, 0x10000796, 8) | (unique, 0x100006ce, 8), (const, 0x0, 4) | inferred |
| 222 | 0x36234c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x362178\n0x362194"]
    BB1["Block 1\n0x362238\n0x362258"]
    BB2["Block 2\n0x36225c\n0x362270"]
    BB3["Block 3\n0x362274\n0x362288"]
    BB4["Block 4\n0x36228c\n0x3622a0"]
    BB5["Block 5\n0x3622a4\n0x3622b8"]
    BB6["Block 6\n0x362204\n0x362224"]
    BB7["Block 7\n0x3622f8\n0x36230c"]
    BB8["Block 8\n0x362310\n0x362324"]
    BB9["Block 9\n0x3622bc\n0x3622bc"]
    BB10["Block 10\n0x362228\n0x362234"]
    BB11["Block 11\n0x362328\n0x36234c"]
    BB12["Block 12\n0x3621d0\n0x3621f0"]
    BB13["Block 13\n0x3622c0\n0x3622d4"]
    BB14["Block 14\n0x3622bc\n0x3622bc"]
    BB15["Block 15\n0x3621f4\n0x362200"]
    BB16["Block 16\n0x3622d8\n0x3622f4"]
    BB17["Block 17\n0x362198\n0x3621b4"]
    BB18["Block 18\n0x3621b8\n0x3621cc"]
    BB19["Block 19\n0x3622bc\n0x3622bc"]
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB19
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB19
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB19
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x362178 | 0x362194 | 0 | 5 |
| 1 | 0x362238 | 0x362258 | 1 | 2 |
| 2 | 0x36225c | 0x362270 | 1 | 2 |
| 3 | 0x362274 | 0x362288 | 1 | 2 |
| 4 | 0x36228c | 0x3622a0 | 1 | 2 |
| 5 | 0x3622a4 | 0x3622b8 | 4 | 1 |
| 6 | 0x362204 | 0x362224 | 1 | 2 |
| 7 | 0x3622f8 | 0x36230c | 1 | 2 |
| 8 | 0x362310 | 0x362324 | 1 | 2 |
| 9 | 0x3622bc | 0x3622bc | 1 | 0 |
| 10 | 0x362228 | 0x362234 | 1 | 1 |
| 11 | 0x362328 | 0x36234c | 3 | 0 |
| 12 | 0x3621d0 | 0x3621f0 | 1 | 2 |
| 13 | 0x3622c0 | 0x3622d4 | 1 | 2 |
| 14 | 0x3622bc | 0x3622bc | 1 | 0 |
| 15 | 0x3621f4 | 0x362200 | 1 | 1 |
| 16 | 0x3622d8 | 0x3622f4 | 2 | 0 |
| 17 | 0x362198 | 0x3621b4 | 1 | 2 |
| 18 | 0x3621b8 | 0x3621cc | 1 | 0 |
| 19 | 0x3622bc | 0x3622bc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x362178\n0x362183"]
    BB1["Block 1\n0x362184\n0x362193"]
    BB2["Block 2\n0x362194\n0x362197"]
    BB3["Block 3\n0x362198\n0x3621b7"]
    BB4["Block 4\n0x3621b8\n0x3621cf"]
    BB5["Block 5\n0x3621d0\n0x3621f3"]
    BB6["Block 6\n0x3621f4\n0x362203"]
    BB7["Block 7\n0x362204\n0x362227"]
    BB8["Block 8\n0x362228\n0x362237"]
    BB9["Block 9\n0x362238\n0x36225b"]
    BB10["Block 10\n0x36225c\n0x362273"]
    BB11["Block 11\n0x362274\n0x36228b"]
    BB12["Block 12\n0x36228c\n0x3622a3"]
    BB13["Block 13\n0x3622a4\n0x3622bb"]
    BB14["Block 14\n0x3622bc\n0x3622bf"]
    BB15["Block 15\n0x3622c0\n0x3622d7"]
    BB16["Block 16\n0x3622d8\n0x3622f7"]
    BB17["Block 17\n0x3622f8\n0x36230f"]
    BB18["Block 18\n0x362310\n0x362327"]
    BB19["Block 19\n0x362328\n0x36234f"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB14
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x362178 | 0x362183 | 3 |
| 1 | 0x362184 | 0x362193 | 4 |
| 2 | 0x362194 | 0x362197 | 1 |
| 3 | 0x362198 | 0x3621b7 | 8 |
| 4 | 0x3621b8 | 0x3621cf | 6 |
| 5 | 0x3621d0 | 0x3621f3 | 9 |
| 6 | 0x3621f4 | 0x362203 | 4 |
| 7 | 0x362204 | 0x362227 | 9 |
| 8 | 0x362228 | 0x362237 | 4 |
| 9 | 0x362238 | 0x36225b | 9 |
| 10 | 0x36225c | 0x362273 | 6 |
| 11 | 0x362274 | 0x36228b | 6 |
| 12 | 0x36228c | 0x3622a3 | 6 |
| 13 | 0x3622a4 | 0x3622bb | 6 |
| 14 | 0x3622bc | 0x3622bf | 1 |
| 15 | 0x3622c0 | 0x3622d7 | 6 |
| 16 | 0x3622d8 | 0x3622f7 | 8 |
| 17 | 0x3622f8 | 0x36230f | 6 |
| 18 | 0x362310 | 0x362327 | 6 |
| 19 | 0x362328 | 0x36234f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 10 |
| 6 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 15 |
| 12 | 16 |
| 0 | 17 |
| 17 | 18 |
| 0 | 19 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 17, 12, 6, 1, 19 | out_edges=5 |
| indirect_branch | 0 | 0x362194 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | RQShaderVectorConstantID |
| parameter | val | float * |
| parameter | numVals | int |
| parameter | this | ES2Shader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007c6, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10000766, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100007b6, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000078e, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8683a0` | — | — | INDIRECTION | No | Yes |
| `0x88d900` | — | — | DATA | No | Yes |
| `0x922170` | — | — | DATA | No | Yes |

## Class Context: `ES2Shader`

```mermaid
classDiagram
    class ES2Shader {
        RQShader super_RQShader
        ES2VectorBinding[24] vBindings
        ES2MatrixBinding[4] mBindings
        GLint bonesLocation
        GLuint pixelShader
        ES2Shader()
        CheckCompile()
        InitializeAfterCompile()
        SetActive()
        virtual ~ES2Shader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922150`
