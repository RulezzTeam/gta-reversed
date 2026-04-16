# Function: `GetSavedVersionNumber`

> **Qualified Name:** `CGenericGameStorage::GetSavedVersionNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675350` |
| **Signature** | `uint32 GetSavedVersionNumber(uint32 savedKey)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x675350` .. `0x67548f` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:1558
DWARF DIE: cc11c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675350
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: uint32 GetSavedVersionNumber(uint32 savedKey)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: GetKey @ 0x324360 | CKeyGen
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* GenericGameStorage_overlap.cpp:1558
   DWARF DIE: cc11c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint32 CGenericGameStorage::GetSavedVersionNumber(uint32 savedKey)

{
  long lVar1;
  uint32 uVar2;
  uint32 uVar3;
  char acStack_60 [40];
  long local_38;
  
                    /* Unresolved local var: char[40] versionStr@[DW_OP_breg31(sp): 0] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: uint32 val@[???] */
  sprintf(acStack_60,"GTASA%d",0);
  CKeyGen::GetKey(acStack_60);
  uVar2 = CKeyGen::GetKey(acStack_60);
  uVar3 = 0;
  if (uVar2 != savedKey) {
    sprintf(acStack_60,"GTASA%d",1);
    CKeyGen::GetKey(acStack_60);
    uVar2 = CKeyGen::GetKey(acStack_60);
    uVar3 = (uint32)(uVar2 == savedKey);
    if (uVar2 != savedKey) {
      uVar3 = 2;
      sprintf(acStack_60,"GTASA%d",2);
      CKeyGen::GetKey(acStack_60);
      uVar2 = CKeyGen::GetKey(acStack_60);
      if (uVar2 != savedKey) {
        uVar3 = 3;
        sprintf(acStack_60,"GTASA%d",3);
        CKeyGen::GetKey(acStack_60);
        uVar2 = CKeyGen::GetKey(acStack_60);
        if (uVar2 != savedKey) {
          sprintf(acStack_60,"GTASA%d",4);
          CKeyGen::GetKey(acStack_60);
          uVar3 = CKeyGen::GetKey(acStack_60);
          uVar3 = (uint)(uVar3 == savedKey) << 2;
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x675350` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x675364` | **CALLOTHER** | `(unique, 0x10000090, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 16 | `0x675368` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 17 | `0x675368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x675368` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 19 | `0x675384` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000c1, 8), (con...` | Direct function call |
| 20 | `0x675384` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x675384` | **COPY** | `(unique, 0x100000c1, 8)` | `(const, 0x85b0fe, 8)` | Direct copy/assignment of a value |
| 22 | `0x67538c` | **CALL** | `` | `(ram, 0x324360, 8), (register, 0x8, 8)` | Direct function call |
| 23 | `0x67538c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x675394` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324360, 8), (register, 0x8, 8)` | Direct function call |
| 25 | `0x675394` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x675398` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 27 | `0x67539c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x6753a0` | **CBRANCH** | `` | `(ram, 0x675464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6753b4` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000c9, 8), (con...` | Direct function call |
| 30 | `0x6753b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6753b4` | **COPY** | `(unique, 0x100000c9, 8)` | `(const, 0x85b0fe, 8)` | Direct copy/assignment of a value |
| 32 | `0x6753bc` | **CALL** | `` | `(ram, 0x324360, 8), (register, 0x8, 8)` | Direct function call |
| 33 | `0x6753bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6753c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324360, 8), (register, 0x8, 8)` | Direct function call |
| 35 | `0x6753c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6753c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 37 | `0x6753cc` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x6753d0` | **CBRANCH** | `` | `(ram, 0x675464, 1), (unique, 0x100000bd, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6753d0` | **BOOL_NEGATE** | `(unique, 0x100000bd, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 40 | `0x6753e4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 41 | `0x6753e8` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000d1, 8), (con...` | Direct function call |
| 42 | `0x6753e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6753e8` | **COPY** | `(unique, 0x100000d1, 8)` | `(const, 0x85b0fe, 8)` | Direct copy/assignment of a value |
| 44 | `0x6753f0` | **CALL** | `` | `(ram, 0x324360, 8), (register, 0x8, 8)` | Direct function call |
| 45 | `0x6753f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6753f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324360, 8), (register, 0x8, 8)` | Direct function call |
| 47 | `0x6753f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6753fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 49 | `0x675400` | **CBRANCH** | `` | `(ram, 0x675464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x675414` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 51 | `0x675418` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000d9, 8), (con...` | Direct function call |
| 52 | `0x675418` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x675418` | **COPY** | `(unique, 0x100000d9, 8)` | `(const, 0x85b0fe, 8)` | Direct copy/assignment of a value |
| 54 | `0x675420` | **CALL** | `` | `(ram, 0x324360, 8), (register, 0x8, 8)` | Direct function call |
| 55 | `0x675420` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x675428` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324360, 8), (register, 0x8, 8)` | Direct function call |
| 57 | `0x675428` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67542c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 59 | `0x675430` | **CBRANCH** | `` | `(ram, 0x675464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x675444` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000e1, 8), (con...` | Direct function call |
| 61 | `0x675444` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x675444` | **COPY** | `(unique, 0x100000e1, 8)` | `(const, 0x85b0fe, 8)` | Direct copy/assignment of a value |
| 63 | `0x67544c` | **CALL** | `` | `(ram, 0x324360, 8), (register, 0x8, 8)` | Direct function call |
| 64 | `0x67544c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x675454` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324360, 8), (register, 0x8, 8)` | Direct function call |
| 66 | `0x675454` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x675458` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 68 | `0x675460` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Left bit shift |
| 69 | `0x675460` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x675464` | **INT_ADD** | `(unique, 0x10000169, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 71 | `0x675464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x675464` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x675464` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x675464` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 75 | `0x67546c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 76 | `0x675470` | **CBRANCH** | `` | `(ram, 0x67548c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x675488` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 78 | `0x675488` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 79 | `0x67548c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 80 | `0x67548c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 81 | `0x67548c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x10000090, 8) | ? | — | 23 | 271 | 248 |
| uVar3 | (unique, 0x4fd00, 4) | ? | — | 178 | 609 | 431 |
| uVar3 | (register, 0x4000, 4) | ? | — | 167 | 172 | 5 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 448 | 609 | 161 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 608 | 609 | 1 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 86 | 609 | 523 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 609 | 612 | 3 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 609 | 611 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 46 | 51 | 5 |
| uVar2 | (register, 0x4000, 4) | ? | — | 76 | 81 | 5 |
| uVar2 | (register, 0x4000, 4) | ? | — | 106 | 111 | 5 |
| uVar2 | (register, 0x4000, 4) | ? | — | 139 | 144 | 5 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 619 | 595 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 619 | 620 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 620 | 621 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 621 | 635 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 622 | 623 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 623 | 624 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 624 | 635 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 625 | 626 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 626 | 627 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 627 | 635 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 628 | 629 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 629 | 630 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 630 | 635 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 631 | 632 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 632 | 633 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 633 | 635 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 188 | 635 | 447 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 634 | 634 | 0 |
| savedKey | (register, 0x4000, 4) | ? | — | 51 | 172 | 121 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| savedKey | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar3 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| uVar2 | typedef uint32 dword | (register, 0x4000, 4) |
| savedKey | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40a0, 4) | 0x675464 | COPY@0x675488 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x675464 | INT_EQUAL@0x67546c, INDIRECT@0x67548c |

### SSA Def-Use Graph

Nodes: 31 | Edges: 70

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675350 | — |
| block_1 | BlockNode | B1 | 0x6753a4 | — |
| block_2 | BlockNode | B2 | 0x6753d4 | — |
| block_3 | BlockNode | B3 | 0x675404 | — |
| block_4 | BlockNode | B4 | 0x675434 | — |
| block_5 | BlockNode | B5 | 0x675464 | — |
| block_6 | BlockNode | B6 | 0x67548c | — |
| block_7 | BlockNode | B7 | 0x675474 | — |
| stmt_0 | StmtNode | assignment | 0x675350 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x675350 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x675350 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x675350 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x675350 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x675350 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x675350 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x675350 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x675350 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x675350 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x675350 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x675350 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x675350 | 12 |
| expr_25 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x675350 | 13 |
| expr_27 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x675350 | 14 |
| expr_29 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x675364 | 15 |
| expr_31 | ExprNode | (unique, 0x10000090, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x675368 | 16 |
| expr_33 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | load | 0x675368 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x675368 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8) | — | — |
| stmt_38 | StmtNode | call | 0x675384 | 19 |
| expr_39 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000c1, 8), (const,... | — | — |
| stmt_40 | StmtNode | assignment | 0x675384 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x28, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x675384 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c1, 8) (const, 0x85b0fe, 8) | — | — |
| stmt_44 | StmtNode | call | 0x67538c | 22 |
| expr_45 | ExprNode | None (ram, 0x324360, 8), (register, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67538c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2b, 4) | — | — |
| stmt_48 | StmtNode | call | 0x675394 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x324360, 8), (register, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x675394 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x675398 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67539c | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6753a0 | 28 |
| expr_57 | ExprNode | None (ram, 0x675464, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6753b4 | 29 |
| expr_59 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000c9, 8), (const,... | — | — |
| stmt_60 | StmtNode | assignment | 0x6753b4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x46, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6753b4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c9, 8) (const, 0x85b0fe, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6753bc | 32 |
| expr_65 | ExprNode | None (ram, 0x324360, 8), (register, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6753bc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | call | 0x6753c4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x324360, 8), (register, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6753c4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6753c8 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6753cc | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 4) (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x6753d0 | 38 |
| expr_77 | ExprNode | None (ram, 0x675464, 1), (unique, 0x100000bd, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6753d0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000bd, 1) (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6753e4 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | call | 0x6753e8 | 41 |
| expr_83 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000d1, 8), (const,... | — | — |
| stmt_84 | StmtNode | assignment | 0x6753e8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x64, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6753e8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d1, 8) (const, 0x85b0fe, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6753f0 | 44 |
| expr_89 | ExprNode | None (ram, 0x324360, 8), (register, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6753f0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x67, 4) | — | — |
| stmt_92 | StmtNode | call | 0x6753f8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x324360, 8), (register, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6753f8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6753fc | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x675400 | 49 |
| expr_99 | ExprNode | None (ram, 0x675464, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x675414 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_102 | StmtNode | call | 0x675418 | 51 |
| expr_103 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000d9, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x675418 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x85, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x675418 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d9, 8) (const, 0x85b0fe, 8) | — | — |
| stmt_108 | StmtNode | call | 0x675420 | 54 |
| expr_109 | ExprNode | None (ram, 0x324360, 8), (register, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x675420 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x88, 4) | — | — |
| stmt_112 | StmtNode | call | 0x675428 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x324360, 8), (register, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x675428 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67542c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x675430 | 59 |
| expr_119 | ExprNode | None (ram, 0x675464, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | call | 0x675444 | 60 |
| expr_121 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000e1, 8), (const,... | — | — |
| stmt_122 | StmtNode | assignment | 0x675444 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x675444 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e1, 8) (const, 0x85b0fe, 8) | — | — |
| stmt_126 | StmtNode | call | 0x67544c | 63 |
| expr_127 | ExprNode | None (ram, 0x324360, 8), (register, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x67544c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4) | — | — |
| stmt_130 | StmtNode | call | 0x675454 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x324360, 8), (register, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x675454 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x675458 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x675460 | 68 |
| expr_137 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x675460 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x675464 | 70 |
| expr_141 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | load | 0x675464 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x675464 | 72 |
| expr_145 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_146 | StmtNode | assignment | 0x675464 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x675464 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000169, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x67546c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x675470 | 76 |
| expr_153 | ExprNode | None (ram, 0x67548c, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | return | 0x675488 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x675488 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |
| stmt_158 | StmtNode | call | 0x67548c | 79 |
| expr_159 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_160 | StmtNode | return | 0x67548c | 80 |
| expr_161 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67548c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xdc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 4 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 5 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 6 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 7 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 8 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 9 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 10 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 11 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 12 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 13 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 14 | 0x675350 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 15 | 0x675364 | (unique, 0x10000090, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000090, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 16 | 0x675368 | (unique, 0x10000161, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x10000161, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 17 | 0x675368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x675368 | (unique, 0xc200, 8) = cast((unique, 0x10000161, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8) | inferred |
| 19 | 0x675384 | (ram, 0x32ef30, 8)((register, 0x8, 8), (unique, 0x100000c1, 8), (const, 0x0, 4)) |  | (ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000c1, 8), (c... | inferred |
| 20 | 0x675384 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x28, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x28, 4) | inferred |
| 21 | 0x675384 | (unique, 0x100000c1, 8) = copy((const, 0x85b0fe, 8)) | (unique, 0x100000c1, 8) | (const, 0x85b0fe, 8) | inferred |
| 22 | 0x67538c | (ram, 0x324360, 8)((register, 0x8, 8)) |  | (ram, 0x324360, 8), (register, 0x8, 8) | inferred |
| 23 | 0x67538c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2b, 4) | inferred |
| 24 | 0x675394 | (register, 0x4000, 4) = (ram, 0x324360, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x324360, 8), (register, 0x8, 8) | inferred |
| 25 | 0x675394 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4) | inferred |
| 26 | 0x675398 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 27 | 0x67539c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x6753a0 | if ((register, 0x108, 1)) goto (ram, 0x675464, 1) |  | (ram, 0x675464, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6753b4 | (ram, 0x32ef30, 8)((register, 0x8, 8), (unique, 0x100000c9, 8), (const, 0x1, 4)) |  | (ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000c9, 8), (c... | inferred |
| 30 | 0x6753b4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x46, 4) | inferred |
| 31 | 0x6753b4 | (unique, 0x100000c9, 8) = copy((const, 0x85b0fe, 8)) | (unique, 0x100000c9, 8) | (const, 0x85b0fe, 8) | inferred |
| 32 | 0x6753bc | (ram, 0x324360, 8)((register, 0x8, 8)) |  | (ram, 0x324360, 8), (register, 0x8, 8) | inferred |
| 33 | 0x6753bc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x49, 4) | inferred |
| 34 | 0x6753c4 | (register, 0x4000, 4) = (ram, 0x324360, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x324360, 8), (register, 0x8, 8) | inferred |
| 35 | 0x6753c4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4c, 4) | inferred |
| 36 | 0x6753c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 37 | 0x6753cc | (register, 0x40a0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40a0, 4) | (register, 0x108, 1) | inferred |
| 38 | 0x6753d0 | if ((unique, 0x100000bd, 1)) goto (ram, 0x675464, 1) |  | (ram, 0x675464, 1), (unique, 0x100000bd, 1) | inferred |
| 39 | 0x6753d0 | (unique, 0x100000bd, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100000bd, 1) | (register, 0x108, 1) | inferred |
| 40 | 0x6753e4 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 41 | 0x6753e8 | (ram, 0x32ef30, 8)((register, 0x8, 8), (unique, 0x100000d1, 8), (const, 0x2, 4)) |  | (ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000d1, 8), (c... | inferred |
| 42 | 0x6753e8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x64, 4) | inferred |
| 43 | 0x6753e8 | (unique, 0x100000d1, 8) = copy((const, 0x85b0fe, 8)) | (unique, 0x100000d1, 8) | (const, 0x85b0fe, 8) | inferred |
| 44 | 0x6753f0 | (ram, 0x324360, 8)((register, 0x8, 8)) |  | (ram, 0x324360, 8), (register, 0x8, 8) | inferred |
| 45 | 0x6753f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x67, 4) | inferred |
| 46 | 0x6753f8 | (register, 0x4000, 4) = (ram, 0x324360, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x324360, 8), (register, 0x8, 8) | inferred |
| 47 | 0x6753f8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6a, 4) | inferred |
| 48 | 0x6753fc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 49 | 0x675400 | if ((register, 0x108, 1)) goto (ram, 0x675464, 1) |  | (ram, 0x675464, 1), (register, 0x108, 1) | inferred |
| 50 | 0x675414 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 51 | 0x675418 | (ram, 0x32ef30, 8)((register, 0x8, 8), (unique, 0x100000d9, 8), (const, 0x3, 4)) |  | (ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000d9, 8), (c... | inferred |
| 52 | 0x675418 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x85, 4) | inferred |
| 53 | 0x675418 | (unique, 0x100000d9, 8) = copy((const, 0x85b0fe, 8)) | (unique, 0x100000d9, 8) | (const, 0x85b0fe, 8) | inferred |
| 54 | 0x675420 | (ram, 0x324360, 8)((register, 0x8, 8)) |  | (ram, 0x324360, 8), (register, 0x8, 8) | inferred |
| 55 | 0x675420 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x88, 4) | inferred |
| 56 | 0x675428 | (register, 0x4000, 4) = (ram, 0x324360, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x324360, 8), (register, 0x8, 8) | inferred |
| 57 | 0x675428 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8b, 4) | inferred |
| 58 | 0x67542c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 59 | 0x675430 | if ((register, 0x108, 1)) goto (ram, 0x675464, 1) |  | (ram, 0x675464, 1), (register, 0x108, 1) | inferred |
| 60 | 0x675444 | (ram, 0x32ef30, 8)((register, 0x8, 8), (unique, 0x100000e1, 8), (const, 0x4, 4)) |  | (ram, 0x32ef30, 8), (register, 0x8, 8), (unique, 0x100000e1, 8), (c... | inferred |
| 61 | 0x675444 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4) | inferred |
| 62 | 0x675444 | (unique, 0x100000e1, 8) = copy((const, 0x85b0fe, 8)) | (unique, 0x100000e1, 8) | (const, 0x85b0fe, 8) | inferred |
| 63 | 0x67544c | (ram, 0x324360, 8)((register, 0x8, 8)) |  | (ram, 0x324360, 8), (register, 0x8, 8) | inferred |
| 64 | 0x67544c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4) | inferred |
| 65 | 0x675454 | (register, 0x4000, 4) = (ram, 0x324360, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x324360, 8), (register, 0x8, 8) | inferred |
| 66 | 0x675454 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4) | inferred |
| 67 | 0x675458 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 68 | 0x675460 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 69 | 0x675460 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 70 | 0x675464 | (unique, 0x10000169, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x10000169, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 71 | 0x675464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x675464 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x4fd00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 73 | 0x675464 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 74 | 0x675464 | (unique, 0xc200, 8) = cast((unique, 0x10000169, 8)) | (unique, 0xc200, 8) | (unique, 0x10000169, 8) | inferred |
| 75 | 0x67546c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 76 | 0x675470 | if ((register, 0x108, 1)) goto (ram, 0x67548c, 1) |  | (ram, 0x67548c, 1), (register, 0x108, 1) | inferred |
| 77 | 0x675488 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x675488 | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 79 | 0x67548c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 80 | 0x67548c | return  |  | (const, 0x1, 4) | inferred |
| 81 | 0x67548c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xdc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x675350\n0x6753a0"]
    BB1["Block 1\n0x6753a4\n0x6753d0"]
    BB2["Block 2\n0x6753d4\n0x675400"]
    BB3["Block 3\n0x675404\n0x675430"]
    BB4["Block 4\n0x675434\n0x675460"]
    BB5["Block 5\n0x675464\n0x675470"]
    BB6["Block 6\n0x67548c\n0x67548c"]
    BB7["Block 7\n0x675474\n0x675488"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675350 | 0x6753a0 | 0 | 2 |
| 1 | 0x6753a4 | 0x6753d0 | 1 | 2 |
| 2 | 0x6753d4 | 0x675400 | 1 | 2 |
| 3 | 0x675404 | 0x675430 | 1 | 2 |
| 4 | 0x675434 | 0x675460 | 1 | 1 |
| 5 | 0x675464 | 0x675470 | 5 | 2 |
| 6 | 0x67548c | 0x67548c | 1 | 0 |
| 7 | 0x675474 | 0x675488 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x675350\n0x675383"]
    BB1["Block 1\n0x675384\n0x6753a3"]
    BB2["Block 2\n0x6753a4\n0x6753b3"]
    BB3["Block 3\n0x6753b4\n0x6753d3"]
    BB4["Block 4\n0x6753d4\n0x6753e7"]
    BB5["Block 5\n0x6753e8\n0x675403"]
    BB6["Block 6\n0x675404\n0x675417"]
    BB7["Block 7\n0x675418\n0x675433"]
    BB8["Block 8\n0x675434\n0x675443"]
    BB9["Block 9\n0x675444\n0x675463"]
    BB10["Block 10\n0x675464\n0x675473"]
    BB11["Block 11\n0x675474\n0x67548b"]
    BB12["Block 12\n0x67548c\n0x67548f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675350 | 0x675383 | 13 |
| 1 | 0x675384 | 0x6753a3 | 8 |
| 2 | 0x6753a4 | 0x6753b3 | 4 |
| 3 | 0x6753b4 | 0x6753d3 | 8 |
| 4 | 0x6753d4 | 0x6753e7 | 5 |
| 5 | 0x6753e8 | 0x675403 | 7 |
| 6 | 0x675404 | 0x675417 | 5 |
| 7 | 0x675418 | 0x675433 | 7 |
| 8 | 0x675434 | 0x675443 | 4 |
| 9 | 0x675444 | 0x675463 | 8 |
| 10 | 0x675464 | 0x675473 | 4 |
| 11 | 0x675474 | 0x67548b | 6 |
| 12 | 0x67548c | 0x67548f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | savedKey | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x324360, 8) |
| call_arg | callee: (ram, 0x324360, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x324360, 8) |
| call_arg | callee: (ram, 0x324360, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x324360, 8) |
| call_arg | callee: (ram, 0x324360, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x324360, 8) |
| call_arg | callee: (ram, 0x324360, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x324360, 8) |
| call_arg | callee: (ram, 0x324360, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    GetSavedVersionNumber["GetSavedVersionNumber"]
    GetSavedVersionNumber_caller["GetSavedVersionNumber"]
    GetSavedVersionNumber_caller --> GetSavedVersionNumber
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> GetSavedVersionNumber
    None_callee[""]
    GetSavedVersionNumber -->|"call"| None_callee
    sprintf_callee["sprintf"]
    GetSavedVersionNumber -->|"call"| sprintf_callee
    GetKey_callee["GetKey"]
    GetSavedVersionNumber -->|"call"| GetKey_callee
    GetKey_callee["GetKey"]
    GetSavedVersionNumber -->|"call"| GetKey_callee
    sprintf_callee["sprintf"]
    GetSavedVersionNumber -->|"call"| sprintf_callee
    GetKey_callee["GetKey"]
    GetSavedVersionNumber -->|"call"| GetKey_callee
    GetKey_callee["GetKey"]
    GetSavedVersionNumber -->|"call"| GetKey_callee
    sprintf_callee["sprintf"]
    GetSavedVersionNumber -->|"call"| sprintf_callee
    GetKey_callee["GetKey"]
    GetSavedVersionNumber -->|"call"| GetKey_callee
    GetKey_callee["GetKey"]
    GetSavedVersionNumber -->|"call"| GetKey_callee
    sprintf_callee["sprintf"]
    GetSavedVersionNumber -->|"call"| sprintf_callee
    GetKey_callee["GetKey"]
    GetSavedVersionNumber -->|"call"| GetKey_callee
    GetKey_callee["GetKey"]
    GetSavedVersionNumber -->|"call"| GetKey_callee
    sprintf_callee["sprintf"]
    GetSavedVersionNumber -->|"call"| sprintf_callee
    GetKey_callee["GetKey"]
    GetSavedVersionNumber -->|"call"| GetKey_callee
    GetKey_callee["GetKey"]
    GetSavedVersionNumber -->|"call"| GetKey_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    GetSavedVersionNumber -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSavedVersionNumber` | `CGenericGameStorage` | `0x3191b0` |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x675364` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x675384` | No | Yes | sprintf |
| `GetKey` | `CKeyGen` | `0x324360` | `0x67538c` | No | Yes | GetKey |
| `GetKey` | `CKeyGen` | `0x324360` | `0x675394` | No | Yes | GetKey |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6753b4` | No | Yes | sprintf |
| `GetKey` | `CKeyGen` | `0x324360` | `0x6753bc` | No | Yes | GetKey |
| `GetKey` | `CKeyGen` | `0x324360` | `0x6753c4` | No | Yes | GetKey |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6753e8` | No | Yes | sprintf |
| `GetKey` | `CKeyGen` | `0x324360` | `0x6753f0` | No | Yes | GetKey |
| `GetKey` | `CKeyGen` | `0x324360` | `0x6753f8` | No | Yes | GetKey |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x675418` | No | Yes | sprintf |
| `GetKey` | `CKeyGen` | `0x324360` | `0x675420` | No | Yes | GetKey |
| `GetKey` | `CKeyGen` | `0x324360` | `0x675428` | No | Yes | GetKey |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x675444` | No | Yes | sprintf |
| `GetKey` | `CKeyGen` | `0x324360` | `0x67544c` | No | Yes | GetKey |
| `GetKey` | `CKeyGen` | `0x324360` | `0x675454` | No | Yes | GetKey |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x67548c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d988` | — | — | DATA | No | Yes |
| `0x3191bc` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | COMPUTED_CALL | Yes | Yes |
| `0x87bed0` | — | — | INDIRECTION | No | Yes |
| `0x8ded28` | — | — | DATA | No | Yes |
| `0x674c0c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

