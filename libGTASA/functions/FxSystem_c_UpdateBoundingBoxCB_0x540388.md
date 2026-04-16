# Function: `UpdateBoundingBoxCB`

> **Qualified Name:** `FxSystem_c::UpdateBoundingBoxCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540388` |
| **Signature** | `void UpdateBoundingBoxCB(Particle_c * prtPtr, int32 type, void * * userPtr)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x540388` .. `0x54041f` |

## Function Metadata

**Comment:**

fxSystem.cpp:1083
DWARF DIE: 78dc74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540388
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void UpdateBoundingBoxCB(Particle_c * prtPtr, int32 type, void * * userPtr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: Particle_c * | Particle_c
 * TYPE: void * * | void
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* fxSystem.cpp:1083
   DWARF DIE: 78dc74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void FxSystem_c::UpdateBoundingBoxCB(Particle_c *prtPtr,int32 type,void **userPtr)

{
  float *pfVar1;
  float fVar2;
  
  if (type == 0) {
    pfVar1 = *userPtr;
    fVar2 = *(float *)&prtPtr[1].super_ListItem_c.m_next;
    if (fVar2 < *pfVar1) {
      *pfVar1 = fVar2;
      fVar2 = *(float *)&prtPtr[1].super_ListItem_c.m_next;
      pfVar1 = *userPtr;
    }
    if (pfVar1[1] < fVar2) {
      pfVar1[1] = fVar2;
      pfVar1 = *userPtr;
    }
    fVar2 = *(float *)((long)&prtPtr[1].super_ListItem_c.m_next + 4);
    if (fVar2 < pfVar1[2]) {
      pfVar1[2] = fVar2;
      fVar2 = *(float *)((long)&prtPtr[1].super_ListItem_c.m_next + 4);
      pfVar1 = *userPtr;
    }
    if (pfVar1[3] < fVar2) {
      pfVar1[3] = fVar2;
      pfVar1 = *userPtr;
    }
    fVar2 = *(float *)&prtPtr[2].super_ListItem_c.m_prev;
    if (fVar2 < pfVar1[4]) {
      pfVar1[4] = fVar2;
      fVar2 = *(float *)&prtPtr[2].super_ListItem_c.m_prev;
      pfVar1 = *userPtr;
    }
    if (pfVar1[5] < fVar2) {
      pfVar1[5] = fVar2;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540388` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x540388` | **CBRANCH** | `` | `(ram, 0x54041c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54038c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 3 | `0x540390` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 4 | `0x540390` | **PTRADD** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x540390` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x540390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x540390` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 8 | `0x540394` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 9 | `0x540398` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 10 | `0x54039c` | **CBRANCH** | `` | `(ram, 0x5403ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5403a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x5403a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 13 | `0x5403a4` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5403a4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5403a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5403a4` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17 | `0x5403a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 18 | `0x5403ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5403ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5403ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5403ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5403b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 23 | `0x5403b4` | **CBRANCH** | `` | `(ram, 0x5403c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5403b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 25 | `0x5403b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5403bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 27 | `0x5403c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5403c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5403c0` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5403c0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5403c0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5403c0` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x5403c0` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 34 | `0x5403c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 35 | `0x5403c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x5403c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5403c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 38 | `0x5403cc` | **CBRANCH** | `` | `(ram, 0x5403dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5403d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 40 | `0x5403d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5403d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x5403d4` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5403d4` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5403d4` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5403d4` | **INT_ADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Integer addition |
| 46 | `0x5403d4` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 47 | `0x5403d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 48 | `0x5403d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 49 | `0x5403dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x5403dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5403dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5403dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5403e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 54 | `0x5403e4` | **CBRANCH** | `` | `(ram, 0x5403f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5403e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x5403e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5403ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 58 | `0x5403f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 59 | `0x5403f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5403f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5403f0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5403f0` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5403f0` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 64 | `0x5403f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x5403f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5403f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 67 | `0x5403fc` | **CBRANCH** | `` | `(ram, 0x54040c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 68 | `0x540400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 69 | `0x540400` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x540404` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 71 | `0x540404` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x540404` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x540404` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x540404` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 75 | `0x540408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 76 | `0x54040c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x54040c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x54040c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x54040c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x540414` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 81 | `0x540414` | **CBRANCH** | `` | `(ram, 0x54041c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x540418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 83 | `0x540418` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x54041c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 59 | 247 | 188 |
| fVar2 | (register, 0x5000, 4) | ? | — | 5 | 271 | 266 |
| fVar2 | (register, 0x5000, 4) | ? | — | 33 | 247 | 214 |
| fVar2 | (register, 0x5000, 4) | ? | — | 120 | 246 | 126 |
| fVar2 | (register, 0x5000, 4) | ? | — | 66 | 283 | 217 |
| fVar2 | (register, 0x5000, 4) | ? | — | 94 | 246 | 152 |
| fVar2 | (register, 0x5000, 4) | ? | — | 181 | 244 | 63 |
| fVar2 | (register, 0x5000, 4) | ? | — | 127 | 295 | 168 |
| fVar2 | (register, 0x5000, 4) | ? | — | 155 | 244 | 89 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 238 | 356 | 118 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 238 | 352 | 114 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 161 | 238 | 77 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 240 | 348 | 108 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 125 | 240 | 115 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 241 | 343 | 102 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 100 | 241 | 141 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 242 | 338 | 96 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 64 | 242 | 178 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 3 | 243 | 240 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 39 | 243 | 204 |
| prtPtr | (register, 0x4000, 8) | ? | — | 331 | 353 | 22 |
| userPtr | (register, 0x4010, 8) | ? | — | 3 | 161 | 158 |
| type | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| prtPtr | Particle_c * | 1 |
| userPtr | void * * | 1 |
| type | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x5403ac | FLOAT_LESS@0x5403b4, STORE@0x5403b8 |
| fVar2 | (register, 0x5000, 4) | 0x5403dc | FLOAT_LESS@0x5403e4, STORE@0x5403e8 |
| fVar2 | (register, 0x5000, 4) | 0x54040c | FLOAT_LESS@0x540414, STORE@0x540418 |
| pfVar1 | (register, 0x4040, 8) | 0x54040c | PTRADD@0x54040c, PTRADD@0x540418 |
| pfVar1 | (register, 0x4040, 8) | 0x5403f0 | PTRADD@0x5403f4, PTRADD@0x540400, MULTIEQUAL@0x54040c |
| pfVar1 | (register, 0x4040, 8) | 0x5403dc | PTRADD@0x5403dc, PTRADD@0x5403e8, MULTIEQUAL@0x5403f0 |
| pfVar1 | (register, 0x4040, 8) | 0x5403c0 | PTRADD@0x5403c4, PTRADD@0x5403d0, MULTIEQUAL@0x5403dc |
| pfVar1 | (register, 0x4040, 8) | 0x5403ac | PTRADD@0x5403ac, PTRADD@0x5403b8, MULTIEQUAL@0x5403c0 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 73

## Decompiler AST

Nodes: 185 | Edges: 184

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540388 | — |
| block_1 | BlockNode | B1 | 0x54038c | — |
| block_2 | BlockNode | B2 | 0x5403a0 | — |
| block_3 | BlockNode | B3 | 0x5403ac | — |
| block_4 | BlockNode | B4 | 0x5403b8 | — |
| block_5 | BlockNode | B5 | 0x5403c0 | — |
| block_6 | BlockNode | B6 | 0x5403d0 | — |
| block_7 | BlockNode | B7 | 0x5403dc | — |
| block_8 | BlockNode | B8 | 0x5403e8 | — |
| block_9 | BlockNode | B9 | 0x5403f0 | — |
| block_10 | BlockNode | B10 | 0x540400 | — |
| block_11 | BlockNode | B11 | 0x54040c | — |
| block_12 | BlockNode | B12 | 0x540418 | — |
| block_13 | BlockNode | B13 | 0x54041c | — |
| stmt_0 | StmtNode | assignment | 0x540388 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x540388 | 1 |
| expr_3 | ExprNode | None (ram, 0x54041c, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54038c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | load | 0x540390 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000144, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x540390 | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x540390 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x540390 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003c, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x540390 | 7 |
| expr_15 | ExprNode | (unique, 0x10000144, 8) (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | load | 0x540394 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x540398 | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x54039c | 10 |
| expr_21 | ExprNode | None (ram, 0x5403ac, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | store | 0x5403a0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | load | 0x5403a4 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5403a4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5403a4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5403a4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5403a4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000014c, 8) (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5403a8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5403ac | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5403ac | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5403ac | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5403ac | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5403b4 | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5403b4 | 23 |
| expr_47 | ExprNode | None (ram, 0x5403c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | store | 0x5403b8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5403b8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5403bc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5403c0 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5403c0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5403c0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5403c0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5403c0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5403c0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5403c0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000154, 8) (unique, 0x10000114, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5403c0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5403c4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5403c4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5403c8 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5403cc | 38 |
| expr_77 | ExprNode | None (ram, 0x5403dc, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | store | 0x5403d0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5403d0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5403d4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5403d4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5403d4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5403d4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5403d4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5403d4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000124, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5403d4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5403d8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5403dc | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5403dc | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5403dc | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5403dc | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5403e4 | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5403e4 | 54 |
| expr_109 | ExprNode | None (ram, 0x5403f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | store | 0x5403e8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5403e8 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5403ec | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5403f0 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5403f0 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5403f0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5403f0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5403f0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5403f0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000134, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5403f4 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5403f4 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5403f8 | 66 |
| expr_133 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x5403fc | 67 |
| expr_135 | ExprNode | None (ram, 0x54040c, 1), (register, 0x100, 1) | — | — |
| stmt_136 | StmtNode | store | 0x540400 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x540400 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | load | 0x540404 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x540404 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x540404 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x540404 | 73 |
| expr_147 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x540404 | 74 |
| expr_149 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_150 | StmtNode | load | 0x540408 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_152 | StmtNode | load | 0x54040c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54040c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54040c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x54040c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x540414 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x540414 | 81 |
| expr_163 | ExprNode | None (ram, 0x54041c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | store | 0x540418 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x540418 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | return | 0x54041c | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540388 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x540388 | if ((unique, 0x31300, 1)) goto (ram, 0x54041c, 1) |  | (ram, 0x54041c, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x54038c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 3 | 0x540390 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 4 | 0x540390 | (unique, 0x10000034, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x540390 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 6 | 0x540390 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003c, 8), (const, 0x8, 8) | inferred |
| 7 | 0x540390 | (unique, 0x10000144, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000144, 8) | (unique, 0xc000, 8) | inferred |
| 8 | 0x540394 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 9 | 0x540398 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x54039c | if ((register, 0x100, 1)) goto (ram, 0x5403ac, 1) |  | (ram, 0x5403ac, 1), (register, 0x100, 1) | inferred |
| 11 | 0x5403a0 | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 12 | 0x5403a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 13 | 0x5403a4 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x5403a4 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5403a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5403a4 | (unique, 0x1000014c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000014c, 8) | (unique, 0xc000, 8) | inferred |
| 17 | 0x5403a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 18 | 0x5403ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5403ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x5403ac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x5403ac | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 22 | 0x5403b4 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x5403b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5403c0, 1) |  | (ram, 0x5403c0, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x5403b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 25 | 0x5403b8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 26 | 0x5403bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 27 | 0x5403c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5403c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 29 | 0x5403c0 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x5403c0 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5403c0 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5403c0 | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (const, 0x4, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x4, 8) | exact |
| 33 | 0x5403c0 | (unique, 0x10000154, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x10000154, 8) | (unique, 0x10000114, 8) | inferred |
| 34 | 0x5403c0 | (unique, 0xc000, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8) | inferred |
| 35 | 0x5403c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x5403c4 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 37 | 0x5403c8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x5403cc | if ((register, 0x100, 1)) goto (ram, 0x5403dc, 1) |  | (ram, 0x5403dc, 1), (register, 0x100, 1) | inferred |
| 39 | 0x5403d0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 40 | 0x5403d0 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 41 | 0x5403d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x5403d4 | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 43 | 0x5403d4 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5403d4 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 45 | 0x5403d4 | (unique, 0x1000016c, 8) = (unique, 0x10000164, 8) + (const, 0x4, 8) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | exact |
| 46 | 0x5403d4 | (unique, 0x10000164, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000124, 8) | inferred |
| 47 | 0x5403d4 | (unique, 0xc000, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016c, 8) | inferred |
| 48 | 0x5403d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 49 | 0x5403dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x5403dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 51 | 0x5403dc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x5403dc | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 53 | 0x5403e4 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x5403e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5403f0, 1) |  | (ram, 0x5403f0, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x5403e8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 56 | 0x5403e8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 57 | 0x5403ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 58 | 0x5403f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 59 | 0x5403f0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 60 | 0x5403f0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 61 | 0x5403f0 | (unique, 0x100000cc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5403f0 | (unique, 0x10000134, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5403f0 | (unique, 0x10000174, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000134, 8) | inferred |
| 64 | 0x5403f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x5403f4 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 66 | 0x5403f8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x5403fc | if ((register, 0x100, 1)) goto (ram, 0x54040c, 1) |  | (ram, 0x54040c, 1), (register, 0x100, 1) | inferred |
| 68 | 0x540400 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 69 | 0x540400 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 70 | 0x540404 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 71 | 0x540404 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 72 | 0x540404 | (unique, 0x100000ec, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x540404 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 74 | 0x540404 | (unique, 0x1000017c, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000013c, 8) | inferred |
| 75 | 0x540408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 76 | 0x54040c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x54040c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 78 | 0x54040c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x54040c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 80 | 0x540414 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x540414 | if ((unique, 0x2b00, 1)) goto (ram, 0x54041c, 1) |  | (ram, 0x54041c, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x540418 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 83 | 0x540418 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 84 | 0x54041c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x540388\n0x540388"]
    BB1["Block 1\n0x54038c\n0x54039c"]
    BB2["Block 2\n0x5403a0\n0x5403a8"]
    BB3["Block 3\n0x5403ac\n0x5403b4"]
    BB4["Block 4\n0x5403b8\n0x5403bc"]
    BB5["Block 5\n0x5403c0\n0x5403cc"]
    BB6["Block 6\n0x5403d0\n0x5403d8"]
    BB7["Block 7\n0x5403dc\n0x5403e4"]
    BB8["Block 8\n0x5403e8\n0x5403ec"]
    BB9["Block 9\n0x5403f0\n0x5403fc"]
    BB10["Block 10\n0x540400\n0x540408"]
    BB11["Block 11\n0x54040c\n0x540414"]
    BB12["Block 12\n0x540418\n0x540418"]
    BB13["Block 13\n0x54041c\n0x54041c"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540388 | 0x540388 | 0 | 2 |
| 1 | 0x54038c | 0x54039c | 1 | 2 |
| 2 | 0x5403a0 | 0x5403a8 | 1 | 1 |
| 3 | 0x5403ac | 0x5403b4 | 2 | 2 |
| 4 | 0x5403b8 | 0x5403bc | 1 | 1 |
| 5 | 0x5403c0 | 0x5403cc | 2 | 2 |
| 6 | 0x5403d0 | 0x5403d8 | 1 | 1 |
| 7 | 0x5403dc | 0x5403e4 | 2 | 2 |
| 8 | 0x5403e8 | 0x5403ec | 1 | 1 |
| 9 | 0x5403f0 | 0x5403fc | 2 | 2 |
| 10 | 0x540400 | 0x540408 | 1 | 1 |
| 11 | 0x54040c | 0x540414 | 2 | 2 |
| 12 | 0x540418 | 0x540418 | 1 | 1 |
| 13 | 0x54041c | 0x54041c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x540388\n0x54038b"]
    BB1["Block 1\n0x54038c\n0x54039f"]
    BB2["Block 2\n0x5403a0\n0x5403ab"]
    BB3["Block 3\n0x5403ac\n0x5403b7"]
    BB4["Block 4\n0x5403b8\n0x5403bf"]
    BB5["Block 5\n0x5403c0\n0x5403cf"]
    BB6["Block 6\n0x5403d0\n0x5403db"]
    BB7["Block 7\n0x5403dc\n0x5403e7"]
    BB8["Block 8\n0x5403e8\n0x5403ef"]
    BB9["Block 9\n0x5403f0\n0x5403ff"]
    BB10["Block 10\n0x540400\n0x54040b"]
    BB11["Block 11\n0x54040c\n0x540417"]
    BB12["Block 12\n0x540418\n0x54041b"]
    BB13["Block 13\n0x54041c\n0x54041f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540388 | 0x54038b | 1 |
| 1 | 0x54038c | 0x54039f | 5 |
| 2 | 0x5403a0 | 0x5403ab | 3 |
| 3 | 0x5403ac | 0x5403b7 | 3 |
| 4 | 0x5403b8 | 0x5403bf | 2 |
| 5 | 0x5403c0 | 0x5403cf | 4 |
| 6 | 0x5403d0 | 0x5403db | 3 |
| 7 | 0x5403dc | 0x5403e7 | 3 |
| 8 | 0x5403e8 | 0x5403ef | 2 |
| 9 | 0x5403f0 | 0x5403ff | 4 |
| 10 | 0x540400 | 0x54040b | 3 |
| 11 | 0x54040c | 0x540417 | 3 |
| 12 | 0x540418 | 0x54041b | 1 |
| 13 | 0x54041c | 0x54041f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | prtPtr | Particle_c * |
| parameter | userPtr | void * * |
| parameter | type | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873ef8` | — | — | INDIRECTION | No | Yes |
| `0x8be218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x54041c` | FxSystem_c::UpdateBoundingBoxCB | FxSystem_c::UpdateBoundingBoxCB | FxSystem_c | CONDITIONAL_JUMP | No | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

