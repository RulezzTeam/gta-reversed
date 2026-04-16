# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleInAir::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x685114` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleInAir` |
| **Class** | `CTaskSimpleInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x685114` .. `0x6851eb` |

## Function Metadata

**Comment:**

TaskJumpFall.h:339
DWARF DIE: cfbb9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x685114
 * Qualified namespace: CTaskSimpleInAir
 * Class / struct (namespace): CTaskSimpleInAir
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleInAir @ 0x32ec10 | CTaskSimpleInAir
 * TYPE: char[4] | char[4
 * TYPE: CTaskSimpleInAir * | CTaskSimpleInAir
 * TYPE: bool | bool
 */

/* TaskJumpFall.h:339
   DWARF DIE: cfbb9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleInAir::CreateTask(void)

{
  bool bVar1;
  CTaskSimpleInAir *this;
  char local_38 [4];
  char local_34 [4];
  char local_30 [4];
  undefined1[4] auStack_2c [4];
  undefined1[4] auStack_28 [4];
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: uint8 m_bTumbleWhilstFalling@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: uint8 m_bIsJumping@[???]
                       Unresolved local var: uint8 m_bIsFallingToDeath@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_2c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_30,1);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_34,1);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_38,1);
  this = CTask::operator_new(0x50);
  CTaskSimpleInAir(this,local_30[0] != '\0',local_34[0] != '\0',local_38[0] != '\0');
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x685114` | **COPY** | `(unique, 0x10000097, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x685130` | **CBRANCH** | `` | `(ram, 0x685148, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x685134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68513c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x685140` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x685140` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x685140` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x685140` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x685140` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x685148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x685148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x685148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x685148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x685150` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 14 | `0x685150` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x685150` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x685150` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x685150` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000009a, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x685150` | **COPY** | `(unique, 0x10000098, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 19 | `0x685150` | **COPY** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000097, 1)` | Direct copy/assignment of a value |
| 20 | `0x685158` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x685158` | **CBRANCH** | `` | `(ram, 0x685170, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x68515c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x685164` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x685168` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x685168` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x685168` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x685168` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x685168` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x685170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x685170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x685170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x685170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x685178` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 34 | `0x685178` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x685178` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x685178` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x685178` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000009b, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x685178` | **COPY** | `(unique, 0x10000099, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 39 | `0x685178` | **COPY** | `(unique, 0x1000009b, 1)` | `(unique, 0x10000098, 1)` | Direct copy/assignment of a value |
| 40 | `0x685180` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x685180` | **CBRANCH** | `` | `(ram, 0x685198, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x685184` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x68518c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x685190` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 45 | `0x685190` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x685190` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x685190` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x685190` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x685198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x685198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x685198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x685198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6851a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 54 | `0x6851a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6851a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6851a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6851a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000009c, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6851a0` | **COPY** | `(unique, 0x1000009c, 1)` | `(unique, 0x10000099, 1)` | Direct copy/assignment of a value |
| 59 | `0x6851a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 60 | `0x6851a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6851a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6851a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6851a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6851bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x6851c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x6851cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x6851d4` | **CALL** | `` | `(ram, 0x32ec10, 8), (register, 0x4000, 8), (register, 0x108, 1), (reg...` | Direct function call |
| 68 | `0x6851d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6851d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 70 | `0x6851e8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000009d, 8)` | Return from current function |
| 71 | `0x6851e8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 72 | `0x6851e8` | **CAST** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 455 | 465 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 455 | 465 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 456 | 465 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 456 | 464 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 457 | 464 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 458 | 464 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 458 | 463 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 459 | 463 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 460 | 463 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 460 | 461 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 155 | 461 | 306 |
| this | (register, 0x4000, 8) | ? | — | 115 | 164 | 49 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 466 | 476 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 466 | 476 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 467 | 476 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 467 | 475 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 468 | 475 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 469 | 475 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 469 | 474 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 470 | 474 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 471 | 474 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 471 | 472 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 143 | 472 | 329 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 477 | 487 | 10 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 477 | 487 | 10 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 478 | 487 | 9 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 478 | 486 | 8 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 479 | 486 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 480 | 486 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 480 | 485 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 481 | 485 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 482 | 485 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 482 | 483 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 131 | 483 | 352 |
| bVar1 | (unique, 0x10000097, 1) | ? | — | 553 | 556 | 3 |
| bVar1 | (unique, 0x10000098, 1) | ? | — | 554 | 557 | 3 |
| bVar1 | (unique, 0x10000099, 1) | ? | — | 555 | 558 | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x685148 | INDIRECT@0x685150 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x685170 | INDIRECT@0x685178 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x685198 | INDIRECT@0x6851a0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x685148 | INDIRECT@0x685150 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x685170 | INDIRECT@0x685178 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x685198 | INDIRECT@0x6851a0 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x685148 | INDIRECT@0x685150 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x685170 | INDIRECT@0x685178 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x685198 | INDIRECT@0x6851a0 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 81

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x685114 | — |
| block_1 | BlockNode | B1 | 0x685134 | — |
| block_2 | BlockNode | B2 | 0x685148 | — |
| block_3 | BlockNode | B3 | 0x68515c | — |
| block_4 | BlockNode | B4 | 0x685170 | — |
| block_5 | BlockNode | B5 | 0x685184 | — |
| block_6 | BlockNode | B6 | 0x685198 | — |
| stmt_0 | StmtNode | assignment | 0x685114 | 0 |
| expr_1 | ExprNode | (unique, 0x10000097, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x685130 | 1 |
| expr_3 | ExprNode | None (ram, 0x685148, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x685134 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68513c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x685140 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x685140 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x685140 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x685140 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x685140 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x685148 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x685148 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x685148 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x685148 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x685150 | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x685150 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x685150 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x685150 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x685150 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000009a, 1), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x685150 | 18 |
| expr_37 | ExprNode | (unique, 0x10000098, 1) (ram, 0xd88608, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x685150 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x10000097, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x685158 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x685158 | 21 |
| expr_43 | ExprNode | None (ram, 0x685170, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x68515c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x685164 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x685168 | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x685168 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x685168 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x685168 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x685168 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x685170 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x685170 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x685170 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x685170 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_66 | StmtNode | call | 0x685178 | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x685178 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x685178 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x685178 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x685178 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000009b, 1), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x685178 | 38 |
| expr_77 | ExprNode | (unique, 0x10000099, 1) (ram, 0xd88608, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x685178 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009b, 1) (unique, 0x10000098, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x685180 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x685180 | 41 |
| expr_83 | ExprNode | None (ram, 0x685198, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x685184 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x68518c | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | call | 0x685190 | 44 |
| expr_89 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x685190 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x63, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x685190 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x63, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x685190 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x63, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x685190 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x63, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x685198 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x685198 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x685198 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x685198 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6851a0 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6851a0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x70, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6851a0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x70, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6851a0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x70, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6851a0 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000009c, 1), (const, 0x70, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6851a0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x10000099, 1) | — | — |
| stmt_118 | StmtNode | call | 0x6851a8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6851a8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x73, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6851a8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x73, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6851a8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x73, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6851a8 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6851bc | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6851c4 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6851cc | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | call | 0x6851d4 | 67 |
| expr_135 | ExprNode | None (ram, 0x32ec10, 8), (register, 0x4000, 8), (register, 0x108, 1), (regist... | — | — |
| stmt_136 | StmtNode | assignment | 0x6851d4 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6851d8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | return | 0x6851e8 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6851e8 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6851e8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x685114 | (unique, 0x10000097, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000097, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x685130 | if ((ram, 0xd88608, 1)) goto (ram, 0x685148, 1) |  | (ram, 0x685148, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x685134 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 3 | 0x68513c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x685140 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x685140 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x29, 4) | inferred |
| 6 | 0x685140 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x29, 4) | inferred |
| 7 | 0x685140 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x29, 4) | inferred |
| 8 | 0x685140 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 9 | 0x685148 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 10 | 0x685148 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 11 | 0x685148 | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 12 | 0x685148 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 13 | 0x685150 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 14 | 0x685150 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x36, 4) | inferred |
| 15 | 0x685150 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x36, 4) | inferred |
| 16 | 0x685150 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x36, 4) | inferred |
| 17 | 0x685150 | (ram, 0xd88608, 1) = indirect((unique, 0x1000009a, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000009a, 1), (const, 0x36, 4) | inferred |
| 18 | 0x685150 | (unique, 0x10000098, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000098, 1) | (ram, 0xd88608, 1) | inferred |
| 19 | 0x685150 | (unique, 0x1000009a, 1) = copy((unique, 0x10000097, 1)) | (unique, 0x1000009a, 1) | (unique, 0x10000097, 1) | inferred |
| 20 | 0x685158 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 21 | 0x685158 | if ((unique, 0x31500, 1)) goto (ram, 0x685170, 1) |  | (ram, 0x685170, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x68515c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 23 | 0x685164 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x685168 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 25 | 0x685168 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x49, 4) | inferred |
| 26 | 0x685168 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x49, 4) | inferred |
| 27 | 0x685168 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x49, 4) | inferred |
| 28 | 0x685168 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 29 | 0x685170 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 30 | 0x685170 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 31 | 0x685170 | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 32 | 0x685170 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 33 | 0x685178 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 34 | 0x685178 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x56, 4) | inferred |
| 35 | 0x685178 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x56, 4) | inferred |
| 36 | 0x685178 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x56, 4) | inferred |
| 37 | 0x685178 | (ram, 0xd88608, 1) = indirect((unique, 0x1000009b, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000009b, 1), (const, 0x56, 4) | inferred |
| 38 | 0x685178 | (unique, 0x10000099, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000099, 1) | (ram, 0xd88608, 1) | inferred |
| 39 | 0x685178 | (unique, 0x1000009b, 1) = copy((unique, 0x10000098, 1)) | (unique, 0x1000009b, 1) | (unique, 0x10000098, 1) | inferred |
| 40 | 0x685180 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x685180 | if ((unique, 0x31500, 1)) goto (ram, 0x685198, 1) |  | (ram, 0x685198, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x685184 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 43 | 0x68518c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x685190 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 45 | 0x685190 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x63, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x63, 4) | inferred |
| 46 | 0x685190 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x63, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x63, 4) | inferred |
| 47 | 0x685190 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x63, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x63, 4) | inferred |
| 48 | 0x685190 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x63, 4) | inferred |
| 49 | 0x685198 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 50 | 0x685198 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 51 | 0x685198 | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 52 | 0x685198 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 53 | 0x6851a0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 54 | 0x6851a0 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x70, 4) | inferred |
| 55 | 0x6851a0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x70, 4) | inferred |
| 56 | 0x6851a0 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x70, 4) | inferred |
| 57 | 0x6851a0 | (ram, 0xd88608, 1) = indirect((unique, 0x1000009c, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000009c, 1), (const, 0x70, 4) | inferred |
| 58 | 0x6851a0 | (unique, 0x1000009c, 1) = copy((unique, 0x10000099, 1)) | (unique, 0x1000009c, 1) | (unique, 0x10000099, 1) | inferred |
| 59 | 0x6851a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 60 | 0x6851a8 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x73, 4) | inferred |
| 61 | 0x6851a8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x73, 4) | inferred |
| 62 | 0x6851a8 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x73, 4) | inferred |
| 63 | 0x6851a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 64 | 0x6851bc | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd0, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x0, 1) | inferred |
| 65 | 0x6851c4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | inferred |
| 66 | 0x6851cc | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc8, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x0, 1) | inferred |
| 67 | 0x6851d4 | (ram, 0x32ec10, 8)((register, 0x4000, 8), (register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1)) |  | (ram, 0x32ec10, 8), (register, 0x4000, 8), (register, 0x108, 1), (r... | inferred |
| 68 | 0x6851d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa3, 4) | inferred |
| 69 | 0x6851d8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x6851e8 | return (unique, 0x1000009d, 8) |  | (const, 0x0, 8), (unique, 0x1000009d, 8) | inferred |
| 71 | 0x6851e8 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 72 | 0x6851e8 | (unique, 0x1000009d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x685114\n0x685130"]
    BB1["Block 1\n0x685134\n0x685144"]
    BB2["Block 2\n0x685148\n0x685158"]
    BB3["Block 3\n0x68515c\n0x68516c"]
    BB4["Block 4\n0x685170\n0x685180"]
    BB5["Block 5\n0x685184\n0x685194"]
    BB6["Block 6\n0x685198\n0x6851e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x685114 | 0x685130 | 0 | 2 |
| 1 | 0x685134 | 0x685144 | 1 | 1 |
| 2 | 0x685148 | 0x685158 | 2 | 2 |
| 3 | 0x68515c | 0x68516c | 1 | 1 |
| 4 | 0x685170 | 0x685180 | 2 | 2 |
| 5 | 0x685184 | 0x685194 | 1 | 1 |
| 6 | 0x685198 | 0x6851e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x685114\n0x685133"]
    BB1["Block 1\n0x685134\n0x685147"]
    BB2["Block 2\n0x685148\n0x68515b"]
    BB3["Block 3\n0x68515c\n0x68516f"]
    BB4["Block 4\n0x685170\n0x685183"]
    BB5["Block 5\n0x685184\n0x685197"]
    BB6["Block 6\n0x685198\n0x6851eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x685114 | 0x685133 | 8 |
| 1 | 0x685134 | 0x685147 | 5 |
| 2 | 0x685148 | 0x68515b | 5 |
| 3 | 0x68515c | 0x68516f | 5 |
| 4 | 0x685170 | 0x685183 | 5 |
| 5 | 0x685184 | 0x685197 | 5 |
| 6 | 0x685198 | 0x6851eb | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ec10, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000009d |

## Call Graph

```mermaid
flowchart LR
    CreateTask["CreateTask"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CreateTask
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimpleInAir_callee["CTaskSimpleInAir"]
    CreateTask -->|"call"| CTaskSimpleInAir_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleInAir` | `0x3307b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685140` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685150` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685168` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685178` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x685190` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6851a0` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x6851a8` | No | Yes | operator_new |
| `CTaskSimpleInAir` | `CTaskSimpleInAir` | `0x32ec10` | `0x6851d4` | No | Yes | CTaskSimpleInAir |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949488` | — | — | DATA | No | Yes |
| `0x3307bc` | CTaskSimpleInAir::CreateTask | CTaskSimpleInAir | COMPUTED_CALL | Yes | Yes |
| `0x87c360` | — | — | INDIRECTION | No | Yes |
| `0x8e0118` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleInAir`

```mermaid
classDiagram
    class CTaskSimpleInAir {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CAnimBlendAssociation * m_pAnim
        ApplyRollAndPitch()
        CTaskSimpleInAir()
        CreateTask()
        CreateTask()
        CTaskSimpleInAir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a420`
