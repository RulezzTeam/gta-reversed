# Function: `ES2Shader`

> **Qualified Name:** `ES2Shader::ES2Shader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x363350` |
| **Signature** | `void ES2Shader(ES2Shader * this)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Shader` |
| **Class** | `ES2Shader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 178 |
| **Body Range** | `0x363350` .. `0x363617` |

## Function Metadata

**Comment:**

RQES2.h:182
DWARF DIE: ac896
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ES2Shader(ES2Shader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x363350
 * Qualified namespace: ES2Shader
 * Class / struct (namespace): ES2Shader
 * Signature: void ES2Shader(ES2Shader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: ES2Shader * | ES2Shader
 * TYPE: undefined1[16] | undefined1[16
 */

/* RQES2.h:182
   DWARF DIE: ac896
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ES2Shader(ES2Shader * this) */

void __thiscall ES2Shader::ES2Shader(ES2Shader *this)

{
  undefined8 uVar1;
  undefined1[16] auVar2 [16];
  undefined8 uVar3;
  
                    /* Begin: inline void ES2VectorBinding(ES2VectorBinding * this)
                       Begin: inline void ES2RQShaderBinding(ES2RQShaderBinding * this) */
                    /* Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
  auVar2 = NEON_fmov(0x3f800000,4);
  (this->super_RQShader)._vptr_RQShader = (_func_int **)&PTR__ES2Shader_00922160;
  this->vBindings[0].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[0].super_ES2RQShaderBinding.isDirty = true;
  uVar3 = auVar2._8_8_;
  *(undefined8 *)((long)&this->vBindings[0].value.field_0 + 8) = uVar3;
  uVar1 = auVar2._0_8_;
  *(undefined8 *)&this->vBindings[0].value.field_0 = uVar1;
  this->vBindings[0].numVals = 4;
  this->vBindings[1].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[1].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[1].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[1].value.field_0 = uVar1;
  this->vBindings[1].numVals = 4;
  this->vBindings[2].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[2].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[2].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[2].value.field_0 = uVar1;
  this->vBindings[2].numVals = 4;
  this->vBindings[3].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[3].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[3].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[3].value.field_0 = uVar1;
  this->vBindings[3].numVals = 4;
  this->vBindings[4].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[4].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[4].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[4].value.field_0 = uVar1;
  this->vBindings[4].numVals = 4;
  this->vBindings[5].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[5].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[5].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[5].value.field_0 = uVar1;
  this->vBindings[5].numVals = 4;
  this->vBindings[6].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[6].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[6].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[6].value.field_0 = uVar1;
  this->vBindings[6].numVals = 4;
  this->vBindings[7].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[7].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[7].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[7].value.field_0 = uVar1;
  this->vBindings[7].numVals = 4;
  this->vBindings[8].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[8].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[8].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[8].value.field_0 = uVar1;
  this->vBindings[8].numVals = 4;
  this->vBindings[9].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[9].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[9].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[9].value.field_0 = uVar1;
  this->vBindings[9].numVals = 4;
  this->vBindings[10].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[10].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[10].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[10].value.field_0 = uVar1;
  this->vBindings[10].numVals = 4;
  this->vBindings[0xb].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[0xb].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[0xb].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[0xb].value.field_0 = uVar1;
  this->vBindings[0xb].numVals = 4;
  this->vBindings[0xc].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[0xc].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[0xc].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[0xc].value.field_0 = uVar1;
  this->vBindings[0xc].numVals = 4;
  this->vBindings[0xd].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[0xd].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[0xd].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[0xd].value.field_0 = uVar1;
  this->vBindings[0xd].numVals = 4;
  this->vBindings[0xe].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[0xe].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[0xe].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[0xe].value.field_0 = uVar1;
  this->vBindings[0xe].numVals = 4;
  this->vBindings[0xf].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[0xf].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[0xf].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[0xf].value.field_0 = uVar1;
  this->vBindings[0xf].numVals = 4;
  this->vBindings[0x10].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[0x10].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[0x10].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[0x10].value.field_0 = uVar1;
  this->vBindings[0x10].numVals = 4;
  this->vBindings[0x11].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[0x11].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[0x11].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[0x11].value.field_0 = uVar1;
  this->vBindings[0x11].numVals = 4;
  this->vBindings[0x12].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[0x12].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[0x12].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[0x12].value.field_0 = uVar1;
  this->vBindings[0x12].numVals = 4;
  this->vBindings[0x13].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[0x13].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[0x13].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[0x13].value.field_0 = uVar1;
  this->vBindings[0x13].numVals = 4;
  this->vBindings[0x14].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[0x14].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[0x14].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[0x14].value.field_0 = uVar1;
  this->vBindings[0x14].numVals = 4;
  this->vBindings[0x15].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[0x15].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[0x15].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[0x15].value.field_0 = uVar1;
  this->vBindings[0x15].numVals = 4;
  this->vBindings[0x16].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[0x16].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[0x16].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[0x16].value.field_0 = uVar1;
  this->vBindings[0x16].numVals = 4;
  this->vBindings[0x17].super_ES2RQShaderBinding.uniformID = -2;
  this->vBindings[0x17].super_ES2RQShaderBinding.isDirty = true;
  *(undefined8 *)((long)&this->vBindings[0x17].value.field_0 + 8) = uVar3;
  *(undefined8 *)&this->vBindings[0x17].value.field_0 = uVar1;
                    /* Begin: inline void ES2MatrixBinding(ES2MatrixBinding * this)
                       Begin: inline void RQMatrix(RQMatrix * this) */
  this->vBindings[0x17].numVals = 4;
                    /* Begin: inline void ES2RQShaderBinding(ES2RQShaderBinding * this) */
  this->mBindings[0].super_ES2RQShaderBinding.uniformID = -2;
  this->mBindings[0].super_ES2RQShaderBinding.isDirty = true;
  this->mBindings[0].value.field_0.arr[0] = 1.0;
  *(undefined8 *)((long)&this->mBindings[0].value.field_0 + 0xc) = 0;
  *(undefined8 *)((long)&this->mBindings[0].value.field_0 + 4) = 0;
  this->mBindings[0].value.field_0.arr[5] = 1.0;
  *(undefined8 *)((long)&this->mBindings[0].value.field_0 + 0x18) = 0;
  *(undefined8 *)((long)&this->mBindings[0].value.field_0 + 0x20) = 0;
  this->mBindings[0].value.field_0.arr[10] = 1.0;
  *(undefined8 *)((long)&this->mBindings[0].value.field_0 + 0x34) = 0;
  *(undefined8 *)((long)&this->mBindings[0].value.field_0 + 0x2c) = 0;
  this->mBindings[0].value.field_0.arr[0xf] = 1.0;
  this->mBindings[0].value.dirty = true;
  this->mBindings[1].super_ES2RQShaderBinding.uniformID = -2;
  this->mBindings[1].super_ES2RQShaderBinding.isDirty = true;
  this->mBindings[1].value.field_0.arr[0] = 1.0;
  *(undefined8 *)((long)&this->mBindings[1].value.field_0 + 0xc) = 0;
  *(undefined8 *)((long)&this->mBindings[1].value.field_0 + 4) = 0;
  this->mBindings[1].value.field_0.arr[5] = 1.0;
  *(undefined8 *)((long)&this->mBindings[1].value.field_0 + 0x18) = 0;
  *(undefined8 *)((long)&this->mBindings[1].value.field_0 + 0x20) = 0;
  this->mBindings[1].value.field_0.arr[10] = 1.0;
  *(undefined8 *)((long)&this->mBindings[1].value.field_0 + 0x34) = 0;
  *(undefined8 *)((long)&this->mBindings[1].value.field_0 + 0x2c) = 0;
  this->mBindings[1].value.field_0.arr[0xf] = 1.0;
  this->mBindings[1].value.dirty = true;
  this->mBindings[2].super_ES2RQShaderBinding.uniformID = -2;
  this->mBindings[2].super_ES2RQShaderBinding.isDirty = true;
  this->mBindings[2].value.field_0.arr[0] = 1.0;
  *(undefined8 *)((long)&this->mBindings[2].value.field_0 + 0xc) = 0;
  *(undefined8 *)((long)&this->mBindings[2].value.field_0 + 4) = 0;
  this->mBindings[2].value.field_0.arr[5] = 1.0;
  *(undefined8 *)((long)&this->mBindings[2].value.field_0 + 0x18) = 0;
  *(undefined8 *)((long)&this->mBindings[2].value.field_0 + 0x20) = 0;
  this->mBindings[2].value.field_0.arr[10] = 1.0;
  *(undefined8 *)((long)&this->mBindings[2].value.field_0 + 0x34) = 0;
  *(undefined8 *)((long)&this->mBindings[2].value.field_0 + 0x2c) = 0;
  this->mBindings[3].super_ES2RQShaderBinding.uniformID = -2;
  this->mBindings[2].value.field_0.arr[0xf] = 1.0;
  this->mBindings[2].value.dirty = true;
  this->mBindings[3].super_ES2RQShaderBinding.isDirty = true;
  this->mBindings[3].value.field_0.arr[0] = 1.0;
  *(undefined8 *)((long)&this->mBindings[3].value.field_0 + 0xc) = 0;
  *(undefined8 *)((long)&this->mBindings[3].value.field_0 + 4) = 0;
  this->mBindings[3].value.field_0.arr[5] = 1.0;
  *(undefined8 *)((long)&this->mBindings[3].value.field_0 + 0x18) = 0;
  *(undefined8 *)((long)&this->mBindings[3].value.field_0 + 0x20) = 0;
  this->mBindings[3].value.field_0.arr[10] = 1.0;
  *(undefined8 *)((long)&this->mBindings[3].value.field_0 + 0x2c) = 0;
  *(undefined8 *)((long)&this->mBindings[3].value.field_0 + 0x34) = 0;
  this->mBindings[3].value.field_0.arr[0xf] = 1.0;
  this->mBindings[3].value.dirty = true;
  this->bonesLocation = -1;
  this->pixelShader = 0;
  this->vertexShader = 0;
  this->fullProgram = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x363360` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x36336c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36336c` | **PTRADD** | `(unique, 0x10000d58, 8)` | `(unique, 0x100000c8, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x36336c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d58, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x363370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d68, 8), (unique, 0x10001fa0, 8)` | Store value to memory address |
| 5 | `0x363370` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0x922160, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x363370` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x363370` | **PTRSUB** | `(unique, 0x10000d68, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x363370` | **CAST** | `(unique, 0x10001fa0, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 9 | `0x363374` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x363374` | **PTRADD** | `(unique, 0x10000d70, 8)` | `(unique, 0x100000e0, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x363374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d70, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x363378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d80, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 13 | `0x363378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x363378` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x363378` | **PTRSUB** | `(unique, 0x10000d80, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x36337c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x36337c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36337c` | **PTRSUB** | `(unique, 0x10000d88, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x36337c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d88, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x363380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5008, 8)` | Store value to memory address |
| 21 | `0x363380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fb8, 8), (register, 0x5000, 8)` | Store value to memory address |
| 22 | `0x363380` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x363380` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x363380` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x363380` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x363380` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x363380` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x363380` | **PTRSUB** | `(unique, 0x10000da0, 8)` | `(unique, 0x10000128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x363380` | **PTRSUB** | `(unique, 0x10001a78, 8)` | `(unique, 0x10000da0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x363380` | **INT_ADD** | `(unique, 0x10001fb0, 8)` | `(unique, 0x10001fa8, 8), (const, 0x8, 8)` | Integer addition |
| 31 | `0x363380` | **CAST** | `(unique, 0x10001fa8, 8)` | `(unique, 0x10001a78, 8)` | Type cast without changing bit representation |
| 32 | `0x363380` | **CAST** | `(unique, 0x10000000, 8)` | `(unique, 0x10001fb0, 8)` | Type cast without changing bit representation |
| 33 | `0x363380` | **CAST** | `(unique, 0x10001fb8, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 34 | `0x363384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4)` | Store value to memory address |
| 35 | `0x363384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db0, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 36 | `0x363384` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x363384` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x363384` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x363384` | **PTRSUB** | `(unique, 0x10000db0, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x363384` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000138, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x363384` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000148, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x363388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 43 | `0x363388` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x363388` | **PTRADD** | `(unique, 0x10000dc8, 8)` | `(unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x363388` | **PTRSUB** | `(unique, 0x10000dd0, 8)` | `(unique, 0x10000dc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x363388` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dd0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x36338c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8)` | Store value to memory address |
| 48 | `0x36338c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fd0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 49 | `0x36338c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x36338c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x36338c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x36338c` | **PTRADD** | `(unique, 0x10000de0, 8)` | `(unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x36338c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000de0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x36338c` | **PTRADD** | `(unique, 0x10000df0, 8)` | `(unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x36338c` | **PTRSUB** | `(unique, 0x10000df8, 8)` | `(unique, 0x10000df0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x36338c` | **PTRSUB** | `(unique, 0x10001a90, 8)` | `(unique, 0x10000df8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x36338c` | **INT_ADD** | `(unique, 0x10001fc8, 8)` | `(unique, 0x10001fc0, 8), (const, 0x8, 8)` | Integer addition |
| 58 | `0x36338c` | **CAST** | `(unique, 0x10001fc0, 8)` | `(unique, 0x10001a90, 8)` | Type cast without changing bit representation |
| 59 | `0x36338c` | **CAST** | `(unique, 0x10000008, 8)` | `(unique, 0x10001fc8, 8)` | Type cast without changing bit representation |
| 60 | `0x36338c` | **CAST** | `(unique, 0x10001fd0, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 61 | `0x363390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4)` | Store value to memory address |
| 62 | `0x363390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e08, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 63 | `0x363390` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x363390` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x363390` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x363390` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x363390` | **PTRADD** | `(unique, 0x10000e10, 8)` | `(unique, 0x10000198, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x363390` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e10, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x363390` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100001a8, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x363394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 71 | `0x363394` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x363394` | **PTRADD** | `(unique, 0x10000e28, 8)` | `(unique, 0x100001c0, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x363394` | **PTRSUB** | `(unique, 0x10000e30, 8)` | `(unique, 0x10000e28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x363394` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e30, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x363398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5008, 8)` | Store value to memory address |
| 76 | `0x363398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fe8, 8), (register, 0x5000, 8)` | Store value to memory address |
| 77 | `0x363398` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x363398` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x363398` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x363398` | **PTRADD** | `(unique, 0x10000e40, 8)` | `(unique, 0x100001d0, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x363398` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000e40, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x363398` | **PTRADD** | `(unique, 0x10000e50, 8)` | `(unique, 0x100001e8, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x363398` | **PTRSUB** | `(unique, 0x10000e58, 8)` | `(unique, 0x10000e50, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x363398` | **PTRSUB** | `(unique, 0x10001aa8, 8)` | `(unique, 0x10000e58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x363398` | **INT_ADD** | `(unique, 0x10001fe0, 8)` | `(unique, 0x10001fd8, 8), (const, 0x8, 8)` | Integer addition |
| 86 | `0x363398` | **CAST** | `(unique, 0x10001fd8, 8)` | `(unique, 0x10001aa8, 8)` | Type cast without changing bit representation |
| 87 | `0x363398` | **CAST** | `(unique, 0x10000010, 8)` | `(unique, 0x10001fe0, 8)` | Type cast without changing bit representation |
| 88 | `0x363398` | **CAST** | `(unique, 0x10001fe8, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 89 | `0x36339c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4)` | Store value to memory address |
| 90 | `0x36339c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e68, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 91 | `0x36339c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x36339c` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x36339c` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x36339c` | **PTRSUB** | `(unique, 0x10000e68, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x36339c` | **PTRADD** | `(unique, 0x10000e70, 8)` | `(unique, 0x100001f8, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x36339c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e70, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x36339c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000208, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3633a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 99 | `0x3633a0` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3633a0` | **PTRADD** | `(unique, 0x10000e88, 8)` | `(unique, 0x10000220, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3633a0` | **PTRSUB** | `(unique, 0x10000e90, 8)` | `(unique, 0x10000e88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3633a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e90, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3633a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5008, 8)` | Store value to memory address |
| 104 | `0x3633a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 105 | `0x3633a4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3633a4` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3633a4` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3633a4` | **PTRADD** | `(unique, 0x10000ea0, 8)` | `(unique, 0x10000230, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3633a4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000ea0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3633a4` | **PTRADD** | `(unique, 0x10000eb0, 8)` | `(unique, 0x10000248, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3633a4` | **PTRSUB** | `(unique, 0x10000eb8, 8)` | `(unique, 0x10000eb0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3633a4` | **PTRSUB** | `(unique, 0x10001ac0, 8)` | `(unique, 0x10000eb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3633a4` | **INT_ADD** | `(unique, 0x10001ff8, 8)` | `(unique, 0x10001ff0, 8), (const, 0x8, 8)` | Integer addition |
| 114 | `0x3633a4` | **CAST** | `(unique, 0x10001ff0, 8)` | `(unique, 0x10001ac0, 8)` | Type cast without changing bit representation |
| 115 | `0x3633a4` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x10001ff8, 8)` | Type cast without changing bit representation |
| 116 | `0x3633a4` | **CAST** | `(unique, 0x10002000, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 117 | `0x3633a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4)` | Store value to memory address |
| 118 | `0x3633a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ec8, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 119 | `0x3633a8` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3633a8` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3633a8` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3633a8` | **PTRSUB** | `(unique, 0x10000ec8, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3633a8` | **PTRADD** | `(unique, 0x10000ed0, 8)` | `(unique, 0x10000258, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3633a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ed0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3633a8` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000268, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3633ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 127 | `0x3633ac` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3633ac` | **PTRADD** | `(unique, 0x10000ee8, 8)` | `(unique, 0x10000280, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3633ac` | **PTRSUB** | `(unique, 0x10000ef0, 8)` | `(unique, 0x10000ee8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3633ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ef0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3633b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5008, 8)` | Store value to memory address |
| 132 | `0x3633b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002018, 8), (register, 0x5000, 8)` | Store value to memory address |
| 133 | `0x3633b0` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3633b0` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3633b0` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3633b0` | **PTRADD** | `(unique, 0x10000f00, 8)` | `(unique, 0x10000290, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3633b0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000f00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3633b0` | **PTRADD** | `(unique, 0x10000f10, 8)` | `(unique, 0x100002a8, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3633b0` | **PTRSUB** | `(unique, 0x10000f18, 8)` | `(unique, 0x10000f10, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3633b0` | **PTRSUB** | `(unique, 0x10001ad8, 8)` | `(unique, 0x10000f18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3633b0` | **INT_ADD** | `(unique, 0x10002010, 8)` | `(unique, 0x10002008, 8), (const, 0x8, 8)` | Integer addition |
| 142 | `0x3633b0` | **CAST** | `(unique, 0x10002008, 8)` | `(unique, 0x10001ad8, 8)` | Type cast without changing bit representation |
| 143 | `0x3633b0` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0x10002010, 8)` | Type cast without changing bit representation |
| 144 | `0x3633b0` | **CAST** | `(unique, 0x10002018, 8)` | `(unique, 0x100002a0, 8)` | Type cast without changing bit representation |
| 145 | `0x3633b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4)` | Store value to memory address |
| 146 | `0x3633b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f28, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 147 | `0x3633b4` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3633b4` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3633b4` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3633b4` | **PTRSUB** | `(unique, 0x10000f28, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3633b4` | **PTRADD** | `(unique, 0x10000f30, 8)` | `(unique, 0x100002b8, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3633b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f30, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3633b4` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3633b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 155 | `0x3633b8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3633b8` | **PTRADD** | `(unique, 0x10000f48, 8)` | `(unique, 0x100002e0, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3633b8` | **PTRSUB** | `(unique, 0x10000f50, 8)` | `(unique, 0x10000f48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3633b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f50, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3633bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5008, 8)` | Store value to memory address |
| 160 | `0x3633bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002030, 8), (register, 0x5000, 8)` | Store value to memory address |
| 161 | `0x3633bc` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3633bc` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3633bc` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3633bc` | **PTRADD** | `(unique, 0x10000f60, 8)` | `(unique, 0x100002f0, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x3633bc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000f60, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3633bc` | **PTRADD** | `(unique, 0x10000f70, 8)` | `(unique, 0x10000308, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3633bc` | **PTRSUB** | `(unique, 0x10000f78, 8)` | `(unique, 0x10000f70, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3633bc` | **PTRSUB** | `(unique, 0x10001af0, 8)` | `(unique, 0x10000f78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3633bc` | **INT_ADD** | `(unique, 0x10002028, 8)` | `(unique, 0x10002020, 8), (const, 0x8, 8)` | Integer addition |
| 170 | `0x3633bc` | **CAST** | `(unique, 0x10002020, 8)` | `(unique, 0x10001af0, 8)` | Type cast without changing bit representation |
| 171 | `0x3633bc` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0x10002028, 8)` | Type cast without changing bit representation |
| 172 | `0x3633bc` | **CAST** | `(unique, 0x10002030, 8)` | `(unique, 0x10000300, 8)` | Type cast without changing bit representation |
| 173 | `0x3633c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4)` | Store value to memory address |
| 174 | `0x3633c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f88, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 175 | `0x3633c0` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3633c0` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3633c0` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3633c0` | **PTRSUB** | `(unique, 0x10000f88, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3633c0` | **PTRADD** | `(unique, 0x10000f90, 8)` | `(unique, 0x10000318, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3633c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f90, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3633c0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000328, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3633c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 183 | `0x3633c4` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3633c4` | **PTRADD** | `(unique, 0x10000fa8, 8)` | `(unique, 0x10000340, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3633c4` | **PTRSUB** | `(unique, 0x10000fb0, 8)` | `(unique, 0x10000fa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3633c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fb0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3633c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5008, 8)` | Store value to memory address |
| 188 | `0x3633c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002048, 8), (register, 0x5000, 8)` | Store value to memory address |
| 189 | `0x3633c8` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3633c8` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3633c8` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3633c8` | **PTRADD** | `(unique, 0x10000fc0, 8)` | `(unique, 0x10000350, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x3633c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000fc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3633c8` | **PTRADD** | `(unique, 0x10000fd0, 8)` | `(unique, 0x10000368, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x3633c8` | **PTRSUB** | `(unique, 0x10000fd8, 8)` | `(unique, 0x10000fd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3633c8` | **PTRSUB** | `(unique, 0x10001b08, 8)` | `(unique, 0x10000fd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3633c8` | **INT_ADD** | `(unique, 0x10002040, 8)` | `(unique, 0x10002038, 8), (const, 0x8, 8)` | Integer addition |
| 198 | `0x3633c8` | **CAST** | `(unique, 0x10002038, 8)` | `(unique, 0x10001b08, 8)` | Type cast without changing bit representation |
| 199 | `0x3633c8` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0x10002040, 8)` | Type cast without changing bit representation |
| 200 | `0x3633c8` | **CAST** | `(unique, 0x10002048, 8)` | `(unique, 0x10000360, 8)` | Type cast without changing bit representation |
| 201 | `0x3633cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4)` | Store value to memory address |
| 202 | `0x3633cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fe8, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 203 | `0x3633cc` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3633cc` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3633cc` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3633cc` | **PTRSUB** | `(unique, 0x10000fe8, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3633cc` | **PTRADD** | `(unique, 0x10000ff0, 8)` | `(unique, 0x10000378, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3633cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ff0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3633cc` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000388, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3633d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 211 | `0x3633d0` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3633d0` | **PTRADD** | `(unique, 0x10001008, 8)` | `(unique, 0x100003a0, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3633d0` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(unique, 0x10001008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3633d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3633d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5008, 8)` | Store value to memory address |
| 216 | `0x3633d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002060, 8), (register, 0x5000, 8)` | Store value to memory address |
| 217 | `0x3633d4` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3633d4` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3633d4` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3633d4` | **PTRADD** | `(unique, 0x10001020, 8)` | `(unique, 0x100003b0, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x3633d4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3633d4` | **PTRADD** | `(unique, 0x10001030, 8)` | `(unique, 0x100003c8, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x3633d4` | **PTRSUB** | `(unique, 0x10001038, 8)` | `(unique, 0x10001030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3633d4` | **PTRSUB** | `(unique, 0x10001b20, 8)` | `(unique, 0x10001038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3633d4` | **INT_ADD** | `(unique, 0x10002058, 8)` | `(unique, 0x10002050, 8), (const, 0x8, 8)` | Integer addition |
| 226 | `0x3633d4` | **CAST** | `(unique, 0x10002050, 8)` | `(unique, 0x10001b20, 8)` | Type cast without changing bit representation |
| 227 | `0x3633d4` | **CAST** | `(unique, 0x10000038, 8)` | `(unique, 0x10002058, 8)` | Type cast without changing bit representation |
| 228 | `0x3633d4` | **CAST** | `(unique, 0x10002060, 8)` | `(unique, 0x100003c0, 8)` | Type cast without changing bit representation |
| 229 | `0x3633d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4)` | Store value to memory address |
| 230 | `0x3633d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001048, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 231 | `0x3633d8` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3633d8` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3633d8` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3633d8` | **PTRSUB** | `(unique, 0x10001048, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3633d8` | **PTRADD** | `(unique, 0x10001050, 8)` | `(unique, 0x100003d8, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3633d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3633d8` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100003e8, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x3633dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 239 | `0x3633dc` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3633dc` | **PTRADD** | `(unique, 0x10001068, 8)` | `(unique, 0x10000400, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3633dc` | **PTRSUB** | `(unique, 0x10001070, 8)` | `(unique, 0x10001068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3633dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3633e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x5008, 8)` | Store value to memory address |
| 244 | `0x3633e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002078, 8), (register, 0x5000, 8)` | Store value to memory address |
| 245 | `0x3633e0` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3633e0` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3633e0` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3633e0` | **PTRADD** | `(unique, 0x10001080, 8)` | `(unique, 0x10000410, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3633e0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10001080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3633e0` | **PTRADD** | `(unique, 0x10001090, 8)` | `(unique, 0x10000428, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3633e0` | **PTRSUB** | `(unique, 0x10001098, 8)` | `(unique, 0x10001090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3633e0` | **PTRSUB** | `(unique, 0x10001b38, 8)` | `(unique, 0x10001098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3633e0` | **INT_ADD** | `(unique, 0x10002070, 8)` | `(unique, 0x10002068, 8), (const, 0x8, 8)` | Integer addition |
| 254 | `0x3633e0` | **CAST** | `(unique, 0x10002068, 8)` | `(unique, 0x10001b38, 8)` | Type cast without changing bit representation |
| 255 | `0x3633e0` | **CAST** | `(unique, 0x10000040, 8)` | `(unique, 0x10002070, 8)` | Type cast without changing bit representation |
| 256 | `0x3633e0` | **CAST** | `(unique, 0x10002078, 8)` | `(unique, 0x10000420, 8)` | Type cast without changing bit representation |
| 257 | `0x3633e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 258 | `0x3633e4` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3633e4` | **PTRADD** | `(unique, 0x100010a8, 8)` | `(unique, 0x10000438, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3633e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3633e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010b8, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 262 | `0x3633e8` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3633e8` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3633e8` | **PTRSUB** | `(unique, 0x100010b8, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3633e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000448, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3633ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 267 | `0x3633ec` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3633ec` | **PTRADD** | `(unique, 0x100010c8, 8)` | `(unique, 0x10000460, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x3633ec` | **PTRSUB** | `(unique, 0x100010d0, 8)` | `(unique, 0x100010c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3633ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3633f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5008, 8)` | Store value to memory address |
| 272 | `0x3633f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002090, 8), (register, 0x5000, 8)` | Store value to memory address |
| 273 | `0x3633f0` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3633f0` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3633f0` | **PTRADD** | `(unique, 0x100010e0, 8)` | `(unique, 0x10000478, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3633f0` | **PTRSUB** | `(unique, 0x100010e8, 8)` | `(unique, 0x100010e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3633f0` | **PTRSUB** | `(unique, 0x10001b50, 8)` | `(unique, 0x100010e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3633f0` | **INT_ADD** | `(unique, 0x10002088, 8)` | `(unique, 0x10002080, 8), (const, 0x8, 8)` | Integer addition |
| 279 | `0x3633f0` | **CAST** | `(unique, 0x10002080, 8)` | `(unique, 0x10001b50, 8)` | Type cast without changing bit representation |
| 280 | `0x3633f0` | **CAST** | `(unique, 0x10000048, 8)` | `(unique, 0x10002088, 8)` | Type cast without changing bit representation |
| 281 | `0x3633f0` | **CAST** | `(unique, 0x10002090, 8)` | `(unique, 0x10000470, 8)` | Type cast without changing bit representation |
| 282 | `0x3633f4` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3633f4` | **PTRADD** | `(unique, 0x100010f8, 8)` | `(unique, 0x10000488, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x3633f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100010f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3633f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 286 | `0x3633f8` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3633f8` | **PTRADD** | `(unique, 0x10001108, 8)` | `(unique, 0x10000498, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x3633f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001108, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3633fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001118, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 290 | `0x3633fc` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3633fc` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3633fc` | **PTRSUB** | `(unique, 0x10001118, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3633fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004a8, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x363400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 295 | `0x363400` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x363400` | **PTRADD** | `(unique, 0x10001128, 8)` | `(unique, 0x100004c0, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x363400` | **PTRSUB** | `(unique, 0x10001130, 8)` | `(unique, 0x10001128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x363400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001130, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x363404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5008, 8)` | Store value to memory address |
| 300 | `0x363404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020a8, 8), (register, 0x5000, 8)` | Store value to memory address |
| 301 | `0x363404` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x363404` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x363404` | **PTRADD** | `(unique, 0x10001140, 8)` | `(unique, 0x100004d8, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x363404` | **PTRSUB** | `(unique, 0x10001148, 8)` | `(unique, 0x10001140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x363404` | **PTRSUB** | `(unique, 0x10001b68, 8)` | `(unique, 0x10001148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x363404` | **INT_ADD** | `(unique, 0x100020a0, 8)` | `(unique, 0x10002098, 8), (const, 0x8, 8)` | Integer addition |
| 307 | `0x363404` | **CAST** | `(unique, 0x10002098, 8)` | `(unique, 0x10001b68, 8)` | Type cast without changing bit representation |
| 308 | `0x363404` | **CAST** | `(unique, 0x10000050, 8)` | `(unique, 0x100020a0, 8)` | Type cast without changing bit representation |
| 309 | `0x363404` | **CAST** | `(unique, 0x100020a8, 8)` | `(unique, 0x100004d0, 8)` | Type cast without changing bit representation |
| 310 | `0x363408` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x363408` | **PTRADD** | `(unique, 0x10001158, 8)` | `(unique, 0x100004e8, 8), (const, 0xd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x363408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x36340c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 314 | `0x36340c` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x36340c` | **PTRADD** | `(unique, 0x10001168, 8)` | `(unique, 0x100004f8, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x36340c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001168, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x363410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001178, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 318 | `0x363410` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x363410` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x363410` | **PTRSUB** | `(unique, 0x10001178, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x363410` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000508, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x363414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 323 | `0x363414` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x363414` | **PTRADD** | `(unique, 0x10001188, 8)` | `(unique, 0x10000520, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x363414` | **PTRSUB** | `(unique, 0x10001190, 8)` | `(unique, 0x10001188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x363414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001190, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x363418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x5008, 8)` | Store value to memory address |
| 328 | `0x363418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020c0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 329 | `0x363418` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x363418` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x363418` | **PTRADD** | `(unique, 0x100011a0, 8)` | `(unique, 0x10000538, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x363418` | **PTRSUB** | `(unique, 0x100011a8, 8)` | `(unique, 0x100011a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x363418` | **PTRSUB** | `(unique, 0x10001b80, 8)` | `(unique, 0x100011a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x363418` | **INT_ADD** | `(unique, 0x100020b8, 8)` | `(unique, 0x100020b0, 8), (const, 0x8, 8)` | Integer addition |
| 335 | `0x363418` | **CAST** | `(unique, 0x100020b0, 8)` | `(unique, 0x10001b80, 8)` | Type cast without changing bit representation |
| 336 | `0x363418` | **CAST** | `(unique, 0x10000058, 8)` | `(unique, 0x100020b8, 8)` | Type cast without changing bit representation |
| 337 | `0x363418` | **CAST** | `(unique, 0x100020c0, 8)` | `(unique, 0x10000530, 8)` | Type cast without changing bit representation |
| 338 | `0x36341c` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x36341c` | **PTRADD** | `(unique, 0x100011b8, 8)` | `(unique, 0x10000548, 8), (const, 0xe, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x36341c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100011b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x363420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 342 | `0x363420` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x363420` | **PTRADD** | `(unique, 0x100011c8, 8)` | `(unique, 0x10000558, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x363420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x363424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011d8, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 346 | `0x363424` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x363424` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x363424` | **PTRSUB** | `(unique, 0x100011d8, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x363424` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000568, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x363428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 351 | `0x363428` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x363428` | **PTRADD** | `(unique, 0x100011e8, 8)` | `(unique, 0x10000580, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x363428` | **PTRSUB** | `(unique, 0x100011f0, 8)` | `(unique, 0x100011e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x363428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x36342c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5008, 8)` | Store value to memory address |
| 356 | `0x36342c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020d8, 8), (register, 0x5000, 8)` | Store value to memory address |
| 357 | `0x36342c` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x36342c` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x36342c` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x36342c` | **PTRADD** | `(unique, 0x10001200, 8)` | `(unique, 0x10000590, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x36342c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10001200, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x36342c` | **PTRADD** | `(unique, 0x10001210, 8)` | `(unique, 0x100005a8, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x36342c` | **PTRSUB** | `(unique, 0x10001218, 8)` | `(unique, 0x10001210, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x36342c` | **PTRSUB** | `(unique, 0x10001b98, 8)` | `(unique, 0x10001218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x36342c` | **INT_ADD** | `(unique, 0x100020d0, 8)` | `(unique, 0x100020c8, 8), (const, 0x8, 8)` | Integer addition |
| 366 | `0x36342c` | **CAST** | `(unique, 0x100020c8, 8)` | `(unique, 0x10001b98, 8)` | Type cast without changing bit representation |
| 367 | `0x36342c` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0x100020d0, 8)` | Type cast without changing bit representation |
| 368 | `0x36342c` | **CAST** | `(unique, 0x100020d8, 8)` | `(unique, 0x100005a0, 8)` | Type cast without changing bit representation |
| 369 | `0x363430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 370 | `0x363430` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x363430` | **PTRADD** | `(unique, 0x10001228, 8)` | `(unique, 0x100005b8, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x363430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001228, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x363434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001238, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 374 | `0x363434` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x363434` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x363434` | **PTRSUB** | `(unique, 0x10001238, 8)` | `(unique, 0x100005d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x363434` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005c8, 8), (const, 0xd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x363438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 379 | `0x363438` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x363438` | **PTRADD** | `(unique, 0x10001248, 8)` | `(unique, 0x100005e0, 8), (const, 0xd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x363438` | **PTRSUB** | `(unique, 0x10001250, 8)` | `(unique, 0x10001248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x363438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001250, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x36343c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (register, 0x5008, 8)` | Store value to memory address |
| 384 | `0x36343c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020f0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 385 | `0x36343c` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x36343c` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x36343c` | **PTRADD** | `(unique, 0x10001260, 8)` | `(unique, 0x100005f8, 8), (const, 0xd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x36343c` | **PTRSUB** | `(unique, 0x10001268, 8)` | `(unique, 0x10001260, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x36343c` | **PTRSUB** | `(unique, 0x10001bb0, 8)` | `(unique, 0x10001268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x36343c` | **INT_ADD** | `(unique, 0x100020e8, 8)` | `(unique, 0x100020e0, 8), (const, 0x8, 8)` | Integer addition |
| 391 | `0x36343c` | **CAST** | `(unique, 0x100020e0, 8)` | `(unique, 0x10001bb0, 8)` | Type cast without changing bit representation |
| 392 | `0x36343c` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0x100020e8, 8)` | Type cast without changing bit representation |
| 393 | `0x36343c` | **CAST** | `(unique, 0x100020f0, 8)` | `(unique, 0x100005f0, 8)` | Type cast without changing bit representation |
| 394 | `0x363440` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x363440` | **PTRADD** | `(unique, 0x10001278, 8)` | `(unique, 0x10000608, 8), (const, 0xf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x363440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001278, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x363444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 398 | `0x363444` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x363444` | **PTRADD** | `(unique, 0x10001288, 8)` | `(unique, 0x10000618, 8), (const, 0xd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x363444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001288, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x363448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001298, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 402 | `0x363448` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x363448` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x363448` | **PTRSUB** | `(unique, 0x10001298, 8)` | `(unique, 0x10000638, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x363448` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000628, 8), (const, 0xe, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x36344c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 407 | `0x36344c` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x36344c` | **PTRADD** | `(unique, 0x100012a8, 8)` | `(unique, 0x10000640, 8), (const, 0xe, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x36344c` | **PTRSUB** | `(unique, 0x100012b0, 8)` | `(unique, 0x100012a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x36344c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x363450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x5008, 8)` | Store value to memory address |
| 412 | `0x363450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002108, 8), (register, 0x5000, 8)` | Store value to memory address |
| 413 | `0x363450` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x363450` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x363450` | **PTRADD** | `(unique, 0x100012c0, 8)` | `(unique, 0x10000658, 8), (const, 0xe, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x363450` | **PTRSUB** | `(unique, 0x100012c8, 8)` | `(unique, 0x100012c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x363450` | **PTRSUB** | `(unique, 0x10001bc8, 8)` | `(unique, 0x100012c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x363450` | **INT_ADD** | `(unique, 0x10002100, 8)` | `(unique, 0x100020f8, 8), (const, 0x8, 8)` | Integer addition |
| 419 | `0x363450` | **CAST** | `(unique, 0x100020f8, 8)` | `(unique, 0x10001bc8, 8)` | Type cast without changing bit representation |
| 420 | `0x363450` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0x10002100, 8)` | Type cast without changing bit representation |
| 421 | `0x363450` | **CAST** | `(unique, 0x10002108, 8)` | `(unique, 0x10000650, 8)` | Type cast without changing bit representation |
| 422 | `0x363454` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x363454` | **PTRADD** | `(unique, 0x100012d8, 8)` | `(unique, 0x10000668, 8), (const, 0x11, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x363454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100012d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x363458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 426 | `0x363458` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x363458` | **PTRADD** | `(unique, 0x100012e8, 8)` | `(unique, 0x10000678, 8), (const, 0xe, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x363458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x36345c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012f8, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 430 | `0x36345c` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x36345c` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x36345c` | **PTRSUB** | `(unique, 0x100012f8, 8)` | `(unique, 0x10000698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x36345c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000688, 8), (const, 0xf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x363460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 435 | `0x363460` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x363460` | **PTRADD** | `(unique, 0x10001308, 8)` | `(unique, 0x100006a0, 8), (const, 0xf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x363460` | **PTRSUB** | `(unique, 0x10001310, 8)` | `(unique, 0x10001308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x363460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001310, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x363464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5008, 8)` | Store value to memory address |
| 440 | `0x363464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002120, 8), (register, 0x5000, 8)` | Store value to memory address |
| 441 | `0x363464` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x363464` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x363464` | **PTRADD** | `(unique, 0x10001320, 8)` | `(unique, 0x100006b8, 8), (const, 0xf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x363464` | **PTRSUB** | `(unique, 0x10001328, 8)` | `(unique, 0x10001320, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x363464` | **PTRSUB** | `(unique, 0x10001be0, 8)` | `(unique, 0x10001328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x363464` | **INT_ADD** | `(unique, 0x10002118, 8)` | `(unique, 0x10002110, 8), (const, 0x8, 8)` | Integer addition |
| 447 | `0x363464` | **CAST** | `(unique, 0x10002110, 8)` | `(unique, 0x10001be0, 8)` | Type cast without changing bit representation |
| 448 | `0x363464` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0x10002118, 8)` | Type cast without changing bit representation |
| 449 | `0x363464` | **CAST** | `(unique, 0x10002120, 8)` | `(unique, 0x100006b0, 8)` | Type cast without changing bit representation |
| 450 | `0x363468` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x363468` | **PTRADD** | `(unique, 0x10001338, 8)` | `(unique, 0x100006c8, 8), (const, 0x12, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x363468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001338, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x36346c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 454 | `0x36346c` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x36346c` | **PTRADD** | `(unique, 0x10001348, 8)` | `(unique, 0x100006d8, 8), (const, 0xf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x36346c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001348, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x363470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001358, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 458 | `0x363470` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x363470` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x363470` | **PTRSUB** | `(unique, 0x10001358, 8)` | `(unique, 0x100006f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x363470` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006e8, 8), (const, 0x10, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x363474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 463 | `0x363474` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x363474` | **PTRADD** | `(unique, 0x10001368, 8)` | `(unique, 0x10000700, 8), (const, 0x10, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x363474` | **PTRSUB** | `(unique, 0x10001370, 8)` | `(unique, 0x10001368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x363474` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001370, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x363478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5008, 8)` | Store value to memory address |
| 468 | `0x363478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002138, 8), (register, 0x5000, 8)` | Store value to memory address |
| 469 | `0x363478` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x363478` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x363478` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x363478` | **PTRADD** | `(unique, 0x10001380, 8)` | `(unique, 0x10000710, 8), (const, 0x10, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x363478` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10001380, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x363478` | **PTRADD** | `(unique, 0x10001390, 8)` | `(unique, 0x10000728, 8), (const, 0x10, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x363478` | **PTRSUB** | `(unique, 0x10001398, 8)` | `(unique, 0x10001390, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x363478` | **PTRSUB** | `(unique, 0x10001bf8, 8)` | `(unique, 0x10001398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x363478` | **INT_ADD** | `(unique, 0x10002130, 8)` | `(unique, 0x10002128, 8), (const, 0x8, 8)` | Integer addition |
| 478 | `0x363478` | **CAST** | `(unique, 0x10002128, 8)` | `(unique, 0x10001bf8, 8)` | Type cast without changing bit representation |
| 479 | `0x363478` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0x10002130, 8)` | Type cast without changing bit representation |
| 480 | `0x363478` | **CAST** | `(unique, 0x10002138, 8)` | `(unique, 0x10000720, 8)` | Type cast without changing bit representation |
| 481 | `0x36347c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 482 | `0x36347c` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x36347c` | **PTRADD** | `(unique, 0x100013a8, 8)` | `(unique, 0x10000738, 8), (const, 0x10, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x36347c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x363480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013b8, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 486 | `0x363480` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x363480` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x363480` | **PTRSUB** | `(unique, 0x100013b8, 8)` | `(unique, 0x10000758, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x363480` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000748, 8), (const, 0x11, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x363484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 491 | `0x363484` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x363484` | **PTRADD** | `(unique, 0x100013c8, 8)` | `(unique, 0x10000760, 8), (const, 0x11, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x363484` | **PTRSUB** | `(unique, 0x100013d0, 8)` | `(unique, 0x100013c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x363484` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x363488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5008, 8)` | Store value to memory address |
| 496 | `0x363488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002150, 8), (register, 0x5000, 8)` | Store value to memory address |
| 497 | `0x363488` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x363488` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x363488` | **PTRADD** | `(unique, 0x100013e0, 8)` | `(unique, 0x10000778, 8), (const, 0x11, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x363488` | **PTRSUB** | `(unique, 0x100013e8, 8)` | `(unique, 0x100013e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x363488` | **PTRSUB** | `(unique, 0x10001c10, 8)` | `(unique, 0x100013e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x363488` | **INT_ADD** | `(unique, 0x10002148, 8)` | `(unique, 0x10002140, 8), (const, 0x8, 8)` | Integer addition |
| 503 | `0x363488` | **CAST** | `(unique, 0x10002140, 8)` | `(unique, 0x10001c10, 8)` | Type cast without changing bit representation |
| 504 | `0x363488` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0x10002148, 8)` | Type cast without changing bit representation |
| 505 | `0x363488` | **CAST** | `(unique, 0x10002150, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 506 | `0x36348c` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x36348c` | **PTRADD** | `(unique, 0x100013f8, 8)` | `(unique, 0x10000788, 8), (const, 0x13, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x36348c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x363490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 510 | `0x363490` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x363490` | **PTRADD** | `(unique, 0x10001408, 8)` | `(unique, 0x10000798, 8), (const, 0x11, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x363490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001408, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x363494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001418, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 514 | `0x363494` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x363494` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x363494` | **PTRSUB** | `(unique, 0x10001418, 8)` | `(unique, 0x100007b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x363494` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007a8, 8), (const, 0x12, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x363498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 519 | `0x363498` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x363498` | **PTRADD** | `(unique, 0x10001428, 8)` | `(unique, 0x100007c0, 8), (const, 0x12, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x363498` | **PTRSUB** | `(unique, 0x10001430, 8)` | `(unique, 0x10001428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x363498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001430, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x36349c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5008, 8)` | Store value to memory address |
| 524 | `0x36349c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002168, 8), (register, 0x5000, 8)` | Store value to memory address |
| 525 | `0x36349c` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x36349c` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x36349c` | **PTRADD** | `(unique, 0x10001440, 8)` | `(unique, 0x100007d8, 8), (const, 0x12, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x36349c` | **PTRSUB** | `(unique, 0x10001448, 8)` | `(unique, 0x10001440, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x36349c` | **PTRSUB** | `(unique, 0x10001c28, 8)` | `(unique, 0x10001448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x36349c` | **INT_ADD** | `(unique, 0x10002160, 8)` | `(unique, 0x10002158, 8), (const, 0x8, 8)` | Integer addition |
| 531 | `0x36349c` | **CAST** | `(unique, 0x10002158, 8)` | `(unique, 0x10001c28, 8)` | Type cast without changing bit representation |
| 532 | `0x36349c` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0x10002160, 8)` | Type cast without changing bit representation |
| 533 | `0x36349c` | **CAST** | `(unique, 0x10002168, 8)` | `(unique, 0x100007d0, 8)` | Type cast without changing bit representation |
| 534 | `0x3634a0` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x3634a0` | **PTRADD** | `(unique, 0x10001458, 8)` | `(unique, 0x100007e8, 8), (const, 0x15, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x3634a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001458, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x3634a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 538 | `0x3634a4` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x3634a4` | **PTRADD** | `(unique, 0x10001468, 8)` | `(unique, 0x100007f8, 8), (const, 0x12, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x3634a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001468, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x3634a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001478, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 542 | `0x3634a8` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x3634a8` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x3634a8` | **PTRSUB** | `(unique, 0x10001478, 8)` | `(unique, 0x10000818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x3634a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000808, 8), (const, 0x13, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x3634ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 547 | `0x3634ac` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x3634ac` | **PTRADD** | `(unique, 0x10001488, 8)` | `(unique, 0x10000820, 8), (const, 0x13, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x3634ac` | **PTRSUB** | `(unique, 0x10001490, 8)` | `(unique, 0x10001488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x3634ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001490, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x3634b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (register, 0x5008, 8)` | Store value to memory address |
| 552 | `0x3634b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002180, 8), (register, 0x5000, 8)` | Store value to memory address |
| 553 | `0x3634b0` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x3634b0` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x3634b0` | **PTRADD** | `(unique, 0x100014a0, 8)` | `(unique, 0x10000838, 8), (const, 0x13, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x3634b0` | **PTRSUB** | `(unique, 0x100014a8, 8)` | `(unique, 0x100014a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x3634b0` | **PTRSUB** | `(unique, 0x10001c40, 8)` | `(unique, 0x100014a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x3634b0` | **INT_ADD** | `(unique, 0x10002178, 8)` | `(unique, 0x10002170, 8), (const, 0x8, 8)` | Integer addition |
| 559 | `0x3634b0` | **CAST** | `(unique, 0x10002170, 8)` | `(unique, 0x10001c40, 8)` | Type cast without changing bit representation |
| 560 | `0x3634b0` | **CAST** | `(unique, 0x10000098, 8)` | `(unique, 0x10002178, 8)` | Type cast without changing bit representation |
| 561 | `0x3634b0` | **CAST** | `(unique, 0x10002180, 8)` | `(unique, 0x10000830, 8)` | Type cast without changing bit representation |
| 562 | `0x3634b4` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x3634b4` | **PTRADD** | `(unique, 0x100014b8, 8)` | `(unique, 0x10000848, 8), (const, 0x16, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x3634b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100014b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x3634b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 566 | `0x3634b8` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x3634b8` | **PTRADD** | `(unique, 0x100014c8, 8)` | `(unique, 0x10000858, 8), (const, 0x13, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x3634b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x3634bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014d8, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 570 | `0x3634bc` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x3634bc` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x3634bc` | **PTRSUB** | `(unique, 0x100014d8, 8)` | `(unique, 0x10000878, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x3634bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000868, 8), (const, 0x14, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x3634c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 575 | `0x3634c0` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x3634c0` | **PTRADD** | `(unique, 0x100014e8, 8)` | `(unique, 0x10000880, 8), (const, 0x14, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x3634c0` | **PTRSUB** | `(unique, 0x100014f0, 8)` | `(unique, 0x100014e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x3634c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x3634c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 580 | `0x3634c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002198, 8), (register, 0x5000, 8)` | Store value to memory address |
| 581 | `0x3634c4` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x3634c4` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x3634c4` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x3634c4` | **PTRADD** | `(unique, 0x10001500, 8)` | `(unique, 0x10000890, 8), (const, 0x14, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x3634c4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10001500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x3634c4` | **PTRADD** | `(unique, 0x10001510, 8)` | `(unique, 0x100008a8, 8), (const, 0x14, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x3634c4` | **PTRSUB** | `(unique, 0x10001518, 8)` | `(unique, 0x10001510, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x3634c4` | **PTRSUB** | `(unique, 0x10001c58, 8)` | `(unique, 0x10001518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x3634c4` | **INT_ADD** | `(unique, 0x10002190, 8)` | `(unique, 0x10002188, 8), (const, 0x8, 8)` | Integer addition |
| 590 | `0x3634c4` | **CAST** | `(unique, 0x10002188, 8)` | `(unique, 0x10001c58, 8)` | Type cast without changing bit representation |
| 591 | `0x3634c4` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10002190, 8)` | Type cast without changing bit representation |
| 592 | `0x3634c4` | **CAST** | `(unique, 0x10002198, 8)` | `(unique, 0x100008a0, 8)` | Type cast without changing bit representation |
| 593 | `0x3634c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 594 | `0x3634c8` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x3634c8` | **PTRADD** | `(unique, 0x10001528, 8)` | `(unique, 0x100008b8, 8), (const, 0x14, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x3634c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001528, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x3634cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001538, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 598 | `0x3634cc` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x3634cc` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x3634cc` | **PTRSUB** | `(unique, 0x10001538, 8)` | `(unique, 0x100008d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x3634cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008c8, 8), (const, 0x15, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x3634d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 603 | `0x3634d0` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x3634d0` | **PTRADD** | `(unique, 0x10001548, 8)` | `(unique, 0x100008e0, 8), (const, 0x15, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x3634d0` | **PTRSUB** | `(unique, 0x10001550, 8)` | `(unique, 0x10001548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x3634d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001550, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x3634d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 608 | `0x3634d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021b0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 609 | `0x3634d4` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x3634d4` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x3634d4` | **PTRADD** | `(unique, 0x10001560, 8)` | `(unique, 0x100008f8, 8), (const, 0x15, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x3634d4` | **PTRSUB** | `(unique, 0x10001568, 8)` | `(unique, 0x10001560, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x3634d4` | **PTRSUB** | `(unique, 0x10001c70, 8)` | `(unique, 0x10001568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x3634d4` | **INT_ADD** | `(unique, 0x100021a8, 8)` | `(unique, 0x100021a0, 8), (const, 0x8, 8)` | Integer addition |
| 615 | `0x3634d4` | **CAST** | `(unique, 0x100021a0, 8)` | `(unique, 0x10001c70, 8)` | Type cast without changing bit representation |
| 616 | `0x3634d4` | **CAST** | `(unique, 0x100000a8, 8)` | `(unique, 0x100021a8, 8)` | Type cast without changing bit representation |
| 617 | `0x3634d4` | **CAST** | `(unique, 0x100021b0, 8)` | `(unique, 0x100008f0, 8)` | Type cast without changing bit representation |
| 618 | `0x3634d8` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x3634d8` | **PTRADD** | `(unique, 0x10001578, 8)` | `(unique, 0x10000908, 8), (const, 0x17, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x3634d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001578, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x3634dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 622 | `0x3634dc` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x3634dc` | **PTRADD** | `(unique, 0x10001588, 8)` | `(unique, 0x10000918, 8), (const, 0x15, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x3634dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001588, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x3634e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001598, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 626 | `0x3634e0` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x3634e0` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x3634e0` | **PTRSUB** | `(unique, 0x10001598, 8)` | `(unique, 0x10000938, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x3634e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000928, 8), (const, 0x16, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x3634e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 631 | `0x3634e4` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x3634e4` | **PTRADD** | `(unique, 0x100015a8, 8)` | `(unique, 0x10000940, 8), (const, 0x16, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x3634e4` | **PTRSUB** | `(unique, 0x100015b0, 8)` | `(unique, 0x100015a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x3634e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100015b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x3634e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 636 | `0x3634e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021c8, 8), (register, 0x5000, 8)` | Store value to memory address |
| 637 | `0x3634e8` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x3634e8` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x3634e8` | **PTRADD** | `(unique, 0x100015c0, 8)` | `(unique, 0x10000958, 8), (const, 0x16, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x3634e8` | **PTRSUB** | `(unique, 0x100015c8, 8)` | `(unique, 0x100015c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x3634e8` | **PTRSUB** | `(unique, 0x10001c88, 8)` | `(unique, 0x100015c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x3634e8` | **INT_ADD** | `(unique, 0x100021c0, 8)` | `(unique, 0x100021b8, 8), (const, 0x8, 8)` | Integer addition |
| 643 | `0x3634e8` | **CAST** | `(unique, 0x100021b8, 8)` | `(unique, 0x10001c88, 8)` | Type cast without changing bit representation |
| 644 | `0x3634e8` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0x100021c0, 8)` | Type cast without changing bit representation |
| 645 | `0x3634e8` | **CAST** | `(unique, 0x100021c8, 8)` | `(unique, 0x10000950, 8)` | Type cast without changing bit representation |
| 646 | `0x3634f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 647 | `0x3634f0` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x3634f0` | **PTRADD** | `(unique, 0x100015d8, 8)` | `(unique, 0x10000968, 8), (const, 0x16, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x3634f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x3634f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015e8, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 651 | `0x3634f4` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x3634f4` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x3634f4` | **PTRSUB** | `(unique, 0x100015e8, 8)` | `(unique, 0x10000988, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x3634f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000978, 8), (const, 0x17, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x3634f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 656 | `0x3634f8` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x3634f8` | **PTRADD** | `(unique, 0x100015f8, 8)` | `(unique, 0x10000990, 8), (const, 0x17, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x3634f8` | **PTRSUB** | `(unique, 0x10001600, 8)` | `(unique, 0x100015f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x3634f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001600, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x3634fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 661 | `0x3634fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021e0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 662 | `0x3634fc` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x3634fc` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x3634fc` | **PTRADD** | `(unique, 0x10001610, 8)` | `(unique, 0x100009a8, 8), (const, 0x17, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x3634fc` | **PTRSUB** | `(unique, 0x10001618, 8)` | `(unique, 0x10001610, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x3634fc` | **PTRSUB** | `(unique, 0x10001ca0, 8)` | `(unique, 0x10001618, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x3634fc` | **INT_ADD** | `(unique, 0x100021d8, 8)` | `(unique, 0x100021d0, 8), (const, 0x8, 8)` | Integer addition |
| 668 | `0x3634fc` | **CAST** | `(unique, 0x100021d0, 8)` | `(unique, 0x10001ca0, 8)` | Type cast without changing bit representation |
| 669 | `0x3634fc` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0x100021d8, 8)` | Type cast without changing bit representation |
| 670 | `0x3634fc` | **CAST** | `(unique, 0x100021e0, 8)` | `(unique, 0x100009a0, 8)` | Type cast without changing bit representation |
| 671 | `0x363500` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x363500` | **PTRSUB** | `(unique, 0x10001628, 8)` | `(unique, 0x100009b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x363500` | **PTRSUB** | `(unique, 0x10001cb0, 8)` | `(unique, 0x10001628, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x363500` | **INT_ADD** | `(unique, 0x100021f0, 8)` | `(unique, 0x100021e8, 8), (const, 0x4, 8)` | Integer addition |
| 675 | `0x363500` | **CAST** | `(unique, 0x100021e8, 8)` | `(unique, 0x10001cb0, 8)` | Type cast without changing bit representation |
| 676 | `0x363500` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100021f0, 8)` | Type cast without changing bit representation |
| 677 | `0x363504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 678 | `0x363504` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x363504` | **PTRADD** | `(unique, 0x10001638, 8)` | `(unique, 0x100009c8, 8), (const, 0x17, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x363504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001638, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x363508` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x363508` | **PTRSUB** | `(unique, 0x10001648, 8)` | `(unique, 0x100009d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x363508` | **PTRSUB** | `(unique, 0x10001cc0, 8)` | `(unique, 0x10001648, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x363508` | **INT_ADD** | `(unique, 0x10002200, 8)` | `(unique, 0x100021f8, 8), (const, 0xc, 8)` | Integer addition |
| 685 | `0x363508` | **CAST** | `(unique, 0x100021f8, 8)` | `(unique, 0x10001cc0, 8)` | Type cast without changing bit representation |
| 686 | `0x363508` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002200, 8)` | Type cast without changing bit representation |
| 687 | `0x36350c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001658, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 688 | `0x36350c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x36350c` | **PTRSUB** | `(unique, 0x100009f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x36350c` | **PTRSUB** | `(unique, 0x10001658, 8)` | `(unique, 0x100009f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x363510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 692 | `0x363510` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x363510` | **PTRSUB** | `(unique, 0x10001660, 8)` | `(unique, 0x100009f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x363510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001660, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x363514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002208, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 696 | `0x363514` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x363514` | **PTRSUB** | `(unique, 0x10000a18, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x363514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a08, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x363514` | **PTRSUB** | `(unique, 0x10002208, 8)` | `(unique, 0x10000a18, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 700 | `0x363518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 701 | `0x36351c` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x36351c` | **PTRSUB** | `(unique, 0x10001678, 8)` | `(unique, 0x10000a20, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x36351c` | **PTRSUB** | `(unique, 0x10001cd8, 8)` | `(unique, 0x10001678, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x36351c` | **INT_ADD** | `(unique, 0x10002218, 8)` | `(unique, 0x10002210, 8), (const, 0x2c, 8)` | Integer addition |
| 705 | `0x36351c` | **CAST** | `(unique, 0x10002210, 8)` | `(unique, 0x10001cd8, 8)` | Type cast without changing bit representation |
| 706 | `0x36351c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002218, 8)` | Type cast without changing bit representation |
| 707 | `0x363520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 708 | `0x363524` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x363524` | **PTRSUB** | `(unique, 0x10001688, 8)` | `(unique, 0x10000a30, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x363524` | **PTRSUB** | `(unique, 0x10001ce8, 8)` | `(unique, 0x10001688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x363524` | **INT_ADD** | `(unique, 0x10002228, 8)` | `(unique, 0x10002220, 8), (const, 0x34, 8)` | Integer addition |
| 712 | `0x363524` | **CAST** | `(unique, 0x10002220, 8)` | `(unique, 0x10001ce8, 8)` | Type cast without changing bit representation |
| 713 | `0x363524` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002228, 8)` | Type cast without changing bit representation |
| 714 | `0x363528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 715 | `0x363528` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x363528` | **PTRSUB** | `(unique, 0x10001698, 8)` | `(unique, 0x10000a40, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x363528` | **PTRSUB** | `(unique, 0x10001cf8, 8)` | `(unique, 0x10001698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x363528` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002230, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x363528` | **PTRSUB** | `(unique, 0x10002230, 8)` | `(unique, 0x10001cf8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 720 | `0x36352c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 721 | `0x36352c` | **PTRSUB** | `(unique, 0x10000a50, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x36352c` | **PTRSUB** | `(unique, 0x100016a8, 8)` | `(unique, 0x10000a50, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x36352c` | **PTRSUB** | `(unique, 0x10001d08, 8)` | `(unique, 0x100016a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x36352c` | **INT_ADD** | `(unique, 0x10002240, 8)` | `(unique, 0x10002238, 8), (const, 0x18, 8)` | Integer addition |
| 725 | `0x36352c` | **CAST** | `(unique, 0x10002238, 8)` | `(unique, 0x10001d08, 8)` | Type cast without changing bit representation |
| 726 | `0x36352c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002240, 8)` | Type cast without changing bit representation |
| 727 | `0x363530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 728 | `0x363530` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x363530` | **PTRSUB** | `(unique, 0x100016b8, 8)` | `(unique, 0x10000a60, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x363530` | **PTRSUB** | `(unique, 0x10001d18, 8)` | `(unique, 0x100016b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x363530` | **INT_ADD** | `(unique, 0x10002250, 8)` | `(unique, 0x10002248, 8), (const, 0x20, 8)` | Integer addition |
| 732 | `0x363530` | **CAST** | `(unique, 0x10002248, 8)` | `(unique, 0x10001d18, 8)` | Type cast without changing bit representation |
| 733 | `0x363530` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002250, 8)` | Type cast without changing bit representation |
| 734 | `0x363534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 735 | `0x363534` | **PTRSUB** | `(unique, 0x10000a70, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x363534` | **PTRSUB** | `(unique, 0x100016c8, 8)` | `(unique, 0x10000a70, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x363534` | **PTRSUB** | `(unique, 0x10001d28, 8)` | `(unique, 0x100016c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x363534` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002258, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 739 | `0x363534` | **PTRSUB** | `(unique, 0x10002258, 8)` | `(unique, 0x10001d28, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 740 | `0x363538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 741 | `0x36353c` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x36353c` | **PTRADD** | `(unique, 0x100016d8, 8)` | `(unique, 0x10000a80, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x36353c` | **PTRSUB** | `(unique, 0x100016e0, 8)` | `(unique, 0x100016d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x36353c` | **PTRSUB** | `(unique, 0x10001d38, 8)` | `(unique, 0x100016e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x36353c` | **INT_ADD** | `(unique, 0x10002268, 8)` | `(unique, 0x10002260, 8), (const, 0x18, 8)` | Integer addition |
| 746 | `0x36353c` | **CAST** | `(unique, 0x10002260, 8)` | `(unique, 0x10001d38, 8)` | Type cast without changing bit representation |
| 747 | `0x36353c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002268, 8)` | Type cast without changing bit representation |
| 748 | `0x363540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 749 | `0x363544` | **PTRSUB** | `(unique, 0x10000a90, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x363544` | **PTRADD** | `(unique, 0x100016f0, 8)` | `(unique, 0x10000a90, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x363544` | **PTRSUB** | `(unique, 0x100016f8, 8)` | `(unique, 0x100016f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x363544` | **PTRSUB** | `(unique, 0x10001d48, 8)` | `(unique, 0x100016f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x363544` | **INT_ADD** | `(unique, 0x10002278, 8)` | `(unique, 0x10002270, 8), (const, 0x20, 8)` | Integer addition |
| 754 | `0x363544` | **CAST** | `(unique, 0x10002270, 8)` | `(unique, 0x10001d48, 8)` | Type cast without changing bit representation |
| 755 | `0x363544` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002278, 8)` | Type cast without changing bit representation |
| 756 | `0x363548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 757 | `0x363548` | **PTRSUB** | `(unique, 0x10000aa0, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x363548` | **PTRSUB** | `(unique, 0x10001708, 8)` | `(unique, 0x10000aa0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x363548` | **PTRSUB** | `(unique, 0x10001d58, 8)` | `(unique, 0x10001708, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x363548` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002280, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x363548` | **PTRSUB** | `(unique, 0x10002280, 8)` | `(unique, 0x10001d58, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 762 | `0x36354c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 763 | `0x36354c` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x36354c` | **PTRSUB** | `(unique, 0x10001718, 8)` | `(unique, 0x10000ab0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x36354c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001718, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x363550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001728, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 767 | `0x363550` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x363550` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x363550` | **PTRSUB** | `(unique, 0x10001728, 8)` | `(unique, 0x10000ad0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x363550` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac0, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x363554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 772 | `0x363554` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x363554` | **PTRADD** | `(unique, 0x10001738, 8)` | `(unique, 0x10000ad8, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 774 | `0x363554` | **PTRSUB** | `(unique, 0x10001740, 8)` | `(unique, 0x10001738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x363554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001740, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x363558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002288, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 777 | `0x363558` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x363558` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x363558` | **PTRADD** | `(unique, 0x10001750, 8)` | `(unique, 0x10000ae8, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 780 | `0x363558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001750, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x363558` | **PTRSUB** | `(unique, 0x10002288, 8)` | `(unique, 0x10000af8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 782 | `0x36355c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 783 | `0x36355c` | **PTRSUB** | `(unique, 0x10000b00, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x36355c` | **PTRADD** | `(unique, 0x10001760, 8)` | `(unique, 0x10000b00, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x36355c` | **PTRSUB** | `(unique, 0x10001768, 8)` | `(unique, 0x10001760, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x36355c` | **PTRSUB** | `(unique, 0x10001d78, 8)` | `(unique, 0x10001768, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x36355c` | **INT_ADD** | `(unique, 0x10002298, 8)` | `(unique, 0x10002290, 8), (const, 0xc, 8)` | Integer addition |
| 788 | `0x36355c` | **CAST** | `(unique, 0x10002290, 8)` | `(unique, 0x10001d78, 8)` | Type cast without changing bit representation |
| 789 | `0x36355c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002298, 8)` | Type cast without changing bit representation |
| 790 | `0x363560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 791 | `0x363560` | **PTRSUB** | `(unique, 0x10000b10, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x363560` | **PTRADD** | `(unique, 0x10001778, 8)` | `(unique, 0x10000b10, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 793 | `0x363560` | **PTRSUB** | `(unique, 0x10001780, 8)` | `(unique, 0x10001778, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x363560` | **PTRSUB** | `(unique, 0x10001d88, 8)` | `(unique, 0x10001780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x363560` | **INT_ADD** | `(unique, 0x100022a8, 8)` | `(unique, 0x100022a0, 8), (const, 0x4, 8)` | Integer addition |
| 796 | `0x363560` | **CAST** | `(unique, 0x100022a0, 8)` | `(unique, 0x10001d88, 8)` | Type cast without changing bit representation |
| 797 | `0x363560` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100022a8, 8)` | Type cast without changing bit representation |
| 798 | `0x363564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 799 | `0x363564` | **PTRSUB** | `(unique, 0x10000b20, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x363564` | **PTRADD** | `(unique, 0x10001790, 8)` | `(unique, 0x10000b20, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x363564` | **PTRSUB** | `(unique, 0x10001798, 8)` | `(unique, 0x10001790, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x363564` | **PTRSUB** | `(unique, 0x10001d98, 8)` | `(unique, 0x10001798, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x363564` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100022b0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x363564` | **PTRSUB** | `(unique, 0x100022b0, 8)` | `(unique, 0x10001d98, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 805 | `0x363568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 806 | `0x36356c` | **PTRSUB** | `(unique, 0x10000b30, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x36356c` | **PTRADD** | `(unique, 0x100017a8, 8)` | `(unique, 0x10000b30, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x36356c` | **PTRSUB** | `(unique, 0x100017b0, 8)` | `(unique, 0x100017a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x36356c` | **PTRSUB** | `(unique, 0x10001da8, 8)` | `(unique, 0x100017b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x36356c` | **INT_ADD** | `(unique, 0x100022c0, 8)` | `(unique, 0x100022b8, 8), (const, 0x4, 8)` | Integer addition |
| 811 | `0x36356c` | **CAST** | `(unique, 0x100022b8, 8)` | `(unique, 0x10001da8, 8)` | Type cast without changing bit representation |
| 812 | `0x36356c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100022c0, 8)` | Type cast without changing bit representation |
| 813 | `0x363570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 814 | `0x363574` | **PTRSUB** | `(unique, 0x10000b40, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x363574` | **PTRADD** | `(unique, 0x100017c0, 8)` | `(unique, 0x10000b40, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x363574` | **PTRSUB** | `(unique, 0x100017c8, 8)` | `(unique, 0x100017c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x363574` | **PTRSUB** | `(unique, 0x10001db8, 8)` | `(unique, 0x100017c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x363574` | **INT_ADD** | `(unique, 0x100022d0, 8)` | `(unique, 0x100022c8, 8), (const, 0xc, 8)` | Integer addition |
| 819 | `0x363574` | **CAST** | `(unique, 0x100022c8, 8)` | `(unique, 0x10001db8, 8)` | Type cast without changing bit representation |
| 820 | `0x363574` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100022d0, 8)` | Type cast without changing bit representation |
| 821 | `0x363578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 822 | `0x363578` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x363578` | **PTRADD** | `(unique, 0x100017d8, 8)` | `(unique, 0x10000b50, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x363578` | **PTRSUB** | `(unique, 0x100017e0, 8)` | `(unique, 0x100017d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x363578` | **PTRSUB** | `(unique, 0x10001dc8, 8)` | `(unique, 0x100017e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x363578` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100022d8, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 827 | `0x363578` | **PTRSUB** | `(unique, 0x100022d8, 8)` | `(unique, 0x10001dc8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 828 | `0x36357c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 829 | `0x36357c` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x36357c` | **PTRADD** | `(unique, 0x100017f0, 8)` | `(unique, 0x10000b60, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 831 | `0x36357c` | **PTRSUB** | `(unique, 0x100017f8, 8)` | `(unique, 0x100017f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x36357c` | **PTRSUB** | `(unique, 0x10001dd8, 8)` | `(unique, 0x100017f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x36357c` | **INT_ADD** | `(unique, 0x100022e8, 8)` | `(unique, 0x100022e0, 8), (const, 0x34, 8)` | Integer addition |
| 834 | `0x36357c` | **CAST** | `(unique, 0x100022e0, 8)` | `(unique, 0x10001dd8, 8)` | Type cast without changing bit representation |
| 835 | `0x36357c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100022e8, 8)` | Type cast without changing bit representation |
| 836 | `0x363580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 837 | `0x363580` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x363580` | **PTRADD** | `(unique, 0x10001808, 8)` | `(unique, 0x10000b70, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 839 | `0x363580` | **PTRSUB** | `(unique, 0x10001810, 8)` | `(unique, 0x10001808, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x363580` | **PTRSUB** | `(unique, 0x10001de8, 8)` | `(unique, 0x10001810, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x363580` | **INT_ADD** | `(unique, 0x100022f8, 8)` | `(unique, 0x100022f0, 8), (const, 0x2c, 8)` | Integer addition |
| 842 | `0x363580` | **CAST** | `(unique, 0x100022f0, 8)` | `(unique, 0x10001de8, 8)` | Type cast without changing bit representation |
| 843 | `0x363580` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100022f8, 8)` | Type cast without changing bit representation |
| 844 | `0x363584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 845 | `0x363584` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x363584` | **PTRADD** | `(unique, 0x10001820, 8)` | `(unique, 0x10000b80, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 847 | `0x363584` | **PTRSUB** | `(unique, 0x10001828, 8)` | `(unique, 0x10001820, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x363584` | **PTRSUB** | `(unique, 0x10001df8, 8)` | `(unique, 0x10001828, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x363584` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002300, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 850 | `0x363584` | **PTRSUB** | `(unique, 0x10002300, 8)` | `(unique, 0x10001df8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 851 | `0x363588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 852 | `0x363588` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x363588` | **PTRADD** | `(unique, 0x10001838, 8)` | `(unique, 0x10000b90, 8), (const, 0x1, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x363588` | **PTRSUB** | `(unique, 0x10001840, 8)` | `(unique, 0x10001838, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x363588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001840, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x36358c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001850, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 857 | `0x36358c` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x36358c` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x36358c` | **PTRSUB** | `(unique, 0x10001850, 8)` | `(unique, 0x10000bb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x36358c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ba0, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 861 | `0x363590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 862 | `0x363590` | **PTRSUB** | `(unique, 0x10000bb8, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x363590` | **PTRADD** | `(unique, 0x10001860, 8)` | `(unique, 0x10000bb8, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x363590` | **PTRSUB** | `(unique, 0x10001868, 8)` | `(unique, 0x10001860, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x363590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001868, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x363594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002308, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 867 | `0x363594` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x363594` | **PTRSUB** | `(unique, 0x10000bd8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x363594` | **PTRADD** | `(unique, 0x10001878, 8)` | `(unique, 0x10000bc8, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x363594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001878, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x363594` | **PTRSUB** | `(unique, 0x10002308, 8)` | `(unique, 0x10000bd8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 872 | `0x363598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 873 | `0x36359c` | **PTRSUB** | `(unique, 0x10000be0, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x36359c` | **PTRADD** | `(unique, 0x10001888, 8)` | `(unique, 0x10000be0, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x36359c` | **PTRSUB** | `(unique, 0x10001890, 8)` | `(unique, 0x10001888, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x36359c` | **PTRSUB** | `(unique, 0x10001e18, 8)` | `(unique, 0x10001890, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x36359c` | **INT_ADD** | `(unique, 0x10002318, 8)` | `(unique, 0x10002310, 8), (const, 0x2c, 8)` | Integer addition |
| 878 | `0x36359c` | **CAST** | `(unique, 0x10002310, 8)` | `(unique, 0x10001e18, 8)` | Type cast without changing bit representation |
| 879 | `0x36359c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002318, 8)` | Type cast without changing bit representation |
| 880 | `0x3635a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 881 | `0x3635a4` | **PTRSUB** | `(unique, 0x10000bf0, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x3635a4` | **PTRADD** | `(unique, 0x100018a0, 8)` | `(unique, 0x10000bf0, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 883 | `0x3635a4` | **PTRSUB** | `(unique, 0x100018a8, 8)` | `(unique, 0x100018a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x3635a4` | **PTRSUB** | `(unique, 0x10001e28, 8)` | `(unique, 0x100018a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x3635a4` | **INT_ADD** | `(unique, 0x10002328, 8)` | `(unique, 0x10002320, 8), (const, 0x34, 8)` | Integer addition |
| 886 | `0x3635a4` | **CAST** | `(unique, 0x10002320, 8)` | `(unique, 0x10001e28, 8)` | Type cast without changing bit representation |
| 887 | `0x3635a4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002328, 8)` | Type cast without changing bit representation |
| 888 | `0x3635a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 889 | `0x3635a8` | **PTRSUB** | `(unique, 0x10000c00, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x3635a8` | **PTRADD** | `(unique, 0x100018b8, 8)` | `(unique, 0x10000c00, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 891 | `0x3635a8` | **PTRSUB** | `(unique, 0x100018c0, 8)` | `(unique, 0x100018b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x3635a8` | **PTRSUB** | `(unique, 0x10001e38, 8)` | `(unique, 0x100018c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x3635a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002330, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 894 | `0x3635a8` | **PTRSUB** | `(unique, 0x10002330, 8)` | `(unique, 0x10001e38, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 895 | `0x3635ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 896 | `0x3635ac` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x3635ac` | **PTRADD** | `(unique, 0x100018d0, 8)` | `(unique, 0x10000c10, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 898 | `0x3635ac` | **PTRSUB** | `(unique, 0x100018d8, 8)` | `(unique, 0x100018d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x3635ac` | **PTRSUB** | `(unique, 0x10001e48, 8)` | `(unique, 0x100018d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x3635ac` | **INT_ADD** | `(unique, 0x10002340, 8)` | `(unique, 0x10002338, 8), (const, 0x18, 8)` | Integer addition |
| 901 | `0x3635ac` | **CAST** | `(unique, 0x10002338, 8)` | `(unique, 0x10001e48, 8)` | Type cast without changing bit representation |
| 902 | `0x3635ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002340, 8)` | Type cast without changing bit representation |
| 903 | `0x3635b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 904 | `0x3635b0` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x3635b0` | **PTRADD** | `(unique, 0x100018e8, 8)` | `(unique, 0x10000c20, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 906 | `0x3635b0` | **PTRSUB** | `(unique, 0x100018f0, 8)` | `(unique, 0x100018e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x3635b0` | **PTRSUB** | `(unique, 0x10001e58, 8)` | `(unique, 0x100018f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x3635b0` | **INT_ADD** | `(unique, 0x10002350, 8)` | `(unique, 0x10002348, 8), (const, 0x20, 8)` | Integer addition |
| 909 | `0x3635b0` | **CAST** | `(unique, 0x10002348, 8)` | `(unique, 0x10001e58, 8)` | Type cast without changing bit representation |
| 910 | `0x3635b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002350, 8)` | Type cast without changing bit representation |
| 911 | `0x3635b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 912 | `0x3635b4` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x3635b4` | **PTRADD** | `(unique, 0x10001900, 8)` | `(unique, 0x10000c30, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x3635b4` | **PTRSUB** | `(unique, 0x10001908, 8)` | `(unique, 0x10001900, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x3635b4` | **PTRSUB** | `(unique, 0x10001e68, 8)` | `(unique, 0x10001908, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x3635b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002358, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 917 | `0x3635b4` | **PTRSUB** | `(unique, 0x10002358, 8)` | `(unique, 0x10001e68, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 918 | `0x3635b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 919 | `0x3635bc` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x3635bc` | **PTRADD** | `(unique, 0x10001918, 8)` | `(unique, 0x10000c40, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 921 | `0x3635bc` | **PTRSUB** | `(unique, 0x10001920, 8)` | `(unique, 0x10001918, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x3635bc` | **PTRSUB** | `(unique, 0x10001e78, 8)` | `(unique, 0x10001920, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x3635bc` | **INT_ADD** | `(unique, 0x10002368, 8)` | `(unique, 0x10002360, 8), (const, 0x18, 8)` | Integer addition |
| 924 | `0x3635bc` | **CAST** | `(unique, 0x10002360, 8)` | `(unique, 0x10001e78, 8)` | Type cast without changing bit representation |
| 925 | `0x3635bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002368, 8)` | Type cast without changing bit representation |
| 926 | `0x3635c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 927 | `0x3635c4` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x3635c4` | **PTRADD** | `(unique, 0x10001930, 8)` | `(unique, 0x10000c50, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 929 | `0x3635c4` | **PTRSUB** | `(unique, 0x10001938, 8)` | `(unique, 0x10001930, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x3635c4` | **PTRSUB** | `(unique, 0x10001e88, 8)` | `(unique, 0x10001938, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x3635c4` | **INT_ADD** | `(unique, 0x10002378, 8)` | `(unique, 0x10002370, 8), (const, 0x20, 8)` | Integer addition |
| 932 | `0x3635c4` | **CAST** | `(unique, 0x10002370, 8)` | `(unique, 0x10001e88, 8)` | Type cast without changing bit representation |
| 933 | `0x3635c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002378, 8)` | Type cast without changing bit representation |
| 934 | `0x3635c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001948, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 935 | `0x3635c8` | **PTRSUB** | `(unique, 0x10000c60, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x3635c8` | **PTRSUB** | `(unique, 0x10000c70, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x3635c8` | **PTRSUB** | `(unique, 0x10001948, 8)` | `(unique, 0x10000c70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x3635c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c60, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 939 | `0x3635d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 940 | `0x3635d0` | **PTRSUB** | `(unique, 0x10000c78, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x3635d0` | **PTRADD** | `(unique, 0x10001958, 8)` | `(unique, 0x10000c78, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x3635d0` | **PTRSUB** | `(unique, 0x10001960, 8)` | `(unique, 0x10001958, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x3635d0` | **PTRSUB** | `(unique, 0x10001e98, 8)` | `(unique, 0x10001960, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x3635d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002380, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 945 | `0x3635d0` | **PTRSUB** | `(unique, 0x10002380, 8)` | `(unique, 0x10001e98, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 946 | `0x3635d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 947 | `0x3635d4` | **PTRSUB** | `(unique, 0x10000c88, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x3635d4` | **PTRADD** | `(unique, 0x10001970, 8)` | `(unique, 0x10000c88, 8), (const, 0x2, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 949 | `0x3635d4` | **PTRSUB** | `(unique, 0x10001978, 8)` | `(unique, 0x10001970, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x3635d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001978, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x3635d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 952 | `0x3635d8` | **PTRSUB** | `(unique, 0x10000c98, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x3635d8` | **PTRADD** | `(unique, 0x10001988, 8)` | `(unique, 0x10000c98, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 954 | `0x3635d8` | **PTRSUB** | `(unique, 0x10001990, 8)` | `(unique, 0x10001988, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x3635d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001990, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x3635dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002388, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 957 | `0x3635dc` | **PTRSUB** | `(unique, 0x10000ca8, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x3635dc` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x3635dc` | **PTRADD** | `(unique, 0x100019a0, 8)` | `(unique, 0x10000ca8, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x3635dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x3635dc` | **PTRSUB** | `(unique, 0x10002388, 8)` | `(unique, 0x10000cb8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 962 | `0x3635e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 963 | `0x3635e0` | **PTRSUB** | `(unique, 0x10000cc0, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x3635e0` | **PTRADD** | `(unique, 0x100019b0, 8)` | `(unique, 0x10000cc0, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 965 | `0x3635e0` | **PTRSUB** | `(unique, 0x100019b8, 8)` | `(unique, 0x100019b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x3635e0` | **PTRSUB** | `(unique, 0x10001eb8, 8)` | `(unique, 0x100019b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x3635e0` | **INT_ADD** | `(unique, 0x10002398, 8)` | `(unique, 0x10002390, 8), (const, 0xc, 8)` | Integer addition |
| 968 | `0x3635e0` | **CAST** | `(unique, 0x10002390, 8)` | `(unique, 0x10001eb8, 8)` | Type cast without changing bit representation |
| 969 | `0x3635e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002398, 8)` | Type cast without changing bit representation |
| 970 | `0x3635e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 971 | `0x3635e4` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x3635e4` | **PTRADD** | `(unique, 0x100019c8, 8)` | `(unique, 0x10000cd0, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 973 | `0x3635e4` | **PTRSUB** | `(unique, 0x100019d0, 8)` | `(unique, 0x100019c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x3635e4` | **PTRSUB** | `(unique, 0x10001ec8, 8)` | `(unique, 0x100019d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x3635e4` | **INT_ADD** | `(unique, 0x100023a8, 8)` | `(unique, 0x100023a0, 8), (const, 0x4, 8)` | Integer addition |
| 976 | `0x3635e4` | **CAST** | `(unique, 0x100023a0, 8)` | `(unique, 0x10001ec8, 8)` | Type cast without changing bit representation |
| 977 | `0x3635e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100023a8, 8)` | Type cast without changing bit representation |
| 978 | `0x3635e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 979 | `0x3635e8` | **PTRSUB** | `(unique, 0x10000ce0, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x3635e8` | **PTRADD** | `(unique, 0x100019e0, 8)` | `(unique, 0x10000ce0, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x3635e8` | **PTRSUB** | `(unique, 0x100019e8, 8)` | `(unique, 0x100019e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x3635e8` | **PTRSUB** | `(unique, 0x10001ed8, 8)` | `(unique, 0x100019e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x3635e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100023b0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 984 | `0x3635e8` | **PTRSUB** | `(unique, 0x100023b0, 8)` | `(unique, 0x10001ed8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 985 | `0x3635ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 986 | `0x3635f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 987 | `0x3635f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 988 | `0x3635f4` | **PTRSUB** | `(unique, 0x10000cf0, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x3635f4` | **PTRADD** | `(unique, 0x100019f8, 8)` | `(unique, 0x10000cf0, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 990 | `0x3635f4` | **PTRSUB** | `(unique, 0x10001a00, 8)` | `(unique, 0x100019f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x3635f4` | **PTRSUB** | `(unique, 0x10001ee8, 8)` | `(unique, 0x10001a00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x3635f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100023b8, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x3635f4` | **PTRSUB** | `(unique, 0x100023b8, 8)` | `(unique, 0x10001ee8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 994 | `0x3635f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 995 | `0x3635f8` | **PTRSUB** | `(unique, 0x10000d00, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x3635f8` | **PTRADD** | `(unique, 0x10001a10, 8)` | `(unique, 0x10000d00, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 997 | `0x3635f8` | **PTRSUB** | `(unique, 0x10001a18, 8)` | `(unique, 0x10001a10, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x3635f8` | **PTRSUB** | `(unique, 0x10001ef8, 8)` | `(unique, 0x10001a18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x3635f8` | **INT_ADD** | `(unique, 0x100023c8, 8)` | `(unique, 0x100023c0, 8), (const, 0x2c, 8)` | Integer addition |
| 1000 | `0x3635f8` | **CAST** | `(unique, 0x100023c0, 8)` | `(unique, 0x10001ef8, 8)` | Type cast without changing bit representation |
| 1001 | `0x3635f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100023c8, 8)` | Type cast without changing bit representation |
| 1002 | `0x3635fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1003 | `0x3635fc` | **PTRSUB** | `(unique, 0x10000d10, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x3635fc` | **PTRADD** | `(unique, 0x10001a28, 8)` | `(unique, 0x10000d10, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 1005 | `0x3635fc` | **PTRSUB** | `(unique, 0x10001a30, 8)` | `(unique, 0x10001a28, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x3635fc` | **PTRSUB** | `(unique, 0x10001f08, 8)` | `(unique, 0x10001a30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x3635fc` | **INT_ADD** | `(unique, 0x100023d8, 8)` | `(unique, 0x100023d0, 8), (const, 0x34, 8)` | Integer addition |
| 1008 | `0x3635fc` | **CAST** | `(unique, 0x100023d0, 8)` | `(unique, 0x10001f08, 8)` | Type cast without changing bit representation |
| 1009 | `0x3635fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100023d8, 8)` | Type cast without changing bit representation |
| 1010 | `0x363600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1011 | `0x363600` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x363600` | **PTRADD** | `(unique, 0x10001a40, 8)` | `(unique, 0x10000d20, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x363600` | **PTRSUB** | `(unique, 0x10001a48, 8)` | `(unique, 0x10001a40, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x363600` | **PTRSUB** | `(unique, 0x10001f18, 8)` | `(unique, 0x10001a48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x363600` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100023e0, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1016 | `0x363600` | **PTRSUB** | `(unique, 0x100023e0, 8)` | `(unique, 0x10001f18, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1017 | `0x363604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1018 | `0x363604` | **PTRSUB** | `(unique, 0x10000d30, 8)` | `(register, 0x4000, 8), (const, 0x2a8, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x363604` | **PTRADD** | `(unique, 0x10001a58, 8)` | `(unique, 0x10000d30, 8), (const, 0x3, 8), (const, 0x4c, 8)` | Pointer arithmetic with element-size scaling |
| 1020 | `0x363604` | **PTRSUB** | `(unique, 0x10001a60, 8)` | `(unique, 0x10001a58, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x363604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a60, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x363608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f90, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1023 | `0x363608` | **PTRSUB** | `(unique, 0x10001f90, 8)` | `(register, 0x4000, 8), (const, 0x3d8, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x363608` | **PTRSUB** | `(unique, 0x10001f98, 8)` | `(register, 0x4000, 8), (const, 0x3dc, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x363608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f98, 8), (const, 0x0, 4)` | Store value to memory address |
| 1026 | `0x36360c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1027 | `0x36360c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3e4, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x363610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1029 | `0x363610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x363614` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x5000, 8) | ? | — | 572 | 776 | 204 |
| this | (register, 0x4000, 8) | ? | — | 892 | 1878 | 986 |
| uVar3 | (register, 0x5008, 8) | ? | — | 571 | 800 | 229 |
| auVar2 | (register, 0x5000, 16) | ? | — | 10 | 800 | 790 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2Shader * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 230

## Decompiler AST

Nodes: 2064 | Edges: 2063

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x363350 | — |
| stmt_0 | StmtNode | call | 0x363360 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x36336c | 1 |
| expr_3 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36336c | 2 |
| expr_5 | ExprNode | (unique, 0x10000d58, 8) (unique, 0x100000c8, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_6 | StmtNode | assignment | 0x36336c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d58, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x363370 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d68, 8), (unique, 0x10001fa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x363370 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0x922160, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x363370 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x363370 | 7 |
| expr_15 | ExprNode | (unique, 0x10000d68, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x363370 | 8 |
| expr_17 | ExprNode | (unique, 0x10001fa0, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x363374 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x363374 | 10 |
| expr_21 | ExprNode | (unique, 0x10000d70, 8) (unique, 0x100000e0, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x363374 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d70, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x363378 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d80, 8), (const, 0xfffffffe, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x363378 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x363378 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x363378 | 15 |
| expr_31 | ExprNode | (unique, 0x10000d80, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x36337c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x36337c | 17 |
| expr_35 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36337c | 18 |
| expr_37 | ExprNode | (unique, 0x10000d88, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36337c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d88, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x363380 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5008, 8) | — | — |
| stmt_42 | StmtNode | store | 0x363380 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001fb8, 8), (register, 0x5000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x363380 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x363380 | 23 |
| expr_47 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x363380 | 24 |
| expr_49 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x363380 | 25 |
| expr_51 | ExprNode | (unique, 0x10000120, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x363380 | 26 |
| expr_53 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x363380 | 27 |
| expr_55 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x363380 | 28 |
| expr_57 | ExprNode | (unique, 0x10000da0, 8) (unique, 0x10000128, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x363380 | 29 |
| expr_59 | ExprNode | (unique, 0x10001a78, 8) (unique, 0x10000da0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x363380 | 30 |
| expr_61 | ExprNode | (unique, 0x10001fb0, 8) (unique, 0x10001fa8, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x363380 | 31 |
| expr_63 | ExprNode | (unique, 0x10001fa8, 8) (unique, 0x10001a78, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x363380 | 32 |
| expr_65 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10001fb0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x363380 | 33 |
| expr_67 | ExprNode | (unique, 0x10001fb8, 8) (unique, 0x10000120, 8) | — | — |
| stmt_68 | StmtNode | store | 0x363384 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | store | 0x363384 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000db0, 8), (const, 0xfffffffe, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x363384 | 36 |
| expr_73 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x363384 | 37 |
| expr_75 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x363384 | 38 |
| expr_77 | ExprNode | (unique, 0x10000158, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x363384 | 39 |
| expr_79 | ExprNode | (unique, 0x10000db0, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x363384 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000138, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x363384 | 41 |
| expr_83 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000148, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_84 | StmtNode | store | 0x363388 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x363388 | 43 |
| expr_87 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x363388 | 44 |
| expr_89 | ExprNode | (unique, 0x10000dc8, 8) (unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_90 | StmtNode | assignment | 0x363388 | 45 |
| expr_91 | ExprNode | (unique, 0x10000dd0, 8) (unique, 0x10000dc8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x363388 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000dd0, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x36338c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8) | — | — |
| stmt_96 | StmtNode | store | 0x36338c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001fd0, 8), (register, 0x5000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36338c | 49 |
| expr_99 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36338c | 50 |
| expr_101 | ExprNode | (unique, 0x10000180, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36338c | 51 |
| expr_103 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36338c | 52 |
| expr_105 | ExprNode | (unique, 0x10000de0, 8) (unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_106 | StmtNode | assignment | 0x36338c | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000de0, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36338c | 54 |
| expr_109 | ExprNode | (unique, 0x10000df0, 8) (unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_110 | StmtNode | assignment | 0x36338c | 55 |
| expr_111 | ExprNode | (unique, 0x10000df8, 8) (unique, 0x10000df0, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36338c | 56 |
| expr_113 | ExprNode | (unique, 0x10001a90, 8) (unique, 0x10000df8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x36338c | 57 |
| expr_115 | ExprNode | (unique, 0x10001fc8, 8) (unique, 0x10001fc0, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36338c | 58 |
| expr_117 | ExprNode | (unique, 0x10001fc0, 8) (unique, 0x10001a90, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36338c | 59 |
| expr_119 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10001fc8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x36338c | 60 |
| expr_121 | ExprNode | (unique, 0x10001fd0, 8) (unique, 0x10000180, 8) | — | — |
| stmt_122 | StmtNode | store | 0x363390 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | store | 0x363390 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e08, 8), (const, 0xfffffffe, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x363390 | 63 |
| expr_127 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x363390 | 64 |
| expr_129 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x363390 | 65 |
| expr_131 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x363390 | 66 |
| expr_133 | ExprNode | (unique, 0x10000e08, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x363390 | 67 |
| expr_135 | ExprNode | (unique, 0x10000e10, 8) (unique, 0x10000198, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_136 | StmtNode | assignment | 0x363390 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000e10, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x363390 | 69 |
| expr_139 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001a8, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_140 | StmtNode | store | 0x363394 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x363394 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x363394 | 72 |
| expr_145 | ExprNode | (unique, 0x10000e28, 8) (unique, 0x100001c0, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x363394 | 73 |
| expr_147 | ExprNode | (unique, 0x10000e30, 8) (unique, 0x10000e28, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x363394 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000e30, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | store | 0x363398 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5008, 8) | — | — |
| stmt_152 | StmtNode | store | 0x363398 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001fe8, 8), (register, 0x5000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x363398 | 77 |
| expr_155 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x363398 | 78 |
| expr_157 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x363398 | 79 |
| expr_159 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x363398 | 80 |
| expr_161 | ExprNode | (unique, 0x10000e40, 8) (unique, 0x100001d0, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x363398 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000e40, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x363398 | 82 |
| expr_165 | ExprNode | (unique, 0x10000e50, 8) (unique, 0x100001e8, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_166 | StmtNode | assignment | 0x363398 | 83 |
| expr_167 | ExprNode | (unique, 0x10000e58, 8) (unique, 0x10000e50, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x363398 | 84 |
| expr_169 | ExprNode | (unique, 0x10001aa8, 8) (unique, 0x10000e58, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x363398 | 85 |
| expr_171 | ExprNode | (unique, 0x10001fe0, 8) (unique, 0x10001fd8, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x363398 | 86 |
| expr_173 | ExprNode | (unique, 0x10001fd8, 8) (unique, 0x10001aa8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x363398 | 87 |
| expr_175 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10001fe0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x363398 | 88 |
| expr_177 | ExprNode | (unique, 0x10001fe8, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x36339c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | store | 0x36339c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e68, 8), (const, 0xfffffffe, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x36339c | 91 |
| expr_183 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x36339c | 92 |
| expr_185 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x36339c | 93 |
| expr_187 | ExprNode | (unique, 0x10000218, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x36339c | 94 |
| expr_189 | ExprNode | (unique, 0x10000e68, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x36339c | 95 |
| expr_191 | ExprNode | (unique, 0x10000e70, 8) (unique, 0x100001f8, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x36339c | 96 |
| expr_193 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000e70, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x36339c | 97 |
| expr_195 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000208, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_196 | StmtNode | store | 0x3633a0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3633a0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3633a0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000e88, 8) (unique, 0x10000220, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_202 | StmtNode | assignment | 0x3633a0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000e90, 8) (unique, 0x10000e88, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3633a0 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000e90, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3633a4 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5008, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3633a4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002000, 8), (register, 0x5000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3633a4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3633a4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000240, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3633a4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3633a4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000ea0, 8) (unique, 0x10000230, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_218 | StmtNode | assignment | 0x3633a4 | 109 |
| expr_219 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000ea0, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3633a4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000eb0, 8) (unique, 0x10000248, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_222 | StmtNode | assignment | 0x3633a4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000eb8, 8) (unique, 0x10000eb0, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3633a4 | 112 |
| expr_225 | ExprNode | (unique, 0x10001ac0, 8) (unique, 0x10000eb8, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3633a4 | 113 |
| expr_227 | ExprNode | (unique, 0x10001ff8, 8) (unique, 0x10001ff0, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3633a4 | 114 |
| expr_229 | ExprNode | (unique, 0x10001ff0, 8) (unique, 0x10001ac0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3633a4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10001ff8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3633a4 | 116 |
| expr_233 | ExprNode | (unique, 0x10002000, 8) (unique, 0x10000240, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3633a8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | — | — |
| stmt_236 | StmtNode | store | 0x3633a8 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ec8, 8), (const, 0xfffffffe, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3633a8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3633a8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3633a8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000278, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3633a8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000ec8, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3633a8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000ed0, 8) (unique, 0x10000258, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_248 | StmtNode | assignment | 0x3633a8 | 124 |
| expr_249 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000ed0, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3633a8 | 125 |
| expr_251 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000268, 8), (const, 0x4, 8), (const, 0x1c, 8) | — | — |
| stmt_252 | StmtNode | store | 0x3633ac | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3633ac | 127 |
| expr_255 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3633ac | 128 |
| expr_257 | ExprNode | (unique, 0x10000ee8, 8) (unique, 0x10000280, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_258 | StmtNode | assignment | 0x3633ac | 129 |
| expr_259 | ExprNode | (unique, 0x10000ef0, 8) (unique, 0x10000ee8, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3633ac | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000ef0, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | store | 0x3633b0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5008, 8) | — | — |
| stmt_264 | StmtNode | store | 0x3633b0 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002018, 8), (register, 0x5000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3633b0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3633b0 | 134 |
| expr_269 | ExprNode | (unique, 0x100002a0, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3633b0 | 135 |
| expr_271 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3633b0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000f00, 8) (unique, 0x10000290, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_274 | StmtNode | assignment | 0x3633b0 | 137 |
| expr_275 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000f00, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3633b0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000f10, 8) (unique, 0x100002a8, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_278 | StmtNode | assignment | 0x3633b0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000f18, 8) (unique, 0x10000f10, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3633b0 | 140 |
| expr_281 | ExprNode | (unique, 0x10001ad8, 8) (unique, 0x10000f18, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3633b0 | 141 |
| expr_283 | ExprNode | (unique, 0x10002010, 8) (unique, 0x10002008, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3633b0 | 142 |
| expr_285 | ExprNode | (unique, 0x10002008, 8) (unique, 0x10001ad8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3633b0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10002010, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3633b0 | 144 |
| expr_289 | ExprNode | (unique, 0x10002018, 8) (unique, 0x100002a0, 8) | — | — |
| stmt_290 | StmtNode | store | 0x3633b4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | — | — |
| stmt_292 | StmtNode | store | 0x3633b4 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f28, 8), (const, 0xfffffffe, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3633b4 | 147 |
| expr_295 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3633b4 | 148 |
| expr_297 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3633b4 | 149 |
| expr_299 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3633b4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000f28, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3633b4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000f30, 8) (unique, 0x100002b8, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_304 | StmtNode | assignment | 0x3633b4 | 152 |
| expr_305 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000f30, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3633b4 | 153 |
| expr_307 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x1c, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3633b8 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3633b8 | 155 |
| expr_311 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3633b8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000f48, 8) (unique, 0x100002e0, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_314 | StmtNode | assignment | 0x3633b8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000f50, 8) (unique, 0x10000f48, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3633b8 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f50, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | store | 0x3633bc | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5008, 8) | — | — |
| stmt_320 | StmtNode | store | 0x3633bc | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002030, 8), (register, 0x5000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3633bc | 161 |
| expr_323 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3633bc | 162 |
| expr_325 | ExprNode | (unique, 0x10000300, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3633bc | 163 |
| expr_327 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3633bc | 164 |
| expr_329 | ExprNode | (unique, 0x10000f60, 8) (unique, 0x100002f0, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_330 | StmtNode | assignment | 0x3633bc | 165 |
| expr_331 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000f60, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3633bc | 166 |
| expr_333 | ExprNode | (unique, 0x10000f70, 8) (unique, 0x10000308, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_334 | StmtNode | assignment | 0x3633bc | 167 |
| expr_335 | ExprNode | (unique, 0x10000f78, 8) (unique, 0x10000f70, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3633bc | 168 |
| expr_337 | ExprNode | (unique, 0x10001af0, 8) (unique, 0x10000f78, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3633bc | 169 |
| expr_339 | ExprNode | (unique, 0x10002028, 8) (unique, 0x10002020, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3633bc | 170 |
| expr_341 | ExprNode | (unique, 0x10002020, 8) (unique, 0x10001af0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3633bc | 171 |
| expr_343 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10002028, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3633bc | 172 |
| expr_345 | ExprNode | (unique, 0x10002030, 8) (unique, 0x10000300, 8) | — | — |
| stmt_346 | StmtNode | store | 0x3633c0 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | — | — |
| stmt_348 | StmtNode | store | 0x3633c0 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f88, 8), (const, 0xfffffffe, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3633c0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000318, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3633c0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3633c0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000338, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3633c0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000f88, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3633c0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000f90, 8) (unique, 0x10000318, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_360 | StmtNode | assignment | 0x3633c0 | 180 |
| expr_361 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000f90, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3633c0 | 181 |
| expr_363 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000328, 8), (const, 0x6, 8), (const, 0x1c, 8) | — | — |
| stmt_364 | StmtNode | store | 0x3633c4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3633c4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3633c4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000fa8, 8) (unique, 0x10000340, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_370 | StmtNode | assignment | 0x3633c4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000fb0, 8) (unique, 0x10000fa8, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3633c4 | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000fb0, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | store | 0x3633c8 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5008, 8) | — | — |
| stmt_376 | StmtNode | store | 0x3633c8 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002048, 8), (register, 0x5000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3633c8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3633c8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000360, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3633c8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000368, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3633c8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000fc0, 8) (unique, 0x10000350, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_386 | StmtNode | assignment | 0x3633c8 | 193 |
| expr_387 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000fc0, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3633c8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000fd0, 8) (unique, 0x10000368, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_390 | StmtNode | assignment | 0x3633c8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000fd8, 8) (unique, 0x10000fd0, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3633c8 | 196 |
| expr_393 | ExprNode | (unique, 0x10001b08, 8) (unique, 0x10000fd8, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3633c8 | 197 |
| expr_395 | ExprNode | (unique, 0x10002040, 8) (unique, 0x10002038, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3633c8 | 198 |
| expr_397 | ExprNode | (unique, 0x10002038, 8) (unique, 0x10001b08, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3633c8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10002040, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3633c8 | 200 |
| expr_401 | ExprNode | (unique, 0x10002048, 8) (unique, 0x10000360, 8) | — | — |
| stmt_402 | StmtNode | store | 0x3633cc | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | — | — |
| stmt_404 | StmtNode | store | 0x3633cc | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000fe8, 8), (const, 0xfffffffe, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3633cc | 203 |
| expr_407 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3633cc | 204 |
| expr_409 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3633cc | 205 |
| expr_411 | ExprNode | (unique, 0x10000398, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3633cc | 206 |
| expr_413 | ExprNode | (unique, 0x10000fe8, 8) (unique, 0x10000398, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3633cc | 207 |
| expr_415 | ExprNode | (unique, 0x10000ff0, 8) (unique, 0x10000378, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_416 | StmtNode | assignment | 0x3633cc | 208 |
| expr_417 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000ff0, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3633cc | 209 |
| expr_419 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000388, 8), (const, 0x7, 8), (const, 0x1c, 8) | — | — |
| stmt_420 | StmtNode | store | 0x3633d0 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x3633d0 | 211 |
| expr_423 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3633d0 | 212 |
| expr_425 | ExprNode | (unique, 0x10001008, 8) (unique, 0x100003a0, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_426 | StmtNode | assignment | 0x3633d0 | 213 |
| expr_427 | ExprNode | (unique, 0x10001010, 8) (unique, 0x10001008, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3633d0 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001010, 8), (const, 0x4, 8) | — | — |
| stmt_430 | StmtNode | store | 0x3633d4 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5008, 8) | — | — |
| stmt_432 | StmtNode | store | 0x3633d4 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002060, 8), (register, 0x5000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3633d4 | 217 |
| expr_435 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3633d4 | 218 |
| expr_437 | ExprNode | (unique, 0x100003c0, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3633d4 | 219 |
| expr_439 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3633d4 | 220 |
| expr_441 | ExprNode | (unique, 0x10001020, 8) (unique, 0x100003b0, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_442 | StmtNode | assignment | 0x3633d4 | 221 |
| expr_443 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10001020, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3633d4 | 222 |
| expr_445 | ExprNode | (unique, 0x10001030, 8) (unique, 0x100003c8, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_446 | StmtNode | assignment | 0x3633d4 | 223 |
| expr_447 | ExprNode | (unique, 0x10001038, 8) (unique, 0x10001030, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3633d4 | 224 |
| expr_449 | ExprNode | (unique, 0x10001b20, 8) (unique, 0x10001038, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3633d4 | 225 |
| expr_451 | ExprNode | (unique, 0x10002058, 8) (unique, 0x10002050, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3633d4 | 226 |
| expr_453 | ExprNode | (unique, 0x10002050, 8) (unique, 0x10001b20, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3633d4 | 227 |
| expr_455 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10002058, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3633d4 | 228 |
| expr_457 | ExprNode | (unique, 0x10002060, 8) (unique, 0x100003c0, 8) | — | — |
| stmt_458 | StmtNode | store | 0x3633d8 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | — | — |
| stmt_460 | StmtNode | store | 0x3633d8 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001048, 8), (const, 0xfffffffe, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3633d8 | 231 |
| expr_463 | ExprNode | (unique, 0x100003d8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3633d8 | 232 |
| expr_465 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3633d8 | 233 |
| expr_467 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3633d8 | 234 |
| expr_469 | ExprNode | (unique, 0x10001048, 8) (unique, 0x100003f8, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3633d8 | 235 |
| expr_471 | ExprNode | (unique, 0x10001050, 8) (unique, 0x100003d8, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_472 | StmtNode | assignment | 0x3633d8 | 236 |
| expr_473 | ExprNode | (unique, 0xef00, 8) (unique, 0x10001050, 8), (const, 0x18, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3633d8 | 237 |
| expr_475 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100003e8, 8), (const, 0x8, 8), (const, 0x1c, 8) | — | — |
| stmt_476 | StmtNode | store | 0x3633dc | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x3633dc | 239 |
| expr_479 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x3633dc | 240 |
| expr_481 | ExprNode | (unique, 0x10001068, 8) (unique, 0x10000400, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_482 | StmtNode | assignment | 0x3633dc | 241 |
| expr_483 | ExprNode | (unique, 0x10001070, 8) (unique, 0x10001068, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x3633dc | 242 |
| expr_485 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001070, 8), (const, 0x4, 8) | — | — |
| stmt_486 | StmtNode | store | 0x3633e0 | 243 |
| expr_487 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x5008, 8) | — | — |
| stmt_488 | StmtNode | store | 0x3633e0 | 244 |
| expr_489 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002078, 8), (register, 0x5000, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x3633e0 | 245 |
| expr_491 | ExprNode | (unique, 0x10000410, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x3633e0 | 246 |
| expr_493 | ExprNode | (unique, 0x10000420, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x3633e0 | 247 |
| expr_495 | ExprNode | (unique, 0x10000428, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x3633e0 | 248 |
| expr_497 | ExprNode | (unique, 0x10001080, 8) (unique, 0x10000410, 8), (const, 0x8, 8), (const, 0x1... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x363360 | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 1 | 0x36336c | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x36336c | (unique, 0x10000d58, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x9, 8), (const, 0x1c, 8)) | (unique, 0x10000d58, 8) | (unique, 0x100000c8, 8), (const, 0x9, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x36336c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000d58, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d58, 8), (const, 0x8, 8) | inferred |
| 4 | 0x363370 | *((unique, 0x10000d68, 8)) = (unique, 0x10001fa0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d68, 8), (unique, 0x10001fa0, 8) | exact |
| 5 | 0x363370 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0x922160, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0x922160, 8) | inferred |
| 6 | 0x363370 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x363370 | (unique, 0x10000d68, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000d68, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x363370 | (unique, 0x10001fa0, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x10001fa0, 8) | (unique, 0x100000c0, 8) | inferred |
| 9 | 0x363374 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x363374 | (unique, 0x10000d70, 8) = ptradd((unique, 0x100000e0, 8), (const, 0xa, 8), (const, 0x1c, 8)) | (unique, 0x10000d70, 8) | (unique, 0x100000e0, 8), (const, 0xa, 8), (const, 0x1c, 8) | inferred |
| 11 | 0x363374 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000d70, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d70, 8), (const, 0x8, 8) | inferred |
| 12 | 0x363378 | *((unique, 0x10000d80, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d80, 8), (const, 0xfffffffe, 4) | exact |
| 13 | 0x363378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x363378 | (unique, 0x100000f8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x363378 | (unique, 0x10000d80, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000d80, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x36337c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 17 | 0x36337c | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x36337c | (unique, 0x10000d88, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000d88, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 19 | 0x36337c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d88, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d88, 8), (const, 0x4, 8) | inferred |
| 20 | 0x363380 | *((unique, 0x10000000, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5008, 8) | exact |
| 21 | 0x363380 | *((unique, 0x10001fb8, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10001fb8, 8), (register, 0x5000, 8) | exact |
| 22 | 0x363380 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 23 | 0x363380 | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 24 | 0x363380 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x363380 | (unique, 0x10000120, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 26 | 0x363380 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x363380 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 28 | 0x363380 | (unique, 0x10000da0, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x8, 8)) | (unique, 0x10000da0, 8) | (unique, 0x10000128, 8), (const, 0x8, 8) | inferred |
| 29 | 0x363380 | (unique, 0x10001a78, 8) = ptrsub((unique, 0x10000da0, 8), (const, 0x0, 8)) | (unique, 0x10001a78, 8) | (unique, 0x10000da0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x363380 | (unique, 0x10001fb0, 8) = (unique, 0x10001fa8, 8) + (const, 0x8, 8) | (unique, 0x10001fb0, 8) | (unique, 0x10001fa8, 8), (const, 0x8, 8) | exact |
| 31 | 0x363380 | (unique, 0x10001fa8, 8) = cast((unique, 0x10001a78, 8)) | (unique, 0x10001fa8, 8) | (unique, 0x10001a78, 8) | inferred |
| 32 | 0x363380 | (unique, 0x10000000, 8) = cast((unique, 0x10001fb0, 8)) | (unique, 0x10000000, 8) | (unique, 0x10001fb0, 8) | inferred |
| 33 | 0x363380 | (unique, 0x10001fb8, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x10001fb8, 8) | (unique, 0x10000120, 8) | inferred |
| 34 | 0x363384 | *((unique, 0xef00, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | exact |
| 35 | 0x363384 | *((unique, 0x10000db0, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000db0, 8), (const, 0xfffffffe, 4) | exact |
| 36 | 0x363384 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x363384 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x363384 | (unique, 0x10000158, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 39 | 0x363384 | (unique, 0x10000db0, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000db0, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 40 | 0x363384 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000138, 8), (const, 0x18, 8) | inferred |
| 41 | 0x363384 | (unique, 0x73e00, 8) = ptradd((unique, 0x10000148, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000148, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 42 | 0x363388 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 43 | 0x363388 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x363388 | (unique, 0x10000dc8, 8) = ptradd((unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000dc8, 8) | (unique, 0x10000160, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 45 | 0x363388 | (unique, 0x10000dd0, 8) = ptrsub((unique, 0x10000dc8, 8), (const, 0x0, 8)) | (unique, 0x10000dd0, 8) | (unique, 0x10000dc8, 8), (const, 0x0, 8) | inferred |
| 46 | 0x363388 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000dd0, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000dd0, 8), (const, 0x4, 8) | inferred |
| 47 | 0x36338c | *((unique, 0x10000008, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5008, 8) | exact |
| 48 | 0x36338c | *((unique, 0x10001fd0, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10001fd0, 8), (register, 0x5000, 8) | exact |
| 49 | 0x36338c | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x36338c | (unique, 0x10000180, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 51 | 0x36338c | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 52 | 0x36338c | (unique, 0x10000de0, 8) = ptradd((unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000de0, 8) | (unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 53 | 0x36338c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000de0, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000de0, 8), (const, 0x8, 8) | inferred |
| 54 | 0x36338c | (unique, 0x10000df0, 8) = ptradd((unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000df0, 8) | (unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 55 | 0x36338c | (unique, 0x10000df8, 8) = ptrsub((unique, 0x10000df0, 8), (const, 0x8, 8)) | (unique, 0x10000df8, 8) | (unique, 0x10000df0, 8), (const, 0x8, 8) | inferred |
| 56 | 0x36338c | (unique, 0x10001a90, 8) = ptrsub((unique, 0x10000df8, 8), (const, 0x0, 8)) | (unique, 0x10001a90, 8) | (unique, 0x10000df8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x36338c | (unique, 0x10001fc8, 8) = (unique, 0x10001fc0, 8) + (const, 0x8, 8) | (unique, 0x10001fc8, 8) | (unique, 0x10001fc0, 8), (const, 0x8, 8) | exact |
| 58 | 0x36338c | (unique, 0x10001fc0, 8) = cast((unique, 0x10001a90, 8)) | (unique, 0x10001fc0, 8) | (unique, 0x10001a90, 8) | inferred |
| 59 | 0x36338c | (unique, 0x10000008, 8) = cast((unique, 0x10001fc8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10001fc8, 8) | inferred |
| 60 | 0x36338c | (unique, 0x10001fd0, 8) = cast((unique, 0x10000180, 8)) | (unique, 0x10001fd0, 8) | (unique, 0x10000180, 8) | inferred |
| 61 | 0x363390 | *((unique, 0xef00, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | exact |
| 62 | 0x363390 | *((unique, 0x10000e08, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e08, 8), (const, 0xfffffffe, 4) | exact |
| 63 | 0x363390 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x363390 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 65 | 0x363390 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 66 | 0x363390 | (unique, 0x10000e08, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000e08, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x363390 | (unique, 0x10000e10, 8) = ptradd((unique, 0x10000198, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000e10, 8) | (unique, 0x10000198, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 68 | 0x363390 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000e10, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000e10, 8), (const, 0x18, 8) | inferred |
| 69 | 0x363390 | (unique, 0x73e00, 8) = ptradd((unique, 0x100001a8, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001a8, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 70 | 0x363394 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 71 | 0x363394 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 72 | 0x363394 | (unique, 0x10000e28, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000e28, 8) | (unique, 0x100001c0, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 73 | 0x363394 | (unique, 0x10000e30, 8) = ptrsub((unique, 0x10000e28, 8), (const, 0x0, 8)) | (unique, 0x10000e30, 8) | (unique, 0x10000e28, 8), (const, 0x0, 8) | inferred |
| 74 | 0x363394 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000e30, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e30, 8), (const, 0x4, 8) | inferred |
| 75 | 0x363398 | *((unique, 0x10000010, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x5008, 8) | exact |
| 76 | 0x363398 | *((unique, 0x10001fe8, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10001fe8, 8), (register, 0x5000, 8) | exact |
| 77 | 0x363398 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 78 | 0x363398 | (unique, 0x100001e0, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 79 | 0x363398 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 80 | 0x363398 | (unique, 0x10000e40, 8) = ptradd((unique, 0x100001d0, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000e40, 8) | (unique, 0x100001d0, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 81 | 0x363398 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000e40, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000e40, 8), (const, 0x8, 8) | inferred |
| 82 | 0x363398 | (unique, 0x10000e50, 8) = ptradd((unique, 0x100001e8, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000e50, 8) | (unique, 0x100001e8, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 83 | 0x363398 | (unique, 0x10000e58, 8) = ptrsub((unique, 0x10000e50, 8), (const, 0x8, 8)) | (unique, 0x10000e58, 8) | (unique, 0x10000e50, 8), (const, 0x8, 8) | inferred |
| 84 | 0x363398 | (unique, 0x10001aa8, 8) = ptrsub((unique, 0x10000e58, 8), (const, 0x0, 8)) | (unique, 0x10001aa8, 8) | (unique, 0x10000e58, 8), (const, 0x0, 8) | inferred |
| 85 | 0x363398 | (unique, 0x10001fe0, 8) = (unique, 0x10001fd8, 8) + (const, 0x8, 8) | (unique, 0x10001fe0, 8) | (unique, 0x10001fd8, 8), (const, 0x8, 8) | exact |
| 86 | 0x363398 | (unique, 0x10001fd8, 8) = cast((unique, 0x10001aa8, 8)) | (unique, 0x10001fd8, 8) | (unique, 0x10001aa8, 8) | inferred |
| 87 | 0x363398 | (unique, 0x10000010, 8) = cast((unique, 0x10001fe0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10001fe0, 8) | inferred |
| 88 | 0x363398 | (unique, 0x10001fe8, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0x10001fe8, 8) | (unique, 0x100001e0, 8) | inferred |
| 89 | 0x36339c | *((unique, 0xef00, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | exact |
| 90 | 0x36339c | *((unique, 0x10000e68, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e68, 8), (const, 0xfffffffe, 4) | exact |
| 91 | 0x36339c | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 92 | 0x36339c | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 93 | 0x36339c | (unique, 0x10000218, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 94 | 0x36339c | (unique, 0x10000e68, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000e68, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 95 | 0x36339c | (unique, 0x10000e70, 8) = ptradd((unique, 0x100001f8, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000e70, 8) | (unique, 0x100001f8, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 96 | 0x36339c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000e70, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000e70, 8), (const, 0x18, 8) | inferred |
| 97 | 0x36339c | (unique, 0x73e00, 8) = ptradd((unique, 0x10000208, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000208, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 98 | 0x3633a0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 99 | 0x3633a0 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 100 | 0x3633a0 | (unique, 0x10000e88, 8) = ptradd((unique, 0x10000220, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000e88, 8) | (unique, 0x10000220, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 101 | 0x3633a0 | (unique, 0x10000e90, 8) = ptrsub((unique, 0x10000e88, 8), (const, 0x0, 8)) | (unique, 0x10000e90, 8) | (unique, 0x10000e88, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3633a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000e90, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e90, 8), (const, 0x4, 8) | inferred |
| 103 | 0x3633a4 | *((unique, 0x10000018, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5008, 8) | exact |
| 104 | 0x3633a4 | *((unique, 0x10002000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10002000, 8), (register, 0x5000, 8) | exact |
| 105 | 0x3633a4 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 106 | 0x3633a4 | (unique, 0x10000240, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3633a4 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 108 | 0x3633a4 | (unique, 0x10000ea0, 8) = ptradd((unique, 0x10000230, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000ea0, 8) | (unique, 0x10000230, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 109 | 0x3633a4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000ea0, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000ea0, 8), (const, 0x8, 8) | inferred |
| 110 | 0x3633a4 | (unique, 0x10000eb0, 8) = ptradd((unique, 0x10000248, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000eb0, 8) | (unique, 0x10000248, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 111 | 0x3633a4 | (unique, 0x10000eb8, 8) = ptrsub((unique, 0x10000eb0, 8), (const, 0x8, 8)) | (unique, 0x10000eb8, 8) | (unique, 0x10000eb0, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3633a4 | (unique, 0x10001ac0, 8) = ptrsub((unique, 0x10000eb8, 8), (const, 0x0, 8)) | (unique, 0x10001ac0, 8) | (unique, 0x10000eb8, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3633a4 | (unique, 0x10001ff8, 8) = (unique, 0x10001ff0, 8) + (const, 0x8, 8) | (unique, 0x10001ff8, 8) | (unique, 0x10001ff0, 8), (const, 0x8, 8) | exact |
| 114 | 0x3633a4 | (unique, 0x10001ff0, 8) = cast((unique, 0x10001ac0, 8)) | (unique, 0x10001ff0, 8) | (unique, 0x10001ac0, 8) | inferred |
| 115 | 0x3633a4 | (unique, 0x10000018, 8) = cast((unique, 0x10001ff8, 8)) | (unique, 0x10000018, 8) | (unique, 0x10001ff8, 8) | inferred |
| 116 | 0x3633a4 | (unique, 0x10002000, 8) = cast((unique, 0x10000240, 8)) | (unique, 0x10002000, 8) | (unique, 0x10000240, 8) | inferred |
| 117 | 0x3633a8 | *((unique, 0xef00, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | exact |
| 118 | 0x3633a8 | *((unique, 0x10000ec8, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ec8, 8), (const, 0xfffffffe, 4) | exact |
| 119 | 0x3633a8 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 120 | 0x3633a8 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 121 | 0x3633a8 | (unique, 0x10000278, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3633a8 | (unique, 0x10000ec8, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000ec8, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 123 | 0x3633a8 | (unique, 0x10000ed0, 8) = ptradd((unique, 0x10000258, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000ed0, 8) | (unique, 0x10000258, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 124 | 0x3633a8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000ed0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000ed0, 8), (const, 0x18, 8) | inferred |
| 125 | 0x3633a8 | (unique, 0x73e00, 8) = ptradd((unique, 0x10000268, 8), (const, 0x4, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000268, 8), (const, 0x4, 8), (const, 0x1c, 8) | inferred |
| 126 | 0x3633ac | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 127 | 0x3633ac | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 128 | 0x3633ac | (unique, 0x10000ee8, 8) = ptradd((unique, 0x10000280, 8), (const, 0x4, 8), (const, 0x1c, 8)) | (unique, 0x10000ee8, 8) | (unique, 0x10000280, 8), (const, 0x4, 8), (const, 0x1c, 8) | inferred |
| 129 | 0x3633ac | (unique, 0x10000ef0, 8) = ptrsub((unique, 0x10000ee8, 8), (const, 0x0, 8)) | (unique, 0x10000ef0, 8) | (unique, 0x10000ee8, 8), (const, 0x0, 8) | inferred |
| 130 | 0x3633ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ef0, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ef0, 8), (const, 0x4, 8) | inferred |
| 131 | 0x3633b0 | *((unique, 0x10000020, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x5008, 8) | exact |
| 132 | 0x3633b0 | *((unique, 0x10002018, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10002018, 8), (register, 0x5000, 8) | exact |
| 133 | 0x3633b0 | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 134 | 0x3633b0 | (unique, 0x100002a0, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 135 | 0x3633b0 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 136 | 0x3633b0 | (unique, 0x10000f00, 8) = ptradd((unique, 0x10000290, 8), (const, 0x4, 8), (const, 0x1c, 8)) | (unique, 0x10000f00, 8) | (unique, 0x10000290, 8), (const, 0x4, 8), (const, 0x1c, 8) | inferred |
| 137 | 0x3633b0 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000f00, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f00, 8), (const, 0x8, 8) | inferred |
| 138 | 0x3633b0 | (unique, 0x10000f10, 8) = ptradd((unique, 0x100002a8, 8), (const, 0x4, 8), (const, 0x1c, 8)) | (unique, 0x10000f10, 8) | (unique, 0x100002a8, 8), (const, 0x4, 8), (const, 0x1c, 8) | inferred |
| 139 | 0x3633b0 | (unique, 0x10000f18, 8) = ptrsub((unique, 0x10000f10, 8), (const, 0x8, 8)) | (unique, 0x10000f18, 8) | (unique, 0x10000f10, 8), (const, 0x8, 8) | inferred |
| 140 | 0x3633b0 | (unique, 0x10001ad8, 8) = ptrsub((unique, 0x10000f18, 8), (const, 0x0, 8)) | (unique, 0x10001ad8, 8) | (unique, 0x10000f18, 8), (const, 0x0, 8) | inferred |
| 141 | 0x3633b0 | (unique, 0x10002010, 8) = (unique, 0x10002008, 8) + (const, 0x8, 8) | (unique, 0x10002010, 8) | (unique, 0x10002008, 8), (const, 0x8, 8) | exact |
| 142 | 0x3633b0 | (unique, 0x10002008, 8) = cast((unique, 0x10001ad8, 8)) | (unique, 0x10002008, 8) | (unique, 0x10001ad8, 8) | inferred |
| 143 | 0x3633b0 | (unique, 0x10000020, 8) = cast((unique, 0x10002010, 8)) | (unique, 0x10000020, 8) | (unique, 0x10002010, 8) | inferred |
| 144 | 0x3633b0 | (unique, 0x10002018, 8) = cast((unique, 0x100002a0, 8)) | (unique, 0x10002018, 8) | (unique, 0x100002a0, 8) | inferred |
| 145 | 0x3633b4 | *((unique, 0xef00, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | exact |
| 146 | 0x3633b4 | *((unique, 0x10000f28, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f28, 8), (const, 0xfffffffe, 4) | exact |
| 147 | 0x3633b4 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 148 | 0x3633b4 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 149 | 0x3633b4 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 150 | 0x3633b4 | (unique, 0x10000f28, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x10000f28, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3633b4 | (unique, 0x10000f30, 8) = ptradd((unique, 0x100002b8, 8), (const, 0x4, 8), (const, 0x1c, 8)) | (unique, 0x10000f30, 8) | (unique, 0x100002b8, 8), (const, 0x4, 8), (const, 0x1c, 8) | inferred |
| 152 | 0x3633b4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000f30, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000f30, 8), (const, 0x18, 8) | inferred |
| 153 | 0x3633b4 | (unique, 0x73e00, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x1c, 8) | inferred |
| 154 | 0x3633b8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 155 | 0x3633b8 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 156 | 0x3633b8 | (unique, 0x10000f48, 8) = ptradd((unique, 0x100002e0, 8), (const, 0x5, 8), (const, 0x1c, 8)) | (unique, 0x10000f48, 8) | (unique, 0x100002e0, 8), (const, 0x5, 8), (const, 0x1c, 8) | inferred |
| 157 | 0x3633b8 | (unique, 0x10000f50, 8) = ptrsub((unique, 0x10000f48, 8), (const, 0x0, 8)) | (unique, 0x10000f50, 8) | (unique, 0x10000f48, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3633b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f50, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f50, 8), (const, 0x4, 8) | inferred |
| 159 | 0x3633bc | *((unique, 0x10000028, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5008, 8) | exact |
| 160 | 0x3633bc | *((unique, 0x10002030, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10002030, 8), (register, 0x5000, 8) | exact |
| 161 | 0x3633bc | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 162 | 0x3633bc | (unique, 0x10000300, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 163 | 0x3633bc | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 164 | 0x3633bc | (unique, 0x10000f60, 8) = ptradd((unique, 0x100002f0, 8), (const, 0x5, 8), (const, 0x1c, 8)) | (unique, 0x10000f60, 8) | (unique, 0x100002f0, 8), (const, 0x5, 8), (const, 0x1c, 8) | inferred |
| 165 | 0x3633bc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000f60, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000f60, 8), (const, 0x8, 8) | inferred |
| 166 | 0x3633bc | (unique, 0x10000f70, 8) = ptradd((unique, 0x10000308, 8), (const, 0x5, 8), (const, 0x1c, 8)) | (unique, 0x10000f70, 8) | (unique, 0x10000308, 8), (const, 0x5, 8), (const, 0x1c, 8) | inferred |
| 167 | 0x3633bc | (unique, 0x10000f78, 8) = ptrsub((unique, 0x10000f70, 8), (const, 0x8, 8)) | (unique, 0x10000f78, 8) | (unique, 0x10000f70, 8), (const, 0x8, 8) | inferred |
| 168 | 0x3633bc | (unique, 0x10001af0, 8) = ptrsub((unique, 0x10000f78, 8), (const, 0x0, 8)) | (unique, 0x10001af0, 8) | (unique, 0x10000f78, 8), (const, 0x0, 8) | inferred |
| 169 | 0x3633bc | (unique, 0x10002028, 8) = (unique, 0x10002020, 8) + (const, 0x8, 8) | (unique, 0x10002028, 8) | (unique, 0x10002020, 8), (const, 0x8, 8) | exact |
| 170 | 0x3633bc | (unique, 0x10002020, 8) = cast((unique, 0x10001af0, 8)) | (unique, 0x10002020, 8) | (unique, 0x10001af0, 8) | inferred |
| 171 | 0x3633bc | (unique, 0x10000028, 8) = cast((unique, 0x10002028, 8)) | (unique, 0x10000028, 8) | (unique, 0x10002028, 8) | inferred |
| 172 | 0x3633bc | (unique, 0x10002030, 8) = cast((unique, 0x10000300, 8)) | (unique, 0x10002030, 8) | (unique, 0x10000300, 8) | inferred |
| 173 | 0x3633c0 | *((unique, 0xef00, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | exact |
| 174 | 0x3633c0 | *((unique, 0x10000f88, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f88, 8), (const, 0xfffffffe, 4) | exact |
| 175 | 0x3633c0 | (unique, 0x10000318, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 176 | 0x3633c0 | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 177 | 0x3633c0 | (unique, 0x10000338, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 178 | 0x3633c0 | (unique, 0x10000f88, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000f88, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 179 | 0x3633c0 | (unique, 0x10000f90, 8) = ptradd((unique, 0x10000318, 8), (const, 0x5, 8), (const, 0x1c, 8)) | (unique, 0x10000f90, 8) | (unique, 0x10000318, 8), (const, 0x5, 8), (const, 0x1c, 8) | inferred |
| 180 | 0x3633c0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000f90, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000f90, 8), (const, 0x18, 8) | inferred |
| 181 | 0x3633c0 | (unique, 0x73e00, 8) = ptradd((unique, 0x10000328, 8), (const, 0x6, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000328, 8), (const, 0x6, 8), (const, 0x1c, 8) | inferred |
| 182 | 0x3633c4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 183 | 0x3633c4 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 184 | 0x3633c4 | (unique, 0x10000fa8, 8) = ptradd((unique, 0x10000340, 8), (const, 0x6, 8), (const, 0x1c, 8)) | (unique, 0x10000fa8, 8) | (unique, 0x10000340, 8), (const, 0x6, 8), (const, 0x1c, 8) | inferred |
| 185 | 0x3633c4 | (unique, 0x10000fb0, 8) = ptrsub((unique, 0x10000fa8, 8), (const, 0x0, 8)) | (unique, 0x10000fb0, 8) | (unique, 0x10000fa8, 8), (const, 0x0, 8) | inferred |
| 186 | 0x3633c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fb0, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fb0, 8), (const, 0x4, 8) | inferred |
| 187 | 0x3633c8 | *((unique, 0x10000030, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x5008, 8) | exact |
| 188 | 0x3633c8 | *((unique, 0x10002048, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10002048, 8), (register, 0x5000, 8) | exact |
| 189 | 0x3633c8 | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 190 | 0x3633c8 | (unique, 0x10000360, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 191 | 0x3633c8 | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 192 | 0x3633c8 | (unique, 0x10000fc0, 8) = ptradd((unique, 0x10000350, 8), (const, 0x6, 8), (const, 0x1c, 8)) | (unique, 0x10000fc0, 8) | (unique, 0x10000350, 8), (const, 0x6, 8), (const, 0x1c, 8) | inferred |
| 193 | 0x3633c8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000fc0, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000fc0, 8), (const, 0x8, 8) | inferred |
| 194 | 0x3633c8 | (unique, 0x10000fd0, 8) = ptradd((unique, 0x10000368, 8), (const, 0x6, 8), (const, 0x1c, 8)) | (unique, 0x10000fd0, 8) | (unique, 0x10000368, 8), (const, 0x6, 8), (const, 0x1c, 8) | inferred |
| 195 | 0x3633c8 | (unique, 0x10000fd8, 8) = ptrsub((unique, 0x10000fd0, 8), (const, 0x8, 8)) | (unique, 0x10000fd8, 8) | (unique, 0x10000fd0, 8), (const, 0x8, 8) | inferred |
| 196 | 0x3633c8 | (unique, 0x10001b08, 8) = ptrsub((unique, 0x10000fd8, 8), (const, 0x0, 8)) | (unique, 0x10001b08, 8) | (unique, 0x10000fd8, 8), (const, 0x0, 8) | inferred |
| 197 | 0x3633c8 | (unique, 0x10002040, 8) = (unique, 0x10002038, 8) + (const, 0x8, 8) | (unique, 0x10002040, 8) | (unique, 0x10002038, 8), (const, 0x8, 8) | exact |
| 198 | 0x3633c8 | (unique, 0x10002038, 8) = cast((unique, 0x10001b08, 8)) | (unique, 0x10002038, 8) | (unique, 0x10001b08, 8) | inferred |
| 199 | 0x3633c8 | (unique, 0x10000030, 8) = cast((unique, 0x10002040, 8)) | (unique, 0x10000030, 8) | (unique, 0x10002040, 8) | inferred |
| 200 | 0x3633c8 | (unique, 0x10002048, 8) = cast((unique, 0x10000360, 8)) | (unique, 0x10002048, 8) | (unique, 0x10000360, 8) | inferred |
| 201 | 0x3633cc | *((unique, 0xef00, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | exact |
| 202 | 0x3633cc | *((unique, 0x10000fe8, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fe8, 8), (const, 0xfffffffe, 4) | exact |
| 203 | 0x3633cc | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 204 | 0x3633cc | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 205 | 0x3633cc | (unique, 0x10000398, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 206 | 0x3633cc | (unique, 0x10000fe8, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x10000fe8, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 207 | 0x3633cc | (unique, 0x10000ff0, 8) = ptradd((unique, 0x10000378, 8), (const, 0x6, 8), (const, 0x1c, 8)) | (unique, 0x10000ff0, 8) | (unique, 0x10000378, 8), (const, 0x6, 8), (const, 0x1c, 8) | inferred |
| 208 | 0x3633cc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000ff0, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000ff0, 8), (const, 0x18, 8) | inferred |
| 209 | 0x3633cc | (unique, 0x73e00, 8) = ptradd((unique, 0x10000388, 8), (const, 0x7, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000388, 8), (const, 0x7, 8), (const, 0x1c, 8) | inferred |
| 210 | 0x3633d0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 211 | 0x3633d0 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 212 | 0x3633d0 | (unique, 0x10001008, 8) = ptradd((unique, 0x100003a0, 8), (const, 0x7, 8), (const, 0x1c, 8)) | (unique, 0x10001008, 8) | (unique, 0x100003a0, 8), (const, 0x7, 8), (const, 0x1c, 8) | inferred |
| 213 | 0x3633d0 | (unique, 0x10001010, 8) = ptrsub((unique, 0x10001008, 8), (const, 0x0, 8)) | (unique, 0x10001010, 8) | (unique, 0x10001008, 8), (const, 0x0, 8) | inferred |
| 214 | 0x3633d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001010, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001010, 8), (const, 0x4, 8) | inferred |
| 215 | 0x3633d4 | *((unique, 0x10000038, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x5008, 8) | exact |
| 216 | 0x3633d4 | *((unique, 0x10002060, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10002060, 8), (register, 0x5000, 8) | exact |
| 217 | 0x3633d4 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 218 | 0x3633d4 | (unique, 0x100003c0, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 219 | 0x3633d4 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 220 | 0x3633d4 | (unique, 0x10001020, 8) = ptradd((unique, 0x100003b0, 8), (const, 0x7, 8), (const, 0x1c, 8)) | (unique, 0x10001020, 8) | (unique, 0x100003b0, 8), (const, 0x7, 8), (const, 0x1c, 8) | inferred |
| 221 | 0x3633d4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10001020, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001020, 8), (const, 0x8, 8) | inferred |
| 222 | 0x3633d4 | (unique, 0x10001030, 8) = ptradd((unique, 0x100003c8, 8), (const, 0x7, 8), (const, 0x1c, 8)) | (unique, 0x10001030, 8) | (unique, 0x100003c8, 8), (const, 0x7, 8), (const, 0x1c, 8) | inferred |
| 223 | 0x3633d4 | (unique, 0x10001038, 8) = ptrsub((unique, 0x10001030, 8), (const, 0x8, 8)) | (unique, 0x10001038, 8) | (unique, 0x10001030, 8), (const, 0x8, 8) | inferred |
| 224 | 0x3633d4 | (unique, 0x10001b20, 8) = ptrsub((unique, 0x10001038, 8), (const, 0x0, 8)) | (unique, 0x10001b20, 8) | (unique, 0x10001038, 8), (const, 0x0, 8) | inferred |
| 225 | 0x3633d4 | (unique, 0x10002058, 8) = (unique, 0x10002050, 8) + (const, 0x8, 8) | (unique, 0x10002058, 8) | (unique, 0x10002050, 8), (const, 0x8, 8) | exact |
| 226 | 0x3633d4 | (unique, 0x10002050, 8) = cast((unique, 0x10001b20, 8)) | (unique, 0x10002050, 8) | (unique, 0x10001b20, 8) | inferred |
| 227 | 0x3633d4 | (unique, 0x10000038, 8) = cast((unique, 0x10002058, 8)) | (unique, 0x10000038, 8) | (unique, 0x10002058, 8) | inferred |
| 228 | 0x3633d4 | (unique, 0x10002060, 8) = cast((unique, 0x100003c0, 8)) | (unique, 0x10002060, 8) | (unique, 0x100003c0, 8) | inferred |
| 229 | 0x3633d8 | *((unique, 0xef00, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x4, 4) | exact |
| 230 | 0x3633d8 | *((unique, 0x10001048, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x10001048, 8), (const, 0xfffffffe, 4) | exact |
| 231 | 0x3633d8 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 232 | 0x3633d8 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 233 | 0x3633d8 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 234 | 0x3633d8 | (unique, 0x10001048, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10001048, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 235 | 0x3633d8 | (unique, 0x10001050, 8) = ptradd((unique, 0x100003d8, 8), (const, 0x7, 8), (const, 0x1c, 8)) | (unique, 0x10001050, 8) | (unique, 0x100003d8, 8), (const, 0x7, 8), (const, 0x1c, 8) | inferred |
| 236 | 0x3633d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10001050, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10001050, 8), (const, 0x18, 8) | inferred |
| 237 | 0x3633d8 | (unique, 0x73e00, 8) = ptradd((unique, 0x100003e8, 8), (const, 0x8, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100003e8, 8), (const, 0x8, 8), (const, 0x1c, 8) | inferred |
| 238 | 0x3633dc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 239 | 0x3633dc | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 240 | 0x3633dc | (unique, 0x10001068, 8) = ptradd((unique, 0x10000400, 8), (const, 0x8, 8), (const, 0x1c, 8)) | (unique, 0x10001068, 8) | (unique, 0x10000400, 8), (const, 0x8, 8), (const, 0x1c, 8) | inferred |
| 241 | 0x3633dc | (unique, 0x10001070, 8) = ptrsub((unique, 0x10001068, 8), (const, 0x0, 8)) | (unique, 0x10001070, 8) | (unique, 0x10001068, 8), (const, 0x0, 8) | inferred |
| 242 | 0x3633dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001070, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001070, 8), (const, 0x4, 8) | inferred |
| 243 | 0x3633e0 | *((unique, 0x10000040, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x5008, 8) | exact |
| 244 | 0x3633e0 | *((unique, 0x10002078, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10002078, 8), (register, 0x5000, 8) | exact |
| 245 | 0x3633e0 | (unique, 0x10000410, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 246 | 0x3633e0 | (unique, 0x10000420, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 247 | 0x3633e0 | (unique, 0x10000428, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 248 | 0x3633e0 | (unique, 0x10001080, 8) = ptradd((unique, 0x10000410, 8), (const, 0x8, 8), (const, 0x1c, 8)) | (unique, 0x10001080, 8) | (unique, 0x10000410, 8), (const, 0x8, 8), (const, 0x1c, 8) | inferred |
| 249 | 0x3633e0 | (unique, 0xc400, 8) = ptrsub((unique, 0x10001080, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001080, 8), (const, 0x8, 8) | inferred |
| 250 | 0x3633e0 | (unique, 0x10001090, 8) = ptradd((unique, 0x10000428, 8), (const, 0x8, 8), (const, 0x1c, 8)) | (unique, 0x10001090, 8) | (unique, 0x10000428, 8), (const, 0x8, 8), (const, 0x1c, 8) | inferred |
| 251 | 0x3633e0 | (unique, 0x10001098, 8) = ptrsub((unique, 0x10001090, 8), (const, 0x8, 8)) | (unique, 0x10001098, 8) | (unique, 0x10001090, 8), (const, 0x8, 8) | inferred |
| 252 | 0x3633e0 | (unique, 0x10001b38, 8) = ptrsub((unique, 0x10001098, 8), (const, 0x0, 8)) | (unique, 0x10001b38, 8) | (unique, 0x10001098, 8), (const, 0x0, 8) | inferred |
| 253 | 0x3633e0 | (unique, 0x10002070, 8) = (unique, 0x10002068, 8) + (const, 0x8, 8) | (unique, 0x10002070, 8) | (unique, 0x10002068, 8), (const, 0x8, 8) | exact |
| 254 | 0x3633e0 | (unique, 0x10002068, 8) = cast((unique, 0x10001b38, 8)) | (unique, 0x10002068, 8) | (unique, 0x10001b38, 8) | inferred |
| 255 | 0x3633e0 | (unique, 0x10000040, 8) = cast((unique, 0x10002070, 8)) | (unique, 0x10000040, 8) | (unique, 0x10002070, 8) | inferred |
| 256 | 0x3633e0 | (unique, 0x10002078, 8) = cast((unique, 0x10000420, 8)) | (unique, 0x10002078, 8) | (unique, 0x10000420, 8) | inferred |
| 257 | 0x3633e4 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 258 | 0x3633e4 | (unique, 0x10000438, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000438, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 259 | 0x3633e4 | (unique, 0x100010a8, 8) = ptradd((unique, 0x10000438, 8), (const, 0x8, 8), (const, 0x1c, 8)) | (unique, 0x100010a8, 8) | (unique, 0x10000438, 8), (const, 0x8, 8), (const, 0x1c, 8) | inferred |
| 260 | 0x3633e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100010a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100010a8, 8), (const, 0x18, 8) | inferred |
| 261 | 0x3633e8 | *((unique, 0x100010b8, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x100010b8, 8), (const, 0xfffffffe, 4) | exact |
| 262 | 0x3633e8 | (unique, 0x10000448, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 263 | 0x3633e8 | (unique, 0x10000458, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x3633e8 | (unique, 0x100010b8, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x100010b8, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 265 | 0x3633e8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000448, 8), (const, 0x9, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000448, 8), (const, 0x9, 8), (const, 0x1c, 8) | inferred |
| 266 | 0x3633ec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 267 | 0x3633ec | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 268 | 0x3633ec | (unique, 0x100010c8, 8) = ptradd((unique, 0x10000460, 8), (const, 0x9, 8), (const, 0x1c, 8)) | (unique, 0x100010c8, 8) | (unique, 0x10000460, 8), (const, 0x9, 8), (const, 0x1c, 8) | inferred |
| 269 | 0x3633ec | (unique, 0x100010d0, 8) = ptrsub((unique, 0x100010c8, 8), (const, 0x0, 8)) | (unique, 0x100010d0, 8) | (unique, 0x100010c8, 8), (const, 0x0, 8) | inferred |
| 270 | 0x3633ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100010d0, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100010d0, 8), (const, 0x4, 8) | inferred |
| 271 | 0x3633f0 | *((unique, 0x10000048, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (register, 0x5008, 8) | exact |
| 272 | 0x3633f0 | *((unique, 0x10002090, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10002090, 8), (register, 0x5000, 8) | exact |
| 273 | 0x3633f0 | (unique, 0x10000470, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 274 | 0x3633f0 | (unique, 0x10000478, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000478, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 275 | 0x3633f0 | (unique, 0x100010e0, 8) = ptradd((unique, 0x10000478, 8), (const, 0x9, 8), (const, 0x1c, 8)) | (unique, 0x100010e0, 8) | (unique, 0x10000478, 8), (const, 0x9, 8), (const, 0x1c, 8) | inferred |
| 276 | 0x3633f0 | (unique, 0x100010e8, 8) = ptrsub((unique, 0x100010e0, 8), (const, 0x8, 8)) | (unique, 0x100010e8, 8) | (unique, 0x100010e0, 8), (const, 0x8, 8) | inferred |
| 277 | 0x3633f0 | (unique, 0x10001b50, 8) = ptrsub((unique, 0x100010e8, 8), (const, 0x0, 8)) | (unique, 0x10001b50, 8) | (unique, 0x100010e8, 8), (const, 0x0, 8) | inferred |
| 278 | 0x3633f0 | (unique, 0x10002088, 8) = (unique, 0x10002080, 8) + (const, 0x8, 8) | (unique, 0x10002088, 8) | (unique, 0x10002080, 8), (const, 0x8, 8) | exact |
| 279 | 0x3633f0 | (unique, 0x10002080, 8) = cast((unique, 0x10001b50, 8)) | (unique, 0x10002080, 8) | (unique, 0x10001b50, 8) | inferred |
| 280 | 0x3633f0 | (unique, 0x10000048, 8) = cast((unique, 0x10002088, 8)) | (unique, 0x10000048, 8) | (unique, 0x10002088, 8) | inferred |
| 281 | 0x3633f0 | (unique, 0x10002090, 8) = cast((unique, 0x10000470, 8)) | (unique, 0x10002090, 8) | (unique, 0x10000470, 8) | inferred |
| 282 | 0x3633f4 | (unique, 0x10000488, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000488, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 283 | 0x3633f4 | (unique, 0x100010f8, 8) = ptradd((unique, 0x10000488, 8), (const, 0xb, 8), (const, 0x1c, 8)) | (unique, 0x100010f8, 8) | (unique, 0x10000488, 8), (const, 0xb, 8), (const, 0x1c, 8) | inferred |
| 284 | 0x3633f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100010f8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100010f8, 8), (const, 0x8, 8) | inferred |
| 285 | 0x3633f8 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 286 | 0x3633f8 | (unique, 0x10000498, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000498, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 287 | 0x3633f8 | (unique, 0x10001108, 8) = ptradd((unique, 0x10000498, 8), (const, 0x9, 8), (const, 0x1c, 8)) | (unique, 0x10001108, 8) | (unique, 0x10000498, 8), (const, 0x9, 8), (const, 0x1c, 8) | inferred |
| 288 | 0x3633f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001108, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10001108, 8), (const, 0x18, 8) | inferred |
| 289 | 0x3633fc | *((unique, 0x10001118, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x10001118, 8), (const, 0xfffffffe, 4) | exact |
| 290 | 0x3633fc | (unique, 0x100004a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004a8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 291 | 0x3633fc | (unique, 0x100004b8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 292 | 0x3633fc | (unique, 0x10001118, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 8)) | (unique, 0x10001118, 8) | (unique, 0x100004b8, 8), (const, 0x0, 8) | inferred |
| 293 | 0x3633fc | (unique, 0xc000, 8) = ptradd((unique, 0x100004a8, 8), (const, 0xa, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a8, 8), (const, 0xa, 8), (const, 0x1c, 8) | inferred |
| 294 | 0x363400 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 295 | 0x363400 | (unique, 0x100004c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 296 | 0x363400 | (unique, 0x10001128, 8) = ptradd((unique, 0x100004c0, 8), (const, 0xa, 8), (const, 0x1c, 8)) | (unique, 0x10001128, 8) | (unique, 0x100004c0, 8), (const, 0xa, 8), (const, 0x1c, 8) | inferred |
| 297 | 0x363400 | (unique, 0x10001130, 8) = ptrsub((unique, 0x10001128, 8), (const, 0x0, 8)) | (unique, 0x10001130, 8) | (unique, 0x10001128, 8), (const, 0x0, 8) | inferred |
| 298 | 0x363400 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001130, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001130, 8), (const, 0x4, 8) | inferred |
| 299 | 0x363404 | *((unique, 0x10000050, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5008, 8) | exact |
| 300 | 0x363404 | *((unique, 0x100020a8, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100020a8, 8), (register, 0x5000, 8) | exact |
| 301 | 0x363404 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 302 | 0x363404 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 303 | 0x363404 | (unique, 0x10001140, 8) = ptradd((unique, 0x100004d8, 8), (const, 0xa, 8), (const, 0x1c, 8)) | (unique, 0x10001140, 8) | (unique, 0x100004d8, 8), (const, 0xa, 8), (const, 0x1c, 8) | inferred |
| 304 | 0x363404 | (unique, 0x10001148, 8) = ptrsub((unique, 0x10001140, 8), (const, 0x8, 8)) | (unique, 0x10001148, 8) | (unique, 0x10001140, 8), (const, 0x8, 8) | inferred |
| 305 | 0x363404 | (unique, 0x10001b68, 8) = ptrsub((unique, 0x10001148, 8), (const, 0x0, 8)) | (unique, 0x10001b68, 8) | (unique, 0x10001148, 8), (const, 0x0, 8) | inferred |
| 306 | 0x363404 | (unique, 0x100020a0, 8) = (unique, 0x10002098, 8) + (const, 0x8, 8) | (unique, 0x100020a0, 8) | (unique, 0x10002098, 8), (const, 0x8, 8) | exact |
| 307 | 0x363404 | (unique, 0x10002098, 8) = cast((unique, 0x10001b68, 8)) | (unique, 0x10002098, 8) | (unique, 0x10001b68, 8) | inferred |
| 308 | 0x363404 | (unique, 0x10000050, 8) = cast((unique, 0x100020a0, 8)) | (unique, 0x10000050, 8) | (unique, 0x100020a0, 8) | inferred |
| 309 | 0x363404 | (unique, 0x100020a8, 8) = cast((unique, 0x100004d0, 8)) | (unique, 0x100020a8, 8) | (unique, 0x100004d0, 8) | inferred |
| 310 | 0x363408 | (unique, 0x100004e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 311 | 0x363408 | (unique, 0x10001158, 8) = ptradd((unique, 0x100004e8, 8), (const, 0xd, 8), (const, 0x1c, 8)) | (unique, 0x10001158, 8) | (unique, 0x100004e8, 8), (const, 0xd, 8), (const, 0x1c, 8) | inferred |
| 312 | 0x363408 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001158, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001158, 8), (const, 0x8, 8) | inferred |
| 313 | 0x36340c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 314 | 0x36340c | (unique, 0x100004f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004f8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 315 | 0x36340c | (unique, 0x10001168, 8) = ptradd((unique, 0x100004f8, 8), (const, 0xa, 8), (const, 0x1c, 8)) | (unique, 0x10001168, 8) | (unique, 0x100004f8, 8), (const, 0xa, 8), (const, 0x1c, 8) | inferred |
| 316 | 0x36340c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001168, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10001168, 8), (const, 0x18, 8) | inferred |
| 317 | 0x363410 | *((unique, 0x10001178, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x10001178, 8), (const, 0xfffffffe, 4) | exact |
| 318 | 0x363410 | (unique, 0x10000508, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000508, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 319 | 0x363410 | (unique, 0x10000518, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x363410 | (unique, 0x10001178, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x0, 8)) | (unique, 0x10001178, 8) | (unique, 0x10000518, 8), (const, 0x0, 8) | inferred |
| 321 | 0x363410 | (unique, 0xc000, 8) = ptradd((unique, 0x10000508, 8), (const, 0xb, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000508, 8), (const, 0xb, 8), (const, 0x1c, 8) | inferred |
| 322 | 0x363414 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 323 | 0x363414 | (unique, 0x10000520, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000520, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 324 | 0x363414 | (unique, 0x10001188, 8) = ptradd((unique, 0x10000520, 8), (const, 0xb, 8), (const, 0x1c, 8)) | (unique, 0x10001188, 8) | (unique, 0x10000520, 8), (const, 0xb, 8), (const, 0x1c, 8) | inferred |
| 325 | 0x363414 | (unique, 0x10001190, 8) = ptrsub((unique, 0x10001188, 8), (const, 0x0, 8)) | (unique, 0x10001190, 8) | (unique, 0x10001188, 8), (const, 0x0, 8) | inferred |
| 326 | 0x363414 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001190, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001190, 8), (const, 0x4, 8) | inferred |
| 327 | 0x363418 | *((unique, 0x10000058, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (register, 0x5008, 8) | exact |
| 328 | 0x363418 | *((unique, 0x100020c0, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100020c0, 8), (register, 0x5000, 8) | exact |
| 329 | 0x363418 | (unique, 0x10000530, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 330 | 0x363418 | (unique, 0x10000538, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 331 | 0x363418 | (unique, 0x100011a0, 8) = ptradd((unique, 0x10000538, 8), (const, 0xb, 8), (const, 0x1c, 8)) | (unique, 0x100011a0, 8) | (unique, 0x10000538, 8), (const, 0xb, 8), (const, 0x1c, 8) | inferred |
| 332 | 0x363418 | (unique, 0x100011a8, 8) = ptrsub((unique, 0x100011a0, 8), (const, 0x8, 8)) | (unique, 0x100011a8, 8) | (unique, 0x100011a0, 8), (const, 0x8, 8) | inferred |
| 333 | 0x363418 | (unique, 0x10001b80, 8) = ptrsub((unique, 0x100011a8, 8), (const, 0x0, 8)) | (unique, 0x10001b80, 8) | (unique, 0x100011a8, 8), (const, 0x0, 8) | inferred |
| 334 | 0x363418 | (unique, 0x100020b8, 8) = (unique, 0x100020b0, 8) + (const, 0x8, 8) | (unique, 0x100020b8, 8) | (unique, 0x100020b0, 8), (const, 0x8, 8) | exact |
| 335 | 0x363418 | (unique, 0x100020b0, 8) = cast((unique, 0x10001b80, 8)) | (unique, 0x100020b0, 8) | (unique, 0x10001b80, 8) | inferred |
| 336 | 0x363418 | (unique, 0x10000058, 8) = cast((unique, 0x100020b8, 8)) | (unique, 0x10000058, 8) | (unique, 0x100020b8, 8) | inferred |
| 337 | 0x363418 | (unique, 0x100020c0, 8) = cast((unique, 0x10000530, 8)) | (unique, 0x100020c0, 8) | (unique, 0x10000530, 8) | inferred |
| 338 | 0x36341c | (unique, 0x10000548, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000548, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 339 | 0x36341c | (unique, 0x100011b8, 8) = ptradd((unique, 0x10000548, 8), (const, 0xe, 8), (const, 0x1c, 8)) | (unique, 0x100011b8, 8) | (unique, 0x10000548, 8), (const, 0xe, 8), (const, 0x1c, 8) | inferred |
| 340 | 0x36341c | (unique, 0x23700, 8) = ptrsub((unique, 0x100011b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100011b8, 8), (const, 0x8, 8) | inferred |
| 341 | 0x363420 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 342 | 0x363420 | (unique, 0x10000558, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000558, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 343 | 0x363420 | (unique, 0x100011c8, 8) = ptradd((unique, 0x10000558, 8), (const, 0xb, 8), (const, 0x1c, 8)) | (unique, 0x100011c8, 8) | (unique, 0x10000558, 8), (const, 0xb, 8), (const, 0x1c, 8) | inferred |
| 344 | 0x363420 | (unique, 0xc000, 8) = ptrsub((unique, 0x100011c8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100011c8, 8), (const, 0x18, 8) | inferred |
| 345 | 0x363424 | *((unique, 0x100011d8, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x100011d8, 8), (const, 0xfffffffe, 4) | exact |
| 346 | 0x363424 | (unique, 0x10000568, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000568, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 347 | 0x363424 | (unique, 0x10000578, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 348 | 0x363424 | (unique, 0x100011d8, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x0, 8)) | (unique, 0x100011d8, 8) | (unique, 0x10000578, 8), (const, 0x0, 8) | inferred |
| 349 | 0x363424 | (unique, 0xc000, 8) = ptradd((unique, 0x10000568, 8), (const, 0xc, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000568, 8), (const, 0xc, 8), (const, 0x1c, 8) | inferred |
| 350 | 0x363428 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 351 | 0x363428 | (unique, 0x10000580, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000580, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 352 | 0x363428 | (unique, 0x100011e8, 8) = ptradd((unique, 0x10000580, 8), (const, 0xc, 8), (const, 0x1c, 8)) | (unique, 0x100011e8, 8) | (unique, 0x10000580, 8), (const, 0xc, 8), (const, 0x1c, 8) | inferred |
| 353 | 0x363428 | (unique, 0x100011f0, 8) = ptrsub((unique, 0x100011e8, 8), (const, 0x0, 8)) | (unique, 0x100011f0, 8) | (unique, 0x100011e8, 8), (const, 0x0, 8) | inferred |
| 354 | 0x363428 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100011f0, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100011f0, 8), (const, 0x4, 8) | inferred |
| 355 | 0x36342c | *((unique, 0x10000060, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5008, 8) | exact |
| 356 | 0x36342c | *((unique, 0x100020d8, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100020d8, 8), (register, 0x5000, 8) | exact |
| 357 | 0x36342c | (unique, 0x10000590, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000590, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 358 | 0x36342c | (unique, 0x100005a0, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 359 | 0x36342c | (unique, 0x100005a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100005a8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 360 | 0x36342c | (unique, 0x10001200, 8) = ptradd((unique, 0x10000590, 8), (const, 0xc, 8), (const, 0x1c, 8)) | (unique, 0x10001200, 8) | (unique, 0x10000590, 8), (const, 0xc, 8), (const, 0x1c, 8) | inferred |
| 361 | 0x36342c | (unique, 0xc400, 8) = ptrsub((unique, 0x10001200, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001200, 8), (const, 0x8, 8) | inferred |
| 362 | 0x36342c | (unique, 0x10001210, 8) = ptradd((unique, 0x100005a8, 8), (const, 0xc, 8), (const, 0x1c, 8)) | (unique, 0x10001210, 8) | (unique, 0x100005a8, 8), (const, 0xc, 8), (const, 0x1c, 8) | inferred |
| 363 | 0x36342c | (unique, 0x10001218, 8) = ptrsub((unique, 0x10001210, 8), (const, 0x8, 8)) | (unique, 0x10001218, 8) | (unique, 0x10001210, 8), (const, 0x8, 8) | inferred |
| 364 | 0x36342c | (unique, 0x10001b98, 8) = ptrsub((unique, 0x10001218, 8), (const, 0x0, 8)) | (unique, 0x10001b98, 8) | (unique, 0x10001218, 8), (const, 0x0, 8) | inferred |
| 365 | 0x36342c | (unique, 0x100020d0, 8) = (unique, 0x100020c8, 8) + (const, 0x8, 8) | (unique, 0x100020d0, 8) | (unique, 0x100020c8, 8), (const, 0x8, 8) | exact |
| 366 | 0x36342c | (unique, 0x100020c8, 8) = cast((unique, 0x10001b98, 8)) | (unique, 0x100020c8, 8) | (unique, 0x10001b98, 8) | inferred |
| 367 | 0x36342c | (unique, 0x10000060, 8) = cast((unique, 0x100020d0, 8)) | (unique, 0x10000060, 8) | (unique, 0x100020d0, 8) | inferred |
| 368 | 0x36342c | (unique, 0x100020d8, 8) = cast((unique, 0x100005a0, 8)) | (unique, 0x100020d8, 8) | (unique, 0x100005a0, 8) | inferred |
| 369 | 0x363430 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 370 | 0x363430 | (unique, 0x100005b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100005b8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 371 | 0x363430 | (unique, 0x10001228, 8) = ptradd((unique, 0x100005b8, 8), (const, 0xc, 8), (const, 0x1c, 8)) | (unique, 0x10001228, 8) | (unique, 0x100005b8, 8), (const, 0xc, 8), (const, 0x1c, 8) | inferred |
| 372 | 0x363430 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001228, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10001228, 8), (const, 0x18, 8) | inferred |
| 373 | 0x363434 | *((unique, 0x10001238, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x10001238, 8), (const, 0xfffffffe, 4) | exact |
| 374 | 0x363434 | (unique, 0x100005c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100005c8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 375 | 0x363434 | (unique, 0x100005d8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x363434 | (unique, 0x10001238, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x0, 8)) | (unique, 0x10001238, 8) | (unique, 0x100005d8, 8), (const, 0x0, 8) | inferred |
| 377 | 0x363434 | (unique, 0xc000, 8) = ptradd((unique, 0x100005c8, 8), (const, 0xd, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c8, 8), (const, 0xd, 8), (const, 0x1c, 8) | inferred |
| 378 | 0x363438 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 379 | 0x363438 | (unique, 0x100005e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100005e0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 380 | 0x363438 | (unique, 0x10001248, 8) = ptradd((unique, 0x100005e0, 8), (const, 0xd, 8), (const, 0x1c, 8)) | (unique, 0x10001248, 8) | (unique, 0x100005e0, 8), (const, 0xd, 8), (const, 0x1c, 8) | inferred |
| 381 | 0x363438 | (unique, 0x10001250, 8) = ptrsub((unique, 0x10001248, 8), (const, 0x0, 8)) | (unique, 0x10001250, 8) | (unique, 0x10001248, 8), (const, 0x0, 8) | inferred |
| 382 | 0x363438 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001250, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001250, 8), (const, 0x4, 8) | inferred |
| 383 | 0x36343c | *((unique, 0x10000068, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (register, 0x5008, 8) | exact |
| 384 | 0x36343c | *((unique, 0x100020f0, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100020f0, 8), (register, 0x5000, 8) | exact |
| 385 | 0x36343c | (unique, 0x100005f0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 386 | 0x36343c | (unique, 0x100005f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100005f8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 387 | 0x36343c | (unique, 0x10001260, 8) = ptradd((unique, 0x100005f8, 8), (const, 0xd, 8), (const, 0x1c, 8)) | (unique, 0x10001260, 8) | (unique, 0x100005f8, 8), (const, 0xd, 8), (const, 0x1c, 8) | inferred |
| 388 | 0x36343c | (unique, 0x10001268, 8) = ptrsub((unique, 0x10001260, 8), (const, 0x8, 8)) | (unique, 0x10001268, 8) | (unique, 0x10001260, 8), (const, 0x8, 8) | inferred |
| 389 | 0x36343c | (unique, 0x10001bb0, 8) = ptrsub((unique, 0x10001268, 8), (const, 0x0, 8)) | (unique, 0x10001bb0, 8) | (unique, 0x10001268, 8), (const, 0x0, 8) | inferred |
| 390 | 0x36343c | (unique, 0x100020e8, 8) = (unique, 0x100020e0, 8) + (const, 0x8, 8) | (unique, 0x100020e8, 8) | (unique, 0x100020e0, 8), (const, 0x8, 8) | exact |
| 391 | 0x36343c | (unique, 0x100020e0, 8) = cast((unique, 0x10001bb0, 8)) | (unique, 0x100020e0, 8) | (unique, 0x10001bb0, 8) | inferred |
| 392 | 0x36343c | (unique, 0x10000068, 8) = cast((unique, 0x100020e8, 8)) | (unique, 0x10000068, 8) | (unique, 0x100020e8, 8) | inferred |
| 393 | 0x36343c | (unique, 0x100020f0, 8) = cast((unique, 0x100005f0, 8)) | (unique, 0x100020f0, 8) | (unique, 0x100005f0, 8) | inferred |
| 394 | 0x363440 | (unique, 0x10000608, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000608, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 395 | 0x363440 | (unique, 0x10001278, 8) = ptradd((unique, 0x10000608, 8), (const, 0xf, 8), (const, 0x1c, 8)) | (unique, 0x10001278, 8) | (unique, 0x10000608, 8), (const, 0xf, 8), (const, 0x1c, 8) | inferred |
| 396 | 0x363440 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001278, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001278, 8), (const, 0x8, 8) | inferred |
| 397 | 0x363444 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 398 | 0x363444 | (unique, 0x10000618, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000618, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 399 | 0x363444 | (unique, 0x10001288, 8) = ptradd((unique, 0x10000618, 8), (const, 0xd, 8), (const, 0x1c, 8)) | (unique, 0x10001288, 8) | (unique, 0x10000618, 8), (const, 0xd, 8), (const, 0x1c, 8) | inferred |
| 400 | 0x363444 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001288, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10001288, 8), (const, 0x18, 8) | inferred |
| 401 | 0x363448 | *((unique, 0x10001298, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x10001298, 8), (const, 0xfffffffe, 4) | exact |
| 402 | 0x363448 | (unique, 0x10000628, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000628, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 403 | 0x363448 | (unique, 0x10000638, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x363448 | (unique, 0x10001298, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x0, 8)) | (unique, 0x10001298, 8) | (unique, 0x10000638, 8), (const, 0x0, 8) | inferred |
| 405 | 0x363448 | (unique, 0xc000, 8) = ptradd((unique, 0x10000628, 8), (const, 0xe, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000628, 8), (const, 0xe, 8), (const, 0x1c, 8) | inferred |
| 406 | 0x36344c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 407 | 0x36344c | (unique, 0x10000640, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000640, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 408 | 0x36344c | (unique, 0x100012a8, 8) = ptradd((unique, 0x10000640, 8), (const, 0xe, 8), (const, 0x1c, 8)) | (unique, 0x100012a8, 8) | (unique, 0x10000640, 8), (const, 0xe, 8), (const, 0x1c, 8) | inferred |
| 409 | 0x36344c | (unique, 0x100012b0, 8) = ptrsub((unique, 0x100012a8, 8), (const, 0x0, 8)) | (unique, 0x100012b0, 8) | (unique, 0x100012a8, 8), (const, 0x0, 8) | inferred |
| 410 | 0x36344c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100012b0, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100012b0, 8), (const, 0x4, 8) | inferred |
| 411 | 0x363450 | *((unique, 0x10000070, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x5008, 8) | exact |
| 412 | 0x363450 | *((unique, 0x10002108, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10002108, 8), (register, 0x5000, 8) | exact |
| 413 | 0x363450 | (unique, 0x10000650, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 414 | 0x363450 | (unique, 0x10000658, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000658, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 415 | 0x363450 | (unique, 0x100012c0, 8) = ptradd((unique, 0x10000658, 8), (const, 0xe, 8), (const, 0x1c, 8)) | (unique, 0x100012c0, 8) | (unique, 0x10000658, 8), (const, 0xe, 8), (const, 0x1c, 8) | inferred |
| 416 | 0x363450 | (unique, 0x100012c8, 8) = ptrsub((unique, 0x100012c0, 8), (const, 0x8, 8)) | (unique, 0x100012c8, 8) | (unique, 0x100012c0, 8), (const, 0x8, 8) | inferred |
| 417 | 0x363450 | (unique, 0x10001bc8, 8) = ptrsub((unique, 0x100012c8, 8), (const, 0x0, 8)) | (unique, 0x10001bc8, 8) | (unique, 0x100012c8, 8), (const, 0x0, 8) | inferred |
| 418 | 0x363450 | (unique, 0x10002100, 8) = (unique, 0x100020f8, 8) + (const, 0x8, 8) | (unique, 0x10002100, 8) | (unique, 0x100020f8, 8), (const, 0x8, 8) | exact |
| 419 | 0x363450 | (unique, 0x100020f8, 8) = cast((unique, 0x10001bc8, 8)) | (unique, 0x100020f8, 8) | (unique, 0x10001bc8, 8) | inferred |
| 420 | 0x363450 | (unique, 0x10000070, 8) = cast((unique, 0x10002100, 8)) | (unique, 0x10000070, 8) | (unique, 0x10002100, 8) | inferred |
| 421 | 0x363450 | (unique, 0x10002108, 8) = cast((unique, 0x10000650, 8)) | (unique, 0x10002108, 8) | (unique, 0x10000650, 8) | inferred |
| 422 | 0x363454 | (unique, 0x10000668, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000668, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 423 | 0x363454 | (unique, 0x100012d8, 8) = ptradd((unique, 0x10000668, 8), (const, 0x11, 8), (const, 0x1c, 8)) | (unique, 0x100012d8, 8) | (unique, 0x10000668, 8), (const, 0x11, 8), (const, 0x1c, 8) | inferred |
| 424 | 0x363454 | (unique, 0x23700, 8) = ptrsub((unique, 0x100012d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100012d8, 8), (const, 0x8, 8) | inferred |
| 425 | 0x363458 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 426 | 0x363458 | (unique, 0x10000678, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000678, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 427 | 0x363458 | (unique, 0x100012e8, 8) = ptradd((unique, 0x10000678, 8), (const, 0xe, 8), (const, 0x1c, 8)) | (unique, 0x100012e8, 8) | (unique, 0x10000678, 8), (const, 0xe, 8), (const, 0x1c, 8) | inferred |
| 428 | 0x363458 | (unique, 0xc000, 8) = ptrsub((unique, 0x100012e8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100012e8, 8), (const, 0x18, 8) | inferred |
| 429 | 0x36345c | *((unique, 0x100012f8, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x100012f8, 8), (const, 0xfffffffe, 4) | exact |
| 430 | 0x36345c | (unique, 0x10000688, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000688, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 431 | 0x36345c | (unique, 0x10000698, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000698, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x36345c | (unique, 0x100012f8, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x0, 8)) | (unique, 0x100012f8, 8) | (unique, 0x10000698, 8), (const, 0x0, 8) | inferred |
| 433 | 0x36345c | (unique, 0xc000, 8) = ptradd((unique, 0x10000688, 8), (const, 0xf, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000688, 8), (const, 0xf, 8), (const, 0x1c, 8) | inferred |
| 434 | 0x363460 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 435 | 0x363460 | (unique, 0x100006a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100006a0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 436 | 0x363460 | (unique, 0x10001308, 8) = ptradd((unique, 0x100006a0, 8), (const, 0xf, 8), (const, 0x1c, 8)) | (unique, 0x10001308, 8) | (unique, 0x100006a0, 8), (const, 0xf, 8), (const, 0x1c, 8) | inferred |
| 437 | 0x363460 | (unique, 0x10001310, 8) = ptrsub((unique, 0x10001308, 8), (const, 0x0, 8)) | (unique, 0x10001310, 8) | (unique, 0x10001308, 8), (const, 0x0, 8) | inferred |
| 438 | 0x363460 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001310, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001310, 8), (const, 0x4, 8) | inferred |
| 439 | 0x363464 | *((unique, 0x10000078, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5008, 8) | exact |
| 440 | 0x363464 | *((unique, 0x10002120, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10002120, 8), (register, 0x5000, 8) | exact |
| 441 | 0x363464 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100006b0, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 442 | 0x363464 | (unique, 0x100006b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100006b8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 443 | 0x363464 | (unique, 0x10001320, 8) = ptradd((unique, 0x100006b8, 8), (const, 0xf, 8), (const, 0x1c, 8)) | (unique, 0x10001320, 8) | (unique, 0x100006b8, 8), (const, 0xf, 8), (const, 0x1c, 8) | inferred |
| 444 | 0x363464 | (unique, 0x10001328, 8) = ptrsub((unique, 0x10001320, 8), (const, 0x8, 8)) | (unique, 0x10001328, 8) | (unique, 0x10001320, 8), (const, 0x8, 8) | inferred |
| 445 | 0x363464 | (unique, 0x10001be0, 8) = ptrsub((unique, 0x10001328, 8), (const, 0x0, 8)) | (unique, 0x10001be0, 8) | (unique, 0x10001328, 8), (const, 0x0, 8) | inferred |
| 446 | 0x363464 | (unique, 0x10002118, 8) = (unique, 0x10002110, 8) + (const, 0x8, 8) | (unique, 0x10002118, 8) | (unique, 0x10002110, 8), (const, 0x8, 8) | exact |
| 447 | 0x363464 | (unique, 0x10002110, 8) = cast((unique, 0x10001be0, 8)) | (unique, 0x10002110, 8) | (unique, 0x10001be0, 8) | inferred |
| 448 | 0x363464 | (unique, 0x10000078, 8) = cast((unique, 0x10002118, 8)) | (unique, 0x10000078, 8) | (unique, 0x10002118, 8) | inferred |
| 449 | 0x363464 | (unique, 0x10002120, 8) = cast((unique, 0x100006b0, 8)) | (unique, 0x10002120, 8) | (unique, 0x100006b0, 8) | inferred |
| 450 | 0x363468 | (unique, 0x100006c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100006c8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 451 | 0x363468 | (unique, 0x10001338, 8) = ptradd((unique, 0x100006c8, 8), (const, 0x12, 8), (const, 0x1c, 8)) | (unique, 0x10001338, 8) | (unique, 0x100006c8, 8), (const, 0x12, 8), (const, 0x1c, 8) | inferred |
| 452 | 0x363468 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001338, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001338, 8), (const, 0x8, 8) | inferred |
| 453 | 0x36346c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 454 | 0x36346c | (unique, 0x100006d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100006d8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 455 | 0x36346c | (unique, 0x10001348, 8) = ptradd((unique, 0x100006d8, 8), (const, 0xf, 8), (const, 0x1c, 8)) | (unique, 0x10001348, 8) | (unique, 0x100006d8, 8), (const, 0xf, 8), (const, 0x1c, 8) | inferred |
| 456 | 0x36346c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001348, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10001348, 8), (const, 0x18, 8) | inferred |
| 457 | 0x363470 | *((unique, 0x10001358, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x10001358, 8), (const, 0xfffffffe, 4) | exact |
| 458 | 0x363470 | (unique, 0x100006e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100006e8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 459 | 0x363470 | (unique, 0x100006f8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 460 | 0x363470 | (unique, 0x10001358, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x0, 8)) | (unique, 0x10001358, 8) | (unique, 0x100006f8, 8), (const, 0x0, 8) | inferred |
| 461 | 0x363470 | (unique, 0xc000, 8) = ptradd((unique, 0x100006e8, 8), (const, 0x10, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e8, 8), (const, 0x10, 8), (const, 0x1c, 8) | inferred |
| 462 | 0x363474 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 463 | 0x363474 | (unique, 0x10000700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 464 | 0x363474 | (unique, 0x10001368, 8) = ptradd((unique, 0x10000700, 8), (const, 0x10, 8), (const, 0x1c, 8)) | (unique, 0x10001368, 8) | (unique, 0x10000700, 8), (const, 0x10, 8), (const, 0x1c, 8) | inferred |
| 465 | 0x363474 | (unique, 0x10001370, 8) = ptrsub((unique, 0x10001368, 8), (const, 0x0, 8)) | (unique, 0x10001370, 8) | (unique, 0x10001368, 8), (const, 0x0, 8) | inferred |
| 466 | 0x363474 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001370, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001370, 8), (const, 0x4, 8) | inferred |
| 467 | 0x363478 | *((unique, 0x10000080, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5008, 8) | exact |
| 468 | 0x363478 | *((unique, 0x10002138, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10002138, 8), (register, 0x5000, 8) | exact |
| 469 | 0x363478 | (unique, 0x10000710, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000710, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 470 | 0x363478 | (unique, 0x10000720, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10000720, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 471 | 0x363478 | (unique, 0x10000728, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000728, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 472 | 0x363478 | (unique, 0x10001380, 8) = ptradd((unique, 0x10000710, 8), (const, 0x10, 8), (const, 0x1c, 8)) | (unique, 0x10001380, 8) | (unique, 0x10000710, 8), (const, 0x10, 8), (const, 0x1c, 8) | inferred |
| 473 | 0x363478 | (unique, 0xc400, 8) = ptrsub((unique, 0x10001380, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10001380, 8), (const, 0x8, 8) | inferred |
| 474 | 0x363478 | (unique, 0x10001390, 8) = ptradd((unique, 0x10000728, 8), (const, 0x10, 8), (const, 0x1c, 8)) | (unique, 0x10001390, 8) | (unique, 0x10000728, 8), (const, 0x10, 8), (const, 0x1c, 8) | inferred |
| 475 | 0x363478 | (unique, 0x10001398, 8) = ptrsub((unique, 0x10001390, 8), (const, 0x8, 8)) | (unique, 0x10001398, 8) | (unique, 0x10001390, 8), (const, 0x8, 8) | inferred |
| 476 | 0x363478 | (unique, 0x10001bf8, 8) = ptrsub((unique, 0x10001398, 8), (const, 0x0, 8)) | (unique, 0x10001bf8, 8) | (unique, 0x10001398, 8), (const, 0x0, 8) | inferred |
| 477 | 0x363478 | (unique, 0x10002130, 8) = (unique, 0x10002128, 8) + (const, 0x8, 8) | (unique, 0x10002130, 8) | (unique, 0x10002128, 8), (const, 0x8, 8) | exact |
| 478 | 0x363478 | (unique, 0x10002128, 8) = cast((unique, 0x10001bf8, 8)) | (unique, 0x10002128, 8) | (unique, 0x10001bf8, 8) | inferred |
| 479 | 0x363478 | (unique, 0x10000080, 8) = cast((unique, 0x10002130, 8)) | (unique, 0x10000080, 8) | (unique, 0x10002130, 8) | inferred |
| 480 | 0x363478 | (unique, 0x10002138, 8) = cast((unique, 0x10000720, 8)) | (unique, 0x10002138, 8) | (unique, 0x10000720, 8) | inferred |
| 481 | 0x36347c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 482 | 0x36347c | (unique, 0x10000738, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000738, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 483 | 0x36347c | (unique, 0x100013a8, 8) = ptradd((unique, 0x10000738, 8), (const, 0x10, 8), (const, 0x1c, 8)) | (unique, 0x100013a8, 8) | (unique, 0x10000738, 8), (const, 0x10, 8), (const, 0x1c, 8) | inferred |
| 484 | 0x36347c | (unique, 0xc000, 8) = ptrsub((unique, 0x100013a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100013a8, 8), (const, 0x18, 8) | inferred |
| 485 | 0x363480 | *((unique, 0x100013b8, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x100013b8, 8), (const, 0xfffffffe, 4) | exact |
| 486 | 0x363480 | (unique, 0x10000748, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000748, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 487 | 0x363480 | (unique, 0x10000758, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000758, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x363480 | (unique, 0x100013b8, 8) = ptrsub((unique, 0x10000758, 8), (const, 0x0, 8)) | (unique, 0x100013b8, 8) | (unique, 0x10000758, 8), (const, 0x0, 8) | inferred |
| 489 | 0x363480 | (unique, 0xc000, 8) = ptradd((unique, 0x10000748, 8), (const, 0x11, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000748, 8), (const, 0x11, 8), (const, 0x1c, 8) | inferred |
| 490 | 0x363484 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 491 | 0x363484 | (unique, 0x10000760, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000760, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 492 | 0x363484 | (unique, 0x100013c8, 8) = ptradd((unique, 0x10000760, 8), (const, 0x11, 8), (const, 0x1c, 8)) | (unique, 0x100013c8, 8) | (unique, 0x10000760, 8), (const, 0x11, 8), (const, 0x1c, 8) | inferred |
| 493 | 0x363484 | (unique, 0x100013d0, 8) = ptrsub((unique, 0x100013c8, 8), (const, 0x0, 8)) | (unique, 0x100013d0, 8) | (unique, 0x100013c8, 8), (const, 0x0, 8) | inferred |
| 494 | 0x363484 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100013d0, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100013d0, 8), (const, 0x4, 8) | inferred |
| 495 | 0x363488 | *((unique, 0x10000088, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5008, 8) | exact |
| 496 | 0x363488 | *((unique, 0x10002150, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10002150, 8), (register, 0x5000, 8) | exact |
| 497 | 0x363488 | (unique, 0x10000770, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000770, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 498 | 0x363488 | (unique, 0x10000778, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000778, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 499 | 0x363488 | (unique, 0x100013e0, 8) = ptradd((unique, 0x10000778, 8), (const, 0x11, 8), (const, 0x1c, 8)) | (unique, 0x100013e0, 8) | (unique, 0x10000778, 8), (const, 0x11, 8), (const, 0x1c, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x363350\n0x363614"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x363350 | 0x363614 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x363350\n0x363617"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x363350 | 0x363617 | 178 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2Shader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x10000d68, 8) |
| global_write | addr: (unique, 0x10000d80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x10001fb8, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000db0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10001fd0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000e08, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x10001fe8, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000e68, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10002000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000ec8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10002018, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000f28, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000028, 8) |

## Call Graph

```mermaid
flowchart LR
    ES2Shader["ES2Shader"]
    ES2Shader_caller["ES2Shader"]
    ES2Shader_caller --> ES2Shader
    None_callee[""]
    ES2Shader -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ES2Shader` | `ES2Shader` | `0x323f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x363360` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943058` | — | — | DATA | No | Yes |
| `0x323f5c` | ES2Shader::ES2Shader | ES2Shader | COMPUTED_CALL | Yes | Yes |
| `0x868408` | — | — | INDIRECTION | No | Yes |
| `0x88d9e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | ES2Shader::ES2Shader | ES2Shader | DATA | Yes | Yes |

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
