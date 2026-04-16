# Function: `ProcessEmissionInfo`

> **Qualified Name:** `FxInfoManager_c::ProcessEmissionInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53a590` |
| **Signature** | `void ProcessEmissionInfo(FxInfoManager_c * this, float st, float dt, float len, bool8 useConst, EmissionInfo_t * emissionInfo)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoManager_c` |
| **Class** | `FxInfoManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x53a590` .. `0x53a66f` |

## Function Metadata

**Comment:**

fxInfo.cpp:379
DWARF DIE: 77578a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessEmissionInfo(FxInfoManager_c * this, float st, float dt, float len, bool8 useConst, EmissionInfo_t * emissionInfo)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53a590
 * Qualified namespace: FxInfoManager_c
 * Class / struct (namespace): FxInfoManager_c
 * Signature: void ProcessEmissionInfo(FxInfoManager_c * this, float st, float dt, float len, bool8 useConst, EmissionInfo_t * emissionInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: FxInfo_c * | FxInfo_c
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: EmissionInfo_t * | EmissionInfo_t
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxInfoManager_c * | FxInfoManager_c
 */

/* fxInfo.cpp:379
   DWARF DIE: 77578a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessEmissionInfo(FxInfoManager_c * this, float st, float dt,
   float len, bool8 useConst, EmissionInfo_t * emissionInfo) */

void __thiscall
FxInfoManager_c::ProcessEmissionInfo
          (FxInfoManager_c *this,float st,float dt,float len,bool8 useConst,
          EmissionInfo_t *emissionInfo)

{
  FxInfo_c *pFVar1;
  int8 iVar2;
  long lVar3;
  undefined4 in_register_00005004;
  undefined4 in_register_00005024;
  undefined4 in_register_00005044;
  
  *(undefined8 *)&(emissionInfo->sizeMax).z = 0;
  (emissionInfo->sizeMax).x = 0.0;
  (emissionInfo->sizeMax).y = 0.0;
  (emissionInfo->sizeMin).y = 0.0;
  (emissionInfo->sizeMin).z = 0.0;
  emissionInfo->radius = 0.0;
  (emissionInfo->sizeMin).x = 0.0;
  emissionInfo->count = dt * 10.0;
  *(undefined8 *)&(emissionInfo->speed).y = 0;
  (emissionInfo->dir).y = 0.0;
  emissionInfo->rot[0] = 0.0;
  emissionInfo->rot[1] = 0.0;
  emissionInfo->weather[0] = 0.0;
  *(undefined8 *)&(emissionInfo->life).y = 0;
  (emissionInfo->pos).y = 0.0;
  (emissionInfo->pos).z = 0.0;
  emissionInfo->weather[1] = 2.0;
  emissionInfo->weather[2] = 0.0;
  *(undefined8 *)&(emissionInfo->angle).y = 0x3f80000000000000;
  *(undefined8 *)&(emissionInfo->dir).z = 0x3f800000;
  emissionInfo->weather[3] = 2.0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  iVar2 = this->m_movementOffset;
  if ('\0' < iVar2) {
    lVar3 = 0;
    do {
      pFVar1 = this->m_fxInfoPtrs[lVar3];
      if ((*(byte *)((long)&pFVar1->m_type + 1) >> 4 & 1) != 0) {
        (*pFVar1->_vptr_FxInfo_c[3])
                  (CONCAT44(in_register_00005004,st),0,CONCAT44(in_register_00005024,dt),
                   CONCAT44(in_register_00005044,len),pFVar1,(ulong)useConst,emissionInfo);
        iVar2 = this->m_movementOffset;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53a590` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x53a590` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2 | `0x53a590` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 3 | `0x53a590` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 4 | `0x53a5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x53a5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x53a5b4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53a5b4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x1000004d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53a5b4` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53a5b4` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53a5b4` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53a5b4` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53a5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x53a5b4` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 14 | `0x53a5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x53a5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x53a5b8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53a5b8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53a5b8` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53a5b8` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53a5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x53a5b8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53a5b8` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53a5b8` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x53a5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x53a5c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 26 | `0x53a5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (register, 0x5020, 4)` | Store value to memory address |
| 27 | `0x53a5c8` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53a5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x53a5d8` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x53a5d8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000007d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x53a5d8` | **CAST** | `(unique, 0x1000025d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 32 | `0x53a5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x53a5dc` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x53a5dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x53a5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x53a5e0` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4010, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x53a5e0` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x53a5e0` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4010, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x53a5e0` | **PTRADD** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x53a5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x53a5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x53a5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x53a5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000265, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x53a5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x53a5e8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4010, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x53a5e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x53a5e8` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4010, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x53a5e8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x53a5e8` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4010, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x53a5e8` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x53a5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x53a5e8` | **CAST** | `(unique, 0x10000265, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 53 | `0x53a5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 54 | `0x53a5ec` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4010, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x53a5ec` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000235, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x53a5ec` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4010, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x53a5ec` | **PTRADD** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x53a5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x53a5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x3f8000000000000...` | Store value to memory address |
| 60 | `0x53a5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x3f800000, 8)` | Store value to memory address |
| 61 | `0x53a5f0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x53a5f0` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4010, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x53a5f0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100000dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x53a5f0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x100000ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x53a5f0` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 66 | `0x53a5f0` | **CAST** | `(unique, 0x10000275, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 67 | `0x53a5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 68 | `0x53a5f4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4010, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x53a5f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000fd, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x53a5f8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x53a5f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x53a60c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 73 | `0x53a60c` | **CBRANCH** | `` | `(ram, 0x53a658, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x53a610` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x53a614` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x53a614` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x53a614` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4ab00, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x53a614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x53a618` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x53a618` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x53a61c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x53a61c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x53a61c` | **INT_ADD** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x1, 8)` | Integer addition |
| 84 | `0x53a61c` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 85 | `0x53a61c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 86 | `0x53a620` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000042, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x53a620` | **CBRANCH** | `` | `(ram, 0x53a64c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x53a620` | **INT_RIGHT** | `(unique, 0x10000041, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x53a620` | **INT_AND** | `(unique, 0x10000042, 1)` | `(unique, 0x10000041, 1), (const, 0x1, 1)` | Bitwise AND |
| 90 | `0x53a624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 91 | `0x53a624` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x53a634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x53a634` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x53a644` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (const, 0x0, 8), (regis...` | Indirect (virtual/computed) function call |
| 95 | `0x53a648` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x53a648` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x53a64c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 98 | `0x53a64c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x53a650` | **INT_SEXT** | `(unique, 0xb200, 8)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 100 | `0x53a654` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb200, 8)` | Signed integer less-than (<) |
| 101 | `0x53a654` | **CBRANCH** | `` | `(ram, 0x53a614, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x53a66c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 376 | 376 | 0 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 359 | 359 | 0 |
| in_register_00005044 | (register, 0x5044, 4) | ? | — | 407 | 407 | 0 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 120 | 563 | 443 |
| st | (register, 0x5000, 4) | ? | — | 359 | 359 | 0 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 159 | 355 | 196 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 159 | 560 | 401 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 113 | 355 | 242 |
| len | (register, 0x5040, 4) | ? | — | 407 | 407 | 0 |
| dt | (register, 0x5020, 4) | ? | — | 50 | 376 | 326 |
| iVar2 | (unique, 0x4a100, 1) | ? | — | 154 | 530 | 376 |
| iVar2 | (unique, 0x4ab00, 1) | ? | — | 92 | 531 | 439 |
| iVar2 | (register, 0x4040, 1) | ? | — | 164 | 531 | 367 |
| iVar2 | (register, 0x4040, 1) | ? | — | 530 | 531 | 1 |
| emissionInfo | (register, 0x4010, 8) | ? | — | 152 | 602 | 450 |
| useConst | (register, 0x4008, 1) | ? | — | 214 | 214 | 0 |
| this | (register, 0x4000, 8) | ? | — | 558 | 564 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |
| emissionInfo | EmissionInfo_t * | 1 |
| useConst | typedef bool8 uchar | 1 |
| this | FxInfoManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x53a614 | PTRADD@0x53a618, INT_ADD@0x53a64c |
| iVar2 | (register, 0x4040, 1) | 0x53a64c | MULTIEQUAL@0x53a614, INT_SEXT@0x53a650 |
| iVar2 | (register, 0x4040, 1) | 0x53a614 | MULTIEQUAL@0x53a64c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 55

## Decompiler AST

Nodes: 213 | Edges: 212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53a590 | — |
| block_1 | BlockNode | B1 | 0x53a610 | — |
| block_2 | BlockNode | B2 | 0x53a614 | — |
| block_3 | BlockNode | B3 | 0x53a624 | — |
| block_4 | BlockNode | B4 | 0x53a64c | — |
| block_5 | BlockNode | B5 | 0x53a658 | — |
| stmt_0 | StmtNode | assignment | 0x53a590 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x53a590 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x53a590 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x53a590 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_8 | StmtNode | store | 0x53a5b4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x53a5b4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x53a5b4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53a5b4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 8) (unique, 0x1000004d, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53a5b4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53a5b4 | 9 |
| expr_19 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53a5b4 | 10 |
| expr_21 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53a5b4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | store | 0x53a5b4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53a5b4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000255, 8) (unique, 0x10000011, 8) | — | — |
| stmt_28 | StmtNode | store | 0x53a5b8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x53a5b8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53a5b8 | 16 |
| expr_33 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53a5b8 | 17 |
| expr_35 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53a5b8 | 18 |
| expr_37 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53a5b8 | 19 |
| expr_39 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x53a5b8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53a5b8 | 21 |
| expr_43 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53a5b8 | 22 |
| expr_45 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53a5b8 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x53a5b8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53a5c4 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x41200000, 4) | — | — |
| stmt_52 | StmtNode | store | 0x53a5c8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x53a5c8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000075, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x53a5d8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53a5d8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53a5d8 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000007d, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53a5d8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000025d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_64 | StmtNode | store | 0x53a5dc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53a5dc | 33 |
| expr_67 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4010, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53a5dc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x53a5e0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53a5e0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4010, 8), (const, 0x50, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53a5e0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_76 | StmtNode | assignment | 0x53a5e0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000205, 8) (register, 0x4010, 8), (const, 0x50, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53a5e0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_80 | StmtNode | store | 0x53a5e0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | store | 0x53a5e4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x53a5e4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x58, 8) | — | — |
| stmt_86 | StmtNode | store | 0x53a5e8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x53a5e8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021d, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x53a5e8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4010, 8), (const, 0x3c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53a5e8 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ad, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53a5e8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000215, 8) (register, 0x4010, 8), (const, 0x44, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53a5e8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53a5e8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000225, 8) (register, 0x4010, 8), (const, 0x44, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53a5e8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x53a5e8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x53a5e8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000265, 8) (unique, 0xef00, 8) | — | — |
| stmt_106 | StmtNode | store | 0x53a5ec | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0x40000000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x53a5ec | 54 |
| expr_109 | ExprNode | (unique, 0x10000235, 8) (register, 0x4010, 8), (const, 0x58, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x53a5ec | 55 |
| expr_111 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000235, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_112 | StmtNode | assignment | 0x53a5ec | 56 |
| expr_113 | ExprNode | (unique, 0x10000245, 8) (register, 0x4010, 8), (const, 0x58, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x53a5ec | 57 |
| expr_115 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000245, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_116 | StmtNode | store | 0x53a5ec | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024d, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | store | 0x53a5f0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x3f80000000000000, 8) | — | — |
| stmt_120 | StmtNode | store | 0x53a5f0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x3f800000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53a5f0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4010, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53a5f0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4010, 8), (const, 0x34, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x53a5f0 | 63 |
| expr_127 | ExprNode | (unique, 0xc400, 8) (unique, 0x100000dd, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53a5f0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000021, 8) (unique, 0x100000ed, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53a5f0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000021, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53a5f0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000275, 8) (unique, 0xc400, 8) | — | — |
| stmt_134 | StmtNode | store | 0x53a5f4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x53a5f4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4010, 8), (const, 0x58, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x53a5f4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fd, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | load | 0x53a5f8 | 70 |
| expr_141 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x53a5f8 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x53a60c | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x53a60c | 73 |
| expr_147 | ExprNode | None (ram, 0x53a658, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x53a610 | 74 |
| expr_149 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x53a614 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53a614 | 76 |
| expr_153 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x53a614 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 1) (unique, 0x4ab00, 1), (register, 0x4040, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x53a614 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x53a618 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x53a618 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_162 | StmtNode | load | 0x53a61c | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x53a61c | 82 |
| expr_165 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x53a61c | 83 |
| expr_167 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x53a61c | 84 |
| expr_169 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000125, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x53a61c | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000285, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x53a620 | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000042, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x53a620 | 87 |
| expr_175 | ExprNode | None (ram, 0x53a64c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x53a620 | 88 |
| expr_177 | ExprNode | (unique, 0x10000041, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x53a620 | 89 |
| expr_179 | ExprNode | (unique, 0x10000042, 1) (unique, 0x10000041, 1), (const, 0x1, 1) | — | — |
| stmt_180 | StmtNode | load | 0x53a624 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x53a624 | 91 |
| expr_183 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x53a634 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x53a634 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x53a644 | 94 |
| expr_189 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8), (const, 0x0, 8), (register... | — | — |
| stmt_190 | StmtNode | load | 0x53a648 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x53a648 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x53a64c | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x53a64c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x53a650 | 99 |
| expr_199 | ExprNode | (unique, 0xb200, 8) (register, 0x4040, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x53a654 | 100 |
| expr_201 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb200, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x53a654 | 101 |
| expr_203 | ExprNode | None (ram, 0x53a614, 1), (unique, 0x2400, 1) | — | — |
| stmt_204 | StmtNode | return | 0x53a66c | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53a590 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x53a590 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x53a590 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x53a590 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 4 | 0x53a5b4 | *((unique, 0x10000255, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x0, 8) | exact |
| 5 | 0x53a5b4 | *((unique, 0x100001a5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x0, 4) | exact |
| 6 | 0x53a5b4 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x1000004d, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 7 | 0x53a5b4 | (unique, 0x10000011, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x1000004d, 8), (const, 0x8, 8) | inferred |
| 8 | 0x53a5b4 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x1000019d, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 9 | 0x53a5b4 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 10 | 0x53a5b4 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x100001ad, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 11 | 0x53a5b4 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x4, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x4, 8) | inferred |
| 12 | 0x53a5b4 | *((unique, 0x100001b5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x0, 4) | exact |
| 13 | 0x53a5b4 | (unique, 0x10000255, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000255, 8) | (unique, 0x10000011, 8) | inferred |
| 14 | 0x53a5b8 | *((unique, 0x100001c5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x0, 4) | exact |
| 15 | 0x53a5b8 | *((unique, 0x100001dd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 4) | exact |
| 16 | 0x53a5b8 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x100001bd, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 17 | 0x53a5b8 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x4, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (const, 0x4, 8) | inferred |
| 18 | 0x53a5b8 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x100001cd, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 19 | 0x53a5b8 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x8, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x8, 8) | inferred |
| 20 | 0x53a5b8 | *((unique, 0x100001d5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 4) | exact |
| 21 | 0x53a5b8 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x100001dd, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 22 | 0x53a5b8 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x100001e5, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 23 | 0x53a5b8 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 24 | 0x53a5b8 | *((unique, 0x100001ed, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 4) | exact |
| 25 | 0x53a5c4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x41200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41200000, 4) | inferred |
| 26 | 0x53a5c8 | *((unique, 0x10000075, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (register, 0x5020, 4) | exact |
| 27 | 0x53a5c8 | (unique, 0x10000075, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x53a5d8 | *((unique, 0x1000025d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025d, 8), (const, 0x0, 8) | exact |
| 29 | 0x53a5d8 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x1000007d, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 30 | 0x53a5d8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000007d, 8), (const, 0x4, 8) | inferred |
| 31 | 0x53a5d8 | (unique, 0x1000025d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000025d, 8) | (unique, 0xcb00, 8) | inferred |
| 32 | 0x53a5dc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 33 | 0x53a5dc | (unique, 0x1000008d, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x1000008d, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 34 | 0x53a5dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8), (const, 0x4, 8) | inferred |
| 35 | 0x53a5e0 | *((unique, 0x100001fd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 4) | exact |
| 36 | 0x53a5e0 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4010, 8), (const, 0x50, 8)) | (unique, 0x100001f5, 8) | (register, 0x4010, 8), (const, 0x50, 8) | inferred |
| 37 | 0x53a5e0 | (unique, 0x100001fd, 8) = ptradd((unique, 0x100001f5, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 38 | 0x53a5e0 | (unique, 0x10000205, 8) = ptrsub((register, 0x4010, 8), (const, 0x50, 8)) | (unique, 0x10000205, 8) | (register, 0x4010, 8), (const, 0x50, 8) | inferred |
| 39 | 0x53a5e0 | (unique, 0x1000020d, 8) = ptradd((unique, 0x10000205, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 40 | 0x53a5e0 | *((unique, 0x1000020d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 4) | exact |
| 41 | 0x53a5e4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 42 | 0x53a5e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x58, 8) | inferred |
| 43 | 0x53a5e8 | *((unique, 0x10000265, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000265, 8), (const, 0x0, 8) | exact |
| 44 | 0x53a5e8 | *((unique, 0x1000021d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021d, 8), (const, 0x0, 4) | exact |
| 45 | 0x53a5e8 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4010, 8), (const, 0x3c, 8)) | (unique, 0x100000ad, 8) | (register, 0x4010, 8), (const, 0x3c, 8) | inferred |
| 46 | 0x53a5e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ad, 8), (const, 0x4, 8) | inferred |
| 47 | 0x53a5e8 | (unique, 0x10000215, 8) = ptrsub((register, 0x4010, 8), (const, 0x44, 8)) | (unique, 0x10000215, 8) | (register, 0x4010, 8), (const, 0x44, 8) | inferred |
| 48 | 0x53a5e8 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x4, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x4, 8) | inferred |
| 49 | 0x53a5e8 | (unique, 0x10000225, 8) = ptrsub((register, 0x4010, 8), (const, 0x44, 8)) | (unique, 0x10000225, 8) | (register, 0x4010, 8), (const, 0x44, 8) | inferred |
| 50 | 0x53a5e8 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x8, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x8, 8) | inferred |
| 51 | 0x53a5e8 | *((unique, 0x1000022d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 4) | exact |
| 52 | 0x53a5e8 | (unique, 0x10000265, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000265, 8) | (unique, 0xef00, 8) | inferred |
| 53 | 0x53a5ec | *((unique, 0x1000023d, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0x40000000, 4) | exact |
| 54 | 0x53a5ec | (unique, 0x10000235, 8) = ptrsub((register, 0x4010, 8), (const, 0x58, 8)) | (unique, 0x10000235, 8) | (register, 0x4010, 8), (const, 0x58, 8) | inferred |
| 55 | 0x53a5ec | (unique, 0x1000023d, 8) = ptradd((unique, 0x10000235, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000235, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 56 | 0x53a5ec | (unique, 0x10000245, 8) = ptrsub((register, 0x4010, 8), (const, 0x58, 8)) | (unique, 0x10000245, 8) | (register, 0x4010, 8), (const, 0x58, 8) | inferred |
| 57 | 0x53a5ec | (unique, 0x1000024d, 8) = ptradd((unique, 0x10000245, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 58 | 0x53a5ec | *((unique, 0x1000024d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024d, 8), (const, 0x0, 4) | exact |
| 59 | 0x53a5f0 | *((unique, 0x1000026d, 8)) = (const, 0x3f80000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x3f80000000000... | exact |
| 60 | 0x53a5f0 | *((unique, 0x10000275, 8)) = (const, 0x3f800000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x3f800000, 8) | exact |
| 61 | 0x53a5f0 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x100000dd, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 62 | 0x53a5f0 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4010, 8), (const, 0x34, 8)) | (unique, 0x100000ed, 8) | (register, 0x4010, 8), (const, 0x34, 8) | inferred |
| 63 | 0x53a5f0 | (unique, 0xc400, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100000dd, 8), (const, 0x8, 8) | inferred |
| 64 | 0x53a5f0 | (unique, 0x10000021, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x4, 8)) | (unique, 0x10000021, 8) | (unique, 0x100000ed, 8), (const, 0x4, 8) | inferred |
| 65 | 0x53a5f0 | (unique, 0x1000026d, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000021, 8) | inferred |
| 66 | 0x53a5f0 | (unique, 0x10000275, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000275, 8) | (unique, 0xc400, 8) | inferred |
| 67 | 0x53a5f4 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 68 | 0x53a5f4 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4010, 8), (const, 0x58, 8)) | (unique, 0x100000fd, 8) | (register, 0x4010, 8), (const, 0x58, 8) | inferred |
| 69 | 0x53a5f4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000fd, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fd, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 70 | 0x53a5f8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x53a5f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 72 | 0x53a60c | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 73 | 0x53a60c | if ((unique, 0x2400, 1)) goto (ram, 0x53a658, 1) |  | (ram, 0x53a658, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x53a610 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x53a614 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x53a614 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x53a614 | (register, 0x4040, 1) = phi((unique, 0x4ab00, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x4ab00, 1), (register, 0x4040, 1) | inferred |
| 78 | 0x53a614 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 79 | 0x53a618 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x53a618 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 81 | 0x53a61c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x53a61c | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 83 | 0x53a61c | (unique, 0x10000285, 8) = (unique, 0x1000027d, 8) + (const, 0x1, 8) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x1, 8) | exact |
| 84 | 0x53a61c | (unique, 0x1000027d, 8) = cast((unique, 0x10000125, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000125, 8) | inferred |
| 85 | 0x53a61c | (unique, 0xbc00, 8) = cast((unique, 0x10000285, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000285, 8) | inferred |
| 86 | 0x53a620 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000042, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000042, 1), (const, 0x0, 1) | inferred |
| 87 | 0x53a620 | if ((unique, 0x30c00, 1)) goto (ram, 0x53a64c, 1) |  | (ram, 0x53a64c, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x53a620 | (unique, 0x10000041, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000041, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 89 | 0x53a620 | (unique, 0x10000042, 1) = int_and((unique, 0x10000041, 1), (const, 0x1, 1)) | (unique, 0x10000042, 1) | (unique, 0x10000041, 1), (const, 0x1, 1) | inferred |
| 90 | 0x53a624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 91 | 0x53a624 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x53a634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x53a634 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 94 | 0x53a644 | (register, 0x4040, 8)((register, 0x5000, 8), (const, 0x0, 8), (register, 0x5020, 8), (register, 0x5040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (const, 0x0, 8), (reg... | inferred |
| 95 | 0x53a648 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x53a648 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 97 | 0x53a64c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 98 | 0x53a64c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x4a100, 1) | inferred |
| 99 | 0x53a650 | (unique, 0xb200, 8) = int_sext((register, 0x4040, 1)) | (unique, 0xb200, 8) | (register, 0x4040, 1) | inferred |
| 100 | 0x53a654 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb200, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb200, 8) | inferred |
| 101 | 0x53a654 | if ((unique, 0x2400, 1)) goto (ram, 0x53a614, 1) |  | (ram, 0x53a614, 1), (unique, 0x2400, 1) | inferred |
| 102 | 0x53a66c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53a590\n0x53a60c"]
    BB1["Block 1\n0x53a610\n0x53a610"]
    BB2["Block 2\n0x53a614\n0x53a620"]
    BB3["Block 3\n0x53a624\n0x53a648"]
    BB4["Block 4\n0x53a64c\n0x53a654"]
    BB5["Block 5\n0x53a658\n0x53a66c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53a590 | 0x53a60c | 0 | 2 |
| 1 | 0x53a610 | 0x53a610 | 1 | 1 |
| 2 | 0x53a614 | 0x53a620 | 2 | 2 |
| 3 | 0x53a624 | 0x53a648 | 1 | 1 |
| 4 | 0x53a64c | 0x53a654 | 2 | 2 |
| 5 | 0x53a658 | 0x53a66c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53a590\n0x53a60f"]
    BB1["Block 1\n0x53a610\n0x53a613"]
    BB2["Block 2\n0x53a614\n0x53a623"]
    BB3["Block 3\n0x53a624\n0x53a64b"]
    BB4["Block 4\n0x53a64c\n0x53a657"]
    BB5["Block 5\n0x53a658\n0x53a66f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53a590 | 0x53a60f | 32 |
| 1 | 0x53a610 | 0x53a613 | 1 |
| 2 | 0x53a614 | 0x53a623 | 4 |
| 3 | 0x53a624 | 0x53a64b | 10 |
| 4 | 0x53a64c | 0x53a657 | 3 |
| 5 | 0x53a658 | 0x53a66f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |
| parameter | emissionInfo | EmissionInfo_t * |
| parameter | useConst | typedef bool8 uchar |
| parameter | this | FxInfoManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000255, 8) |
| global_write | addr: (unique, 0x100001a5, 8) |
| global_write | addr: (unique, 0x100001b5, 8) |
| global_write | addr: (unique, 0x100001c5, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| global_write | addr: (unique, 0x100001ed, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (unique, 0x1000025d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001fd, 8) |
| global_write | addr: (unique, 0x1000020d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000265, 8) |
| global_write | addr: (unique, 0x1000021d, 8) |
| global_write | addr: (unique, 0x1000022d, 8) |
| global_write | addr: (unique, 0x1000023d, 8) |
| global_write | addr: (unique, 0x1000024d, 8) |
| global_write | addr: (unique, 0x1000026d, 8) |
| global_write | addr: (unique, 0x10000275, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessEmissionInfo["ProcessEmissionInfo"]
    ProcessEmissionInfo_caller["ProcessEmissionInfo"]
    ProcessEmissionInfo_caller --> ProcessEmissionInfo
    None_callee[""]
    ProcessEmissionInfo --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessEmissionInfo` | `FxInfoManager_c` | `0x32f770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53a644` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c68` | — | — | DATA | No | Yes |
| `0x32f77c` | FxInfoManager_c::ProcessEmissionInfo | FxInfoManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873640` | — | — | INDIRECTION | No | Yes |
| `0x8bc200` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | FxInfoManager_c::ProcessEmissionInfo | FxInfoManager_c | WRITE | Yes | Yes |

## Class Context: `FxInfoManager_c`

```mermaid
classDiagram
    class FxInfoManager_c {
        int32 m_numFxInfos
        FxInfo_c * * m_fxInfoPtrs
        int8 m_movementOffset
        int8 m_renderOffset
        ProcessRenderInfo()
        ProcessMovementInfo()
        AddFxInfo()
        ~FxInfoManager_c()
        ProcessEmissionInfo()
    }
    note "No inheritance relations found"
```

