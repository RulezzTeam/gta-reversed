# Function: `AND_BillingUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41fb34` |
| **Signature** | `void AND_BillingUpdate(bool calledFromApp)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x41fb34` .. `0x41fc2f` |

## Function Metadata

**Comment:**

ANDBilling.cpp:52
DWARF DIE: 23b4af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41fb34
 * Signature: void AND_BillingUpdate(bool calledFromApp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: OS_ApplicationEvent @ 0x329980 | (global)
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: ANDBillingItem * | ANDBillingItem
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* ANDBilling.cpp:52
   DWARF DIE: 23b4af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_BillingUpdate(bool calledFromApp)

{
  ANDBillingItem *pAVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulonglong local_50;
  uint local_48;
  
  if (((!appControlledUpdates) || (calledFromApp)) &&
     (appControlledUpdates = calledFromApp, appUsesBilling == '\x01')) {
    pthread_mutex_lock(billingMutex);
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
    if (0 < numItems) {
      lVar3 = 0;
      lVar4 = 0;
      iVar2 = numItems;
      do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: ANDBillingItem * item@[???] */
        pAVar1 = items;
        if ((&items->hasEvent)[lVar3] != false) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: OS_BillingChangeInfo info@[???] */
          local_48 = *(uint *)((long)&items->eventType + lVar3);
          (&items->hasEvent)[lVar3] = false;
          if (local_48 < 5) {
            (&pAVar1->purchased)[lVar3] = SUB81(0x100000101 >> (((ulong)local_48 & 7) << 3),0);
          }
          local_50 = *(undefined8 *)((long)&pAVar1->id + lVar3);
          OS_ApplicationEvent(OSET_BillingChange,&local_50);
          iVar2 = numItems;
        }
        lVar4 = lVar4 + 1;
        lVar3 = lVar3 + 0x10;
      } while (lVar4 < iVar2);
    }
    pthread_mutex_unlock(billingMutex);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41fb3c` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0x9b4f7c, 1)` | Boolean NOT (logical negation) |
| 1 | `0x41fb3c` | **CBRANCH** | `` | `(ram, 0x41fb44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41fb40` | **CBRANCH** | `` | `(ram, 0x41fc2c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x41fb54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 4 | `0x41fb58` | **CBRANCH** | `` | `(ram, 0x41fc2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x41fb58` | **COPY** | `(unique, 0x10000104, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 6 | `0x41fb5c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x41fb80` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f68, 8)` | Direct function call |
| 8 | `0x41fb80` | **INDIRECT** | `(ram, 0x9b4f7c, 1)` | `(unique, 0x10000104, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41fb80` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41fb80` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41fb80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41fb80` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41fb80` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41fb80` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41fb94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b4f78, 4)` | Signed integer less-than (<) |
| 16 | `0x41fb94` | **CBRANCH** | `` | `(ram, 0x41fc10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x41fba4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x41fba8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x41fbac` | **COPY** | `(unique, 0x100000f7, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 20 | `0x41fbb0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x41fbb0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x41fbb0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000f7, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x41fbb0` | **MULTIEQUAL** | `(ram, 0x9b4f7c, 1)` | `(ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x41fbb0` | **MULTIEQUAL** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x41fbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x41fbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x41fbb0` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x41fbb0` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x41fbb0` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x41fbb0` | **COPY** | `(unique, 0x100000ef, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 31 | `0x41fbb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x41fbb8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(ram, 0x9b4f70, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x41fbb8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007f, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x41fbbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x41fbbc` | **CBRANCH** | `` | `(ram, 0x41fc00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x41fbbc` | **COPY** | `(unique, 0x100000fb, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 37 | `0x41fbc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x41fbc0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(ram, 0x9b4f70, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x41fbc0` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (register, 0x40a8, 8)` | Integer addition |
| 40 | `0x41fbc0` | **CAST** | `(unique, 0x10000105, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 41 | `0x41fbc0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 42 | `0x41fbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x41fbc4` | **INDIRECT** | `(ram, 0x9b4f7c, 1)` | `(ram, 0x9b4f7c, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x41fbc4` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x41fbc4` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x41fbc4` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x41fbc4` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x41fbc4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(ram, 0x9b4f70, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x41fbc4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000af, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x41fbcc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 51 | `0x41fbcc` | **CBRANCH** | `` | `(ram, 0x41fbe4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x41fbd0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x41fbd8` | **INT_LEFT** | `(unique, 0x50700, 8)` | `(unique, 0x1000003f, 8), (const, 0x3, 8)` | Left bit shift |
| 54 | `0x41fbd8` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(const, 0x100000101, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 55 | `0x41fbd8` | **INT_AND** | `(unique, 0x1000003f, 8)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Bitwise AND |
| 56 | `0x41fbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 57 | `0x41fbe0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x41fbe0` | **INDIRECT** | `(ram, 0x9b4f7c, 1)` | `(ram, 0x9b4f7c, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x41fbe0` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x41fbe0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x41fbe0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x41fbe0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x41fbe0` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x41fbe0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cf, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x41fbe4` | **MULTIEQUAL** | `(ram, 0x9b4f7c, 1)` | `(ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x41fbe4` | **MULTIEQUAL** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x41fbe4` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x41fbe4` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x41fbe4` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x41fbe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x41fbe8` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x41fbe8` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (register, 0x40a8, 8)` | Integer addition |
| 73 | `0x41fbe8` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 74 | `0x41fbe8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 75 | `0x41fbf8` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0xb, 4), (register, 0x8, 8)` | Direct function call |
| 76 | `0x41fbf8` | **INDIRECT** | `(ram, 0x9b4f7c, 1)` | `(ram, 0x9b4f7c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x41fbf8` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x41fbf8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x41fbf8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x41fbf8` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x41fbf8` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x41fbf8` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x41fbfc` | **COPY** | `(unique, 0x100000ff, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 84 | `0x41fc00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 85 | `0x41fc00` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000fb, 4), (unique, 0x100000ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x41fc00` | **MULTIEQUAL** | `(ram, 0x9b4f7c, 1)` | `(ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x41fc00` | **MULTIEQUAL** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x41fc00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x41fc00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x41fc00` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x41fc00` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x41fc00` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x41fc04` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 94 | `0x41fc08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Integer addition |
| 95 | `0x41fc0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 96 | `0x41fc0c` | **CBRANCH** | `` | `(ram, 0x41fbb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 97 | `0x41fc10` | **MULTIEQUAL** | `(ram, 0x9b4f7c, 1)` | `(ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x41fc10` | **MULTIEQUAL** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x41fc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x41fc10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x41fc10` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x41fc10` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x41fc10` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x41fc14` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f68, 8)` | Direct function call |
| 105 | `0x41fc14` | **INDIRECT** | `(ram, 0x9b4f7c, 1)` | `(ram, 0x9b4f7c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x41fc14` | **INDIRECT** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x41fc14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x41fc14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x41fc14` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x41fc14` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x41fc14` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x41fc2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x41fc2c` | **COPY** | `(ram, 0x9b4f7c, 1)` | `(ram, 0x9b4f7c, 1)` | Direct copy/assignment of a value |
| 114 | `0x41fc2c` | **MULTIEQUAL** | `(ram, 0x9b4f7c, 1)` | `(ram, 0x9b4f7c, 1), (unique, 0x10000104, 1), (ram, 0x9b4f7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x41fc2c` | **COPY** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1)` | Direct copy/assignment of a value |
| 116 | `0x41fc2c` | **MULTIEQUAL** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x41fc2c` | **COPY** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |
| 118 | `0x41fc2c` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x41fc2c` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 120 | `0x41fc2c` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x41fc2c` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 122 | `0x41fc2c` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (register, 0x4040, 8) | ? | — | 151 | 550 | 399 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 549 | 549 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 549 | 554 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 552 | 554 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 550 | 552 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 552 | 554 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 551 | 553 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 551 | 551 | 0 |
| local_48 | (unique, 0x48f00, 4) | ? | — | 112 | 557 | 445 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 556 | 556 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 556 | 561 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 559 | 561 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 557 | 559 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 559 | 561 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 558 | 560 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 558 | 558 | 0 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 183 | 495 | 312 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 183 | 675 | 492 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 93 | 495 | 402 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 164 | 498 | 334 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 164 | 498 | 334 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 94 | 498 | 404 |
| pAVar1 | (unique, 0x100000ef, 8) | ? | — | 672 | 676 | 4 |
| calledFromApp | (register, 0x4000, 1) | ? | — | 10 | 681 | 671 |
| iVar2 | (unique, 0x100000f7, 4) | ? | — | 515 | 677 | 162 |
| iVar2 | (unique, 0x100000fb, 4) | ? | — | 516 | 678 | 162 |
| iVar2 | (unique, 0x100000ff, 4) | ? | — | 516 | 679 | 163 |
| iVar2 | (register, 0x4040, 4) | ? | — | 515 | 678 | 163 |
| iVar2 | (register, 0x4040, 4) | ? | — | 168 | 516 | 348 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| calledFromApp | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x41fbb0 | MULTIEQUAL@0x41fc00 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x41fc00 | MULTIEQUAL@0x41fbb0, MULTIEQUAL@0x41fc10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x41fc10 | INDIRECT@0x41fc14 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x41fbb0 | MULTIEQUAL@0x41fc00 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x41fc00 | MULTIEQUAL@0x41fbb0, MULTIEQUAL@0x41fc10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x41fc10 | INDIRECT@0x41fc14 |
| lVar3 | (register, 0x40a8, 8) | 0x41fbb0 | PTRADD@0x41fbb8, INT_ADD@0x41fbc0, PTRADD@0x41fbc4, PTRADD@0x41fbe0, INT_ADD@0x41fbe8, ... |
| lVar4 | (register, 0x40b0, 8) | 0x41fbb0 | INT_ADD@0x41fc00 |
| iVar2 | (register, 0x4040, 4) | 0x41fbb0 | COPY@0x41fbbc |
| iVar2 | (register, 0x4040, 4) | 0x41fc00 | MULTIEQUAL@0x41fbb0, INT_SEXT@0x41fc04 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 68

## Decompiler AST

Nodes: 259 | Edges: 258

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41fb34 | — |
| block_1 | BlockNode | B1 | 0x41fb40 | — |
| block_2 | BlockNode | B2 | 0x41fb44 | — |
| block_3 | BlockNode | B3 | 0x41fb5c | — |
| block_4 | BlockNode | B4 | 0x41fb98 | — |
| block_5 | BlockNode | B5 | 0x41fbb0 | — |
| block_6 | BlockNode | B6 | 0x41fbc0 | — |
| block_7 | BlockNode | B7 | 0x41fbd0 | — |
| block_8 | BlockNode | B8 | 0x41fbe4 | — |
| block_9 | BlockNode | B9 | 0x41fc00 | — |
| block_10 | BlockNode | B10 | 0x41fc10 | — |
| block_11 | BlockNode | B11 | 0x41fc2c | — |
| stmt_0 | StmtNode | assignment | 0x41fb3c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4f7c, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x41fb3c | 1 |
| expr_3 | ExprNode | None (ram, 0x41fb44, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x41fb40 | 2 |
| expr_5 | ExprNode | None (ram, 0x41fc2c, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x41fb54 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0x9b4f7d, 1), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x41fb58 | 4 |
| expr_9 | ExprNode | None (ram, 0x41fc2c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x41fb58 | 5 |
| expr_11 | ExprNode | (unique, 0x10000104, 1) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x41fb5c | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x41fb80 | 7 |
| expr_15 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41fb80 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4f7c, 1) (unique, 0x10000104, 1), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41fb80 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41fb80 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41fb80 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41fb80 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41fb80 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41fb80 | 14 |
| expr_29 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41fb94 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x41fb94 | 16 |
| expr_33 | ExprNode | None (ram, 0x41fc10, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x41fba4 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41fba8 | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x41fbac | 19 |
| expr_39 | ExprNode | (unique, 0x100000f7, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41fbb0 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41fbb0 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41fbb0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (unique, 0x100000f7, 4), (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41fbb0 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4f7c, 1) (ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x41fbb0 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x41fbb0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x41fbb0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x41fbb0 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41fbb0 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41fbb0 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41fbb0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ef, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_62 | StmtNode | load | 0x41fbb8 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41fbb8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007f, 8) (ram, 0x9b4f70, 8), (const, 0x9, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x41fbb8 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007f, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x41fbbc | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x41fbbc | 35 |
| expr_71 | ExprNode | None (ram, 0x41fc00, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x41fbbc | 36 |
| expr_73 | ExprNode | (unique, 0x100000fb, 4) (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | load | 0x41fbc0 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x41fbc0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000097, 8) (ram, 0x9b4f70, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x41fbc0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (register, 0x40a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x41fbc0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000097, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x41fbc0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_84 | StmtNode | store | 0x41fbc4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x41fbc4 | 43 |
| expr_87 | ExprNode | (ram, 0x9b4f7c, 1) (ram, 0x9b4f7c, 1), (const, 0x75, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x41fbc4 | 44 |
| expr_89 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x75, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41fbc4 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x75, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x41fbc4 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x75, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41fbc4 | 47 |
| expr_95 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x75, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41fbc4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000af, 8) (ram, 0x9b4f70, 8), (const, 0x9, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x41fbc4 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000af, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x41fbcc | 50 |
| expr_101 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x41fbcc | 51 |
| expr_103 | ExprNode | None (ram, 0x41fbe4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x41fbd0 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41fbd8 | 53 |
| expr_107 | ExprNode | (unique, 0x50700, 8) (unique, 0x1000003f, 8), (const, 0x3, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x41fbd8 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (const, 0x100000101, 8), (unique, 0x50700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x41fbd8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4050, 8), (const, 0x7, 8) | — | — |
| stmt_112 | StmtNode | store | 0x41fbe0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x41fbe0 | 57 |
| expr_115 | ExprNode | (unique, 0x74700, 1) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41fbe0 | 58 |
| expr_117 | ExprNode | (ram, 0x9b4f7c, 1) (ram, 0x9b4f7c, 1), (const, 0x90, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x41fbe0 | 59 |
| expr_119 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x90, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x41fbe0 | 60 |
| expr_121 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x90, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x41fbe0 | 61 |
| expr_123 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x90, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41fbe0 | 62 |
| expr_125 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x90, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41fbe0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000ef, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x41fbe0 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cf, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x41fbe4 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4f7c, 1) (ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x41fbe4 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x41fbe4 | 67 |
| expr_135 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x41fbe4 | 68 |
| expr_137 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x41fbe4 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_140 | StmtNode | load | 0x41fbe8 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x41fbe8 | 71 |
| expr_143 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x41fbe8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (register, 0x40a8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x41fbe8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000df, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x41fbe8 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_150 | StmtNode | call | 0x41fbf8 | 75 |
| expr_151 | ExprNode | None (ram, 0x329980, 8), (const, 0xb, 4), (register, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x41fbf8 | 76 |
| expr_153 | ExprNode | (ram, 0x9b4f7c, 1) (ram, 0x9b4f7c, 1), (const, 0x9d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x41fbf8 | 77 |
| expr_155 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0x9d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x41fbf8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (const, 0x9d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x41fbf8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x9d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x41fbf8 | 80 |
| expr_161 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x9d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x41fbf8 | 81 |
| expr_163 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x9d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x41fbf8 | 82 |
| expr_165 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x9d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x41fbfc | 83 |
| expr_167 | ExprNode | (unique, 0x100000ff, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x41fc00 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x41fc00 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (unique, 0x100000fb, 4), (unique, 0x100000ff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x41fc00 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4f7c, 1) (ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x41fc00 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x41fc00 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x41fc00 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x41fc00 | 90 |
| expr_181 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x41fc00 | 91 |
| expr_183 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x41fc00 | 92 |
| expr_185 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x41fc04 | 93 |
| expr_187 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x41fc08 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x41fc0c | 95 |
| expr_191 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x41fc0c | 96 |
| expr_193 | ExprNode | None (ram, 0x41fbb0, 1), (unique, 0x2400, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x41fc10 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4f7c, 1) (ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x41fc10 | 98 |
| expr_197 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x41fc10 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x41fc10 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x41fc10 | 101 |
| expr_203 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x41fc10 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x41fc10 | 103 |
| expr_207 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_208 | StmtNode | call | 0x41fc14 | 104 |
| expr_209 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x41fc14 | 105 |
| expr_211 | ExprNode | (ram, 0x9b4f7c, 1) (ram, 0x9b4f7c, 1), (const, 0xc0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x41fc14 | 106 |
| expr_213 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (const, 0xc0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x41fc14 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x41fc14 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x41fc14 | 109 |
| expr_219 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0xc0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41fc14 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0xc0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x41fc14 | 111 |
| expr_223 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0xc0, 4) | — | — |
| stmt_224 | StmtNode | return | 0x41fc2c | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x41fc2c | 113 |
| expr_227 | ExprNode | (ram, 0x9b4f7c, 1) (ram, 0x9b4f7c, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x41fc2c | 114 |
| expr_229 | ExprNode | (ram, 0x9b4f7c, 1) (ram, 0x9b4f7c, 1), (unique, 0x10000104, 1), (ram, 0x9b4f7... | — | — |
| stmt_230 | StmtNode | assignment | 0x41fc2c | 115 |
| expr_231 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x41fc2c | 116 |
| expr_233 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x41fc2c | 117 |
| expr_235 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x41fc2c | 118 |
| expr_237 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x41fc2c | 119 |
| expr_239 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x41fc2c | 120 |
| expr_241 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x41fc2c | 121 |
| expr_243 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x41fc2c | 122 |
| expr_245 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41fb3c | (unique, 0x31500, 1) = bool_negate((ram, 0x9b4f7c, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4f7c, 1) | inferred |
| 1 | 0x41fb3c | if ((unique, 0x31500, 1)) goto (ram, 0x41fb44, 1) |  | (ram, 0x41fb44, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x41fb40 | if ((register, 0x4000, 1)) goto (ram, 0x41fc2c, 1) |  | (ram, 0x41fc2c, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x41fb54 | (register, 0x108, 1) = int_equal((ram, 0x9b4f7d, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4f7d, 1), (const, 0x1, 1) | inferred |
| 4 | 0x41fb58 | if ((register, 0x108, 1)) goto (ram, 0x41fc2c, 1) |  | (ram, 0x41fc2c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x41fb58 | (unique, 0x10000104, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000104, 1) | (register, 0x4000, 1) | inferred |
| 6 | 0x41fb5c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 7 | 0x41fb80 | (ram, 0x326d00, 8)((ram, 0x9b4f68, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f68, 8) | inferred |
| 8 | 0x41fb80 | (ram, 0x9b4f7c, 1) = indirect((unique, 0x10000104, 1), (const, 0x46, 4)) | (ram, 0x9b4f7c, 1) | (unique, 0x10000104, 1), (const, 0x46, 4) | inferred |
| 9 | 0x41fb80 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x46, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x46, 4) | inferred |
| 10 | 0x41fb80 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x46, 4) | inferred |
| 11 | 0x41fb80 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x46, 4) | inferred |
| 12 | 0x41fb80 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x46, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x46, 4) | inferred |
| 13 | 0x41fb80 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x46, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x46, 4) | inferred |
| 14 | 0x41fb80 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x46, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x46, 4) | inferred |
| 15 | 0x41fb94 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b4f78, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b4f78, 4) | inferred |
| 16 | 0x41fb94 | if ((unique, 0x2400, 1)) goto (ram, 0x41fc10, 1) |  | (ram, 0x41fc10, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x41fba4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x41fba8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x41fbac | (unique, 0x100000f7, 4) = copy((ram, 0x9b4f78, 4)) | (unique, 0x100000f7, 4) | (ram, 0x9b4f78, 4) | inferred |
| 20 | 0x41fbb0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x41fbb0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x41fbb0 | (register, 0x4040, 4) = phi((unique, 0x100000f7, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x100000f7, 4), (register, 0x4040, 4) | inferred |
| 23 | 0x41fbb0 | (ram, 0x9b4f7c, 1) = phi((ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1)) | (ram, 0x9b4f7c, 1) | (ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1) | inferred |
| 24 | 0x41fbb0 | (ram, 0x9b4f7d, 1) = phi((ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | inferred |
| 25 | 0x41fbb0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 26 | 0x41fbb0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 27 | 0x41fbb0 | (ram, 0x9b4f68, 8) = phi((ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | inferred |
| 28 | 0x41fbb0 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 29 | 0x41fbb0 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 30 | 0x41fbb0 | (unique, 0x100000ef, 8) = copy((ram, 0x9b4f70, 8)) | (unique, 0x100000ef, 8) | (ram, 0x9b4f70, 8) | inferred |
| 31 | 0x41fbb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x41fbb8 | (unique, 0x1000007f, 8) = ptrsub((ram, 0x9b4f70, 8), (const, 0x9, 8)) | (unique, 0x1000007f, 8) | (ram, 0x9b4f70, 8), (const, 0x9, 8) | inferred |
| 33 | 0x41fbb8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000007f, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007f, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 34 | 0x41fbbc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x41fbbc | if ((unique, 0x31500, 1)) goto (ram, 0x41fc00, 1) |  | (ram, 0x41fc00, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x41fbbc | (unique, 0x100000fb, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000fb, 4) | (register, 0x4040, 4) | inferred |
| 37 | 0x41fbc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x41fbc0 | (unique, 0x10000097, 8) = ptrsub((ram, 0x9b4f70, 8), (const, 0xc, 8)) | (unique, 0x10000097, 8) | (ram, 0x9b4f70, 8), (const, 0xc, 8) | inferred |
| 39 | 0x41fbc0 | (unique, 0x1000010d, 8) = (unique, 0x10000105, 8) + (register, 0x40a8, 8) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (register, 0x40a8, 8) | exact |
| 40 | 0x41fbc0 | (unique, 0x10000105, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000097, 8) | inferred |
| 41 | 0x41fbc0 | (unique, 0xc000, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010d, 8) | inferred |
| 42 | 0x41fbc4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 43 | 0x41fbc4 | (ram, 0x9b4f7c, 1) = indirect((ram, 0x9b4f7c, 1), (const, 0x75, 4)) | (ram, 0x9b4f7c, 1) | (ram, 0x9b4f7c, 1), (const, 0x75, 4) | inferred |
| 44 | 0x41fbc4 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x75, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x75, 4) | inferred |
| 45 | 0x41fbc4 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x75, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x75, 4) | inferred |
| 46 | 0x41fbc4 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x75, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x75, 4) | inferred |
| 47 | 0x41fbc4 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x75, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x75, 4) | inferred |
| 48 | 0x41fbc4 | (unique, 0x100000af, 8) = ptrsub((ram, 0x9b4f70, 8), (const, 0x9, 8)) | (unique, 0x100000af, 8) | (ram, 0x9b4f70, 8), (const, 0x9, 8) | inferred |
| 49 | 0x41fbc4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000af, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000af, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 50 | 0x41fbcc | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 51 | 0x41fbcc | if ((unique, 0x1d00, 1)) goto (ram, 0x41fbe4, 1) |  | (ram, 0x41fbe4, 1), (unique, 0x1d00, 1) | inferred |
| 52 | 0x41fbd0 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x41fbd8 | (unique, 0x50700, 8) = int_left((unique, 0x1000003f, 8), (const, 0x3, 8)) | (unique, 0x50700, 8) | (unique, 0x1000003f, 8), (const, 0x3, 8) | inferred |
| 54 | 0x41fbd8 | (register, 0x4050, 8) = int_right((const, 0x100000101, 8), (unique, 0x50700, 8)) | (register, 0x4050, 8) | (const, 0x100000101, 8), (unique, 0x50700, 8) | inferred |
| 55 | 0x41fbd8 | (unique, 0x1000003f, 8) = int_and((register, 0x4050, 8), (const, 0x7, 8)) | (unique, 0x1000003f, 8) | (register, 0x4050, 8), (const, 0x7, 8) | inferred |
| 56 | 0x41fbe0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 57 | 0x41fbe0 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 58 | 0x41fbe0 | (ram, 0x9b4f7c, 1) = indirect((ram, 0x9b4f7c, 1), (const, 0x90, 4)) | (ram, 0x9b4f7c, 1) | (ram, 0x9b4f7c, 1), (const, 0x90, 4) | inferred |
| 59 | 0x41fbe0 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x90, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x90, 4) | inferred |
| 60 | 0x41fbe0 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x90, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x90, 4) | inferred |
| 61 | 0x41fbe0 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x90, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x90, 4) | inferred |
| 62 | 0x41fbe0 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x90, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x90, 4) | inferred |
| 63 | 0x41fbe0 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x8, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000ef, 8), (const, 0x8, 8) | inferred |
| 64 | 0x41fbe0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cf, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 65 | 0x41fbe4 | (ram, 0x9b4f7c, 1) = phi((ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1)) | (ram, 0x9b4f7c, 1) | (ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1) | inferred |
| 66 | 0x41fbe4 | (ram, 0x9b4f7d, 1) = phi((ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | inferred |
| 67 | 0x41fbe4 | (ram, 0x9b4f68, 8) = phi((ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | inferred |
| 68 | 0x41fbe4 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 69 | 0x41fbe4 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 70 | 0x41fbe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x41fbe8 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 72 | 0x41fbe8 | (unique, 0x1000011d, 8) = (unique, 0x10000115, 8) + (register, 0x40a8, 8) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (register, 0x40a8, 8) | exact |
| 73 | 0x41fbe8 | (unique, 0x10000115, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000df, 8) | inferred |
| 74 | 0x41fbe8 | (unique, 0xe300, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011d, 8) | inferred |
| 75 | 0x41fbf8 | (ram, 0x329980, 8)((const, 0xb, 4), (register, 0x8, 8)) |  | (ram, 0x329980, 8), (const, 0xb, 4), (register, 0x8, 8) | inferred |
| 76 | 0x41fbf8 | (ram, 0x9b4f7c, 1) = indirect((ram, 0x9b4f7c, 1), (const, 0x9d, 4)) | (ram, 0x9b4f7c, 1) | (ram, 0x9b4f7c, 1), (const, 0x9d, 4) | inferred |
| 77 | 0x41fbf8 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0x9d, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0x9d, 4) | inferred |
| 78 | 0x41fbf8 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4040, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (const, 0x9d, 4) | inferred |
| 79 | 0x41fbf8 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x9d, 4) | inferred |
| 80 | 0x41fbf8 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x9d, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x9d, 4) | inferred |
| 81 | 0x41fbf8 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x9d, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x9d, 4) | inferred |
| 82 | 0x41fbf8 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x9d, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x9d, 4) | inferred |
| 83 | 0x41fbfc | (unique, 0x100000ff, 4) = copy((ram, 0x9b4f78, 4)) | (unique, 0x100000ff, 4) | (ram, 0x9b4f78, 4) | inferred |
| 84 | 0x41fc00 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 85 | 0x41fc00 | (register, 0x4040, 4) = phi((unique, 0x100000fb, 4), (unique, 0x100000ff, 4)) | (register, 0x4040, 4) | (unique, 0x100000fb, 4), (unique, 0x100000ff, 4) | inferred |
| 86 | 0x41fc00 | (ram, 0x9b4f7c, 1) = phi((ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1)) | (ram, 0x9b4f7c, 1) | (ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1) | inferred |
| 87 | 0x41fc00 | (ram, 0x9b4f7d, 1) = phi((ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | inferred |
| 88 | 0x41fc00 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 89 | 0x41fc00 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 90 | 0x41fc00 | (ram, 0x9b4f68, 8) = phi((ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | inferred |
| 91 | 0x41fc00 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 92 | 0x41fc00 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 93 | 0x41fc04 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 94 | 0x41fc08 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | exact |
| 95 | 0x41fc0c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 96 | 0x41fc0c | if ((unique, 0x2400, 1)) goto (ram, 0x41fbb0, 1) |  | (ram, 0x41fbb0, 1), (unique, 0x2400, 1) | inferred |
| 97 | 0x41fc10 | (ram, 0x9b4f7c, 1) = phi((ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1)) | (ram, 0x9b4f7c, 1) | (ram, 0x9b4f7c, 1), (ram, 0x9b4f7c, 1) | inferred |
| 98 | 0x41fc10 | (ram, 0x9b4f7d, 1) = phi((ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | inferred |
| 99 | 0x41fc10 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 100 | 0x41fc10 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 101 | 0x41fc10 | (ram, 0x9b4f68, 8) = phi((ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | inferred |
| 102 | 0x41fc10 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 103 | 0x41fc10 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 104 | 0x41fc14 | (ram, 0x31c990, 8)((ram, 0x9b4f68, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f68, 8) | inferred |
| 105 | 0x41fc14 | (ram, 0x9b4f7c, 1) = indirect((ram, 0x9b4f7c, 1), (const, 0xc0, 4)) | (ram, 0x9b4f7c, 1) | (ram, 0x9b4f7c, 1), (const, 0xc0, 4) | inferred |
| 106 | 0x41fc14 | (ram, 0x9b4f7d, 1) = indirect((ram, 0x9b4f7d, 1), (const, 0xc0, 4)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (const, 0xc0, 4) | inferred |
| 107 | 0x41fc14 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc0, 4) | inferred |
| 108 | 0x41fc14 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc0, 4) | inferred |
| 109 | 0x41fc14 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0xc0, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0xc0, 4) | inferred |
| 110 | 0x41fc14 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xc0, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xc0, 4) | inferred |
| 111 | 0x41fc14 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xc0, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xc0, 4) | inferred |
| 112 | 0x41fc2c | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x41fc2c | (ram, 0x9b4f7c, 1) = copy((ram, 0x9b4f7c, 1)) | (ram, 0x9b4f7c, 1) | (ram, 0x9b4f7c, 1) | inferred |
| 114 | 0x41fc2c | (ram, 0x9b4f7c, 1) = phi((ram, 0x9b4f7c, 1), (unique, 0x10000104, 1), (ram, 0x9b4f7c, 1)) | (ram, 0x9b4f7c, 1) | (ram, 0x9b4f7c, 1), (unique, 0x10000104, 1), (ram, 0x9b4f7c, 1) | inferred |
| 115 | 0x41fc2c | (ram, 0x9b4f7d, 1) = copy((ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1) | inferred |
| 116 | 0x41fc2c | (ram, 0x9b4f7d, 1) = phi((ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1), (ram, 0x9b4f7d, 1) | inferred |
| 117 | 0x41fc2c | (ram, 0x9b4f68, 8) = copy((ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8) | inferred |
| 118 | 0x41fc2c | (ram, 0x9b4f68, 8) = phi((ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | inferred |
| 119 | 0x41fc2c | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 120 | 0x41fc2c | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 121 | 0x41fc2c | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 122 | 0x41fc2c | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x41fb34\n0x41fb3c"]
    BB1["Block 1\n0x41fb40\n0x41fb40"]
    BB2["Block 2\n0x41fb44\n0x41fb58"]
    BB3["Block 3\n0x41fb5c\n0x41fb94"]
    BB4["Block 4\n0x41fb98\n0x41fbac"]
    BB5["Block 5\n0x41fbb0\n0x41fbbc"]
    BB6["Block 6\n0x41fbc0\n0x41fbcc"]
    BB7["Block 7\n0x41fbd0\n0x41fbe0"]
    BB8["Block 8\n0x41fbe4\n0x41fbfc"]
    BB9["Block 9\n0x41fc00\n0x41fc0c"]
    BB10["Block 10\n0x41fc10\n0x41fc28"]
    BB11["Block 11\n0x41fc2c\n0x41fc2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41fb34 | 0x41fb3c | 0 | 2 |
| 1 | 0x41fb40 | 0x41fb40 | 1 | 2 |
| 2 | 0x41fb44 | 0x41fb58 | 2 | 2 |
| 3 | 0x41fb5c | 0x41fb94 | 1 | 2 |
| 4 | 0x41fb98 | 0x41fbac | 1 | 1 |
| 5 | 0x41fbb0 | 0x41fbbc | 2 | 2 |
| 6 | 0x41fbc0 | 0x41fbcc | 1 | 2 |
| 7 | 0x41fbd0 | 0x41fbe0 | 1 | 1 |
| 8 | 0x41fbe4 | 0x41fbfc | 2 | 1 |
| 9 | 0x41fc00 | 0x41fc0c | 2 | 2 |
| 10 | 0x41fc10 | 0x41fc28 | 2 | 1 |
| 11 | 0x41fc2c | 0x41fc2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x41fb34\n0x41fb3f"]
    BB1["Block 1\n0x41fb40\n0x41fb43"]
    BB2["Block 2\n0x41fb44\n0x41fb5b"]
    BB3["Block 3\n0x41fb5c\n0x41fb97"]
    BB4["Block 4\n0x41fb98\n0x41fbaf"]
    BB5["Block 5\n0x41fbb0\n0x41fbbf"]
    BB6["Block 6\n0x41fbc0\n0x41fbcf"]
    BB7["Block 7\n0x41fbd0\n0x41fbe3"]
    BB8["Block 8\n0x41fbe4\n0x41fbff"]
    BB9["Block 9\n0x41fc00\n0x41fc0f"]
    BB10["Block 10\n0x41fc10\n0x41fc2b"]
    BB11["Block 11\n0x41fc2c\n0x41fc2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41fb34 | 0x41fb3f | 3 |
| 1 | 0x41fb40 | 0x41fb43 | 1 |
| 2 | 0x41fb44 | 0x41fb5b | 6 |
| 3 | 0x41fb5c | 0x41fb97 | 15 |
| 4 | 0x41fb98 | 0x41fbaf | 6 |
| 5 | 0x41fbb0 | 0x41fbbf | 4 |
| 6 | 0x41fbc0 | 0x41fbcf | 4 |
| 7 | 0x41fbd0 | 0x41fbe3 | 5 |
| 8 | 0x41fbe4 | 0x41fbff | 7 |
| 9 | 0x41fc00 | 0x41fc0f | 4 |
| 10 | 0x41fc10 | 0x41fc2b | 7 |
| 11 | 0x41fc2c | 0x41fc2f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 3 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | calledFromApp | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_BillingUpdate["AND_BillingUpdate"]
    OS_BillingUpdate_caller["OS_BillingUpdate"]
    OS_BillingUpdate_caller --> AND_BillingUpdate
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> AND_BillingUpdate
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    AND_BillingUpdate -->|"call"| pthread_mutex_lock_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    AND_BillingUpdate -->|"call"| OS_ApplicationEvent_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    AND_BillingUpdate -->|"call"| pthread_mutex_unlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_BillingUpdate` | `—` | `0x422d44` |
| `NVEventAppMain` | `—` | `0x41ef78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x41fb80` | No | Yes | pthread_mutex_lock |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x41fbf8` | No | Yes | OS_ApplicationEvent |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x41fc14` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d168` | — | — | INDIRECTION | No | Yes |
| `0x8a1628` | — | — | DATA | No | Yes |
| `0x41f428` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422d48` | OS_BillingUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9b4000` | — | AND_BillingUpdate | — | DATA | Yes | Yes |
