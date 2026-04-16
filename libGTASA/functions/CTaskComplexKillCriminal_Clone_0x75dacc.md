# Function: `Clone`

> **Qualified Name:** `CTaskComplexKillCriminal::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75dacc` |
| **Signature** | `CTask * Clone(CTaskComplexKillCriminal * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillCriminal` |
| **Class** | `CTaskComplexKillCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x75dacc` .. `0x75db93` |

## Function Metadata

**Comment:**

TaskPolice.h:164
DWARF DIE: 105326d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexKillCriminal * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75dacc
 * Qualified namespace: CTaskComplexKillCriminal
 * Class / struct (namespace): CTaskComplexKillCriminal
 * Signature: CTask * Clone(CTaskComplexKillCriminal * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.h:164
   DWARF DIE: 105326d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexKillCriminal * this) */

CTask * __thiscall CTaskComplexKillCriminal::Clone(CTaskComplexKillCriminal *this)

{
  uint uVar1;
  bool bVar2;
  CTaskComplex *this_00;
  CEntity *this_01;
  CTaskComplex *ppAddress;
  CPed *this_02;
  
  this_00 = CTask::operator_new(0x38);
  this_02 = this->m_pCriminal;
                    /* Begin: inline void CTaskComplexKillCriminal(CTaskComplexKillCriminal * this,
                       CPed * pCriminal, bool bRandomise) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexKillCriminal_0093aed8;
  ppAddress = this_00 + 1;
  (ppAddress->super_CTask)._vptr_CTask = (_func_int **)this_02;
  this_00[1].super_CTask.m_pParent = (CTask *)0x0;
  *(undefined4 *)&this_00[1].m_pSubTask = 0x40400000;
  *(undefined2 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  *(undefined1 *)((long)&this_00[1].m_pSubTask + 6) = 0;
  *(undefined1 *)((long)&this_00[2].super_CTask._vptr_CTask + 2) = 0;
  if (this_02 != (CPed *)0x0) {
    bVar2 = CPed::IsPlayer(this_02);
    if (!bVar2) {
      this_01 = (CEntity *)(ppAddress->super_CTask)._vptr_CTask;
      uVar1 = *(uint *)&this_01[0x13].super_CPlaceable._vptr_CPlaceable;
      if ((((0x13 < uVar1) || ((1 << (ulong)(uVar1 & 0x1f) & 0xc0040U) == 0)) && ((int)uVar1 < 0x18)
          ) && (*(char *)&this_01[0xe].super_CPlaceable.m_transform.m_translate.super_RwV3d.x !=
                '\x02')) {
        CEntity::RegisterReference(this_01,(CEntity **)ppAddress);
        return &this_00->super_CTask;
      }
    }
    (ppAddress->super_CTask)._vptr_CTask = (_func_int **)0x0;
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75dae4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x75dae8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x75dae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75daf0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x75db08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x10000164, 8)` | Store value to memory address |
| 5 | `0x75db08` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x93aed8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75db08` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75db08` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75db08` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 9 | `0x75db0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x1000016c, 8)` | Store value to memory address |
| 10 | `0x75db0c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x75db0c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75db0c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75db0c` | **CAST** | `(unique, 0x1000016c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 14 | `0x75db10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x75db10` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x75db10` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x75db10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75db14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x40400000, 4)` | Store value to memory address |
| 19 | `0x75db14` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x75db14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75db14` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 22 | `0x75db18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 23 | `0x75db18` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x75db18` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75db18` | **INT_ADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x75db18` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 27 | `0x75db18` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 28 | `0x75db1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x75db1c` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x75db1c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x75db1c` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x6, 8)` | Integer addition |
| 32 | `0x75db1c` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 33 | `0x75db1c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 34 | `0x75db20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x75db20` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x75db20` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x75db20` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75db20` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x2, 8)` | Integer addition |
| 39 | `0x75db20` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 40 | `0x75db20` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 41 | `0x75db24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x75db24` | **CBRANCH** | `` | `(ram, 0x75db60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x75db2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a8, 8)` | Direct function call |
| 44 | `0x75db30` | **CBRANCH** | `` | `(ram, 0x75db5c, 1), (unique, 0x10000031, 1)` | Conditional branch based on boolean condition |
| 45 | `0x75db30` | **BOOL_NEGATE** | `(unique, 0x10000031, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 46 | `0x75db34` | **LOAD** | `(unique, 0x100001ac, 8)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 47 | `0x75db34` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75db34` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x75db34` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 50 | `0x75db38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 51 | `0x75db38` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x75db38` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75db38` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x75db38` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 55 | `0x75db40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x13, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 56 | `0x75db40` | **CBRANCH** | `` | `(ram, 0x75db74, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x75db4c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 58 | `0x75db4c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x75db4c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 60 | `0x75db54` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xc0040, 4)` | Bitwise AND |
| 61 | `0x75db58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x75db58` | **CBRANCH** | `` | `(ram, 0x75db74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x75db5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x75db5c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x75db5c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x75db60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 67 | `0x75db60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 68 | `0x75db70` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001d8, 8)` | Return from current function |
| 69 | `0x75db70` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001d0, 8)` | Return from current function |
| 70 | `0x75db70` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x75db70` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x75db78` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100001bc, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 73 | `0x75db78` | **CBRANCH** | `` | `(ram, 0x75db5c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 74 | `0x75db78` | **CAST** | `(unique, 0x100001bc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 75 | `0x75db7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8)` | Load value from memory address |
| 76 | `0x75db7c` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x75db7c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x75db7c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x75db7c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x75db7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x75db7c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x75db7c` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 83 | `0x75db80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 84 | `0x75db84` | **CBRANCH** | `` | `(ram, 0x75db5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x75db8c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100001c8, 8)` | Direct function call |
| 86 | `0x75db8c` | **CAST** | `(unique, 0x100001c8, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 378 | 351 |
| this_01 | (register, 0x4000, 8) | ? | — | 159 | 409 | 250 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 365 | 413 | 48 |
| this_02 | (register, 0x40a8, 8) | ? | — | 29 | 401 | 372 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 80 | 411 | 331 |
| bVar2 | (register, 0x4000, 1) | ? | — | 71 | 357 | 286 |
| this | (register, 0x4000, 8) | ? | — | 363 | 363 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillCriminal * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 31

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75dacc | — |
| block_1 | BlockNode | B1 | 0x75db28 | — |
| block_2 | BlockNode | B2 | 0x75db34 | — |
| block_3 | BlockNode | B3 | 0x75db44 | — |
| block_4 | BlockNode | B4 | 0x75db74 | — |
| block_5 | BlockNode | B5 | 0x75db7c | — |
| block_6 | BlockNode | B6 | 0x75db60 | — |
| block_7 | BlockNode | B7 | 0x75db5c | — |
| block_8 | BlockNode | B8 | 0x75db60 | — |
| stmt_0 | StmtNode | call | 0x75dae4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x75dae8 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75dae8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x75daf0 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x75db08 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x10000164, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75db08 | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x93aed8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75db08 | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75db08 | 7 |
| expr_15 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75db08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000034, 8) | — | — |
| stmt_18 | StmtNode | store | 0x75db0c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75db0c | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75db0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000054, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75db0c | 12 |
| expr_25 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75db0c | 13 |
| expr_27 | ExprNode | (unique, 0x1000016c, 8) (register, 0x40a8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x75db10 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75db10 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75db10 | 16 |
| expr_33 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75db10 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x75db14 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x40400000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x75db14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75db14 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75db14 | 21 |
| expr_43 | ExprNode | (unique, 0x10000174, 8) (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | store | 0x75db18 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x75db18 | 23 |
| expr_47 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75db18 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75db18 | 25 |
| expr_51 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75db18 | 26 |
| expr_53 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75db18 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000184, 8) | — | — |
| stmt_56 | StmtNode | store | 0x75db1c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x75db1c | 29 |
| expr_59 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75db1c | 30 |
| expr_61 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75db1c | 31 |
| expr_63 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x6, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75db1c | 32 |
| expr_65 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75db1c | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000194, 8) | — | — |
| stmt_68 | StmtNode | store | 0x75db20 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x75db20 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75db20 | 36 |
| expr_73 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75db20 | 37 |
| expr_75 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75db20 | 38 |
| expr_77 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75db20 | 39 |
| expr_79 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000124, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75db20 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75db24 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x75db24 | 42 |
| expr_85 | ExprNode | None (ram, 0x75db60, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | call | 0x75db2c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40a8, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x75db30 | 44 |
| expr_89 | ExprNode | None (ram, 0x75db5c, 1), (unique, 0x10000031, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x75db30 | 45 |
| expr_91 | ExprNode | (unique, 0x10000031, 1) (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | load | 0x75db34 | 46 |
| expr_93 | ExprNode | (unique, 0x100001ac, 8) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75db34 | 47 |
| expr_95 | ExprNode | (unique, 0x100000cc, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75db34 | 48 |
| expr_97 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75db34 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_100 | StmtNode | load | 0x75db38 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75db38 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75db38 | 52 |
| expr_105 | ExprNode | (unique, 0x100000dc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75db38 | 53 |
| expr_107 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75db38 | 54 |
| expr_109 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75db40 | 55 |
| expr_111 | ExprNode | (unique, 0x1d00, 1) (const, 0x13, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x75db40 | 56 |
| expr_113 | ExprNode | None (ram, 0x75db74, 1), (unique, 0x1d00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x75db4c | 57 |
| expr_115 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x75db4c | 58 |
| expr_117 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x75db4c | 59 |
| expr_119 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x75db54 | 60 |
| expr_121 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xc0040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x75db58 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x75db58 | 62 |
| expr_125 | ExprNode | None (ram, 0x75db74, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | store | 0x75db5c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75db5c | 64 |
| expr_129 | ExprNode | (unique, 0x100000e4, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75db5c | 65 |
| expr_131 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75db60 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75db60 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | return | 0x75db70 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (unique, 0x100001d8, 8) | — | — |
| stmt_138 | StmtNode | return | 0x75db70 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (unique, 0x100001d0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75db70 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x75db70 | 71 |
| expr_143 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x75db78 | 72 |
| expr_145 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001bc, 4), (const, 0x18, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x75db78 | 73 |
| expr_147 | ExprNode | None (ram, 0x75db5c, 1), (unique, 0x2800, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x75db78 | 74 |
| expr_149 | ExprNode | (unique, 0x100001bc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | load | 0x75db7c | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001c0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75db7c | 76 |
| expr_153 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x75db7c | 77 |
| expr_155 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75db7c | 78 |
| expr_157 | ExprNode | (unique, 0x10000104, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75db7c | 79 |
| expr_159 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75db7c | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x75db7c | 81 |
| expr_163 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x75db7c | 82 |
| expr_165 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75db80 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x75db84 | 84 |
| expr_169 | ExprNode | None (ram, 0x75db5c, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | call | 0x75db8c | 85 |
| expr_171 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100001c8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75db8c | 86 |
| expr_173 | ExprNode | (unique, 0x100001c8, 8) (register, 0x40a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75dae4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x75dae8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x75dae8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x75daf0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x75db08 | *((unique, 0x1000010c, 8)) = (unique, 0x10000164, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x10000164, 8) | exact |
| 5 | 0x75db08 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x93aed8, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x93aed8, 8) | inferred |
| 6 | 0x75db08 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75db08 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75db08 | (unique, 0x10000164, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000034, 8) | inferred |
| 9 | 0x75db0c | *((unique, 0x10000114, 8)) = (unique, 0x1000016c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x1000016c, 8) | exact |
| 10 | 0x75db0c | (register, 0x40a0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x75db0c | (unique, 0x10000054, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x75db0c | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 13 | 0x75db0c | (unique, 0x1000016c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000016c, 8) | (register, 0x40a8, 8) | inferred |
| 14 | 0x75db10 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x75db10 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x75db10 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x75db10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 18 | 0x75db14 | *((unique, 0x10000174, 8)) = (const, 0x40400000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x40400000, 4) | exact |
| 19 | 0x75db14 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x75db14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x10, 8) | inferred |
| 21 | 0x75db14 | (unique, 0x10000174, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000174, 8) | (unique, 0xc000, 8) | inferred |
| 22 | 0x75db18 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 23 | 0x75db18 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x75db18 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x10, 8) | inferred |
| 25 | 0x75db18 | (unique, 0x10000184, 8) = (unique, 0x1000017c, 8) + (const, 0x4, 8) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x4, 8) | exact |
| 26 | 0x75db18 | (unique, 0x1000017c, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000008c, 8) | inferred |
| 27 | 0x75db18 | (unique, 0xbe00, 8) = cast((unique, 0x10000184, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000184, 8) | inferred |
| 28 | 0x75db1c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x75db1c | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x75db1c | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x10, 8) | inferred |
| 31 | 0x75db1c | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (const, 0x6, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x6, 8) | exact |
| 32 | 0x75db1c | (unique, 0x1000018c, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x1000018c, 8) | (unique, 0x100000a4, 8) | inferred |
| 33 | 0x75db1c | (unique, 0xbc00, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000194, 8) | inferred |
| 34 | 0x75db20 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 35 | 0x75db20 | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 36 | 0x75db20 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 37 | 0x75db20 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 38 | 0x75db20 | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (const, 0x2, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x2, 8) | exact |
| 39 | 0x75db20 | (unique, 0x1000019c, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000124, 8) | inferred |
| 40 | 0x75db20 | (unique, 0xbc00, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a4, 8) | inferred |
| 41 | 0x75db24 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 42 | 0x75db24 | if ((unique, 0x31600, 1)) goto (ram, 0x75db60, 1) |  | (ram, 0x75db60, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x75db2c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a8, 8) | inferred |
| 44 | 0x75db30 | if ((unique, 0x10000031, 1)) goto (ram, 0x75db5c, 1) |  | (ram, 0x75db5c, 1), (unique, 0x10000031, 1) | inferred |
| 45 | 0x75db30 | (unique, 0x10000031, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000031, 1) | (register, 0x4000, 1) | inferred |
| 46 | 0x75db34 | (unique, 0x100001ac, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001ac, 8) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 47 | 0x75db34 | (unique, 0x100000cc, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x75db34 | (unique, 0x10000134, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 49 | 0x75db34 | (register, 0x4000, 8) = cast((unique, 0x100001ac, 8)) | (register, 0x4000, 8) | (unique, 0x100001ac, 8) | inferred |
| 50 | 0x75db38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 51 | 0x75db38 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 52 | 0x75db38 | (unique, 0x100000dc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x75db38 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 54 | 0x75db38 | (unique, 0x100001b4, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000013c, 8) | inferred |
| 55 | 0x75db40 | (unique, 0x1d00, 1) = int_less((const, 0x13, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x13, 4), (unique, 0x48f00, 4) | inferred |
| 56 | 0x75db40 | if ((unique, 0x1d00, 1)) goto (ram, 0x75db74, 1) |  | (ram, 0x75db74, 1), (unique, 0x1d00, 1) | inferred |
| 57 | 0x75db4c | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 58 | 0x75db4c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 59 | 0x75db4c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 60 | 0x75db54 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xc0040, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xc0040, 4) | inferred |
| 61 | 0x75db58 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 62 | 0x75db58 | if ((unique, 0x31500, 1)) goto (ram, 0x75db74, 1) |  | (ram, 0x75db74, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x75db5c | *((unique, 0x10000144, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 8) | exact |
| 64 | 0x75db5c | (unique, 0x100000e4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 65 | 0x75db5c | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 66 | 0x75db60 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x75db60 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x75db70 | return (unique, 0x100001d8, 8) |  | (const, 0x0, 8), (unique, 0x100001d8, 8) | inferred |
| 69 | 0x75db70 | return (unique, 0x100001d0, 8) |  | (const, 0x0, 8), (unique, 0x100001d0, 8) | inferred |
| 70 | 0x75db70 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 71 | 0x75db70 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x75db78 | (unique, 0x2800, 1) = int_sless((unique, 0x100001bc, 4), (const, 0x18, 4)) | (unique, 0x2800, 1) | (unique, 0x100001bc, 4), (const, 0x18, 4) | inferred |
| 73 | 0x75db78 | if ((unique, 0x2800, 1)) goto (ram, 0x75db5c, 1) |  | (ram, 0x75db5c, 1), (unique, 0x2800, 1) | inferred |
| 74 | 0x75db78 | (unique, 0x100001bc, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001bc, 4) | (unique, 0x48f00, 4) | inferred |
| 75 | 0x75db7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001c0, 8) | exact |
| 76 | 0x75db7c | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 77 | 0x75db7c | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 78 | 0x75db7c | (unique, 0x10000104, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 79 | 0x75db7c | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 80 | 0x75db7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 81 | 0x75db7c | (unique, 0x1000015c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 82 | 0x75db7c | (unique, 0x100001c0, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x100001c0, 8) | (unique, 0x1000015c, 8) | inferred |
| 83 | 0x75db80 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 84 | 0x75db84 | if ((register, 0x108, 1)) goto (ram, 0x75db5c, 1) |  | (ram, 0x75db5c, 1), (register, 0x108, 1) | inferred |
| 85 | 0x75db8c | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x100001c8, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100001c8, 8) | inferred |
| 86 | 0x75db8c | (unique, 0x100001c8, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001c8, 8) | (register, 0x40a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x75dacc\n0x75db24"]
    BB1["Block 1\n0x75db28\n0x75db30"]
    BB2["Block 2\n0x75db34\n0x75db40"]
    BB3["Block 3\n0x75db44\n0x75db58"]
    BB4["Block 4\n0x75db74\n0x75db78"]
    BB5["Block 5\n0x75db7c\n0x75db84"]
    BB6["Block 6\n0x75db60\n0x75db90"]
    BB7["Block 7\n0x75db5c\n0x75db5c"]
    BB8["Block 8\n0x75db60\n0x75db70"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75dacc | 0x75db24 | 0 | 2 |
| 1 | 0x75db28 | 0x75db30 | 1 | 2 |
| 2 | 0x75db34 | 0x75db40 | 1 | 2 |
| 3 | 0x75db44 | 0x75db58 | 1 | 2 |
| 4 | 0x75db74 | 0x75db78 | 2 | 2 |
| 5 | 0x75db7c | 0x75db84 | 1 | 2 |
| 6 | 0x75db60 | 0x75db90 | 1 | 0 |
| 7 | 0x75db5c | 0x75db5c | 4 | 1 |
| 8 | 0x75db60 | 0x75db70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x75dacc\n0x75db27"]
    BB1["Block 1\n0x75db28\n0x75db33"]
    BB2["Block 2\n0x75db34\n0x75db43"]
    BB3["Block 3\n0x75db44\n0x75db5b"]
    BB4["Block 4\n0x75db5c\n0x75db5f"]
    BB5["Block 5\n0x75db60\n0x75db73"]
    BB6["Block 6\n0x75db74\n0x75db7b"]
    BB7["Block 7\n0x75db7c\n0x75db87"]
    BB8["Block 8\n0x75db88\n0x75db93"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75dacc | 0x75db27 | 23 |
| 1 | 0x75db28 | 0x75db33 | 3 |
| 2 | 0x75db34 | 0x75db43 | 4 |
| 3 | 0x75db44 | 0x75db5b | 6 |
| 4 | 0x75db5c | 0x75db5f | 1 |
| 5 | 0x75db60 | 0x75db73 | 5 |
| 6 | 0x75db74 | 0x75db7b | 2 |
| 7 | 0x75db7c | 0x75db87 | 3 |
| 8 | 0x75db88 | 0x75db93 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillCriminal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001d8 |
| return | ['(const, 0x0, 8)', '(unique, 0x100001d0 |
| call_arg | callee: (ram, 0x325aa0, 8) |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    IsPlayer_callee["IsPlayer"]
    Clone -->|"call"| IsPlayer_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x75dae4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x75daf0` | No | Yes | CTaskComplex |
| `IsPlayer` | `CPed` | `0x328750` | `0x75db2c` | No | Yes | IsPlayer |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75db8c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883e58` | — | — | INDIRECTION | No | Yes |
| `0x8ffb60` | — | — | DATA | No | Yes |
| `0x93aee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexKillCriminal::Clone | CTaskComplexKillCriminal | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillCriminal`

```mermaid
classDiagram
    class CTaskComplexKillCriminal {
        CTaskComplex super_CTaskComplex
        CPed * m_pCriminal
        CCopPed * m_pCopPed
        float m_timeToGetOutOfCar
        bool m_bRandomise
        CTaskComplexKillCriminal()
        CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aec8`
