# Function: `getIplDef`

> **Qualified Name:** `CColAccel::getIplDef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65194c` |
| **Signature** | `IplDef getIplDef(IplDef * __return_storage_ptr__, int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x65194c` .. `0x651987` |

## Function Metadata

**Comment:**

ColAccel.cpp:324
DWARF DIE: bf8c2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65194c
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: IplDef getIplDef(IplDef * __return_storage_ptr__, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: IplDef * | IplDef
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined8 | undefined8
 */

/* ColAccel.cpp:324
   DWARF DIE: bf8c2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CColAccel::getIplDef(IplDef *__return_storage_ptr__,int32 index)

{
  bool bVar1;
  undefined2 uVar2;
  int16 iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  IplDef *pIVar10;
  undefined8 uVar11;
  
  pIVar10 = m_iplDefs + index;
  bVar1 = pIVar10->largeIpl;
  uVar2 = *(undefined2 *)&pIVar10->field_0x32;
  __return_storage_ptr__->ignoreWhenDeleted = pIVar10->ignoreWhenDeleted;
  __return_storage_ptr__->largeIpl = bVar1;
  *(undefined2 *)&__return_storage_ptr__->field_0x32 = uVar2;
  iVar3 = pIVar10->staticIplIndex;
  bVar1 = pIVar10->interior;
  bVar4 = pIVar10->loaded;
  bVar5 = pIVar10->required;
  bVar6 = pIVar10->ignore;
  uVar11 = *(undefined8 *)(pIVar10->name + 0x10);
  __return_storage_ptr__->lastDummy = pIVar10->lastDummy;
  __return_storage_ptr__->staticIplIndex = iVar3;
  __return_storage_ptr__->interior = bVar1;
  __return_storage_ptr__->loaded = bVar4;
  __return_storage_ptr__->required = bVar5;
  __return_storage_ptr__->ignore = bVar6;
  *(undefined8 *)(__return_storage_ptr__->name + 0x10) = uVar11;
  uVar11 = *(undefined8 *)pIVar10->name;
  *(undefined8 *)(__return_storage_ptr__->name + 8) = *(undefined8 *)(pIVar10->name + 8);
  *(undefined8 *)__return_storage_ptr__->name = uVar11;
  fVar7 = (pIVar10->bb).bottom;
  fVar8 = (pIVar10->bb).left;
  fVar9 = (pIVar10->bb).top;
  (__return_storage_ptr__->bb).right = (pIVar10->bb).right;
  (__return_storage_ptr__->bb).bottom = fVar7;
  (__return_storage_ptr__->bb).left = fVar8;
  (__return_storage_ptr__->bb).top = fVar9;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x651960` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x651960` | **PTRADD** | `(register, 0x4048, 8)` | `(ram, 0xd45b50, 8), (unique, 0x6db00, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x651964` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x651964` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4048, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x651964` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4048, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x651964` | **LOAD** | `(unique, 0x10000100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 6 | `0x651964` | **LOAD** | `(unique, 0x10000101, 1)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 7 | `0x651964` | **LOAD** | `(unique, 0x10000102, 2)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 8 | `0x651964` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 9 | `0x651968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000100, 1)` | Store value to memory address |
| 10 | `0x651968` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x651968` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x651968` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4040, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x651968` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x651968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x10000101, 1)` | Store value to memory address |
| 15 | `0x651968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x10000102, 2)` | Store value to memory address |
| 16 | `0x651968` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 17 | `0x65196c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 18 | `0x65196c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x65196c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x65196c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x65196c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4048, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x65196c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x65196c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4048, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x65196c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4048, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x65196c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4048, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x65196c` | **LOAD** | `(unique, 0x1000014c, 2)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 27 | `0x65196c` | **LOAD** | `(unique, 0x1000014e, 2)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 28 | `0x65196c` | **LOAD** | `(unique, 0x10000150, 1)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 29 | `0x65196c` | **LOAD** | `(unique, 0x10000151, 1)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 30 | `0x65196c` | **LOAD** | `(unique, 0x10000152, 1)` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8)` | Load value from memory address |
| 31 | `0x65196c` | **LOAD** | `(unique, 0x10000153, 1)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 32 | `0x65196c` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 33 | `0x651970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x1000014c, 2)` | Store value to memory address |
| 34 | `0x651970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (register, 0x5000, 8)` | Store value to memory address |
| 35 | `0x651970` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x651970` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x651970` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x651970` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000060, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x651970` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x651970` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x651970` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x651970` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4040, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x651970` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4040, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x651970` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4040, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x651970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x1000014e, 2)` | Store value to memory address |
| 46 | `0x651970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x10000150, 1)` | Store value to memory address |
| 47 | `0x651970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x10000151, 1)` | Store value to memory address |
| 48 | `0x651970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x10000152, 1)` | Store value to memory address |
| 49 | `0x651970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x10000153, 1)` | Store value to memory address |
| 50 | `0x651970` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 51 | `0x651974` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 52 | `0x651974` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8)` | Load value from memory address |
| 53 | `0x651974` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x651974` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x651974` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x651974` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 57 | `0x651974` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 58 | `0x651978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000244, 8), (register, 0x5008, 8)` | Store value to memory address |
| 59 | `0x651978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8), (register, 0x5000, 8)` | Store value to memory address |
| 60 | `0x651978` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x651978` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x651978` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x651978` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x651978` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x651978` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 66 | `0x651978` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 67 | `0x65197c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x65197c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x65197c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x65197c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x65197c` | **LOAD** | `(unique, 0x100001a4, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 72 | `0x65197c` | **LOAD** | `(unique, 0x100001a8, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 73 | `0x65197c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x65197c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x65197c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x65197c` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x65197c` | **LOAD** | `(unique, 0x100001ec, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 78 | `0x65197c` | **LOAD** | `(unique, 0x100001f0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 79 | `0x651980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x100001a4, 4)` | Store value to memory address |
| 80 | `0x651980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x100001ec, 4)` | Store value to memory address |
| 81 | `0x651980` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x651980` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x651980` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x651980` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x651980` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x651980` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x651980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x100001a8, 4)` | Store value to memory address |
| 88 | `0x651980` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x651980` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x651980` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x651980` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x651980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8), (unique, 0x100001f0, 4)` | Store value to memory address |
| 93 | `0x651984` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x651984` | **COPY** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar6 | (unique, 0x10000153, 1) | ? | — | 113 | 124 | 11 |
| fVar7 | (unique, 0x100001a8, 4) | ? | — | 130 | 135 | 5 |
| bVar4 | (unique, 0x10000151, 1) | ? | — | 111 | 122 | 11 |
| bVar5 | (unique, 0x10000152, 1) | ? | — | 112 | 123 | 11 |
| uVar2 | (unique, 0x10000102, 2) | ? | — | 96 | 101 | 5 |
| iVar3 | (unique, 0x1000014e, 2) | ? | — | 109 | 120 | 11 |
| __return_storage_ptr__ | (register, 0x4040, 8) | ? | — | 74 | 144 | 70 |
| bVar1 | (unique, 0x10000101, 1) | ? | — | 95 | 100 | 5 |
| bVar1 | (unique, 0x10000150, 1) | ? | — | 110 | 121 | 11 |
| pIVar10 | (register, 0x4048, 8) | ? | — | 68 | 138 | 70 |
| index | (register, 0x4000, 4) | ? | — | 6 | 6 | 0 |
| uVar11 | (register, 0x5000, 8) | ? | — | 37 | 46 | 9 |
| uVar11 | (register, 0x5000, 8) | ? | — | 40 | 49 | 9 |
| fVar8 | (unique, 0x100001ec, 4) | ? | — | 52 | 140 | 88 |
| fVar9 | (unique, 0x100001f0, 4) | ? | — | 141 | 146 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __return_storage_ptr__ | IplDef * | 1 |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 58

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65194c | — |
| stmt_0 | StmtNode | assignment | 0x651960 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x651960 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0xd45b50, 8), (unique, 0x6db00, 8), (const, 0x34, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x651964 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x651964 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4048, 8), (const, 0x31, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x651964 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4048, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x651964 | 5 |
| expr_11 | ExprNode | (unique, 0x10000100, 1) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x651964 | 6 |
| expr_13 | ExprNode | (unique, 0x10000101, 1) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x651964 | 7 |
| expr_15 | ExprNode | (unique, 0x10000102, 2) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x651964 | 8 |
| expr_17 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x651968 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x651968 | 10 |
| expr_21 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0xe, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x651968 | 11 |
| expr_23 | ExprNode | (unique, 0x10000104, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x651968 | 12 |
| expr_25 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4040, 8), (const, 0x31, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x651968 | 13 |
| expr_27 | ExprNode | (unique, 0x10000114, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_28 | StmtNode | store | 0x651968 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x10000101, 1) | — | — |
| stmt_30 | StmtNode | store | 0x651968 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x10000102, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x651968 | 16 |
| expr_33 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000114, 8) | — | — |
| stmt_34 | StmtNode | load | 0x65196c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000224, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x65196c | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x65196c | 19 |
| expr_39 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000048, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x65196c | 20 |
| expr_41 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x65196c | 21 |
| expr_43 | ExprNode | (unique, 0x10000124, 8) (register, 0x4048, 8), (const, 0x2a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x65196c | 22 |
| expr_45 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x65196c | 23 |
| expr_47 | ExprNode | (unique, 0x10000134, 8) (register, 0x4048, 8), (const, 0x2d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x65196c | 24 |
| expr_49 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4048, 8), (const, 0x2e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x65196c | 25 |
| expr_51 | ExprNode | (unique, 0x10000144, 8) (register, 0x4048, 8), (const, 0x2f, 8) | — | — |
| stmt_52 | StmtNode | load | 0x65196c | 26 |
| expr_53 | ExprNode | (unique, 0x1000014c, 2) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_54 | StmtNode | load | 0x65196c | 27 |
| expr_55 | ExprNode | (unique, 0x1000014e, 2) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_56 | StmtNode | load | 0x65196c | 28 |
| expr_57 | ExprNode | (unique, 0x10000150, 1) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_58 | StmtNode | load | 0x65196c | 29 |
| expr_59 | ExprNode | (unique, 0x10000151, 1) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_60 | StmtNode | load | 0x65196c | 30 |
| expr_61 | ExprNode | (unique, 0x10000152, 1) (const, 0x1b1, 4), (unique, 0x1000013c, 8) | — | — |
| stmt_62 | StmtNode | load | 0x65196c | 31 |
| expr_63 | ExprNode | (unique, 0x10000153, 1) (const, 0x1b1, 4), (unique, 0x10000144, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x65196c | 32 |
| expr_65 | ExprNode | (unique, 0x10000224, 8) (unique, 0xc400, 8) | — | — |
| stmt_66 | StmtNode | store | 0x651970 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x1000014c, 2) | — | — |
| stmt_68 | StmtNode | store | 0x651970 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (register, 0x5000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x651970 | 35 |
| expr_71 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x2d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x651970 | 36 |
| expr_73 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x2e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x651970 | 37 |
| expr_75 | ExprNode | (unique, 0x10000060, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x651970 | 38 |
| expr_77 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000060, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x651970 | 39 |
| expr_79 | ExprNode | (unique, 0x10000154, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x651970 | 40 |
| expr_81 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4040, 8), (const, 0x2a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x651970 | 41 |
| expr_83 | ExprNode | (unique, 0x10000164, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x651970 | 42 |
| expr_85 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4040, 8), (const, 0x2d, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x651970 | 43 |
| expr_87 | ExprNode | (unique, 0x10000174, 8) (register, 0x4040, 8), (const, 0x2e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x651970 | 44 |
| expr_89 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4040, 8), (const, 0x2f, 8) | — | — |
| stmt_90 | StmtNode | store | 0x651970 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x1000014e, 2) | — | — |
| stmt_92 | StmtNode | store | 0x651970 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x10000150, 1) | — | — |
| stmt_94 | StmtNode | store | 0x651970 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x10000151, 1) | — | — |
| stmt_96 | StmtNode | store | 0x651970 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x10000152, 1) | — | — |
| stmt_98 | StmtNode | store | 0x651970 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x10000153, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x651970 | 50 |
| expr_101 | ExprNode | (unique, 0x1000022c, 8) (unique, 0xc400, 8) | — | — |
| stmt_102 | StmtNode | load | 0x651974 | 51 |
| expr_103 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_104 | StmtNode | load | 0x651974 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000023c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x651974 | 53 |
| expr_107 | ExprNode | (unique, 0xc400, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x651974 | 54 |
| expr_109 | ExprNode | (unique, 0x10000080, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x651974 | 55 |
| expr_111 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000080, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_112 | StmtNode | assignment | 0x651974 | 56 |
| expr_113 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000008, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x651974 | 57 |
| expr_115 | ExprNode | (unique, 0x1000023c, 8) (unique, 0xc400, 8) | — | — |
| stmt_116 | StmtNode | store | 0x651978 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000244, 8), (register, 0x5008, 8) | — | — |
| stmt_118 | StmtNode | store | 0x651978 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024c, 8), (register, 0x5000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x651978 | 60 |
| expr_121 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x30, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x651978 | 61 |
| expr_123 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x31, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x651978 | 62 |
| expr_125 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x651978 | 63 |
| expr_127 | ExprNode | (unique, 0x10000098, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x651978 | 64 |
| expr_129 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000098, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x651978 | 65 |
| expr_131 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000020, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x651978 | 66 |
| expr_133 | ExprNode | (unique, 0x1000024c, 8) (unique, 0xc400, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x65197c | 67 |
| expr_135 | ExprNode | (unique, 0x10000184, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x65197c | 68 |
| expr_137 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x65197c | 69 |
| expr_139 | ExprNode | (unique, 0x10000194, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x65197c | 70 |
| expr_141 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | load | 0x65197c | 71 |
| expr_143 | ExprNode | (unique, 0x100001a4, 4) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_144 | StmtNode | load | 0x65197c | 72 |
| expr_145 | ExprNode | (unique, 0x100001a8, 4) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x65197c | 73 |
| expr_147 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x65197c | 74 |
| expr_149 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x65197c | 75 |
| expr_151 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x65197c | 76 |
| expr_153 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x65197c | 77 |
| expr_155 | ExprNode | (unique, 0x100001ec, 4) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x65197c | 78 |
| expr_157 | ExprNode | (unique, 0x100001f0, 4) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_158 | StmtNode | store | 0x651980 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x100001a4, 4) | — | — |
| stmt_160 | StmtNode | store | 0x651980 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x100001ec, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x651980 | 81 |
| expr_163 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x33, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x651980 | 82 |
| expr_165 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x34, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x651980 | 83 |
| expr_167 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x651980 | 84 |
| expr_169 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x651980 | 85 |
| expr_171 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x651980 | 86 |
| expr_173 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0xc, 8) | — | — |
| stmt_174 | StmtNode | store | 0x651980 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x100001a8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x651980 | 88 |
| expr_177 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x651980 | 89 |
| expr_179 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x651980 | 90 |
| expr_181 | ExprNode | (unique, 0x10000204, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x651980 | 91 |
| expr_183 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x651980 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020c, 8), (unique, 0x100001f0, 4) | — | — |
| stmt_186 | StmtNode | return | 0x651984 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x651984 | 94 |
| expr_189 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x651960 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x651960 | (register, 0x4048, 8) = ptradd((ram, 0xd45b50, 8), (unique, 0x6db00, 8), (const, 0x34, 8)) | (register, 0x4048, 8) | (ram, 0xd45b50, 8), (unique, 0x6db00, 8), (const, 0x34, 8) | inferred |
| 2 | 0x651964 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x100000e8, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 3 | 0x651964 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4048, 8), (const, 0x31, 8)) | (unique, 0x100000f0, 8) | (register, 0x4048, 8), (const, 0x31, 8) | inferred |
| 4 | 0x651964 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4048, 8), (const, 0x32, 8)) | (unique, 0x100000f8, 8) | (register, 0x4048, 8), (const, 0x32, 8) | inferred |
| 5 | 0x651964 | (unique, 0x10000100, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000100, 1) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 6 | 0x651964 | (unique, 0x10000101, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000101, 1) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 7 | 0x651964 | (unique, 0x10000102, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000102, 2) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 8 | 0x651964 | (unique, 0x10000214, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x10000214, 8) | (unique, 0x100000f8, 8) | inferred |
| 9 | 0x651968 | *((unique, 0x10000104, 8)) = (unique, 0x10000100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000100, 1) | exact |
| 10 | 0x651968 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0xe, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0xe, 4) | inferred |
| 11 | 0x651968 | (unique, 0x10000104, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000104, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x651968 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4040, 8), (const, 0x31, 8)) | (unique, 0x1000010c, 8) | (register, 0x4040, 8), (const, 0x31, 8) | inferred |
| 13 | 0x651968 | (unique, 0x10000114, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0x10000114, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 14 | 0x651968 | *((unique, 0x1000010c, 8)) = (unique, 0x10000101, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x10000101, 1) | exact |
| 15 | 0x651968 | *((unique, 0x1000021c, 8)) = (unique, 0x10000102, 2) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x10000102, 2) | exact |
| 16 | 0x651968 | (unique, 0x1000021c, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000114, 8) | inferred |
| 17 | 0x65196c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 18 | 0x65196c | (unique, 0x10000048, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000048, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 19 | 0x65196c | (unique, 0xc400, 8) = ptradd((unique, 0x10000048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x10000048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 20 | 0x65196c | (unique, 0x1000011c, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x1000011c, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 21 | 0x65196c | (unique, 0x10000124, 8) = ptrsub((register, 0x4048, 8), (const, 0x2a, 8)) | (unique, 0x10000124, 8) | (register, 0x4048, 8), (const, 0x2a, 8) | inferred |
| 22 | 0x65196c | (unique, 0x1000012c, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x1000012c, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x65196c | (unique, 0x10000134, 8) = ptrsub((register, 0x4048, 8), (const, 0x2d, 8)) | (unique, 0x10000134, 8) | (register, 0x4048, 8), (const, 0x2d, 8) | inferred |
| 24 | 0x65196c | (unique, 0x1000013c, 8) = ptrsub((register, 0x4048, 8), (const, 0x2e, 8)) | (unique, 0x1000013c, 8) | (register, 0x4048, 8), (const, 0x2e, 8) | inferred |
| 25 | 0x65196c | (unique, 0x10000144, 8) = ptrsub((register, 0x4048, 8), (const, 0x2f, 8)) | (unique, 0x10000144, 8) | (register, 0x4048, 8), (const, 0x2f, 8) | inferred |
| 26 | 0x65196c | (unique, 0x1000014c, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000014c, 2) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 27 | 0x65196c | (unique, 0x1000014e, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000014e, 2) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 28 | 0x65196c | (unique, 0x10000150, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000150, 1) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 29 | 0x65196c | (unique, 0x10000151, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000151, 1) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 30 | 0x65196c | (unique, 0x10000152, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000152, 1) | (const, 0x1b1, 4), (unique, 0x1000013c, 8) | exact |
| 31 | 0x65196c | (unique, 0x10000153, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000153, 1) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 32 | 0x65196c | (unique, 0x10000224, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000224, 8) | (unique, 0xc400, 8) | inferred |
| 33 | 0x651970 | *((unique, 0x10000154, 8)) = (unique, 0x1000014c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x1000014c, 2) | exact |
| 34 | 0x651970 | *((unique, 0x1000022c, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (register, 0x5000, 8) | exact |
| 35 | 0x651970 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x2d, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x2d, 4) | inferred |
| 36 | 0x651970 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x2e, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x2e, 4) | inferred |
| 37 | 0x651970 | (unique, 0x10000060, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000060, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 38 | 0x651970 | (unique, 0xc400, 8) = ptradd((unique, 0x10000060, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x10000060, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 39 | 0x651970 | (unique, 0x10000154, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000154, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 40 | 0x651970 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0x1000015c, 8) | (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 41 | 0x651970 | (unique, 0x10000164, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000164, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 42 | 0x651970 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d, 8)) | (unique, 0x1000016c, 8) | (register, 0x4040, 8), (const, 0x2d, 8) | inferred |
| 43 | 0x651970 | (unique, 0x10000174, 8) = ptrsub((register, 0x4040, 8), (const, 0x2e, 8)) | (unique, 0x10000174, 8) | (register, 0x4040, 8), (const, 0x2e, 8) | inferred |
| 44 | 0x651970 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4040, 8), (const, 0x2f, 8)) | (unique, 0x1000017c, 8) | (register, 0x4040, 8), (const, 0x2f, 8) | inferred |
| 45 | 0x651970 | *((unique, 0x1000015c, 8)) = (unique, 0x1000014e, 2) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x1000014e, 2) | exact |
| 46 | 0x651970 | *((unique, 0x10000164, 8)) = (unique, 0x10000150, 1) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x10000150, 1) | exact |
| 47 | 0x651970 | *((unique, 0x1000016c, 8)) = (unique, 0x10000151, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x10000151, 1) | exact |
| 48 | 0x651970 | *((unique, 0x10000174, 8)) = (unique, 0x10000152, 1) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x10000152, 1) | exact |
| 49 | 0x651970 | *((unique, 0x1000017c, 8)) = (unique, 0x10000153, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x10000153, 1) | exact |
| 50 | 0x651970 | (unique, 0x1000022c, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000022c, 8) | (unique, 0xc400, 8) | inferred |
| 51 | 0x651974 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 52 | 0x651974 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000023c, 8) | exact |
| 53 | 0x651974 | (unique, 0xc400, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 54 | 0x651974 | (unique, 0x10000080, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000080, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 55 | 0x651974 | (unique, 0x10000008, 8) = ptradd((unique, 0x10000080, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000080, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 56 | 0x651974 | (unique, 0x10000234, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000008, 8) | inferred |
| 57 | 0x651974 | (unique, 0x1000023c, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000023c, 8) | (unique, 0xc400, 8) | inferred |
| 58 | 0x651978 | *((unique, 0x10000244, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000244, 8), (register, 0x5008, 8) | exact |
| 59 | 0x651978 | *((unique, 0x1000024c, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024c, 8), (register, 0x5000, 8) | exact |
| 60 | 0x651978 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x30, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x30, 4) | inferred |
| 61 | 0x651978 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x31, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x31, 4) | inferred |
| 62 | 0x651978 | (unique, 0xc400, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 63 | 0x651978 | (unique, 0x10000098, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000098, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 64 | 0x651978 | (unique, 0x10000020, 8) = ptradd((unique, 0x10000098, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000098, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 65 | 0x651978 | (unique, 0x10000244, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000020, 8) | inferred |
| 66 | 0x651978 | (unique, 0x1000024c, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000024c, 8) | (unique, 0xc400, 8) | inferred |
| 67 | 0x65197c | (unique, 0x10000184, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 68 | 0x65197c | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 69 | 0x65197c | (unique, 0x10000194, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 70 | 0x65197c | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0xc, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0xc, 8) | inferred |
| 71 | 0x65197c | (unique, 0x100001a4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a4, 4) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 72 | 0x65197c | (unique, 0x100001a8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a8, 4) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 73 | 0x65197c | (unique, 0x100001cc, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 74 | 0x65197c | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 75 | 0x65197c | (unique, 0x100001dc, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 76 | 0x65197c | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x4, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | inferred |
| 77 | 0x65197c | (unique, 0x100001ec, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001ec, 4) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 78 | 0x65197c | (unique, 0x100001f0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001f0, 4) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 79 | 0x651980 | *((unique, 0x100001b4, 8)) = (unique, 0x100001a4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x100001a4, 4) | exact |
| 80 | 0x651980 | *((unique, 0x100001fc, 8)) = (unique, 0x100001ec, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x100001ec, 4) | exact |
| 81 | 0x651980 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x33, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x33, 4) | inferred |
| 82 | 0x651980 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x34, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x34, 4) | inferred |
| 83 | 0x651980 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x651980 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x8, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x8, 8) | inferred |
| 85 | 0x651980 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x651980 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0xc, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0xc, 8) | inferred |
| 87 | 0x651980 | *((unique, 0x100001c4, 8)) = (unique, 0x100001a8, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x100001a8, 4) | exact |
| 88 | 0x651980 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x651980 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 90 | 0x651980 | (unique, 0x10000204, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x651980 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x4, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x4, 8) | inferred |
| 92 | 0x651980 | *((unique, 0x1000020c, 8)) = (unique, 0x100001f0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020c, 8), (unique, 0x100001f0, 4) | exact |
| 93 | 0x651984 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x651984 | (ram, 0xd45b50, 8) = copy((ram, 0xd45b50, 8)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65194c\n0x651984"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65194c | 0x651984 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65194c\n0x651987"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65194c | 0x651987 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __return_storage_ptr__ | IplDef * |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0x10000244, 8) |
| global_write | addr: (unique, 0x1000024c, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0x100001fc, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0x1000020c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    getIplDef["getIplDef"]
    getIplDef_caller["getIplDef"]
    getIplDef_caller --> getIplDef
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `getIplDef` | `CColAccel` | `0x329190` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945978` | — | — | DATA | No | Yes |
| `0x32919c` | CColAccel::getIplDef | CColAccel | COMPUTED_CALL | Yes | Yes |
| `0x87b358` | — | — | INDIRECTION | No | Yes |
| `0x8dbb10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CColAccel::getIplDef | CColAccel | DATA | Yes | Yes |

## Class Context: `CColAccel`

```mermaid
classDiagram
    class CColAccel {
        undefined ?
        cacheIPLSection()
        isCacheLoading()
        startCache()
        addCacheCol()
        endCache()
    }
    note "No inheritance relations found"
```

