# Function: `Clone`

> **Qualified Name:** `CTaskInteriorLieInBed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7428a8` |
| **Signature** | `CTask * Clone(CTaskInteriorLieInBed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorLieInBed` |
| **Class** | `CTaskInteriorLieInBed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x7428a8` .. `0x742943` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1332
DWARF DIE: fe43e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskInteriorLieInBed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7428a8
 * Qualified namespace: CTaskInteriorLieInBed
 * Class / struct (namespace): CTaskInteriorLieInBed
 * Signature: CTask * Clone(CTaskInteriorLieInBed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTask * | CTask
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskInteriorLieInBed * | CTaskInteriorLieInBed
 */

/* TaskInterior.cpp:1332
   DWARF DIE: fe43e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskInteriorLieInBed * this) */

CTask * __thiscall CTaskInteriorLieInBed::Clone(CTaskInteriorLieInBed *this)

{
  int32 iVar1;
  bool8 bVar2;
  bool8 bVar3;
  CTask *this_00;
  undefined4 uVar4;
  InteriorInfo_t *pIVar5;
  
  this_00 = CTask::operator_new(0x48);
  iVar1 = this->m_duration;
  pIVar5 = this->m_pInteriorInfo;
  bVar2 = this->m_rightHandSide;
  bVar3 = this->m_doInstantly;
                    /* Begin: inline void CTaskInteriorLieInBed(CTaskInteriorLieInBed * this, int32
                       duration, InteriorInfo_t * pInteriorInfo, bool8 rightHandSide, bool8
                       doInstantly) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0xffffffff;
  uVar4 = 0x154;
  if (bVar2 == '\0') {
    uVar4 = 0x151;
  }
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].m_pParent + 4) = 0;
  *(undefined8 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = 0;
  *(int32 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = iVar1;
  this_00[1].m_pParent = (CTask *)pIVar5;
  *(bool8 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 1) = bVar3;
  this_00[2].m_pParent = (CTask *)0x0;
  *(undefined2 *)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = 0;
  *(undefined1 *)((long)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask + 2) = 0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskInteriorLieInBed_0093a010
  ;
  *(undefined4 *)((long)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask + 4) = uVar4;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7428c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x7428c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x7428c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7428cc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7428cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7428d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x7428d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7428d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x7428d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7428dc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000016f, 8)` | Direct function call |
| 10 | `0x7428dc` | **CAST** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x7428ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x7428fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 13 | `0x7428fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7428fc` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7428fc` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7428fc` | **CAST** | `(unique, 0x10000047, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 17 | `0x7428fc` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 18 | `0x742900` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x742900` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x742900` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x151, 4)` | Direct copy/assignment of a value |
| 21 | `0x742900` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x154, 4)` | Direct copy/assignment of a value |
| 22 | `0x742904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 23 | `0x742904` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x742904` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x742904` | **INT_ADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x742904` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 27 | `0x742904` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 28 | `0x742908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x742908` | **PTRADD** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x742908` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x742908` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x742908` | **INT_ADD** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x742908` | **CAST** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 34 | `0x742908` | **CAST** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 35 | `0x742908` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 36 | `0x74290c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x74290c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x74290c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74290c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x74290c` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 41 | `0x74290c` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 42 | `0x742910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001bf, 8)` | Store value to memory address |
| 43 | `0x742910` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x742910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x742910` | **CAST** | `(unique, 0x100001bf, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 46 | `0x742914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 47 | `0x742914` | **PTRADD** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x742914` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x742914` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x742914` | **INT_ADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x742914` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 52 | `0x742914` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 53 | `0x742914` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 54 | `0x742918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x742918` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x742918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x74291c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 2)` | Store value to memory address |
| 58 | `0x74291c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x74291c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x74291c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x74291c` | **CAST** | `(unique, 0x100000cf, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 62 | `0x74291c` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 63 | `0x742920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x742920` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x742920` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x742920` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x742920` | **INT_ADD** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x2, 8)` | Integer addition |
| 68 | `0x742920` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 69 | `0x742920` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 70 | `0x742920` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 71 | `0x742924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x1000020f, 8)` | Store value to memory address |
| 72 | `0x742924` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x93a010, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x742924` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x742924` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x742924` | **CAST** | `(unique, 0x100000ef, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 76 | `0x742924` | **CAST** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000017, 8)` | Type cast without changing bit representation |
| 77 | `0x742928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 78 | `0x742928` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x742928` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x742928` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x742928` | **INT_ADD** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x4, 8)` | Integer addition |
| 82 | `0x742928` | **CAST** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000217, 8)` | Type cast without changing bit representation |
| 83 | `0x742928` | **CAST** | `(unique, 0x1000021f, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 84 | `0x742928` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 85 | `0x74292c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 86 | `0x742940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 38 | 55 | 17 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 33 | 85 | 52 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 239 | 208 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 41 | 90 | 49 |
| pIVar5 | (register, 0x40a8, 8) | ? | — | 36 | 249 | 213 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 105 | 134 | 29 |
| uVar4 | (register, 0x4050, 4) | ? | — | 134 | 164 | 30 |
| uVar4 | (register, 0x4058, 4) | ? | — | 134 | 167 | 33 |
| this | (register, 0x4000, 8) | ? | — | 197 | 200 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorLieInBed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskInteriorLieInBed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x3b200, 4) | 0x742900 | STORE@0x742928 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 32

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7428a8 | — |
| block_1 | BlockNode | B1 | 0x742900 | — |
| block_2 | BlockNode | B2 | 0x742900 | — |
| stmt_0 | StmtNode | call | 0x7428c4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7428c8 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7428c8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7428cc | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7428cc | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7428d0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7428d0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7428d4 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7428d4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7428dc | 9 |
| expr_19 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7428dc | 10 |
| expr_21 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7428ec | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | store | 0x7428fc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7428fc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7428fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000177, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7428fc | 15 |
| expr_31 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7428fc | 16 |
| expr_33 | ExprNode | (unique, 0x10000047, 8) (unique, 0x10000177, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7428fc | 17 |
| expr_35 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x742900 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x742900 | 19 |
| expr_39 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x742900 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 4) (const, 0x151, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x742900 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 4) (const, 0x154, 4) | — | — |
| stmt_44 | StmtNode | store | 0x742904 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x742904 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x742904 | 24 |
| expr_49 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x742904 | 25 |
| expr_51 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x742904 | 26 |
| expr_53 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000057, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x742904 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_56 | StmtNode | store | 0x742908 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x742908 | 29 |
| expr_59 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x742908 | 30 |
| expr_61 | ExprNode | (unique, 0x10000197, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x742908 | 31 |
| expr_63 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x742908 | 32 |
| expr_65 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x742908 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000197, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x742908 | 34 |
| expr_69 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000117, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x742908 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_72 | StmtNode | store | 0x74290c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x74290c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74290c | 38 |
| expr_77 | ExprNode | (unique, 0x100001af, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74290c | 39 |
| expr_79 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74290c | 40 |
| expr_81 | ExprNode | (unique, 0x10000087, 8) (unique, 0x100001af, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74290c | 41 |
| expr_83 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000127, 8) | — | — |
| stmt_84 | StmtNode | store | 0x742910 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001bf, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x742910 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x742910 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x742910 | 45 |
| expr_91 | ExprNode | (unique, 0x100001bf, 8) (register, 0x40a8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x742914 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x742914 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x742914 | 48 |
| expr_97 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x742914 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x742914 | 50 |
| expr_101 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x742914 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x742914 | 52 |
| expr_105 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x742914 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_108 | StmtNode | store | 0x742918 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x742918 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x742918 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x74291c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x74291c | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74291c | 59 |
| expr_119 | ExprNode | (unique, 0x100001df, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74291c | 60 |
| expr_121 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74291c | 61 |
| expr_123 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100001df, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x74291c | 62 |
| expr_125 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_126 | StmtNode | store | 0x742920 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x742920 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x742920 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x742920 | 66 |
| expr_133 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x742920 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x742920 | 68 |
| expr_137 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x742920 | 69 |
| expr_139 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000147, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x742920 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ff, 8) | — | — |
| stmt_142 | StmtNode | store | 0x742924 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x1000020f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x742924 | 72 |
| expr_145 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x93a010, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x742924 | 73 |
| expr_147 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x742924 | 74 |
| expr_149 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x742924 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x10000207, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x742924 | 76 |
| expr_153 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000017, 8) | — | — |
| stmt_154 | StmtNode | store | 0x742928 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x742928 | 78 |
| expr_157 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x742928 | 79 |
| expr_159 | ExprNode | (unique, 0x10000217, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x742928 | 80 |
| expr_161 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x742928 | 81 |
| expr_163 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x742928 | 82 |
| expr_165 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000217, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x742928 | 83 |
| expr_167 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x742928 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000227, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x74292c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | return | 0x742940 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7428c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x7428c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x7428c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7428cc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7428cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7428d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x7428d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x7428d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x7428d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 9 | 0x7428dc | (ram, 0x32b7f0, 8)((unique, 0x1000016f, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000016f, 8) | inferred |
| 10 | 0x7428dc | (unique, 0x1000016f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x7428ec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x7428fc | *((unique, 0x1000017f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0xffffffff, 4) | exact |
| 13 | 0x7428fc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 14 | 0x7428fc | (unique, 0x10000177, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7428fc | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7428fc | (unique, 0x10000047, 8) = cast((unique, 0x10000177, 8)) | (unique, 0x10000047, 8) | (unique, 0x10000177, 8) | inferred |
| 17 | 0x7428fc | (unique, 0x1000017f, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000010f, 8) | inferred |
| 18 | 0x742900 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x742900 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 20 | 0x742900 | (register, 0x4050, 4) = copy((const, 0x151, 4)) | (register, 0x4050, 4) | (const, 0x151, 4) | inferred |
| 21 | 0x742900 | (register, 0x4058, 4) = copy((const, 0x154, 4)) | (register, 0x4058, 4) | (const, 0x154, 4) | inferred |
| 22 | 0x742904 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 23 | 0x742904 | (unique, 0x1000004f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 24 | 0x742904 | (unique, 0x10000057, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 25 | 0x742904 | (unique, 0x1000018f, 8) = (unique, 0x10000187, 8) + (const, 0x4, 8) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0x4, 8) | exact |
| 26 | 0x742904 | (unique, 0x10000187, 8) = cast((unique, 0x10000057, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000057, 8) | inferred |
| 27 | 0x742904 | (unique, 0xbe00, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018f, 8) | inferred |
| 28 | 0x742908 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 29 | 0x742908 | (unique, 0x10000067, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 30 | 0x742908 | (unique, 0x10000197, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 31 | 0x742908 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 32 | 0x742908 | (unique, 0x100001a7, 8) = (unique, 0x1000019f, 8) + (const, 0x4, 8) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x4, 8) | exact |
| 33 | 0x742908 | (unique, 0x1000006f, 8) = cast((unique, 0x10000197, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000197, 8) | inferred |
| 34 | 0x742908 | (unique, 0x1000019f, 8) = cast((unique, 0x10000117, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000117, 8) | inferred |
| 35 | 0x742908 | (unique, 0xcb00, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a7, 8) | inferred |
| 36 | 0x74290c | *((unique, 0x100001b7, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x74290c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 38 | 0x74290c | (unique, 0x100001af, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x74290c | (unique, 0x10000127, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 40 | 0x74290c | (unique, 0x10000087, 8) = cast((unique, 0x100001af, 8)) | (unique, 0x10000087, 8) | (unique, 0x100001af, 8) | inferred |
| 41 | 0x74290c | (unique, 0x100001b7, 8) = cast((unique, 0x10000127, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000127, 8) | inferred |
| 42 | 0x742910 | *((unique, 0xc200, 8)) = (unique, 0x100001bf, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001bf, 8) | exact |
| 43 | 0x742910 | (unique, 0x1000008f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 44 | 0x742910 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (const, 0x8, 8) | inferred |
| 45 | 0x742910 | (unique, 0x100001bf, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001bf, 8) | (register, 0x40a8, 8) | inferred |
| 46 | 0x742914 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 47 | 0x742914 | (unique, 0x1000009f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 48 | 0x742914 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 49 | 0x742914 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 50 | 0x742914 | (unique, 0x100001d7, 8) = (unique, 0x100001cf, 8) + (const, 0x1, 8) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x1, 8) | exact |
| 51 | 0x742914 | (unique, 0x100000a7, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0x100000a7, 8) | (unique, 0x100001c7, 8) | inferred |
| 52 | 0x742914 | (unique, 0x100001cf, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0x100001cf, 8) | (unique, 0x1000012f, 8) | inferred |
| 53 | 0x742914 | (unique, 0xbc00, 8) = cast((unique, 0x100001d7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d7, 8) | inferred |
| 54 | 0x742918 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 55 | 0x742918 | (unique, 0x100000b7, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 56 | 0x742918 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 57 | 0x74291c | *((unique, 0x100001e7, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 2) | exact |
| 58 | 0x74291c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 59 | 0x74291c | (unique, 0x100001df, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 60 | 0x74291c | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 61 | 0x74291c | (unique, 0x100000cf, 8) = cast((unique, 0x100001df, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100001df, 8) | inferred |
| 62 | 0x74291c | (unique, 0x100001e7, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0x100001e7, 8) | (unique, 0x1000013f, 8) | inferred |
| 63 | 0x742920 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 64 | 0x742920 | (unique, 0x100000d7, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 65 | 0x742920 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 66 | 0x742920 | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 67 | 0x742920 | (unique, 0x100001ff, 8) = (unique, 0x100001f7, 8) + (const, 0x2, 8) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x2, 8) | exact |
| 68 | 0x742920 | (unique, 0x100000df, 8) = cast((unique, 0x100001ef, 8)) | (unique, 0x100000df, 8) | (unique, 0x100001ef, 8) | inferred |
| 69 | 0x742920 | (unique, 0x100001f7, 8) = cast((unique, 0x10000147, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000147, 8) | inferred |
| 70 | 0x742920 | (unique, 0xbc00, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ff, 8) | inferred |
| 71 | 0x742924 | *((unique, 0x10000157, 8)) = (unique, 0x1000020f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x1000020f, 8) | exact |
| 72 | 0x742924 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x93a010, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x93a010, 8) | inferred |
| 73 | 0x742924 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x742924 | (unique, 0x10000157, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 75 | 0x742924 | (unique, 0x100000ef, 8) = cast((unique, 0x10000207, 8)) | (unique, 0x100000ef, 8) | (unique, 0x10000207, 8) | inferred |
| 76 | 0x742924 | (unique, 0x1000020f, 8) = cast((unique, 0x10000017, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000017, 8) | inferred |
| 77 | 0x742928 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 78 | 0x742928 | (unique, 0x100000f7, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 79 | 0x742928 | (unique, 0x10000217, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 80 | 0x742928 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 81 | 0x742928 | (unique, 0x10000227, 8) = (unique, 0x1000021f, 8) + (const, 0x4, 8) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x4, 8) | exact |
| 82 | 0x742928 | (unique, 0x100000ff, 8) = cast((unique, 0x10000217, 8)) | (unique, 0x100000ff, 8) | (unique, 0x10000217, 8) | inferred |
| 83 | 0x742928 | (unique, 0x1000021f, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x1000021f, 8) | (unique, 0x1000015f, 8) | inferred |
| 84 | 0x742928 | (unique, 0xc000, 8) = cast((unique, 0x10000227, 8)) | (unique, 0xc000, 8) | (unique, 0x10000227, 8) | inferred |
| 85 | 0x74292c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x742940 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7428a8\n0x742900"]
    BB1["Block 1\n0x742900\n0x742900"]
    BB2["Block 2\n0x742900\n0x742940"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7428a8 | 0x742900 | 0 | 2 |
| 1 | 0x742900 | 0x742900 | 1 | 1 |
| 2 | 0x742900 | 0x742940 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7428a8\n0x742943"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7428a8 | 0x742943 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorLieInBed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000017f, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7428c4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7428dc` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883290` | — | — | INDIRECTION | No | Yes |
| `0x8fc918` | — | — | DATA | No | Yes |
| `0x93a020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskInteriorLieInBed::Clone | CTaskInteriorLieInBed | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorLieInBed`

```mermaid
classDiagram
    class CTaskInteriorLieInBed {
        CTaskSimple super_CTaskSimple
        int32 m_duration
        InteriorInfo_t * m_pInteriorInfo
        bool8 m_rightHandSide
        bool8 m_doInstantly
        CTaskInteriorLieInBed()
        virtual ~CTaskInteriorLieInBed()
        virtual ~CTaskInteriorLieInBed()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a000`
