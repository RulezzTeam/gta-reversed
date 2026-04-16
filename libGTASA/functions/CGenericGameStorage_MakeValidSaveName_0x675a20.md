# Function: `MakeValidSaveName`

> **Qualified Name:** `CGenericGameStorage::MakeValidSaveName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675a20` |
| **Signature** | `void MakeValidSaveName(int SlotNumber)` |
| **Return Type** | `void` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x675a20` .. `0x675b33` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:1440
DWARF DIE: cc160c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675a20
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: void MakeValidSaveName(int SlotNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: IsCloudSlot @ 0x322b60 | (global)
 * CALLEE: GetRockstarID @ 0x328840 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char[257] | char[257
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 * TYPE: bool | bool
 */

/* GenericGameStorage_overlap.cpp:1440
   DWARF DIE: cc160c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGenericGameStorage::MakeValidSaveName(int SlotNumber)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  char *pcVar4;
  size_t sVar5;
  long lVar6;
  char local_13c [257];
  byte local_3b;
  
                    /* Unresolved local var: char[260] BuildSaveName@[DW_OP_breg31(sp): +20] */
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  local_13c[0] = '\0';
  bVar3 = IsCloudSlot(SlotNumber);
  if (bVar3) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char * rsID@[???] */
    pcVar4 = (char *)GetRockstarID();
    sprintf(local_13c,"%s%i_%s",DefaultPCSaveFileName,SlotNumber + 1,pcVar4);
  }
  else {
    sprintf(local_13c,"%s%i",DefaultPCSaveFileName,SlotNumber + 1);
  }
  sVar5 = strlen(local_13c);
  if (0x100 < sVar5) {
    local_3b = 0;
  }
  sVar5 = strlen(local_13c);
  local_13c[sVar5 + 2] = '\0';
  (local_13c + sVar5)[0] = '.';
  (local_13c + sVar5)[1] = 'b';
  pcVar4 = ms_ValidSaveName;
  strcpy(ms_ValidSaveName,local_13c);
  do {
    cVar1 = *pcVar4;
    if (cVar1 == '?') {
      *pcVar4 = ' ';
    }
    else if ((cVar1 == '\0') || (cVar1 == '\n')) {
      if (*(long *)(lVar2 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
                    /* Begin: inline void MakeSaveNameSave(char * pName) */
    pcVar4 = pcVar4 + 1;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675a34` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x675a38` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x675a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x675a38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 4 | `0x675a48` | **COPY** | `(stack, 0xfffffffffffffec4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x675a4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b60, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x675a4c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 1)` | `(stack, 0xfffffffffffffec4, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x675a4c` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x675a50` | **CBRANCH** | `` | `(ram, 0x675a7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x675a54` | **CALL** | `(unique, 0x1000011c, 8)` | `(ram, 0x328840, 8)` | Direct function call |
| 10 | `0x675a54` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 1)` | `(stack, 0xfffffffffffffec4, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x675a54` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x675a54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 13 | `0x675a68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x675a70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x675a74` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000073, 8), (u...` | Direct function call |
| 16 | `0x675a74` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 1)` | `(stack, 0xfffffffffffffec4, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x675a74` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x675a74` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x85b0f1, 8)` | Direct copy/assignment of a value |
| 19 | `0x675a74` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0x98cb08, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x675a78` | **BRANCH** | `` | `(ram, 0x675a98, 1)` | Unconditional jump to target address |
| 21 | `0x675a88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x675a90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x675a94` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000007b, 8), (u...` | Direct function call |
| 24 | `0x675a94` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 1)` | `(stack, 0xfffffffffffffec4, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x675a94` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x675a94` | **COPY** | `(unique, 0x1000007b, 8)` | `(const, 0x85b0f9, 8)` | Direct copy/assignment of a value |
| 27 | `0x675a94` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0x98cb08, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x675a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 1)` | `(stack, 0xfffffffffffffec4, 1), (stack, 0xfffffffffffffec4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x675a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x675a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x675aa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 32 | `0x675aa0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 1)` | `(stack, 0xfffffffffffffec4, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x675aa0` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x675aa4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x100, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 35 | `0x675aa8` | **CBRANCH** | `` | `(ram, 0x675ab0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 36 | `0x675aac` | **COPY** | `(stack, 0xffffffffffffffc5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x675ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x675ab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x675ab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x675ab4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 1)` | `(stack, 0xfffffffffffffec4, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x675ab4` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x675ab8` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x675ab8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000cb, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x675ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x675ac0` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x675ac0` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 47 | `0x675ac0` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x675ac0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f3, 8), (unique, 0x100000eb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x675ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x2e, 1)` | Store value to memory address |
| 50 | `0x675ac4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 1)` | `(stack, 0xfffffffffffffec4, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x675ac4` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x675ac4` | **PTRADD** | `(unique, 0x10000104, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x675ac4` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x675ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x62, 1)` | Store value to memory address |
| 55 | `0x675acc` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xd99280, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x675ad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x675ad8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000093, 8), (unique, 0x23700, 8)` | Direct function call |
| 58 | `0x675ad8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 1)` | `(stack, 0xfffffffffffffec4, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x675ad8` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x675ad8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xd99280, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x675ae0` | **BRANCH** | `` | `(ram, 0x675ae8, 1)` | Unconditional jump to target address |
| 62 | `0x675ae4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x675ae8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 64 | `0x675ae8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x675aec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| 66 | `0x675af0` | **CBRANCH** | `` | `(ram, 0x675b04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x675af4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 68 | `0x675af4` | **CBRANCH** | `` | `(ram, 0x675b0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x675af8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 70 | `0x675afc` | **CBRANCH** | `` | `(ram, 0x675ae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x675b04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x20, 1)` | Store value to memory address |
| 72 | `0x675b08` | **BRANCH** | `` | `(ram, 0x675ae4, 1)` | Unconditional jump to target address |
| 73 | `0x675b0c` | **INT_ADD** | `(unique, 0x10000124, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 74 | `0x675b0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x675b0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 76 | `0x675b14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 77 | `0x675b18` | **CBRANCH** | `` | `(ram, 0x675b30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x675b2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x675b30` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 80 | `0x675b30` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 81 | `0x675b30` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 1)` | `(stack, 0xfffffffffffffec4, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x675b30` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_13c | (stack, 0xfffffffffffffec4, 1) | ? | — | 42 | 542 | 500 |
| local_13c | (stack, 0xfffffffffffffec4, 1) | ? | — | 542 | 544 | 2 |
| local_13c | (stack, 0xfffffffffffffec4, 1) | ? | — | 544 | 545 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 1) | ? | — | 545 | 552 | 7 |
| local_13c | (stack, 0xfffffffffffffec4, 1) | ? | — | 543 | 552 | 9 |
| local_13c | (stack, 0xfffffffffffffec4, 1) | ? | — | 546 | 552 | 6 |
| local_13c | (stack, 0xfffffffffffffec4, 1) | ? | — | 546 | 547 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 1) | ? | — | 547 | 551 | 4 |
| local_13c | (stack, 0xfffffffffffffec4, 1) | ? | — | 548 | 551 | 3 |
| local_13c | (stack, 0xfffffffffffffec4, 1) | ? | — | 548 | 549 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 1) | ? | — | 549 | 549 | 0 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 553 | 553 | 0 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 553 | 555 | 2 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 555 | 556 | 1 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 556 | 564 | 8 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 554 | 564 | 10 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 557 | 564 | 7 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 557 | 563 | 6 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 112 | 563 | 451 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 558 | 563 | 5 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 558 | 561 | 3 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 561 | 562 | 1 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 559 | 562 | 3 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 559 | 560 | 1 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | ? | — | 560 | 560 | 0 |
| SlotNumber | (register, 0x4000, 4) | ? | — | 44 | 245 | 201 |
| lVar6 | (register, 0x4040, 8) | ? | — | 28 | 189 | 161 |
| sVar5 | (register, 0x4000, 8) | ? | — | 96 | 98 | 2 |
| sVar5 | (register, 0x4000, 8) | ? | — | 121 | 650 | 529 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 230 | 513 | 283 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 79 | 658 | 579 |
| pcVar4 | (register, 0x4098, 8) | ? | — | 153 | 513 | 360 |
| pcVar4 | (register, 0x4098, 8) | ? | — | 139 | 513 | 374 |
| bVar3 | (register, 0x4000, 1) | ? | — | 44 | 49 | 5 |
| lVar2 | (unique, 0x10000048, 8) | ? | — | 27 | 285 | 258 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 153 | 173 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNumber | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_13c | (stack, 0xfffffffffffffec4, 1) | 0x675a98 | INDIRECT@0x675aa0 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | 0x675a98 | INDIRECT@0x675aa0 |
| local_3b | (stack, 0xffffffffffffffc5, 1) | 0x675ab0 | INDIRECT@0x675ab4 |
| pcVar4 | (register, 0x4098, 8) | 0x675ae8 | LOAD@0x675ae8, STORE@0x675b04, PTRADD@0x675ae4 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 78

## Decompiler AST

Nodes: 181 | Edges: 180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675a20 | — |
| block_1 | BlockNode | B1 | 0x675a7c | — |
| block_2 | BlockNode | B2 | 0x675a54 | — |
| block_3 | BlockNode | B3 | 0x675a98 | — |
| block_4 | BlockNode | B4 | 0x675aac | — |
| block_5 | BlockNode | B5 | 0x675ab0 | — |
| block_6 | BlockNode | B6 | 0x675ae8 | — |
| block_7 | BlockNode | B7 | 0x675b04 | — |
| block_8 | BlockNode | B8 | 0x675af4 | — |
| block_9 | BlockNode | B9 | 0x675af8 | — |
| block_10 | BlockNode | B10 | 0x675b0c | — |
| block_11 | BlockNode | B11 | 0x675b1c | — |
| block_12 | BlockNode | B12 | 0x675b30 | — |
| block_13 | BlockNode | B13 | 0x675ae4 | — |
| stmt_0 | StmtNode | call | 0x675a34 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x675a38 | 1 |
| expr_3 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x675a38 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x675a38 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000114, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x675a48 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffec4, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x675a4c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x322b60, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x675a4c | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffec4, 1) (stack, 0xfffffffffffffec4, 1), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x675a4c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x675a50 | 8 |
| expr_17 | ExprNode | None (ram, 0x675a7c, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | call | 0x675a54 | 9 |
| expr_19 | ExprNode | (unique, 0x1000011c, 8) (ram, 0x328840, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x675a54 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffec4, 1) (stack, 0xfffffffffffffec4, 1), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x675a54 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x675a54 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x675a68 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x675a70 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_30 | StmtNode | call | 0x675a74 | 15 |
| expr_31 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000073, 8), (uniq... | — | — |
| stmt_32 | StmtNode | assignment | 0x675a74 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffec4, 1) (stack, 0xfffffffffffffec4, 1), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x675a74 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x675a74 | 18 |
| expr_37 | ExprNode | (unique, 0x10000073, 8) (const, 0x85b0f1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x675a74 | 19 |
| expr_39 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0x98cb08, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x675a78 | 20 |
| expr_41 | ExprNode | None (ram, 0x675a98, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x675a88 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x675a90 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_46 | StmtNode | call | 0x675a94 | 23 |
| expr_47 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000007b, 8), (uniq... | — | — |
| stmt_48 | StmtNode | assignment | 0x675a94 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffec4, 1) (stack, 0xfffffffffffffec4, 1), (const, 0x108, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x675a94 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x108, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x675a94 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007b, 8) (const, 0x85b0f9, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x675a94 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0x98cb08, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x675a98 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffec4, 1) (stack, 0xfffffffffffffec4, 1), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x675a98 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x675a98 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_62 | StmtNode | call | 0x675aa0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x675aa0 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffec4, 1) (stack, 0xfffffffffffffec4, 1), (const, 0x60, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x675aa0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x60, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x675aa4 | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (const, 0x100, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x675aa8 | 35 |
| expr_71 | ExprNode | None (ram, 0x675ab0, 1), (register, 0x105, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x675aac | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc5, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x675ab0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x675ab0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_78 | StmtNode | call | 0x675ab4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x675ab4 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffec4, 1) (stack, 0xfffffffffffffec4, 1), (const, 0x79, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x675ab4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x79, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x675ab8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000cb, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x675ab8 | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000cb, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_88 | StmtNode | store | 0x675ac0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x675ac0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x85, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x675ac0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x675ac0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000f3, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x675ac0 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f3, 8), (unique, 0x100000eb, 8), (const,... | — | — |
| stmt_98 | StmtNode | store | 0x675ac4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x2e, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x675ac4 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffec4, 1) (stack, 0xfffffffffffffec4, 1), (const, 0x88, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x675ac4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x88, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x675ac4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000104, 8) (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x675ac4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | store | 0x675ac4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x62, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x675acc | 55 |
| expr_111 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xd99280, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x675ad0 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_114 | StmtNode | call | 0x675ad8 | 57 |
| expr_115 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000093, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x675ad8 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffec4, 1) (stack, 0xfffffffffffffec4, 1), (const, 0x95, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x675ad8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x95, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x675ad8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xd99280, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x675ae0 | 61 |
| expr_123 | ExprNode | None (ram, 0x675ae8, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x675ae4 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | load | 0x675ae8 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x675ae8 | 64 |
| expr_129 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x675aec | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3f, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x675af0 | 66 |
| expr_133 | ExprNode | None (ram, 0x675b04, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x675af4 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x675af4 | 68 |
| expr_137 | ExprNode | None (ram, 0x675b0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x675af8 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xa, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x675afc | 70 |
| expr_141 | ExprNode | None (ram, 0x675ae4, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | store | 0x675b04 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x20, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x675b08 | 72 |
| expr_145 | ExprNode | None (ram, 0x675ae4, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x675b0c | 73 |
| expr_147 | ExprNode | (unique, 0x10000124, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | load | 0x675b0c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x675b0c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000124, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x675b14 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x675b18 | 77 |
| expr_155 | ExprNode | None (ram, 0x675b30, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | return | 0x675b2c | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | call | 0x675b30 | 79 |
| expr_159 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_160 | StmtNode | return | 0x675b30 | 80 |
| expr_161 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x675b30 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffec4, 1) (stack, 0xfffffffffffffec4, 1), (const, 0xe0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x675b30 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0xe0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675a34 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x675a38 | (unique, 0x10000114, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x10000114, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x675a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x675a38 | (unique, 0xc200, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xc200, 8) | (unique, 0x10000114, 8) | inferred |
| 4 | 0x675a48 | (stack, 0xfffffffffffffec4, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffec4, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x675a4c | (register, 0x4000, 1) = (ram, 0x322b60, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x322b60, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x675a4c | (stack, 0xfffffffffffffec4, 1) = indirect((stack, 0xfffffffffffffec4, 1), (const, 0x2c, 4)) | (stack, 0xfffffffffffffec4, 1) | (stack, 0xfffffffffffffec4, 1), (const, 0x2c, 4) | inferred |
| 7 | 0x675a4c | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x2c, 4) | inferred |
| 8 | 0x675a50 | if ((register, 0x4000, 1)) goto (ram, 0x675a7c, 1) |  | (ram, 0x675a7c, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x675a54 | (unique, 0x1000011c, 8) = (ram, 0x328840, 8)() | (unique, 0x1000011c, 8) | (ram, 0x328840, 8) | inferred |
| 10 | 0x675a54 | (stack, 0xfffffffffffffec4, 1) = indirect((stack, 0xfffffffffffffec4, 1), (const, 0x33, 4)) | (stack, 0xfffffffffffffec4, 1) | (stack, 0xfffffffffffffec4, 1), (const, 0x33, 4) | inferred |
| 11 | 0x675a54 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x33, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x33, 4) | inferred |
| 12 | 0x675a54 | (register, 0x4000, 8) = cast((unique, 0x1000011c, 8)) | (register, 0x4000, 8) | (unique, 0x1000011c, 8) | inferred |
| 13 | 0x675a68 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 14 | 0x675a70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 15 | 0x675a74 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000073, 8), (unique, 0x10000083, 8), (unique, 0x22f00, 4), (register, 0x4000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000073, 8), ... | inferred |
| 16 | 0x675a74 | (stack, 0xfffffffffffffec4, 1) = indirect((stack, 0xfffffffffffffec4, 1), (const, 0x4f, 4)) | (stack, 0xfffffffffffffec4, 1) | (stack, 0xfffffffffffffec4, 1), (const, 0x4f, 4) | inferred |
| 17 | 0x675a74 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x4f, 4) | inferred |
| 18 | 0x675a74 | (unique, 0x10000073, 8) = copy((const, 0x85b0f1, 8)) | (unique, 0x10000073, 8) | (const, 0x85b0f1, 8) | inferred |
| 19 | 0x675a74 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0x98cb08, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0x98cb08, 8) | inferred |
| 20 | 0x675a78 | branch((ram, 0x675a98, 1)) |  | (ram, 0x675a98, 1) | inferred |
| 21 | 0x675a88 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 22 | 0x675a90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 23 | 0x675a94 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x1000007b, 8), (unique, 0x1000008b, 8), (unique, 0x22f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000007b, 8), ... | inferred |
| 24 | 0x675a94 | (stack, 0xfffffffffffffec4, 1) = indirect((stack, 0xfffffffffffffec4, 1), (const, 0x108, 4)) | (stack, 0xfffffffffffffec4, 1) | (stack, 0xfffffffffffffec4, 1), (const, 0x108, 4) | inferred |
| 25 | 0x675a94 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x108, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x108, 4) | inferred |
| 26 | 0x675a94 | (unique, 0x1000007b, 8) = copy((const, 0x85b0f9, 8)) | (unique, 0x1000007b, 8) | (const, 0x85b0f9, 8) | inferred |
| 27 | 0x675a94 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0x98cb08, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0x98cb08, 8) | inferred |
| 28 | 0x675a98 | (stack, 0xfffffffffffffec4, 1) = phi((stack, 0xfffffffffffffec4, 1), (stack, 0xfffffffffffffec4, 1)) | (stack, 0xfffffffffffffec4, 1) | (stack, 0xfffffffffffffec4, 1), (stack, 0xfffffffffffffec4, 1) | inferred |
| 29 | 0x675a98 | (stack, 0xffffffffffffffc5, 1) = phi((stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc5, 1)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc5, 1) | inferred |
| 30 | 0x675a98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 31 | 0x675aa0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x675aa0 | (stack, 0xfffffffffffffec4, 1) = indirect((stack, 0xfffffffffffffec4, 1), (const, 0x60, 4)) | (stack, 0xfffffffffffffec4, 1) | (stack, 0xfffffffffffffec4, 1), (const, 0x60, 4) | inferred |
| 33 | 0x675aa0 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x60, 4) | inferred |
| 34 | 0x675aa4 | (register, 0x105, 1) = int_less((const, 0x100, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (const, 0x100, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x675aa8 | if ((register, 0x105, 1)) goto (ram, 0x675ab0, 1) |  | (ram, 0x675ab0, 1), (register, 0x105, 1) | inferred |
| 36 | 0x675aac | (stack, 0xffffffffffffffc5, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc5, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x675ab0 | (stack, 0xffffffffffffffc5, 1) = phi((stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc5, 1)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc5, 1) | inferred |
| 38 | 0x675ab0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 39 | 0x675ab4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x675ab4 | (stack, 0xfffffffffffffec4, 1) = indirect((stack, 0xfffffffffffffec4, 1), (const, 0x79, 4)) | (stack, 0xfffffffffffffec4, 1) | (stack, 0xfffffffffffffec4, 1), (const, 0x79, 4) | inferred |
| 41 | 0x675ab4 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x79, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x79, 4) | inferred |
| 42 | 0x675ab8 | (unique, 0x100000cb, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x100000cb, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 43 | 0x675ab8 | (unique, 0x24100, 8) = ptradd((unique, 0x100000cb, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000cb, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 44 | 0x675ac0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 45 | 0x675ac0 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x85, 4) | inferred |
| 46 | 0x675ac0 | (unique, 0x100000eb, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 47 | 0x675ac0 | (unique, 0x100000f3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x100000f3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 48 | 0x675ac0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f3, 8), (unique, 0x100000eb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f3, 8), (unique, 0x100000eb, 8), (const, 0x1, 8) | inferred |
| 49 | 0x675ac4 | *((unique, 0x10000104, 8)) = (const, 0x2e, 1) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x2e, 1) | exact |
| 50 | 0x675ac4 | (stack, 0xfffffffffffffec4, 1) = indirect((stack, 0xfffffffffffffec4, 1), (const, 0x88, 4)) | (stack, 0xfffffffffffffec4, 1) | (stack, 0xfffffffffffffec4, 1), (const, 0x88, 4) | inferred |
| 51 | 0x675ac4 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x88, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x88, 4) | inferred |
| 52 | 0x675ac4 | (unique, 0x10000104, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000104, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 53 | 0x675ac4 | (unique, 0x1000010c, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000010c, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 54 | 0x675ac4 | *((unique, 0x1000010c, 8)) = (const, 0x62, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x62, 1) | exact |
| 55 | 0x675acc | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xd99280, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xd99280, 8) | inferred |
| 56 | 0x675ad0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 57 | 0x675ad8 | (ram, 0x32b850, 8)((unique, 0x10000093, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000093, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x675ad8 | (stack, 0xfffffffffffffec4, 1) = indirect((stack, 0xfffffffffffffec4, 1), (const, 0x95, 4)) | (stack, 0xfffffffffffffec4, 1) | (stack, 0xfffffffffffffec4, 1), (const, 0x95, 4) | inferred |
| 59 | 0x675ad8 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x95, 4) | inferred |
| 60 | 0x675ad8 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xd99280, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xd99280, 8) | inferred |
| 61 | 0x675ae0 | branch((ram, 0x675ae8, 1)) |  | (ram, 0x675ae8, 1) | inferred |
| 62 | 0x675ae4 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 63 | 0x675ae8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 64 | 0x675ae8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x675aec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3f, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3f, 1) | inferred |
| 66 | 0x675af0 | if ((register, 0x108, 1)) goto (ram, 0x675b04, 1) |  | (ram, 0x675b04, 1), (register, 0x108, 1) | inferred |
| 67 | 0x675af4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 68 | 0x675af4 | if ((unique, 0x31500, 1)) goto (ram, 0x675b0c, 1) |  | (ram, 0x675b0c, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x675af8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xa, 1) | inferred |
| 70 | 0x675afc | if ((register, 0x108, 1)) goto (ram, 0x675ae4, 1) |  | (ram, 0x675ae4, 1), (register, 0x108, 1) | inferred |
| 71 | 0x675b04 | *((register, 0x4098, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x20, 1) | exact |
| 72 | 0x675b08 | branch((ram, 0x675ae4, 1)) |  | (ram, 0x675ae4, 1) | inferred |
| 73 | 0x675b0c | (unique, 0x10000124, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x10000124, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 74 | 0x675b0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x675b0c | (unique, 0xc200, 8) = cast((unique, 0x10000124, 8)) | (unique, 0xc200, 8) | (unique, 0x10000124, 8) | inferred |
| 76 | 0x675b14 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 77 | 0x675b18 | if ((register, 0x108, 1)) goto (ram, 0x675b30, 1) |  | (ram, 0x675b30, 1), (register, 0x108, 1) | inferred |
| 78 | 0x675b2c | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x675b30 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 80 | 0x675b30 | return  |  | (const, 0x1, 4) | inferred |
| 81 | 0x675b30 | (stack, 0xfffffffffffffec4, 1) = indirect((stack, 0xfffffffffffffec4, 1), (const, 0xe0, 4)) | (stack, 0xfffffffffffffec4, 1) | (stack, 0xfffffffffffffec4, 1), (const, 0xe0, 4) | inferred |
| 82 | 0x675b30 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0xe0, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0xe0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined1 | local | 0 | 0 | 0 |
| -59 | local_3b | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x675a20\n0x675a50"]
    BB1["Block 1\n0x675a7c\n0x675a94"]
    BB2["Block 2\n0x675a54\n0x675a78"]
    BB3["Block 3\n0x675a98\n0x675aa8"]
    BB4["Block 4\n0x675aac\n0x675aac"]
    BB5["Block 5\n0x675ab0\n0x675ae0"]
    BB6["Block 6\n0x675ae8\n0x675af0"]
    BB7["Block 7\n0x675b04\n0x675b08"]
    BB8["Block 8\n0x675af4\n0x675af4"]
    BB9["Block 9\n0x675af8\n0x675afc"]
    BB10["Block 10\n0x675b0c\n0x675b18"]
    BB11["Block 11\n0x675b1c\n0x675b2c"]
    BB12["Block 12\n0x675b30\n0x675b30"]
    BB13["Block 13\n0x675ae4\n0x675ae4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675a20 | 0x675a50 | 0 | 2 |
| 1 | 0x675a7c | 0x675a94 | 1 | 1 |
| 2 | 0x675a54 | 0x675a78 | 1 | 1 |
| 3 | 0x675a98 | 0x675aa8 | 2 | 2 |
| 4 | 0x675aac | 0x675aac | 1 | 1 |
| 5 | 0x675ab0 | 0x675ae0 | 2 | 1 |
| 6 | 0x675ae8 | 0x675af0 | 2 | 2 |
| 7 | 0x675b04 | 0x675b08 | 1 | 1 |
| 8 | 0x675af4 | 0x675af4 | 1 | 2 |
| 9 | 0x675af8 | 0x675afc | 1 | 2 |
| 10 | 0x675b0c | 0x675b18 | 2 | 2 |
| 11 | 0x675b1c | 0x675b2c | 1 | 0 |
| 12 | 0x675b30 | 0x675b30 | 1 | 0 |
| 13 | 0x675ae4 | 0x675ae4 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x675a20\n0x675a53"]
    BB1["Block 1\n0x675a54\n0x675a73"]
    BB2["Block 2\n0x675a74\n0x675a7b"]
    BB3["Block 3\n0x675a7c\n0x675a93"]
    BB4["Block 4\n0x675a94\n0x675a97"]
    BB5["Block 5\n0x675a98\n0x675aab"]
    BB6["Block 6\n0x675aac\n0x675aaf"]
    BB7["Block 7\n0x675ab0\n0x675ae3"]
    BB8["Block 8\n0x675ae4\n0x675ae7"]
    BB9["Block 9\n0x675ae8\n0x675af3"]
    BB10["Block 10\n0x675af4\n0x675af7"]
    BB11["Block 11\n0x675af8\n0x675aff"]
    BB12["Block 12\n0x675b00\n0x675b03"]
    BB13["Block 13\n0x675b04\n0x675b0b"]
    BB14["Block 14\n0x675b0c\n0x675b1b"]
    BB15["Block 15\n0x675b1c\n0x675b2f"]
    BB16["Block 16\n0x675b30\n0x675b33"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"UNCONDITIONAL JUMP"| BB8
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675a20 | 0x675a53 | 13 |
| 1 | 0x675a54 | 0x675a73 | 8 |
| 2 | 0x675a74 | 0x675a7b | 2 |
| 3 | 0x675a7c | 0x675a93 | 6 |
| 4 | 0x675a94 | 0x675a97 | 1 |
| 5 | 0x675a98 | 0x675aab | 5 |
| 6 | 0x675aac | 0x675aaf | 1 |
| 7 | 0x675ab0 | 0x675ae3 | 13 |
| 8 | 0x675ae4 | 0x675ae7 | 1 |
| 9 | 0x675ae8 | 0x675af3 | 3 |
| 10 | 0x675af4 | 0x675af7 | 1 |
| 11 | 0x675af8 | 0x675aff | 2 |
| 12 | 0x675b00 | 0x675b03 | 1 |
| 13 | 0x675b04 | 0x675b0b | 2 |
| 14 | 0x675b0c | 0x675b1b | 4 |
| 15 | 0x675b1c | 0x675b2f | 5 |
| 16 | 0x675b30 | 0x675b33 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 6 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNumber | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322b60, 8) |
| call_arg | callee: (ram, 0x328840, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    MakeValidSaveName["MakeValidSaveName"]
    MakeValidSaveName_caller["MakeValidSaveName"]
    MakeValidSaveName_caller --> MakeValidSaveName
    None_callee[""]
    MakeValidSaveName -->|"call"| None_callee
    IsCloudSlot_callee["IsCloudSlot"]
    MakeValidSaveName -->|"call"| IsCloudSlot_callee
    GetRockstarID_callee["GetRockstarID"]
    MakeValidSaveName -->|"call"| GetRockstarID_callee
    sprintf_callee["sprintf"]
    MakeValidSaveName -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    MakeValidSaveName -->|"call"| sprintf_callee
    strlen_callee["strlen"]
    MakeValidSaveName -->|"call"| strlen_callee
    strlen_callee["strlen"]
    MakeValidSaveName -->|"call"| strlen_callee
    strcpy_callee["strcpy"]
    MakeValidSaveName -->|"call"| strcpy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    MakeValidSaveName -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeValidSaveName` | `CGenericGameStorage` | `0x324400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x675a34` | No | No |  |
| `IsCloudSlot` | `—` | `0x322b60` | `0x675a4c` | No | Yes | IsCloudSlot |
| `GetRockstarID` | `<EXTERNAL>` | `0x328840` | `0x675a54` | No | Yes | GetRockstarID |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x675a74` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x675a94` | No | Yes | sprintf |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x675aa0` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x675ab4` | No | Yes | strlen |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x675ad8` | No | Yes | strcpy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x675b30` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9432b0` | — | — | DATA | No | Yes |
| `0x32440c` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | COMPUTED_CALL | Yes | Yes |
| `0x87bf00` | — | — | INDIRECTION | No | Yes |
| `0x8dee10` | — | — | DATA | No | Yes |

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

