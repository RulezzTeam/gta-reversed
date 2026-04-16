# Function: `SetDefaults`

> **Qualified Name:** `CHandShaker::SetDefaults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c057c` |
| **Signature** | `void SetDefaults(CHandShaker * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHandShaker` |
| **Class** | `CHandShaker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x5c057c` .. `0x5c065f` |

## Function Metadata

**Comment:**

Camera.cpp:17399
DWARF DIE: 984ecd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetDefaults(CHandShaker * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c057c
 * Qualified namespace: CHandShaker
 * Class / struct (namespace): CHandShaker
 * Signature: void SetDefaults(CHandShaker * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CHandShaker * | CHandShaker
 * TYPE: int | int
 * TYPE: float | float
 */

/* Camera.cpp:17399
   DWARF DIE: 984ecd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetDefaults(CHandShaker * this) */

void __thiscall CHandShaker::SetDefaults(CHandShaker *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  (this->motion).super_RwV3d.z = 0.0001;
  (this->slow).super_RwV3d.x = 1.3;
                    /* Begin: inline void Reset(CHandShaker * this) */
  (this->slow).super_RwV3d.y = 1.3;
  (this->slow).super_RwV3d.z = 1.4;
  *(undefined8 *)&(this->ang).super_RwV3d.z = 0x3ca3d70a00000000;
  (this->ang).super_RwV3d.x = 0.0;
  (this->ang).super_RwV3d.y = 0.0;
  (this->motion).super_RwV3d.x = 0.0002;
  (this->motion).super_RwV3d.y = 0.0002;
  (this->lim).super_RwV3d.y = 0.02;
  (this->lim).super_RwV3d.z = 0.01;
  this->scaleReactionMin = 0.3;
  this->scaleReactionMax = 1.0;
  this->twitchFreq = 0x14;
  this->twitchVel = 0.001;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar1 = rand();
  fVar4 = (this->motion).super_RwV3d.y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar2 = rand();
  fVar5 = (this->motion).super_RwV3d.z;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar3 = rand();
  (this->vel).super_RwV3d.x = (float)iVar1 * 4.656613e-10 * 0.0002 + 0.0;
  (this->vel).super_RwV3d.y = (float)iVar2 * 4.656613e-10 * fVar4 + 0.0;
  (this->vel).super_RwV3d.z = (float)iVar3 * 4.656613e-10 * fVar5 + 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c05ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 1 | `0x5c05ac` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c05ac` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c05ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5c05c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x3fa66666, 4)` | Store value to memory address |
| 5 | `0x5c05c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c05c0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c05c0` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c05d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x3fa66666, 4)` | Store value to memory address |
| 9 | `0x5c05d4` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5c05d4` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c05d4` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5c05d4` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c05d4` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c05d4` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5c05d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x3fb33333, 4)` | Store value to memory address |
| 16 | `0x5c05ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x3951b717, 4)` | Store value to memory address |
| 17 | `0x5c05ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0x3ca3d70a, 4)` | Store value to memory address |
| 18 | `0x5c05ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8), (const, 0x3ca3d70a0000000...` | Store value to memory address |
| 19 | `0x5c05ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000287, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x5c05ec` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5c05ec` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5c05ec` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5c05ec` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5c05ec` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c05ec` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5c05ec` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5c05ec` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c05ec` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5c05ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0x3951b717, 4)` | Store value to memory address |
| 30 | `0x5c05ec` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c05ec` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5c05ec` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5c05ec` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5c05ec` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5c05ec` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5c05ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8), (const, 0x3c23d70a, 4)` | Store value to memory address |
| 37 | `0x5c05ec` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5c05ec` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5c05ec` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c05ec` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5c05ec` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c05ec` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5c05ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x5c05ec` | **CAST** | `(unique, 0x100002c7, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 45 | `0x5c05f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8), (const, 0x3e99999a, 4)` | Store value to memory address |
| 46 | `0x5c05f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8), (const, 0x14, 4)` | Store value to memory address |
| 47 | `0x5c05f0` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5c05f0` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5c05f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002af, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 50 | `0x5c05f0` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5c05f0` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5c05f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bf, 8), (const, 0x3a83126f, 4)` | Store value to memory address |
| 53 | `0x5c05f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 54 | `0x5c0608` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x5c0608` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5c0608` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c0608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c060c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 59 | `0x5c0610` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 60 | `0x5c0618` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 61 | `0x5c0618` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 62 | `0x5c061c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 63 | `0x5c0620` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x5c0620` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5c0620` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5c0620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5c0624` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 68 | `0x5c0628` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 69 | `0x5c062c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 70 | `0x5c062c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 71 | `0x5c0630` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 72 | `0x5c0634` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 73 | `0x5c0638` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 74 | `0x5c063c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 75 | `0x5c063c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 76 | `0x5c0640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (register, 0x5160, 4)` | Store value to memory address |
| 77 | `0x5c0640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 78 | `0x5c0640` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5c0640` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5c0640` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5c0640` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5c0640` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5c0640` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000187, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5c0644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 85 | `0x5c0644` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5c0644` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5c0644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5c065c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 450 | 534 | 84 |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 100 | 21 |
| iVar3 | (register, 0x4000, 4) | ? | — | 139 | 140 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 119 | 126 | 7 |
| fVar5 | (register, 0x5180, 4) | ? | — | 121 | 150 | 29 |
| fVar4 | (register, 0x5120, 4) | ? | — | 95 | 136 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHandShaker * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 30

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c057c | — |
| stmt_0 | StmtNode | store | 0x5c05ac | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c05ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c05ac | 2 |
| expr_5 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c05ac | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010f, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5c05c0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x3fa66666, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c05c0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c05c0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c05c0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5c05d4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x3fa66666, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c05d4 | 9 |
| expr_19 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c05d4 | 10 |
| expr_21 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c05d4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c05d4 | 12 |
| expr_25 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c05d4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c05d4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000207, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5c05d4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x3fb33333, 4) | — | — |
| stmt_32 | StmtNode | store | 0x5c05ec | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x3951b717, 4) | — | — |
| stmt_34 | StmtNode | store | 0x5c05ec | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0x3ca3d70a, 4) | — | — |
| stmt_36 | StmtNode | store | 0x5c05ec | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c7, 8), (const, 0x3ca3d70a00000000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5c05ec | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000287, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c05ec | 20 |
| expr_41 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c05ec | 21 |
| expr_43 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c05ec | 22 |
| expr_45 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c05ec | 23 |
| expr_47 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c05ec | 24 |
| expr_49 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c05ec | 25 |
| expr_51 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c05ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c05ec | 27 |
| expr_55 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c05ec | 28 |
| expr_57 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000237, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5c05ec | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0x3951b717, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c05ec | 30 |
| expr_61 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c05ec | 31 |
| expr_63 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c05ec | 32 |
| expr_65 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000024f, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c05ec | 33 |
| expr_67 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c05ec | 34 |
| expr_69 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c05ec | 35 |
| expr_71 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5c05ec | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026f, 8), (const, 0x3c23d70a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c05ec | 37 |
| expr_75 | ExprNode | (unique, 0x10000277, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c05ec | 38 |
| expr_77 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c05ec | 39 |
| expr_79 | ExprNode | (unique, 0x10000287, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c05ec | 40 |
| expr_81 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c05ec | 41 |
| expr_83 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c05ec | 42 |
| expr_85 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000297, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5c05ec | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029f, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c05ec | 44 |
| expr_89 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x10000033, 8) | — | — |
| stmt_90 | StmtNode | store | 0x5c05f0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a7, 8), (const, 0x3e99999a, 4) | — | — |
| stmt_92 | StmtNode | store | 0x5c05f0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b7, 8), (const, 0x14, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c05f0 | 47 |
| expr_95 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c05f0 | 48 |
| expr_97 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5c05f0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002af, 8), (const, 0x3f800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c05f0 | 50 |
| expr_101 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c05f0 | 51 |
| expr_103 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5c05f0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bf, 8), (const, 0x3a83126f, 4) | — | — |
| stmt_106 | StmtNode | call | 0x5c05f4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5c0608 | 54 |
| expr_109 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c0608 | 55 |
| expr_111 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c0608 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c0608 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015f, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c060c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c0610 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c0618 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3951b717, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c0618 | 61 |
| expr_123 | ExprNode | (register, 0x5160, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x5c061c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5c0620 | 63 |
| expr_127 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c0620 | 64 |
| expr_129 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c0620 | 65 |
| expr_131 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c0620 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016f, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c0624 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c0628 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c062c | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c062c | 70 |
| expr_141 | ExprNode | (register, 0x5120, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | call | 0x5c0630 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c0634 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c0638 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c063c | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c063c | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | store | 0x5c0640 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017f, 8), (register, 0x5160, 4) | — | — |
| stmt_154 | StmtNode | store | 0x5c0640 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c0640 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c0640 | 79 |
| expr_159 | ExprNode | (unique, 0x100000e7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c0640 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c0640 | 81 |
| expr_163 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c0640 | 82 |
| expr_165 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c0640 | 83 |
| expr_167 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000187, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | store | 0x5c0644 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c0644 | 85 |
| expr_171 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c0644 | 86 |
| expr_173 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c0644 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | return | 0x5c065c | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c05ac | *((unique, 0xc000, 8)) = (const, 0x38d1b717, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4) | exact |
| 1 | 0x5c05ac | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5c05ac | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5c05ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010f, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5c05c0 | *((unique, 0x1000011f, 8)) = (const, 0x3fa66666, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x3fa66666, 4) | exact |
| 5 | 0x5c05c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x5c05c0 | (unique, 0x1000005f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5c05c0 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5c05d4 | *((unique, 0x100001f7, 8)) = (const, 0x3fa66666, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x3fa66666, 4) | exact |
| 9 | 0x5c05d4 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x5c05d4 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5c05d4 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x4, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5c05d4 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x5c05d4 | (unique, 0x10000207, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5c05d4 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x8, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5c05d4 | *((unique, 0x1000020f, 8)) = (const, 0x3fb33333, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x3fb33333, 4) | exact |
| 16 | 0x5c05ec | *((unique, 0x10000227, 8)) = (const, 0x3951b717, 4) |  | (const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x3951b717, 4) | exact |
| 17 | 0x5c05ec | *((unique, 0x10000257, 8)) = (const, 0x3ca3d70a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0x3ca3d70a, 4) | exact |
| 18 | 0x5c05ec | *((unique, 0x100002c7, 8)) = (const, 0x3ca3d70a00000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c7, 8), (const, 0x3ca3d70a00000... | exact |
| 19 | 0x5c05ec | *((unique, 0x10000287, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000287, 8), (const, 0x0, 4) | exact |
| 20 | 0x5c05ec | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5c05ec | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5c05ec | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5c05ec | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x5c05ec | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5c05ec | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5c05ec | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x5c05ec | (unique, 0x10000237, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5c05ec | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x4, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000237, 8), (const, 0x4, 8) | inferred |
| 29 | 0x5c05ec | *((unique, 0x1000023f, 8)) = (const, 0x3951b717, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0x3951b717, 4) | exact |
| 30 | 0x5c05ec | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 31 | 0x5c05ec | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5c05ec | (unique, 0x10000257, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x4, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (const, 0x4, 8) | inferred |
| 33 | 0x5c05ec | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 34 | 0x5c05ec | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5c05ec | (unique, 0x1000026f, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5c05ec | *((unique, 0x1000026f, 8)) = (const, 0x3c23d70a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026f, 8), (const, 0x3c23d70a, 4) | exact |
| 37 | 0x5c05ec | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5c05ec | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5c05ec | (unique, 0x10000287, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5c05ec | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5c05ec | (unique, 0x10000297, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5c05ec | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x4, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (const, 0x4, 8) | inferred |
| 43 | 0x5c05ec | *((unique, 0x1000029f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029f, 8), (const, 0x0, 4) | exact |
| 44 | 0x5c05ec | (unique, 0x100002c7, 8) = cast((unique, 0x10000033, 8)) | (unique, 0x100002c7, 8) | (unique, 0x10000033, 8) | inferred |
| 45 | 0x5c05f0 | *((unique, 0x100002a7, 8)) = (const, 0x3e99999a, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a7, 8), (const, 0x3e99999a, 4) | exact |
| 46 | 0x5c05f0 | *((unique, 0x100002b7, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b7, 8), (const, 0x14, 4) | exact |
| 47 | 0x5c05f0 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 48 | 0x5c05f0 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 49 | 0x5c05f0 | *((unique, 0x100002af, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002af, 8), (const, 0x3f800000, 4) | exact |
| 50 | 0x5c05f0 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 51 | 0x5c05f0 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 52 | 0x5c05f0 | *((unique, 0x100002bf, 8)) = (const, 0x3a83126f, 4) |  | (const, 0x1b1, 4), (unique, 0x100002bf, 8), (const, 0x3a83126f, 4) | exact |
| 53 | 0x5c05f4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 54 | 0x5c0608 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x5c0608 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x5c0608 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5c0608 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015f, 8), (const, 0x4, 8) | inferred |
| 58 | 0x5c060c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 59 | 0x5c0610 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 60 | 0x5c0618 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3951b717, 4) | inferred |
| 61 | 0x5c0618 | (register, 0x5160, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5160, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 62 | 0x5c061c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 63 | 0x5c0620 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x5c0620 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x5c0620 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5c0620 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016f, 8), (const, 0x8, 8) | inferred |
| 67 | 0x5c0624 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 68 | 0x5c0628 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 69 | 0x5c062c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 70 | 0x5c062c | (register, 0x5120, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5120, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 71 | 0x5c0630 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 72 | 0x5c0634 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 73 | 0x5c0638 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 74 | 0x5c063c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 75 | 0x5c063c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 76 | 0x5c0640 | *((unique, 0x1000017f, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017f, 8), (register, 0x5160, 4) | exact |
| 77 | 0x5c0640 | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 78 | 0x5c0640 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 79 | 0x5c0640 | (unique, 0x100000e7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5c0640 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 81 | 0x5c0640 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5c0640 | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5c0640 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000187, 8), (const, 0x4, 8) | inferred |
| 84 | 0x5c0644 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 85 | 0x5c0644 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 86 | 0x5c0644 | (unique, 0x10000197, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5c0644 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8), (const, 0x8, 8) | inferred |
| 88 | 0x5c065c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c057c\n0x5c065c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c057c | 0x5c065c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c057c\n0x5c065f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c057c | 0x5c065f | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHandShaker * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000011f, 8) |
| global_write | addr: (unique, 0x100001f7, 8) |
| global_write | addr: (unique, 0x1000020f, 8) |
| global_write | addr: (unique, 0x10000227, 8) |
| global_write | addr: (unique, 0x10000257, 8) |
| global_write | addr: (unique, 0x100002c7, 8) |
| global_write | addr: (unique, 0x10000287, 8) |
| global_write | addr: (unique, 0x1000023f, 8) |
| global_write | addr: (unique, 0x1000026f, 8) |
| global_write | addr: (unique, 0x1000029f, 8) |
| global_write | addr: (unique, 0x100002a7, 8) |
| global_write | addr: (unique, 0x100002b7, 8) |
| global_write | addr: (unique, 0x100002af, 8) |
| global_write | addr: (unique, 0x100002bf, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x1000017f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDefaults["SetDefaults"]
    rand_callee["rand"]
    SetDefaults -->|"call"| rand_callee
    rand_callee["rand"]
    SetDefaults -->|"call"| rand_callee
    rand_callee["rand"]
    SetDefaults -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5c05f4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5c061c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5c0630` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877f20` | — | — | INDIRECTION | No | Yes |
| `0x8cdd40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CHandShaker::SetDefaults | CHandShaker | WRITE | Yes | Yes |

## Class Context: `CHandShaker`

```mermaid
classDiagram
    class CHandShaker {
        CVector ang
        CVector lim
        CVector motion
        CVector vel
        CVector slow
        Process()
        SetDefaults()
        Reset()
    }
    note "No inheritance relations found"
```

