# Function: `ProcessVectorTrackLinear`

> **Qualified Name:** `CCamera::ProcessVectorTrackLinear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bfb64` |
| **Signature** | `void ProcessVectorTrackLinear(CCamera * this, float t)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x5bfb64` .. `0x5bfc2b` |

## Function Metadata

**Comment:**

Camera.cpp:16923
DWARF DIE: 9847a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessVectorTrackLinear(CCamera * this, float t)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bfb64
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ProcessVectorTrackLinear(CCamera * this, float t)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16923
   DWARF DIE: 9847a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessVectorTrackLinear(CCamera * this, float t) */

void __thiscall CCamera::ProcessVectorTrackLinear(CCamera *this,float t)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = (this->m_vectorTrackFrom).super_RwV3d.x;
  this->m_bVectorTrackScript = true;
  if (this->m_bVectorTrackSmoothEnds == false) {
    fVar2 = (this->m_vectorTrackFrom).super_RwV3d.y;
    fVar4 = ((this->m_vectorTrackTo).super_RwV3d.x - fVar7) * t;
    fVar3 = (this->m_vectorTrackTo).super_RwV3d.y - fVar2;
    fVar1 = t;
  }
  else {
    fVar1 = sinf(((270.0 - t * 180.0) * 3.1415927) / 180.0);
    fVar2 = (this->m_vectorTrackFrom).super_RwV3d.y;
    fVar3 = fVar1 * 0.5 + 0.5;
    fVar4 = fVar3 * ((this->m_vectorTrackTo).super_RwV3d.x - fVar7);
    t = (this->m_vectorTrackTo).super_RwV3d.y - fVar2;
    fVar1 = fVar3;
  }
  fVar5 = (this->m_vectorTrackFrom).super_RwV3d.z;
  fVar6 = (this->m_vectorTrackTo).super_RwV3d.z;
  (this->m_VectorTrackScript).super_RwV3d.y = fVar2 + fVar3 * t;
  (this->m_VectorTrackScript).super_RwV3d.x = fVar7 + fVar4;
  (this->m_VectorTrackScript).super_RwV3d.z = fVar5 + (fVar6 - fVar5) * fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bfb78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5bfb78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xcb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bfb7c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 3 | `0x5bfb7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc98, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bfb7c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5bfb7c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bfb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x5bfb84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xcc0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bfb88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x5bfb88` | **CBRANCH** | `` | `(ram, 0x5bfbdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5bfba4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 11 | `0x5bfba4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43870000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 12 | `0x5bfba8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 13 | `0x5bfbac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 14 | `0x5bfbb0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 15 | `0x5bfbb4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 16 | `0x5bfbb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xca4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5bfbb4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5bfbb4` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5bfbb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x5bfbb8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0xc98, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5bfbb8` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5bfbb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5bfbbc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5bfbbc` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0xca4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5bfbbc` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5bfbbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000109, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5bfbc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 28 | `0x5bfbc4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 29 | `0x5bfbc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 30 | `0x5bfbcc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 31 | `0x5bfbd0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 32 | `0x5bfbd8` | **BRANCH** | `` | `(ram, 0x5bfbf8, 1)` | Unconditional jump to target address |
| 33 | `0x5bfbd8` | **COPY** | `(unique, 0x100001c9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 34 | `0x5bfbdc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 35 | `0x5bfbdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xca4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5bfbdc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5bfbdc` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5bfbe0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x5bfbe0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0xc98, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5bfbe0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5bfbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000121, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5bfbe4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x5bfbe4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0xca4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5bfbe4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5bfbe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5bfbe8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 47 | `0x5bfbec` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 48 | `0x5bfbf0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 49 | `0x5bfbf4` | **COPY** | `(unique, 0x100001cd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 50 | `0x5bfbf8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x5bfbf8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5bfbf8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5bfbf8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5bfbf8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5bfbf8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100001c9, 4), (unique, 0x100001cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5bfbf8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0xc98, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5bfbf8` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5bfbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5bfbfc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x5bfbfc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0xca4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5bfbfc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5bfbfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5bfc00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x5bfc00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x5bfc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 66 | `0x5bfc04` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0xcb4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5bfc04` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5bfc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000161, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5bfc08` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point addition |
| 70 | `0x5bfc0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 71 | `0x5bfc10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 72 | `0x5bfc10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x5bfc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (register, 0x5060, 4)` | Store value to memory address |
| 74 | `0x5bfc14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcb4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5bfc14` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5bfc14` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5bfc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 78 | `0x5bfc18` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0xcb4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5bfc18` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5bfc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000179, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5bfc28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| t | (register, 0x5000, 4) | ? | — | 124 | 226 | 102 |
| t | (register, 0x5000, 4) | ? | — | 103 | 226 | 123 |
| t | (register, 0x5000, 4) | ? | — | 54 | 395 | 341 |
| fVar7 | (register, 0x5100, 4) | ? | — | 22 | 178 | 156 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 119 | 133 | 14 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 113 | 139 | 26 |
| fVar4 | (register, 0x5060, 4) | ? | — | 128 | 257 | 129 |
| fVar4 | (register, 0x5060, 4) | ? | — | 98 | 257 | 159 |
| fVar4 | (register, 0x5060, 4) | ? | — | 183 | 257 | 74 |
| fVar3 | (register, 0x5040, 4) | ? | — | 124 | 247 | 123 |
| fVar3 | (register, 0x5040, 4) | ? | — | 92 | 394 | 302 |
| fVar3 | (register, 0x5040, 4) | ? | — | 188 | 247 | 59 |
| fVar2 | (register, 0x5020, 4) | ? | — | 125 | 236 | 111 |
| fVar2 | (register, 0x5020, 4) | ? | — | 75 | 236 | 161 |
| fVar2 | (register, 0x5020, 4) | ? | — | 167 | 236 | 69 |
| fVar1 | (unique, 0x100001c9, 4) | ? | — | 327 | 394 | 67 |
| fVar1 | (unique, 0x100001cd, 4) | ? | — | 327 | 395 | 68 |
| fVar1 | (register, 0x5000, 4) | ? | — | 67 | 91 | 24 |
| fVar1 | (register, 0x5080, 4) | ? | — | 138 | 327 | 189 |
| this | (register, 0x4000, 8) | ? | — | 340 | 364 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| t | float | 3 |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x5bfbf8 | FLOAT_MULT@0x5bfc00 |
| fVar4 | (register, 0x5060, 4) | 0x5bfbf8 | FLOAT_ADD@0x5bfc08 |
| fVar3 | (register, 0x5040, 4) | 0x5bfbf8 | FLOAT_MULT@0x5bfc00 |
| fVar2 | (register, 0x5020, 4) | 0x5bfbf8 | FLOAT_ADD@0x5bfc00 |
| fVar1 | (register, 0x5080, 4) | 0x5bfbf8 | FLOAT_MULT@0x5bfc10 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 61

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bfb64 | — |
| block_1 | BlockNode | B1 | 0x5bfbdc | — |
| block_2 | BlockNode | B2 | 0x5bfb8c | — |
| block_3 | BlockNode | B3 | 0x5bfbf8 | — |
| stmt_0 | StmtNode | load | 0x5bfb78 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bfb78 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xcb0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5bfb7c | 2 |
| expr_5 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bfb7c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc98, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bfb7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bfb7c | 5 |
| expr_11 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5bfb84 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bfb84 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xcc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bfb88 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5bfb88 | 9 |
| expr_19 | ExprNode | None (ram, 0x5bfbdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bfba4 | 10 |
| expr_21 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bfba4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x43870000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bfba8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bfbac | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x5bfbb0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | load | 0x5bfbb4 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bfbb4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xca4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bfbb4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000041, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bfbb4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5bfbb8 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bfbb8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0xc98, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bfbb8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bfbb8 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f9, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5bfbbc | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bfbbc | 24 |
| expr_49 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0xca4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bfbbc | 25 |
| expr_51 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bfbbc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000109, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bfbc4 | 27 |
| expr_55 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bfbc4 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bfbc8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bfbcc | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bfbd0 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5bfbd8 | 32 |
| expr_65 | ExprNode | None (ram, 0x5bfbf8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bfbd8 | 33 |
| expr_67 | ExprNode | (unique, 0x100001c9, 4) (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | load | 0x5bfbdc | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bfbdc | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xca4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bfbdc | 36 |
| expr_73 | ExprNode | (unique, 0x10000071, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bfbdc | 37 |
| expr_75 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5bfbe0 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bfbe0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0xc98, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bfbe0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5bfbe0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000121, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5bfbe4 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bfbe4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0xca4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bfbe4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bfbe4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bfbe8 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bfbec | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bfbf0 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5bfbf4 | 49 |
| expr_99 | ExprNode | (unique, 0x100001cd, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | load | 0x5bfbf8 | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bfbf8 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bfbf8 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bfbf8 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bfbf8 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5bfbf8 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (unique, 0x100001c9, 4), (unique, 0x100001cd, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bfbf8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0xc98, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bfbf8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bfbf8 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5bfbfc | 59 |
| expr_119 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bfbfc | 60 |
| expr_121 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0xca4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bfbfc | 61 |
| expr_123 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bfbfc | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bfc00 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bfc00 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | store | 0x5bfc04 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bfc04 | 66 |
| expr_133 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0xcb4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5bfc04 | 67 |
| expr_135 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5bfc04 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000161, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5bfc08 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bfc0c | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5bfc10 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bfc10 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | store | 0x5bfc14 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bfc14 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcb4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bfc14 | 75 |
| expr_151 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5bfc14 | 76 |
| expr_153 | ExprNode | (unique, 0x10000171, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | store | 0x5bfc18 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bfc18 | 78 |
| expr_157 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0xcb4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5bfc18 | 79 |
| expr_159 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5bfc18 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000179, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | return | 0x5bfc28 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bfb78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5bfb78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xcb0, 8) | inferred |
| 2 | 0x5bfb7c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 3 | 0x5bfb7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc98, 8) | inferred |
| 4 | 0x5bfb7c | (unique, 0x10000029, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5bfb7c | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5bfb84 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 7 | 0x5bfb84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xcc0, 8) | inferred |
| 8 | 0x5bfb88 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x5bfb88 | if ((unique, 0x31500, 1)) goto (ram, 0x5bfbdc, 1) |  | (ram, 0x5bfbdc, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x5bfba4 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 11 | 0x5bfba4 | (register, 0x5000, 4) = float_sub((const, 0x43870000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x43870000, 4), (unique, 0x190f00, 4) | inferred |
| 12 | 0x5bfba8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 13 | 0x5bfbac | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 14 | 0x5bfbb0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 15 | 0x5bfbb4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 16 | 0x5bfbb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xca4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xca4, 8) | inferred |
| 17 | 0x5bfbb4 | (unique, 0x10000041, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5bfbb4 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5bfbb8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x5bfbb8 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0xc98, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0xc98, 8) | inferred |
| 21 | 0x5bfbb8 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5bfbb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f9, 8), (const, 0x4, 8) | inferred |
| 23 | 0x5bfbbc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5bfbbc | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0xca4, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0xca4, 8) | inferred |
| 25 | 0x5bfbbc | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5bfbbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000109, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5bfbc4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 28 | 0x5bfbc4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 29 | 0x5bfbc8 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 30 | 0x5bfbcc | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x5bfbd0 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x5bfbd8 | branch((ram, 0x5bfbf8, 1)) |  | (ram, 0x5bfbf8, 1) | inferred |
| 33 | 0x5bfbd8 | (unique, 0x100001c9, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001c9, 4) | (register, 0x5040, 4) | inferred |
| 34 | 0x5bfbdc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 35 | 0x5bfbdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xca4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xca4, 8) | inferred |
| 36 | 0x5bfbdc | (unique, 0x10000071, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5bfbdc | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5bfbe0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x5bfbe0 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0xc98, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0xc98, 8) | inferred |
| 40 | 0x5bfbe0 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5bfbe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000121, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5bfbe4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x5bfbe4 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0xca4, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0xca4, 8) | inferred |
| 44 | 0x5bfbe4 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5bfbe4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8), (const, 0x4, 8) | inferred |
| 46 | 0x5bfbe8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 47 | 0x5bfbec | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x5bfbf0 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x5bfbf4 | (unique, 0x100001cd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001cd, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x5bfbf8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x5bfbf8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x5bfbf8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x5bfbf8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x5bfbf8 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 55 | 0x5bfbf8 | (register, 0x5080, 4) = phi((unique, 0x100001c9, 4), (unique, 0x100001cd, 4)) | (register, 0x5080, 4) | (unique, 0x100001c9, 4), (unique, 0x100001cd, 4) | inferred |
| 56 | 0x5bfbf8 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0xc98, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0xc98, 8) | inferred |
| 57 | 0x5bfbf8 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5bfbf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x8, 8) | inferred |
| 59 | 0x5bfbfc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x5bfbfc | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0xca4, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0xca4, 8) | inferred |
| 61 | 0x5bfbfc | (unique, 0x10000151, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5bfbfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8), (const, 0x8, 8) | inferred |
| 63 | 0x5bfc00 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x5bfc00 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x5bfc04 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 66 | 0x5bfc04 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb4, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0xcb4, 8) | inferred |
| 67 | 0x5bfc04 | (unique, 0x10000161, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5bfc04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000161, 8), (const, 0x4, 8) | inferred |
| 69 | 0x5bfc08 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x5bfc0c | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 71 | 0x5bfc10 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 72 | 0x5bfc10 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x5bfc14 | *((unique, 0x10000171, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (register, 0x5060, 4) | exact |
| 74 | 0x5bfc14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcb4, 8) | inferred |
| 75 | 0x5bfc14 | (unique, 0x100000d1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5bfc14 | (unique, 0x10000171, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5bfc18 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 78 | 0x5bfc18 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb4, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0xcb4, 8) | inferred |
| 79 | 0x5bfc18 | (unique, 0x10000179, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5bfc18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000179, 8), (const, 0x8, 8) | inferred |
| 81 | 0x5bfc28 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5bfb64\n0x5bfb88"]
    BB1["Block 1\n0x5bfbdc\n0x5bfbf4"]
    BB2["Block 2\n0x5bfb8c\n0x5bfbd8"]
    BB3["Block 3\n0x5bfbf8\n0x5bfc28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bfb64 | 0x5bfb88 | 0 | 2 |
| 1 | 0x5bfbdc | 0x5bfbf4 | 1 | 1 |
| 2 | 0x5bfb8c | 0x5bfbd8 | 1 | 1 |
| 3 | 0x5bfbf8 | 0x5bfc28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5bfb64\n0x5bfb8b"]
    BB1["Block 1\n0x5bfb8c\n0x5bfbdb"]
    BB2["Block 2\n0x5bfbdc\n0x5bfbf7"]
    BB3["Block 3\n0x5bfbf8\n0x5bfc2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bfb64 | 0x5bfb8b | 10 |
| 1 | 0x5bfb8c | 0x5bfbdb | 20 |
| 2 | 0x5bfbdc | 0x5bfbf7 | 7 |
| 3 | 0x5bfbf8 | 0x5bfc2b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | t | float |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000171, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessVectorTrackLinear["ProcessVectorTrackLinear"]
    sinf_callee["sinf"]
    ProcessVectorTrackLinear -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5bfbb0` | No | Yes | sinf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877ed0` | — | — | INDIRECTION | No | Yes |
| `0x8cdbe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::ProcessVectorTrackLinear | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
