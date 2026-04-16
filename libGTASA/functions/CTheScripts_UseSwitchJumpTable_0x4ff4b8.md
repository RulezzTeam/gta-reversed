# Function: `UseSwitchJumpTable`

> **Qualified Name:** `CTheScripts::UseSwitchJumpTable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff4b8` |
| **Signature** | `void UseSwitchJumpTable(Int32 * pJumpAddress)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x4ff4b8` .. `0x4ff5ab` |

## Function Metadata

**Comment:**

script11.cpp:190
DWARF DIE: 63bbf3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff4b8
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void UseSwitchJumpTable(Int32 * pJumpAddress)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Int32 * | Int32
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 */

/* script11.cpp:190
   DWARF DIE: 63bbf3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::UseSwitchJumpTable(Int32 *pJumpAddress)

{
  uint uVar1;
  Int32 *pIVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  
                    /* Unresolved local var: Bool8 bFound@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: UInt8 Lowest@[???]
                       Unresolved local var: UInt8 Highest@[???]
                       Unresolved local var: UInt8 CurrentCheckIndex@[???] */
  *pJumpAddress = 0;
  uVar1 = 0;
  uVar3 = NumberOfEntriesInSwitchTable + 0xff;
  uVar4 = uVar3 & 0xff;
  if (1 < uVar4) {
    do {
      uVar4 = uVar4 >> 1;
      uVar5 = (ulong)uVar4;
      if (ValueToCheckInSwitchStatement == SwitchJumpTable[uVar5].Value) goto LAB_004ff570;
      if (ValueToCheckInSwitchStatement < SwitchJumpTable[uVar5].Value) {
        uVar3 = uVar4;
        uVar4 = uVar1;
      }
      uVar1 = uVar4;
      uVar4 = (uVar3 & 0xff) + uVar1;
    } while (1 < (int)((uVar3 & 0xff) - uVar1));
  }
  uVar5 = (ulong)(uVar3 & 0xff);
  if (ValueToCheckInSwitchStatement == SwitchJumpTable[uVar5].Value) {
LAB_004ff570:
    pIVar2 = &SwitchJumpTable[uVar5].Address;
  }
  else {
    pIVar2 = &SwitchJumpTable[uVar1].Address;
    if (ValueToCheckInSwitchStatement != SwitchJumpTable[uVar1].Value) {
      pIVar2 = &SwitchDefaultAddress;
    }
  }
                    /* Begin: inline void ReinitialiseSwitchStatementData(void) */
  *pJumpAddress = *pIVar2;
  NumberOfEntriesStillToReadForSwitch = 0;
  ValueToCheckInSwitchStatement = 0;
  SwitchDefaultExists = '\0';
  SwitchDefaultAddress = 0;
  NumberOfEntriesInSwitchTable = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff4b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x4ff4b8` | **INDIRECT** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4ff4b8` | **INDIRECT** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2), (const, 0x2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4ff4c4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x4ff4cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Integer addition |
| 5 | `0x4ff4cc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xafff50, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4ff4d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 7 | `0x4ff4dc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 8 | `0x4ff4e0` | **CBRANCH** | `` | `(ram, 0x4ff524, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4ff4f0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x4ff4f0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4ff4f0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000014, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4ff4f0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x3b200, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4ff4f0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x23d00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4ff4f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 15 | `0x4ff4f8` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xafff54, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4ff4f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000025, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4ff4f8` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4ff4fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafff44, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 19 | `0x4ff500` | **CBRANCH** | `` | `(ram, 0x4ff56c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4ff504` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(ram, 0xafff44, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 21 | `0x4ff504` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3f00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4ff504` | **COPY** | `(unique, 0x100000bd, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 23 | `0x4ff504` | **COPY** | `(unique, 0x100000dd, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 24 | `0x4ff508` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4ff508` | **MULTIEQUAL** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4ff508` | **COPY** | `(unique, 0x100000c1, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 27 | `0x4ff508` | **COPY** | `(unique, 0x100000e1, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 28 | `0x4ff508` | **COPY** | `(unique, 0x10000014, 4)` | `(unique, 0x100000e5, 4)` | Direct copy/assignment of a value |
| 29 | `0x4ff50c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 30 | `0x4ff514` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x24300, 4), (unique, 0x10000014, 4)` | Integer subtraction |
| 31 | `0x4ff51c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x10000014, 4)` | Integer addition |
| 32 | `0x4ff520` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x100000e9, 4)` | Signed integer less-than (<) |
| 33 | `0x4ff520` | **CBRANCH** | `` | `(ram, 0x4ff4f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4ff520` | **CAST** | `(unique, 0x100000e9, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 35 | `0x4ff524` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x10000014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4ff524` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4ff530` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 38 | `0x4ff530` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x4ff538` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 40 | `0x4ff538` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xafff54, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4ff538` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002d, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4ff538` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4ff53c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafff44, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 44 | `0x4ff540` | **CBRANCH** | `` | `(ram, 0x4ff54c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4ff54c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x4ff54c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x4ff550` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xafff54, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ff550` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000035, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4ff554` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 50 | `0x4ff554` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xafff54, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4ff554` | **PTRADD** | `(unique, 0x10000085, 8)` | `(unique, 0x1000003d, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4ff554` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10000085, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4ff554` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4ff55c` | **PTRSUB** | `(register, 0x4068, 8)` | `(const, 0x0, 8), (const, 0xafff4c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4ff560` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafff44, 4), (unique, 0x49300, 4)` | Integer inequality comparison (!=) |
| 56 | `0x4ff564` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4ff564` | **COPY** | `(unique, 0x100000cd, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 58 | `0x4ff564` | **COPY** | `(unique, 0x100000d5, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 59 | `0x4ff570` | **MULTIEQUAL** | `(unique, 0x1000001d, 8)` | `(register, 0x4070, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4ff570` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xafff54, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4ff570` | **PTRADD** | `(unique, 0x10000095, 8)` | `(unique, 0x1000004d, 8), (unique, 0x1000001d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4ff570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000095, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4ff570` | **COPY** | `(unique, 0x100000c5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x4ff574` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100000c5, 8), (unique, 0x100000cd, 8), (unique, 0x100000d5...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4ff580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 66 | `0x4ff590` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 67 | `0x4ff594` | **COPY** | `(ram, 0xafff42, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 68 | `0x4ff598` | **COPY** | `(ram, 0xafff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x4ff59c` | **COPY** | `(ram, 0xafff48, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x4ff5a0` | **COPY** | `(ram, 0xafff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x4ff5a4` | **COPY** | `(ram, 0xafff50, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 72 | `0x4ff5a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x4ff5a8` | **COPY** | `(ram, 0xafff42, 2)` | `(ram, 0xafff42, 2)` | Direct copy/assignment of a value |
| 74 | `0x4ff5a8` | **COPY** | `(ram, 0xafff44, 4)` | `(ram, 0xafff44, 4)` | Direct copy/assignment of a value |
| 75 | `0x4ff5a8` | **COPY** | `(ram, 0xafff48, 1)` | `(ram, 0xafff48, 1)` | Direct copy/assignment of a value |
| 76 | `0x4ff5a8` | **COPY** | `(ram, 0xafff4c, 4)` | `(ram, 0xafff4c, 4)` | Direct copy/assignment of a value |
| 77 | `0x4ff5a8` | **COPY** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pJumpAddress | (register, 0x4000, 8) | ? | — | 2 | 156 | 154 |
| uVar5 | (unique, 0x1000001d, 8) | ? | — | 460 | 490 | 30 |
| uVar5 | (register, 0x4058, 8) | ? | — | 108 | 484 | 376 |
| uVar5 | (register, 0x4070, 8) | ? | — | 42 | 483 | 441 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 14 | 435 | 421 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 74 | 435 | 361 |
| uVar3 | (unique, 0x100000bd, 4) | ? | — | 299 | 497 | 198 |
| uVar3 | (unique, 0x100000c1, 4) | ? | — | 299 | 498 | 199 |
| uVar3 | (register, 0x4058, 4) | ? | — | 435 | 497 | 62 |
| uVar3 | (register, 0x4058, 4) | ? | — | 107 | 434 | 327 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 93 | 438 | 345 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 21 | 438 | 417 |
| uVar4 | (unique, 0x50c00, 4) | ? | — | 41 | 502 | 461 |
| uVar4 | (unique, 0x100000dd, 4) | ? | — | 453 | 502 | 49 |
| uVar4 | (unique, 0x100000e1, 4) | ? | — | 453 | 503 | 50 |
| uVar4 | (unique, 0x100000e5, 4) | ? | — | 453 | 504 | 51 |
| uVar4 | (register, 0x4070, 4) | ? | — | 41 | 438 | 397 |
| uVar1 | (unique, 0x10000014, 4) | ? | — | 78 | 504 | 426 |
| uVar1 | (register, 0x4050, 4) | ? | — | 431 | 503 | 72 |
| uVar1 | (register, 0x4050, 4) | ? | — | 430 | 496 | 66 |
| uVar1 | (register, 0x4050, 4) | ? | — | 429 | 431 | 2 |
| pIVar2 | (unique, 0x100000c5, 8) | ? | — | 369 | 499 | 130 |
| pIVar2 | (unique, 0x100000cd, 8) | ? | — | 369 | 500 | 131 |
| pIVar2 | (unique, 0x100000d5, 8) | ? | — | 369 | 501 | 132 |
| pIVar2 | (register, 0x4050, 8) | ? | — | 147 | 369 | 222 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pJumpAddress | Int32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x1000001d, 8) | 0x4ff570 | PTRADD@0x4ff570 |
| uVar3 | (unique, 0x3b200, 4) | 0x4ff508 | MULTIEQUAL@0x4ff4f0, INT_AND@0x4ff50c, MULTIEQUAL@0x4ff524 |
| uVar3 | (register, 0x4058, 4) | 0x4ff4f0 | COPY@0x4ff504 |
| uVar3 | (register, 0x4058, 4) | 0x4ff524 | INT_AND@0x4ff530 |
| uVar4 | (unique, 0x100000e5, 4) | 0x4ff508 | COPY@0x4ff508 |
| uVar4 | (register, 0x4070, 4) | 0x4ff4f0 | INT_RIGHT@0x4ff4f0 |
| uVar1 | (register, 0x4050, 4) | 0x4ff4f0 | COPY@0x4ff508 |
| uVar1 | (register, 0x4050, 4) | 0x4ff524 | INT_ZEXT@0x4ff54c, INT_ZEXT@0x4ff54c |
| pIVar2 | (register, 0x4050, 8) | 0x4ff574 | LOAD@0x4ff580 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 64

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff4b8 | — |
| block_1 | BlockNode | B1 | 0x4ff4f0 | — |
| block_2 | BlockNode | B2 | 0x4ff504 | — |
| block_3 | BlockNode | B3 | 0x4ff504 | — |
| block_4 | BlockNode | B4 | 0x4ff508 | — |
| block_5 | BlockNode | B5 | 0x4ff524 | — |
| block_6 | BlockNode | B6 | 0x4ff54c | — |
| block_7 | BlockNode | B7 | 0x4ff564 | — |
| block_8 | BlockNode | B8 | 0x4ff570 | — |
| block_9 | BlockNode | B9 | 0x4ff574 | — |
| stmt_0 | StmtNode | store | 0x4ff4b8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff4b8 | 1 |
| expr_3 | ExprNode | (ram, 0xafff44, 4) (ram, 0xafff44, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff4b8 | 2 |
| expr_5 | ExprNode | (ram, 0xafff50, 2) (ram, 0xafff50, 2), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff4c4 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ff4cc | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0xff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ff4cc | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (ram, 0xafff50, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ff4d8 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff4dc | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x24300, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4ff4e0 | 8 |
| expr_17 | ExprNode | None (ram, 0x4ff524, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ff4f0 | 9 |
| expr_19 | ExprNode | (unique, 0x50c00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ff4f0 | 10 |
| expr_21 | ExprNode | (register, 0x4070, 8) (unique, 0x50c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ff4f0 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 4) (unique, 0x10000014, 4), (register, 0x4050, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ff4f0 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 4) (unique, 0x3b200, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ff4f0 | 13 |
| expr_27 | ExprNode | (register, 0x4070, 4) (unique, 0x23d00, 4), (unique, 0x24300, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4ff4f8 | 14 |
| expr_29 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ff4f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xafff54, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ff4f8 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000025, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x4ff4f8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a5, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ff4fc | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xafff44, 4), (unique, 0x49a00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4ff500 | 19 |
| expr_39 | ExprNode | None (ram, 0x4ff56c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ff504 | 20 |
| expr_41 | ExprNode | (unique, 0x3f00, 1) (ram, 0xafff44, 4), (unique, 0x49a00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4ff504 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (unique, 0x3f00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ff504 | 22 |
| expr_45 | ExprNode | (unique, 0x100000bd, 4) (register, 0x4058, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ff504 | 23 |
| expr_47 | ExprNode | (unique, 0x100000dd, 4) (unique, 0x50c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ff508 | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000bd, 4), (unique, 0x100000c1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ff508 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e5, 4) (unique, 0x100000dd, 4), (unique, 0x100000e1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ff508 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c1, 4) (unique, 0x50c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ff508 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e1, 4) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ff508 | 28 |
| expr_57 | ExprNode | (unique, 0x10000014, 4) (unique, 0x100000e5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ff50c | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ff514 | 30 |
| expr_61 | ExprNode | (unique, 0x79a00, 4) (unique, 0x24300, 4), (unique, 0x10000014, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ff51c | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (unique, 0x10000014, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ff520 | 32 |
| expr_65 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x100000e9, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4ff520 | 33 |
| expr_67 | ExprNode | None (ram, 0x4ff4f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ff520 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e9, 4) (unique, 0x79a00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ff524 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x10000014, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ff524 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 4) (unique, 0x22f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ff530 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ff530 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_78 | StmtNode | load | 0x4ff538 | 39 |
| expr_79 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ff538 | 40 |
| expr_81 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xafff54, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ff538 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002d, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x4ff538 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ff53c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (ram, 0xafff44, 4), (unique, 0x49a00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4ff540 | 44 |
| expr_89 | ExprNode | None (ram, 0x4ff54c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ff54c | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ff54c | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ff550 | 47 |
| expr_95 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xafff54, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ff550 | 48 |
| expr_97 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000035, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_98 | StmtNode | load | 0x4ff554 | 49 |
| expr_99 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ff554 | 50 |
| expr_101 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xafff54, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ff554 | 51 |
| expr_103 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000003d, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x4ff554 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (unique, 0x10000085, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ff554 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ff55c | 54 |
| expr_109 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8), (const, 0xafff4c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ff560 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (ram, 0xafff44, 4), (unique, 0x49300, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4ff564 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ff564 | 57 |
| expr_115 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4050, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ff564 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4068, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ff570 | 59 |
| expr_119 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4070, 8), (register, 0x4058, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ff570 | 60 |
| expr_121 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xafff54, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ff570 | 61 |
| expr_123 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000004d, 8), (unique, 0x1000001d, 8), (co... | — | — |
| stmt_124 | StmtNode | assignment | 0x4ff570 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000095, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ff570 | 63 |
| expr_127 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ff574 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (unique, 0x100000c5, 8), (unique, 0x100000cd, 8), (uniq... | — | — |
| stmt_130 | StmtNode | load | 0x4ff580 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_132 | StmtNode | store | 0x4ff590 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ff594 | 67 |
| expr_135 | ExprNode | (ram, 0xafff42, 2) (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ff598 | 68 |
| expr_137 | ExprNode | (ram, 0xafff44, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ff59c | 69 |
| expr_139 | ExprNode | (ram, 0xafff48, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ff5a0 | 70 |
| expr_141 | ExprNode | (ram, 0xafff4c, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ff5a4 | 71 |
| expr_143 | ExprNode | (ram, 0xafff50, 2) (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | return | 0x4ff5a8 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ff5a8 | 73 |
| expr_147 | ExprNode | (ram, 0xafff42, 2) (ram, 0xafff42, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ff5a8 | 74 |
| expr_149 | ExprNode | (ram, 0xafff44, 4) (ram, 0xafff44, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ff5a8 | 75 |
| expr_151 | ExprNode | (ram, 0xafff48, 1) (ram, 0xafff48, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ff5a8 | 76 |
| expr_153 | ExprNode | (ram, 0xafff4c, 4) (ram, 0xafff4c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ff5a8 | 77 |
| expr_155 | ExprNode | (ram, 0xafff50, 2) (ram, 0xafff50, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff4b8 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 1 | 0x4ff4b8 | (ram, 0xafff44, 4) = indirect((ram, 0xafff44, 4), (const, 0x2, 4)) | (ram, 0xafff44, 4) | (ram, 0xafff44, 4), (const, 0x2, 4) | inferred |
| 2 | 0x4ff4b8 | (ram, 0xafff50, 2) = indirect((ram, 0xafff50, 2), (const, 0x2, 4)) | (ram, 0xafff50, 2) | (ram, 0xafff50, 2), (const, 0x2, 4) | inferred |
| 3 | 0x4ff4c4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x4ff4cc | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0xff, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0xff, 4) | exact |
| 5 | 0x4ff4cc | (register, 0x4048, 4) = int_zext((ram, 0xafff50, 2)) | (register, 0x4048, 4) | (ram, 0xafff50, 2) | inferred |
| 6 | 0x4ff4d8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 7 | 0x4ff4dc | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x24300, 4) | inferred |
| 8 | 0x4ff4e0 | if ((register, 0x105, 1)) goto (ram, 0x4ff524, 1) |  | (ram, 0x4ff524, 1), (register, 0x105, 1) | inferred |
| 9 | 0x4ff4f0 | (unique, 0x50c00, 4) = int_right((register, 0x4070, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | inferred |
| 10 | 0x4ff4f0 | (register, 0x4070, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4070, 8) | (unique, 0x50c00, 4) | inferred |
| 11 | 0x4ff4f0 | (register, 0x4050, 4) = phi((unique, 0x10000014, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x10000014, 4), (register, 0x4050, 4) | inferred |
| 12 | 0x4ff4f0 | (register, 0x4058, 4) = phi((unique, 0x3b200, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (unique, 0x3b200, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x4ff4f0 | (register, 0x4070, 4) = phi((unique, 0x23d00, 4), (unique, 0x24300, 4)) | (register, 0x4070, 4) | (unique, 0x23d00, 4), (unique, 0x24300, 4) | inferred |
| 14 | 0x4ff4f8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 15 | 0x4ff4f8 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xafff54, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xafff54, 8) | inferred |
| 16 | 0x4ff4f8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000025, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4ff4f8 | (unique, 0x100000a5, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4ff4fc | (register, 0x108, 1) = int_equal((ram, 0xafff44, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (ram, 0xafff44, 4), (unique, 0x49a00, 4) | inferred |
| 19 | 0x4ff500 | if ((register, 0x108, 1)) goto (ram, 0x4ff56c, 1) |  | (ram, 0x4ff56c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4ff504 | (unique, 0x3f00, 1) = int_sless((ram, 0xafff44, 4), (unique, 0x49a00, 4)) | (unique, 0x3f00, 1) | (ram, 0xafff44, 4), (unique, 0x49a00, 4) | inferred |
| 21 | 0x4ff504 | if ((unique, 0x3f00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3f00, 1) | inferred |
| 22 | 0x4ff504 | (unique, 0x100000bd, 4) = copy((register, 0x4058, 4)) | (unique, 0x100000bd, 4) | (register, 0x4058, 4) | inferred |
| 23 | 0x4ff504 | (unique, 0x100000dd, 4) = copy((unique, 0x50c00, 4)) | (unique, 0x100000dd, 4) | (unique, 0x50c00, 4) | inferred |
| 24 | 0x4ff508 | (unique, 0x3b200, 4) = phi((unique, 0x100000bd, 4), (unique, 0x100000c1, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000bd, 4), (unique, 0x100000c1, 4) | inferred |
| 25 | 0x4ff508 | (unique, 0x100000e5, 4) = phi((unique, 0x100000dd, 4), (unique, 0x100000e1, 4)) | (unique, 0x100000e5, 4) | (unique, 0x100000dd, 4), (unique, 0x100000e1, 4) | inferred |
| 26 | 0x4ff508 | (unique, 0x100000c1, 4) = copy((unique, 0x50c00, 4)) | (unique, 0x100000c1, 4) | (unique, 0x50c00, 4) | inferred |
| 27 | 0x4ff508 | (unique, 0x100000e1, 4) = copy((register, 0x4050, 4)) | (unique, 0x100000e1, 4) | (register, 0x4050, 4) | inferred |
| 28 | 0x4ff508 | (unique, 0x10000014, 4) = copy((unique, 0x100000e5, 4)) | (unique, 0x10000014, 4) | (unique, 0x100000e5, 4) | inferred |
| 29 | 0x4ff50c | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 30 | 0x4ff514 | (unique, 0x79a00, 4) = (unique, 0x24300, 4) - (unique, 0x10000014, 4) | (unique, 0x79a00, 4) | (unique, 0x24300, 4), (unique, 0x10000014, 4) | exact |
| 31 | 0x4ff51c | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (unique, 0x10000014, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (unique, 0x10000014, 4) | exact |
| 32 | 0x4ff520 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x100000e9, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x100000e9, 4) | inferred |
| 33 | 0x4ff520 | if ((unique, 0x2800, 1)) goto (ram, 0x4ff4f0, 1) |  | (ram, 0x4ff4f0, 1), (unique, 0x2800, 1) | inferred |
| 34 | 0x4ff520 | (unique, 0x100000e9, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100000e9, 4) | (unique, 0x79a00, 4) | inferred |
| 35 | 0x4ff524 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x10000014, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x10000014, 4) | inferred |
| 36 | 0x4ff524 | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 37 | 0x4ff530 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xff, 4) | inferred |
| 38 | 0x4ff530 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 39 | 0x4ff538 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 40 | 0x4ff538 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xafff54, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xafff54, 8) | inferred |
| 41 | 0x4ff538 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002d, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002d, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4ff538 | (unique, 0x100000ad, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4ff53c | (register, 0x108, 1) = int_equal((ram, 0xafff44, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (ram, 0xafff44, 4), (unique, 0x49a00, 4) | inferred |
| 44 | 0x4ff540 | if ((register, 0x108, 1)) goto (ram, 0x4ff54c, 1) |  | (ram, 0x4ff54c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x4ff54c | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 46 | 0x4ff54c | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 47 | 0x4ff550 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xafff54, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xafff54, 8) | inferred |
| 48 | 0x4ff550 | (unique, 0x22800, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000035, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 49 | 0x4ff554 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 50 | 0x4ff554 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xafff54, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xafff54, 8) | inferred |
| 51 | 0x4ff554 | (unique, 0x10000085, 8) = ptradd((unique, 0x1000003d, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000003d, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 52 | 0x4ff554 | (register, 0x4050, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x10000085, 8), (const, 0x4, 8) | inferred |
| 53 | 0x4ff554 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4ff55c | (register, 0x4068, 8) = ptrsub((const, 0x0, 8), (const, 0xafff4c, 8)) | (register, 0x4068, 8) | (const, 0x0, 8), (const, 0xafff4c, 8) | inferred |
| 55 | 0x4ff560 | (register, 0x108, 1) = int_notequal((ram, 0xafff44, 4), (unique, 0x49300, 4)) | (register, 0x108, 1) | (ram, 0xafff44, 4), (unique, 0x49300, 4) | inferred |
| 56 | 0x4ff564 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x4ff564 | (unique, 0x100000cd, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000cd, 8) | (register, 0x4050, 8) | inferred |
| 58 | 0x4ff564 | (unique, 0x100000d5, 8) = copy((register, 0x4068, 8)) | (unique, 0x100000d5, 8) | (register, 0x4068, 8) | inferred |
| 59 | 0x4ff570 | (unique, 0x1000001d, 8) = phi((register, 0x4070, 8), (register, 0x4058, 8)) | (unique, 0x1000001d, 8) | (register, 0x4070, 8), (register, 0x4058, 8) | inferred |
| 60 | 0x4ff570 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xafff54, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xafff54, 8) | inferred |
| 61 | 0x4ff570 | (unique, 0x10000095, 8) = ptradd((unique, 0x1000004d, 8), (unique, 0x1000001d, 8), (const, 0x8, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000004d, 8), (unique, 0x1000001d, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4ff570 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000095, 8), (const, 0x4, 8) | inferred |
| 63 | 0x4ff570 | (unique, 0x100000c5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c5, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x4ff574 | (register, 0x4050, 8) = phi((unique, 0x100000c5, 8), (unique, 0x100000cd, 8), (unique, 0x100000d5, 8)) | (register, 0x4050, 8) | (unique, 0x100000c5, 8), (unique, 0x100000cd, 8), (unique, 0x100000... | inferred |
| 65 | 0x4ff580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 66 | 0x4ff590 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 67 | 0x4ff594 | (ram, 0xafff42, 2) = copy((const, 0x0, 2)) | (ram, 0xafff42, 2) | (const, 0x0, 2) | inferred |
| 68 | 0x4ff598 | (ram, 0xafff44, 4) = copy((const, 0x0, 4)) | (ram, 0xafff44, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x4ff59c | (ram, 0xafff48, 1) = copy((const, 0x0, 1)) | (ram, 0xafff48, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x4ff5a0 | (ram, 0xafff4c, 4) = copy((const, 0x0, 4)) | (ram, 0xafff4c, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x4ff5a4 | (ram, 0xafff50, 2) = copy((const, 0x0, 2)) | (ram, 0xafff50, 2) | (const, 0x0, 2) | inferred |
| 72 | 0x4ff5a8 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x4ff5a8 | (ram, 0xafff42, 2) = copy((ram, 0xafff42, 2)) | (ram, 0xafff42, 2) | (ram, 0xafff42, 2) | inferred |
| 74 | 0x4ff5a8 | (ram, 0xafff44, 4) = copy((ram, 0xafff44, 4)) | (ram, 0xafff44, 4) | (ram, 0xafff44, 4) | inferred |
| 75 | 0x4ff5a8 | (ram, 0xafff48, 1) = copy((ram, 0xafff48, 1)) | (ram, 0xafff48, 1) | (ram, 0xafff48, 1) | inferred |
| 76 | 0x4ff5a8 | (ram, 0xafff4c, 4) = copy((ram, 0xafff4c, 4)) | (ram, 0xafff4c, 4) | (ram, 0xafff4c, 4) | inferred |
| 77 | 0x4ff5a8 | (ram, 0xafff50, 2) = copy((ram, 0xafff50, 2)) | (ram, 0xafff50, 2) | (ram, 0xafff50, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff4b8\n0x4ff4e0"]
    BB1["Block 1\n0x4ff4f0\n0x4ff500"]
    BB2["Block 2\n0x4ff504\n0x4ff504"]
    BB3["Block 3\n0x4ff504\n0x4ff508"]
    BB4["Block 4\n0x4ff508\n0x4ff520"]
    BB5["Block 5\n0x4ff524\n0x4ff540"]
    BB6["Block 6\n0x4ff54c\n0x4ff564"]
    BB7["Block 7\n0x4ff564\n0x4ff564"]
    BB8["Block 8\n0x4ff570\n0x4ff570"]
    BB9["Block 9\n0x4ff574\n0x4ff5a8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff4b8 | 0x4ff4e0 | 0 | 2 |
| 1 | 0x4ff4f0 | 0x4ff500 | 2 | 2 |
| 2 | 0x4ff504 | 0x4ff504 | 1 | 2 |
| 3 | 0x4ff504 | 0x4ff508 | 1 | 1 |
| 4 | 0x4ff508 | 0x4ff520 | 2 | 2 |
| 5 | 0x4ff524 | 0x4ff540 | 2 | 2 |
| 6 | 0x4ff54c | 0x4ff564 | 1 | 2 |
| 7 | 0x4ff564 | 0x4ff564 | 1 | 1 |
| 8 | 0x4ff570 | 0x4ff570 | 2 | 1 |
| 9 | 0x4ff574 | 0x4ff5a8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff4b8\n0x4ff4e3"]
    BB1["Block 1\n0x4ff4e4\n0x4ff4ef"]
    BB2["Block 2\n0x4ff4f0\n0x4ff503"]
    BB3["Block 3\n0x4ff504\n0x4ff523"]
    BB4["Block 4\n0x4ff524\n0x4ff543"]
    BB5["Block 5\n0x4ff544\n0x4ff54b"]
    BB6["Block 6\n0x4ff54c\n0x4ff56b"]
    BB7["Block 7\n0x4ff56c\n0x4ff56f"]
    BB8["Block 8\n0x4ff570\n0x4ff573"]
    BB9["Block 9\n0x4ff574\n0x4ff5ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff4b8 | 0x4ff4e3 | 11 |
| 1 | 0x4ff4e4 | 0x4ff4ef | 3 |
| 2 | 0x4ff4f0 | 0x4ff503 | 5 |
| 3 | 0x4ff504 | 0x4ff523 | 8 |
| 4 | 0x4ff524 | 0x4ff543 | 8 |
| 5 | 0x4ff544 | 0x4ff54b | 2 |
| 6 | 0x4ff54c | 0x4ff56b | 8 |
| 7 | 0x4ff56c | 0x4ff56f | 1 |
| 8 | 0x4ff570 | 0x4ff573 | 1 |
| 9 | 0x4ff574 | 0x4ff5ab | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 5 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pJumpAddress | Int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872c60` | — | — | INDIRECTION | No | Yes |
| `0x8b9410` | — | — | DATA | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

