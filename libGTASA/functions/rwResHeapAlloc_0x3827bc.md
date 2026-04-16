# Function: `_rwResHeapAlloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3827bc` |
| **Signature** | `void * _rwResHeapAlloc(void * resHeap, RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x3827bc` .. `0x3828c7` |

## Function Metadata

**Comment:**

resmem.cpp:536
DWARF DIE: 14376a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3827bc
 * Signature: void * _rwResHeapAlloc(void * resHeap, RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 * | undefined8
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* resmem.cpp:536
   DWARF DIE: 14376a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * _rwResHeapAlloc(void *resHeap,RwUInt32 size)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  
                    /* Unresolved local var: rwResHeapHeader * heapInfo@[DW_OP_reg0(x0)]
                       Unresolved local var: rwResHeapBlockHeader * curBlock@[???]
                       Unresolved local var: rwResHeapBlockHeader * targetBlock@[???] */
  puVar4 = *(undefined8 **)((long)resHeap + 8);
  if (puVar4 == (undefined8 *)0x0) {
    return (void *)0x0;
  }
  puVar3 = (undefined8 *)0x0;
  uVar1 = size + 0x1f & 0xffffffe0;
  puVar6 = puVar4;
  do {
    if ((((*(byte *)((long)puVar6 + 0x1c) & 1) == 0) && (uVar1 <= *(uint *)(puVar6 + 3))) &&
       ((puVar3 == (undefined8 *)0x0 || (*(uint *)(puVar6 + 3) < *(uint *)(puVar3 + 3))))) {
      puVar3 = puVar6;
    }
    puVar6 = (undefined8 *)puVar6[1];
  } while (puVar6 != (undefined8 *)0x0);
  if (puVar3 == (undefined8 *)0x0) {
    return (void *)0x0;
  }
  uVar2 = *(uint *)(puVar3 + 3);
  if (uVar1 + 0x40 < uVar2) {
                    /* Begin: inline void splitBlock(rwResHeapBlockHeader * block, RwUInt32 size)
                       Unresolved local var: rwResHeapBlockHeader * newBlock@[???] */
    lVar7 = puVar3[1];
    puVar4 = (undefined8 *)((long)puVar3 + (ulong)uVar1 + 0x30);
    if ((lVar7 == 0) || ((*(byte *)(lVar7 + 0x1c) & 1) != 0)) {
      *(long *)((long)puVar3 + (ulong)uVar1 + 0x38) = lVar7;
      iVar5 = (-0x30 - uVar1) + uVar2;
    }
    else {
      *(undefined8 *)((long)puVar3 + (ulong)uVar1 + 0x38) = *(undefined8 *)(lVar7 + 8);
      iVar5 = (uVar2 - uVar1) + *(int *)(lVar7 + 0x18);
    }
    *(int *)((long)puVar3 + (ulong)uVar1 + 0x48) = iVar5;
    *(undefined4 *)((long)puVar3 + (ulong)uVar1 + 0x4c) = 0;
    puVar3[1] = puVar4;
    *(undefined8 **)((long)puVar3 + (ulong)uVar1 + 0x40) = puVar3;
    lVar7 = *(long *)((long)puVar3 + (ulong)uVar1 + 0x38);
    if (lVar7 != 0) {
      *(undefined8 **)(lVar7 + 0x10) = puVar4;
    }
    *(uint *)(puVar3 + 3) = uVar1;
    *puVar4 = *puVar3;
    puVar4 = *(undefined8 **)((long)resHeap + 8);
  }
  puVar6 = puVar3;
  if (puVar3 == puVar4) {
    do {
      puVar6 = (undefined8 *)puVar6[1];
      *(undefined8 **)((long)resHeap + 8) = puVar6;
      if (puVar6 == (undefined8 *)0x0) break;
    } while ((*(byte *)((long)puVar6 + 0x1c) & 1) != 0);
  }
  *(undefined4 *)((long)puVar3 + 0x1c) = 1;
  return puVar3 + 6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3827bc` | **INT_ADD** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x3827bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3827bc` | **CAST** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3827bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 4 | `0x3827c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3827c0` | **CBRANCH** | `` | `(ram, 0x38284c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3827c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Integer addition |
| 7 | `0x3827c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x3827cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| 9 | `0x3827d0` | **COPY** | `(unique, 0x1000011d, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 10 | `0x3827d4` | **INT_ADD** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0x1c, 8)` | Integer addition |
| 11 | `0x3827d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x3827d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3827d4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000011d, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3827d4` | **CAST** | `(unique, 0x10000135, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 15 | `0x3827d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 16 | `0x3827d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x3827d8` | **CBRANCH** | `` | `(ram, 0x3827fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3827d8` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x3827d8` | **COPY** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 20 | `0x3827dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 21 | `0x3827dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3827dc` | **CAST** | `(unique, 0x10000145, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x3827e0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 24 | `0x3827e4` | **CBRANCH** | `` | `(ram, 0x3827fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3827e4` | **COPY** | `(unique, 0x100000f5, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 26 | `0x3827e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x3827e8` | **CBRANCH** | `` | `(ram, 0x3827f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3827ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 29 | `0x3827ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3827ec` | **CAST** | `(unique, 0x1000014d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 31 | `0x3827f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 32 | `0x3827f4` | **CBRANCH** | `` | `(ram, 0x3827fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3827f4` | **COPY** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 34 | `0x3827f8` | **COPY** | `(unique, 0x10000105, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 35 | `0x3827fc` | **LOAD** | `(unique, 0x10000155, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x3827fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000ed, 8), (unique, 0x100000f5, 8), (unique, 0x100000fd...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3827fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3827fc` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 39 | `0x382800` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x382800` | **CBRANCH** | `` | `(ram, 0x3827d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x382804` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x382804` | **CBRANCH** | `` | `(ram, 0x382854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x382808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 44 | `0x382808` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x382808` | **CAST** | `(unique, 0x1000015d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 46 | `0x38280c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Integer addition |
| 47 | `0x382814` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 48 | `0x382814` | **CBRANCH** | `` | `(ram, 0x382898, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 49 | `0x382818` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x382818` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x38281c` | **INT_ZEXT** | `(unique, 0x10000095, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x38281c` | **INT_ZEXT** | `(unique, 0x1000009d, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x38281c` | **INT_ZEXT** | `(unique, 0x100000a5, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x38281c` | **INT_ZEXT** | `(unique, 0x100000ad, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x38281c` | **INT_ZEXT** | `(unique, 0x100000b5, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x38281c` | **INT_ZEXT** | `(unique, 0x100000bd, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x38281c` | **INT_ZEXT** | `(unique, 0x100000c5, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x382820` | **INT_ADD** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (unique, 0x1000005d, 8)` | Integer addition |
| 59 | `0x382820` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000095, 8), (const, 0x30, 8)` | Integer addition |
| 60 | `0x382820` | **CAST** | `(unique, 0x10000165, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 61 | `0x382820` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 62 | `0x382824` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x382824` | **CBRANCH** | `` | `(ram, 0x38285c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x382828` | **INT_ADD** | `(unique, 0x10000175, 8)` | `(register, 0x4068, 8), (const, 0x1c, 8)` | Integer addition |
| 65 | `0x382828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x382828` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 67 | `0x38282c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x38282c` | **CBRANCH** | `` | `(ram, 0x38285c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x38282c` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 70 | `0x382830` | **INT_ADD** | `(unique, 0x1000018d, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer addition |
| 71 | `0x382830` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x382830` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 73 | `0x382838` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 74 | `0x38283c` | **INT_ADD** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (unique, 0x10000065, 8)` | Integer addition |
| 75 | `0x38283c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4070, 8)` | Store value to memory address |
| 76 | `0x38283c` | **INT_ADD** | `(unique, 0x10000065, 8)` | `(unique, 0x1000009d, 8), (const, 0x38, 8)` | Integer addition |
| 77 | `0x38283c` | **CAST** | `(unique, 0x10000195, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 78 | `0x38283c` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 79 | `0x382840` | **INT_ADD** | `(unique, 0x100001a5, 8)` | `(register, 0x4068, 8), (const, 0x18, 8)` | Integer addition |
| 80 | `0x382840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x382840` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 82 | `0x382844` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 83 | `0x382848` | **BRANCH** | `` | `(ram, 0x382870, 1)` | Unconditional jump to target address |
| 84 | `0x38284c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x382850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 86 | `0x382854` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x382858` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 88 | `0x382864` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (unique, 0x1000006d, 8)` | Integer addition |
| 89 | `0x382864` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4068, 8)` | Store value to memory address |
| 90 | `0x382864` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x100000a5, 8), (const, 0x38, 8)` | Integer addition |
| 91 | `0x382864` | **CAST** | `(unique, 0x1000017d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 92 | `0x382864` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 93 | `0x382868` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xffffffd0, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 94 | `0x38286c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 95 | `0x382870` | **INT_ADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (unique, 0x10000075, 8)` | Integer addition |
| 96 | `0x382870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4058, 4)` | Store value to memory address |
| 97 | `0x382870` | **INT_ADD** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (unique, 0x1000007d, 8)` | Integer addition |
| 98 | `0x382870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x382870` | **INT_ADD** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (unique, 0x10000085, 8)` | Integer addition |
| 100 | `0x382870` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x382870` | **INT_ADD** | `(unique, 0x10000075, 8)` | `(unique, 0x100000ad, 8), (const, 0x48, 8)` | Integer addition |
| 102 | `0x382870` | **INT_ADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x100000b5, 8), (const, 0x4c, 8)` | Integer addition |
| 103 | `0x382870` | **INT_ADD** | `(unique, 0x10000085, 8)` | `(unique, 0x100000bd, 8), (const, 0x38, 8)` | Integer addition |
| 104 | `0x382870` | **CAST** | `(unique, 0x100001ad, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 105 | `0x382870` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100001b5, 8)` | Type cast without changing bit representation |
| 106 | `0x382870` | **CAST** | `(unique, 0x100001bd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 107 | `0x382870` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001c5, 8)` | Type cast without changing bit representation |
| 108 | `0x382870` | **CAST** | `(unique, 0x100001cd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 109 | `0x382870` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001d5, 8)` | Type cast without changing bit representation |
| 110 | `0x382874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 111 | `0x382874` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x382878` | **INT_ADD** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001dd, 8), (unique, 0x1000008d, 8)` | Integer addition |
| 113 | `0x382878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 114 | `0x382878` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x100000c5, 8), (const, 0x40, 8)` | Integer addition |
| 115 | `0x382878` | **CAST** | `(unique, 0x100001dd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 116 | `0x382878` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e5, 8)` | Type cast without changing bit representation |
| 117 | `0x38287c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 118 | `0x382880` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x382880` | **CBRANCH** | `` | `(ram, 0x382888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x382884` | **INT_ADD** | `(unique, 0x100001ed, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Integer addition |
| 121 | `0x382884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 122 | `0x382884` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 123 | `0x382888` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 124 | `0x38288c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 125 | `0x38288c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x38288c` | **CAST** | `(unique, 0x100001f5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 127 | `0x382890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4058, 8)` | Store value to memory address |
| 128 | `0x382894` | **INT_ADD** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x8, 8)` | Integer addition |
| 129 | `0x382894` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x382894` | **CAST** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 131 | `0x382894` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 132 | `0x382898` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 133 | `0x382898` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x38289c` | **CBRANCH** | `` | `(ram, 0x3828b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x38289c` | **COPY** | `(unique, 0x10000115, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 136 | `0x3828a4` | **LOAD** | `(unique, 0x1000020d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x3828a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000010d, 8), (unique, 0x10000115, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3828a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3828a4` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 140 | `0x3828a8` | **INT_ADD** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x8, 8)` | Integer addition |
| 141 | `0x3828a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 142 | `0x3828a8` | **CAST** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 143 | `0x3828a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 144 | `0x3828ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 145 | `0x3828ac` | **CBRANCH** | `` | `(ram, 0x3828b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3828b0` | **INT_ADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x1c, 8)` | Integer addition |
| 147 | `0x3828b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x3828b0` | **CAST** | `(unique, 0x10000225, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 149 | `0x3828b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 150 | `0x3828b4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 151 | `0x3828b4` | **CBRANCH** | `` | `(ram, 0x3828a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3828b4` | **INT_AND** | `(unique, 0x1000002e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 153 | `0x3828b4` | **COPY** | `(unique, 0x1000010d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 154 | `0x3828bc` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 155 | `0x3828bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3828c0` | **INT_ADD** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000235, 8), (const, 0x1c, 8)` | Integer addition |
| 157 | `0x3828c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 158 | `0x3828c0` | **CAST** | `(unique, 0x10000235, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 159 | `0x3828c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000023d, 8)` | Type cast without changing bit representation |
| 160 | `0x3828c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar6 | (unique, 0x1000010d, 8) | ? | — | 347 | 451 | 104 |
| puVar6 | (unique, 0x10000115, 8) | ? | — | 347 | 452 | 105 |
| puVar6 | (unique, 0x1000011d, 8) | ? | — | 363 | 453 | 90 |
| puVar6 | (register, 0x4048, 8) | ? | — | 347 | 445 | 98 |
| puVar6 | (register, 0x4048, 8) | ? | — | 169 | 486 | 317 |
| puVar6 | (register, 0x4058, 8) | ? | — | 363 | 456 | 93 |
| puVar6 | (register, 0x4058, 8) | ? | — | 55 | 460 | 405 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 124 | 409 | 285 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 202 | 409 | 207 |
| iVar5 | (register, 0x4058, 4) | ? | — | 133 | 409 | 276 |
| lVar7 | (register, 0x4058, 8) | ? | — | 141 | 144 | 3 |
| lVar7 | (register, 0x4068, 8) | ? | — | 82 | 196 | 114 |
| resHeap | (register, 0x4000, 8) | ? | — | 454 | 484 | 30 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 60 | 202 | 142 |
| size | (register, 0x4008, 4) | ? | — | 7 | 7 | 0 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 12 | 442 | 430 |
| puVar4 | (unique, 0x23700, 8) | ? | — | 137 | 463 | 326 |
| puVar4 | (register, 0x4050, 8) | ? | — | 158 | 351 | 193 |
| puVar4 | (register, 0x4050, 8) | ? | — | 1 | 453 | 452 |
| puVar4 | (register, 0x4050, 8) | ? | — | 153 | 351 | 198 |
| puVar3 | (unique, 0x100000ed, 8) | ? | — | 332 | 447 | 115 |
| puVar3 | (unique, 0x100000f5, 8) | ? | — | 332 | 448 | 116 |
| puVar3 | (unique, 0x100000fd, 8) | ? | — | 332 | 449 | 117 |
| puVar3 | (unique, 0x10000105, 8) | ? | — | 332 | 450 | 118 |
| puVar3 | (register, 0x4040, 8) | ? | — | 37 | 449 | 412 |
| puVar3 | (register, 0x4040, 8) | ? | — | 11 | 333 | 322 |
| puVar3 | (register, 0x4040, 8) | ? | — | 57 | 488 | 431 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| resHeap | void * | 1 |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| resHeap | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar6 | (register, 0x4048, 8) | 0x3828a4 | PTRADD@0x3828a4 |
| puVar6 | (register, 0x4058, 8) | 0x3827d4 | CAST@0x3827d4, PTRADD@0x3827dc, COPY@0x3827f8, PTRADD@0x3827fc |
| iVar5 | (register, 0x4058, 4) | 0x382870 | STORE@0x382870 |
| puVar4 | (register, 0x4050, 8) | 0x382898 | INT_EQUAL@0x382898 |
| puVar3 | (register, 0x4040, 8) | 0x3827d4 | COPY@0x3827d8, COPY@0x3827e4, INT_EQUAL@0x3827e8, PTRADD@0x3827ec, COPY@0x3827f4 |
| puVar3 | (register, 0x4040, 8) | 0x3827fc | MULTIEQUAL@0x3827d4, INT_EQUAL@0x382804, PTRADD@0x382808, PTRADD@0x382818, CAST@0x38282... |

### SSA Def-Use Graph

Nodes: 27 | Edges: 105

## Decompiler AST

Nodes: 346 | Edges: 345

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3827bc | — |
| block_1 | BlockNode | B1 | 0x38284c | — |
| block_2 | BlockNode | B2 | 0x3827c4 | — |
| block_3 | BlockNode | B3 | 0x3827d4 | — |
| block_4 | BlockNode | B4 | 0x3827dc | — |
| block_5 | BlockNode | B5 | 0x3827e8 | — |
| block_6 | BlockNode | B6 | 0x3827ec | — |
| block_7 | BlockNode | B7 | 0x3827f8 | — |
| block_8 | BlockNode | B8 | 0x3827fc | — |
| block_9 | BlockNode | B9 | 0x382804 | — |
| block_10 | BlockNode | B10 | 0x382854 | — |
| block_11 | BlockNode | B11 | 0x382808 | — |
| block_12 | BlockNode | B12 | 0x382818 | — |
| block_13 | BlockNode | B13 | 0x382828 | — |
| block_14 | BlockNode | B14 | 0x38285c | — |
| block_15 | BlockNode | B15 | 0x382830 | — |
| block_16 | BlockNode | B16 | 0x382870 | — |
| block_17 | BlockNode | B17 | 0x382884 | — |
| block_18 | BlockNode | B18 | 0x382888 | — |
| block_19 | BlockNode | B19 | 0x382898 | — |
| block_20 | BlockNode | B20 | 0x3828a4 | — |
| block_21 | BlockNode | B21 | 0x3828b0 | — |
| block_22 | BlockNode | B22 | 0x3828b8 | — |
| stmt_0 | StmtNode | assignment | 0x3827bc | 0 |
| expr_1 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3827bc | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3827bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3827bc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3827c0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3827c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x38284c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3827c4 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3827c8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3827cc | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffffffe0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3827d0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4050, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3827d4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0x1c, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3827d4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3827d4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3827d4 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (unique, 0x1000011d, 8), (register, 0x4058, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3827d4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000135, 8) (register, 0x4058, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3827d4 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3827d8 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x3827d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3827fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3827d8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3827d8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3827dc | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000145, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3827dc | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3827dc | 22 |
| expr_45 | ExprNode | (unique, 0x10000145, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3827e0 | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3827e4 | 24 |
| expr_49 | ExprNode | None (ram, 0x3827fc, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3827e4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3827e8 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3827e8 | 27 |
| expr_55 | ExprNode | None (ram, 0x3827f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x3827ec | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3827ec | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3827ec | 30 |
| expr_61 | ExprNode | (unique, 0x1000014d, 8) (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3827f0 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3827f4 | 32 |
| expr_65 | ExprNode | None (ram, 0x3827fc, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3827f4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3827f8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000105, 8) (register, 0x4058, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3827fc | 35 |
| expr_71 | ExprNode | (unique, 0x10000155, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3827fc | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ed, 8), (unique, 0x100000f5, 8), (uniq... | — | — |
| stmt_74 | StmtNode | assignment | 0x3827fc | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3827fc | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (unique, 0x10000155, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x382800 | 39 |
| expr_79 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x382800 | 40 |
| expr_81 | ExprNode | None (ram, 0x3827d4, 1), (unique, 0x31400, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x382804 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x382804 | 42 |
| expr_85 | ExprNode | None (ram, 0x382854, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x382808 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x382808 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x382808 | 45 |
| expr_91 | ExprNode | (unique, 0x1000015d, 8) (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x38280c | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x382814 | 47 |
| expr_95 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x382814 | 48 |
| expr_97 | ExprNode | None (ram, 0x382898, 1), (unique, 0x2000, 1) | — | — |
| stmt_98 | StmtNode | load | 0x382818 | 49 |
| expr_99 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x382818 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x38281c | 51 |
| expr_103 | ExprNode | (unique, 0x10000095, 8) (unique, 0x24300, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38281c | 52 |
| expr_105 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x24300, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38281c | 53 |
| expr_107 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x24300, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38281c | 54 |
| expr_109 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x24300, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38281c | 55 |
| expr_111 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x24300, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38281c | 56 |
| expr_113 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x24300, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38281c | 57 |
| expr_115 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x24300, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x382820 | 58 |
| expr_117 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x382820 | 59 |
| expr_119 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000095, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x382820 | 60 |
| expr_121 | ExprNode | (unique, 0x10000165, 8) (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x382820 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x382824 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x382824 | 63 |
| expr_127 | ExprNode | None (ram, 0x38285c, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x382828 | 64 |
| expr_129 | ExprNode | (unique, 0x10000175, 8) (register, 0x4068, 8), (const, 0x1c, 8) | — | — |
| stmt_130 | StmtNode | load | 0x382828 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x382828 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000175, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x38282c | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002d, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x38282c | 68 |
| expr_137 | ExprNode | None (ram, 0x38285c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x38282c | 69 |
| expr_139 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x382830 | 70 |
| expr_141 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x382830 | 71 |
| expr_143 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x382830 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x382838 | 73 |
| expr_147 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x38283c | 74 |
| expr_149 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (unique, 0x10000065, 8) | — | — |
| stmt_150 | StmtNode | store | 0x38283c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4070, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x38283c | 76 |
| expr_153 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000009d, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x38283c | 77 |
| expr_155 | ExprNode | (unique, 0x10000195, 8) (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x38283c | 78 |
| expr_157 | ExprNode | (register, 0x4060, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x382840 | 79 |
| expr_159 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4068, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | load | 0x382840 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x382840 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x382844 | 82 |
| expr_165 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x382848 | 83 |
| expr_167 | ExprNode | None (ram, 0x382870, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x38284c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | return | 0x382850 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x382854 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | return | 0x382858 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x382864 | 88 |
| expr_177 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_178 | StmtNode | store | 0x382864 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4068, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x382864 | 90 |
| expr_181 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x100000a5, 8), (const, 0x38, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x382864 | 91 |
| expr_183 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x382864 | 92 |
| expr_185 | ExprNode | (register, 0x4060, 8) (unique, 0x10000185, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x382868 | 93 |
| expr_187 | ExprNode | (unique, 0x79a00, 4) (const, 0xffffffd0, 4), (unique, 0x24300, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x38286c | 94 |
| expr_189 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x382870 | 95 |
| expr_191 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (unique, 0x10000075, 8) | — | — |
| stmt_192 | StmtNode | store | 0x382870 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4058, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x382870 | 97 |
| expr_195 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (unique, 0x1000007d, 8) | — | — |
| stmt_196 | StmtNode | store | 0x382870 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x382870 | 99 |
| expr_199 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (unique, 0x10000085, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x382870 | 100 |
| expr_201 | ExprNode | (register, 0x4058, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x382870 | 101 |
| expr_203 | ExprNode | (unique, 0x10000075, 8) (unique, 0x100000ad, 8), (const, 0x48, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x382870 | 102 |
| expr_205 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x100000b5, 8), (const, 0x4c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x382870 | 103 |
| expr_207 | ExprNode | (unique, 0x10000085, 8) (unique, 0x100000bd, 8), (const, 0x38, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x382870 | 104 |
| expr_209 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x382870 | 105 |
| expr_211 | ExprNode | (register, 0x4060, 8) (unique, 0x100001b5, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x382870 | 106 |
| expr_213 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x382870 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c5, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x382870 | 108 |
| expr_217 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x382870 | 109 |
| expr_219 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001d5, 8) | — | — |
| stmt_220 | StmtNode | store | 0x382874 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x382874 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x382878 | 112 |
| expr_225 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001dd, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_226 | StmtNode | store | 0x382878 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x382878 | 114 |
| expr_229 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x100000c5, 8), (const, 0x40, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x382878 | 115 |
| expr_231 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x382878 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e5, 8) | — | — |
| stmt_234 | StmtNode | load | 0x38287c | 117 |
| expr_235 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x382880 | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x382880 | 119 |
| expr_239 | ExprNode | None (ram, 0x382888, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x382884 | 120 |
| expr_241 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | store | 0x382884 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x382884 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ed, 8) | — | — |
| stmt_246 | StmtNode | load | 0x382888 | 123 |
| expr_247 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | store | 0x38288c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (unique, 0x24300, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x38288c | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x38288c | 126 |
| expr_253 | ExprNode | (unique, 0x100001f5, 8) (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | store | 0x382890 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x382894 | 128 |
| expr_257 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | load | 0x382894 | 129 |
| expr_259 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x382894 | 130 |
| expr_261 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x382894 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x382898 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x382898 | 133 |
| expr_267 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x38289c | 134 |
| expr_269 | ExprNode | None (ram, 0x3828b8, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x38289c | 135 |
| expr_271 | ExprNode | (unique, 0x10000115, 8) (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | load | 0x3828a4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000020d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3828a4 | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3828a4 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3828a4 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3828a8 | 140 |
| expr_281 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | store | 0x3828a8 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3828a8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3828a8 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3828ac | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x3828ac | 145 |
| expr_291 | ExprNode | None (ram, 0x3828b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3828b0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x1c, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3828b0 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3828b0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000225, 8) (register, 0x4048, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3828b0 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3828b4 | 150 |
| expr_301 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002e, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x3828b4 | 151 |
| expr_303 | ExprNode | None (ram, 0x3828a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3828b4 | 152 |
| expr_305 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3828b4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4048, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3828bc | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3828bc | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3828c0 | 156 |
| expr_313 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000235, 8), (const, 0x1c, 8) | — | — |
| stmt_314 | StmtNode | store | 0x3828c0 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3828c0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000235, 8) (register, 0x4040, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3828c0 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023d, 8) | — | — |
| stmt_320 | StmtNode | return | 0x3828c4 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3827bc | (unique, 0x1000012d, 8) = (unique, 0x10000125, 8) + (const, 0x8, 8) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | exact |
| 1 | 0x3827bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3827bc | (unique, 0x10000125, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3827bc | (unique, 0xc200, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8) | inferred |
| 4 | 0x3827c0 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3827c0 | if ((unique, 0x31600, 1)) goto (ram, 0x38284c, 1) |  | (ram, 0x38284c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3827c4 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1f, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | exact |
| 7 | 0x3827c8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x3827cc | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffffffe0, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffffffe0, 4) | inferred |
| 9 | 0x3827d0 | (unique, 0x1000011d, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000011d, 8) | (register, 0x4050, 8) | inferred |
| 10 | 0x3827d4 | (unique, 0x1000013d, 8) = (unique, 0x10000135, 8) + (const, 0x1c, 8) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0x1c, 8) | exact |
| 11 | 0x3827d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x3827d4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x3827d4 | (register, 0x4058, 8) = phi((unique, 0x1000011d, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x1000011d, 8), (register, 0x4058, 8) | inferred |
| 14 | 0x3827d4 | (unique, 0x10000135, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000135, 8) | (register, 0x4058, 8) | inferred |
| 15 | 0x3827d4 | (unique, 0xbc00, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013d, 8) | inferred |
| 16 | 0x3827d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 17 | 0x3827d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3827fc, 1) |  | (ram, 0x3827fc, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x3827d8 | (unique, 0x1000002c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 19 | 0x3827d8 | (unique, 0x100000ed, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000ed, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x3827dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000145, 8) | exact |
| 21 | 0x3827dc | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3827dc | (unique, 0x10000145, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000145, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x3827e0 | (register, 0x105, 1) = int_lessequal((unique, 0x24300, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (unique, 0x48f00, 4) | inferred |
| 24 | 0x3827e4 | if ((register, 0x105, 1)) goto (ram, 0x3827fc, 1) |  | (ram, 0x3827fc, 1), (register, 0x105, 1) | inferred |
| 25 | 0x3827e4 | (unique, 0x100000f5, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000f5, 8) | (register, 0x4040, 8) | inferred |
| 26 | 0x3827e8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3827e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3827f8, 1) |  | (ram, 0x3827f8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x3827ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 29 | 0x3827ec | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3827ec | (unique, 0x1000014d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000014d, 8) | (unique, 0xc000, 8) | inferred |
| 31 | 0x3827f0 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x3827f4 | if ((register, 0x105, 1)) goto (ram, 0x3827fc, 1) |  | (ram, 0x3827fc, 1), (register, 0x105, 1) | inferred |
| 33 | 0x3827f4 | (unique, 0x100000fd, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8) | inferred |
| 34 | 0x3827f8 | (unique, 0x10000105, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000105, 8) | (register, 0x4058, 8) | inferred |
| 35 | 0x3827fc | (unique, 0x10000155, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000155, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x3827fc | (register, 0x4040, 8) = phi((unique, 0x100000ed, 8), (unique, 0x100000f5, 8), (unique, 0x100000fd, 8), (unique, 0x10000105, 8)) | (register, 0x4040, 8) | (unique, 0x100000ed, 8), (unique, 0x100000f5, 8), (unique, 0x100000... | inferred |
| 37 | 0x3827fc | (unique, 0xc200, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3827fc | (register, 0x4058, 8) = cast((unique, 0x10000155, 8)) | (register, 0x4058, 8) | (unique, 0x10000155, 8) | inferred |
| 39 | 0x382800 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 40 | 0x382800 | if ((unique, 0x31400, 1)) goto (ram, 0x3827d4, 1) |  | (ram, 0x3827d4, 1), (unique, 0x31400, 1) | inferred |
| 41 | 0x382804 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x382804 | if ((unique, 0x31600, 1)) goto (ram, 0x382854, 1) |  | (ram, 0x382854, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x382808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 44 | 0x382808 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 45 | 0x382808 | (unique, 0x1000015d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000015d, 8) | (unique, 0xc000, 8) | inferred |
| 46 | 0x38280c | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x40, 4) | exact |
| 47 | 0x382814 | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 48 | 0x382814 | if ((unique, 0x2000, 1)) goto (ram, 0x382898, 1) |  | (ram, 0x382898, 1), (unique, 0x2000, 1) | inferred |
| 49 | 0x382818 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x382818 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 51 | 0x38281c | (unique, 0x10000095, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000095, 8) | (unique, 0x24300, 4) | inferred |
| 52 | 0x38281c | (unique, 0x1000009d, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000009d, 8) | (unique, 0x24300, 4) | inferred |
| 53 | 0x38281c | (unique, 0x100000a5, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100000a5, 8) | (unique, 0x24300, 4) | inferred |
| 54 | 0x38281c | (unique, 0x100000ad, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100000ad, 8) | (unique, 0x24300, 4) | inferred |
| 55 | 0x38281c | (unique, 0x100000b5, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100000b5, 8) | (unique, 0x24300, 4) | inferred |
| 56 | 0x38281c | (unique, 0x100000bd, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100000bd, 8) | (unique, 0x24300, 4) | inferred |
| 57 | 0x38281c | (unique, 0x100000c5, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100000c5, 8) | (unique, 0x24300, 4) | inferred |
| 58 | 0x382820 | (unique, 0x1000016d, 8) = (unique, 0x10000165, 8) + (unique, 0x1000005d, 8) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (unique, 0x1000005d, 8) | exact |
| 59 | 0x382820 | (unique, 0x1000005d, 8) = (unique, 0x10000095, 8) + (const, 0x30, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000095, 8), (const, 0x30, 8) | exact |
| 60 | 0x382820 | (unique, 0x10000165, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000165, 8) | (register, 0x4040, 8) | inferred |
| 61 | 0x382820 | (unique, 0x23700, 8) = cast((unique, 0x1000016d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016d, 8) | inferred |
| 62 | 0x382824 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 63 | 0x382824 | if ((unique, 0x31600, 1)) goto (ram, 0x38285c, 1) |  | (ram, 0x38285c, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x382828 | (unique, 0x10000175, 8) = (register, 0x4068, 8) + (const, 0x1c, 8) | (unique, 0x10000175, 8) | (register, 0x4068, 8), (const, 0x1c, 8) | exact |
| 65 | 0x382828 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x382828 | (unique, 0xbc00, 8) = cast((unique, 0x10000175, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000175, 8) | inferred |
| 67 | 0x38282c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002d, 1), (const, 0x0, 1) | inferred |
| 68 | 0x38282c | if ((unique, 0x30c00, 1)) goto (ram, 0x38285c, 1) |  | (ram, 0x38285c, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x38282c | (unique, 0x1000002d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 70 | 0x382830 | (unique, 0x1000018d, 8) = (register, 0x4068, 8) + (const, 0x8, 8) | (unique, 0x1000018d, 8) | (register, 0x4068, 8), (const, 0x8, 8) | exact |
| 71 | 0x382830 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x382830 | (unique, 0xc200, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8) | inferred |
| 73 | 0x382838 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | exact |
| 74 | 0x38283c | (unique, 0x1000019d, 8) = (unique, 0x10000195, 8) + (unique, 0x10000065, 8) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (unique, 0x10000065, 8) | exact |
| 75 | 0x38283c | *((register, 0x4060, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4070, 8) | exact |
| 76 | 0x38283c | (unique, 0x10000065, 8) = (unique, 0x1000009d, 8) + (const, 0x38, 8) | (unique, 0x10000065, 8) | (unique, 0x1000009d, 8), (const, 0x38, 8) | exact |
| 77 | 0x38283c | (unique, 0x10000195, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000195, 8) | (register, 0x4040, 8) | inferred |
| 78 | 0x38283c | (register, 0x4060, 8) = cast((unique, 0x1000019d, 8)) | (register, 0x4060, 8) | (unique, 0x1000019d, 8) | inferred |
| 79 | 0x382840 | (unique, 0x100001a5, 8) = (register, 0x4068, 8) + (const, 0x18, 8) | (unique, 0x100001a5, 8) | (register, 0x4068, 8), (const, 0x18, 8) | exact |
| 80 | 0x382840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x382840 | (unique, 0xc000, 8) = cast((unique, 0x100001a5, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a5, 8) | inferred |
| 82 | 0x382844 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 83 | 0x382848 | branch((ram, 0x382870, 1)) |  | (ram, 0x382870, 1) | inferred |
| 84 | 0x38284c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x382850 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x382854 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x382858 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x382864 | (unique, 0x10000185, 8) = (unique, 0x1000017d, 8) + (unique, 0x1000006d, 8) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (unique, 0x1000006d, 8) | exact |
| 89 | 0x382864 | *((register, 0x4060, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4068, 8) | exact |
| 90 | 0x382864 | (unique, 0x1000006d, 8) = (unique, 0x100000a5, 8) + (const, 0x38, 8) | (unique, 0x1000006d, 8) | (unique, 0x100000a5, 8), (const, 0x38, 8) | exact |
| 91 | 0x382864 | (unique, 0x1000017d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000017d, 8) | (register, 0x4040, 8) | inferred |
| 92 | 0x382864 | (register, 0x4060, 8) = cast((unique, 0x10000185, 8)) | (register, 0x4060, 8) | (unique, 0x10000185, 8) | inferred |
| 93 | 0x382868 | (unique, 0x79a00, 4) = (const, 0xffffffd0, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (const, 0xffffffd0, 4), (unique, 0x24300, 4) | exact |
| 94 | 0x38286c | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 95 | 0x382870 | (unique, 0x100001c5, 8) = (unique, 0x100001bd, 8) + (unique, 0x10000075, 8) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (unique, 0x10000075, 8) | exact |
| 96 | 0x382870 | *((unique, 0xef00, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4058, 4) | exact |
| 97 | 0x382870 | (unique, 0x100001d5, 8) = (unique, 0x100001cd, 8) + (unique, 0x1000007d, 8) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (unique, 0x1000007d, 8) | exact |
| 98 | 0x382870 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 99 | 0x382870 | (unique, 0x100001b5, 8) = (unique, 0x100001ad, 8) + (unique, 0x10000085, 8) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (unique, 0x10000085, 8) | exact |
| 100 | 0x382870 | (register, 0x4058, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 101 | 0x382870 | (unique, 0x10000075, 8) = (unique, 0x100000ad, 8) + (const, 0x48, 8) | (unique, 0x10000075, 8) | (unique, 0x100000ad, 8), (const, 0x48, 8) | exact |
| 102 | 0x382870 | (unique, 0x1000007d, 8) = (unique, 0x100000b5, 8) + (const, 0x4c, 8) | (unique, 0x1000007d, 8) | (unique, 0x100000b5, 8), (const, 0x4c, 8) | exact |
| 103 | 0x382870 | (unique, 0x10000085, 8) = (unique, 0x100000bd, 8) + (const, 0x38, 8) | (unique, 0x10000085, 8) | (unique, 0x100000bd, 8), (const, 0x38, 8) | exact |
| 104 | 0x382870 | (unique, 0x100001ad, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001ad, 8) | (register, 0x4040, 8) | inferred |
| 105 | 0x382870 | (register, 0x4060, 8) = cast((unique, 0x100001b5, 8)) | (register, 0x4060, 8) | (unique, 0x100001b5, 8) | inferred |
| 106 | 0x382870 | (unique, 0x100001bd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001bd, 8) | (register, 0x4040, 8) | inferred |
| 107 | 0x382870 | (unique, 0xef00, 8) = cast((unique, 0x100001c5, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c5, 8) | inferred |
| 108 | 0x382870 | (unique, 0x100001cd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001cd, 8) | (register, 0x4040, 8) | inferred |
| 109 | 0x382870 | (unique, 0x73e00, 8) = cast((unique, 0x100001d5, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001d5, 8) | inferred |
| 110 | 0x382874 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 111 | 0x382874 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 112 | 0x382878 | (unique, 0x100001e5, 8) = (unique, 0x100001dd, 8) + (unique, 0x1000008d, 8) | (unique, 0x100001e5, 8) | (unique, 0x100001dd, 8), (unique, 0x1000008d, 8) | exact |
| 113 | 0x382878 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 114 | 0x382878 | (unique, 0x1000008d, 8) = (unique, 0x100000c5, 8) + (const, 0x40, 8) | (unique, 0x1000008d, 8) | (unique, 0x100000c5, 8), (const, 0x40, 8) | exact |
| 115 | 0x382878 | (unique, 0x100001dd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001dd, 8) | (register, 0x4040, 8) | inferred |
| 116 | 0x382878 | (unique, 0xc200, 8) = cast((unique, 0x100001e5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e5, 8) | inferred |
| 117 | 0x38287c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 118 | 0x382880 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 119 | 0x382880 | if ((unique, 0x31600, 1)) goto (ram, 0x382888, 1) |  | (ram, 0x382888, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x382884 | (unique, 0x100001ed, 8) = (register, 0x4058, 8) + (const, 0x10, 8) | (unique, 0x100001ed, 8) | (register, 0x4058, 8), (const, 0x10, 8) | exact |
| 121 | 0x382884 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 122 | 0x382884 | (unique, 0xc200, 8) = cast((unique, 0x100001ed, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ed, 8) | inferred |
| 123 | 0x382888 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 124 | 0x38288c | *((unique, 0x100001f5, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (unique, 0x24300, 4) | exact |
| 125 | 0x38288c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 126 | 0x38288c | (unique, 0x100001f5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001f5, 8) | (unique, 0xc000, 8) | inferred |
| 127 | 0x382890 | *((unique, 0x23700, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4058, 8) | exact |
| 128 | 0x382894 | (unique, 0x10000205, 8) = (unique, 0x100001fd, 8) + (const, 0x8, 8) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x8, 8) | exact |
| 129 | 0x382894 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x382894 | (unique, 0x100001fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x382894 | (unique, 0xc200, 8) = cast((unique, 0x10000205, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8) | inferred |
| 132 | 0x382898 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 133 | 0x382898 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 134 | 0x38289c | if ((register, 0x108, 1)) goto (ram, 0x3828b8, 1) |  | (ram, 0x3828b8, 1), (register, 0x108, 1) | inferred |
| 135 | 0x38289c | (unique, 0x10000115, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000115, 8) | (register, 0x4040, 8) | inferred |
| 136 | 0x3828a4 | (unique, 0x1000020d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000020d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x3828a4 | (register, 0x4048, 8) = phi((unique, 0x1000010d, 8), (unique, 0x10000115, 8)) | (register, 0x4048, 8) | (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | inferred |
| 138 | 0x3828a4 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 139 | 0x3828a4 | (register, 0x4048, 8) = cast((unique, 0x1000020d, 8)) | (register, 0x4048, 8) | (unique, 0x1000020d, 8) | inferred |
| 140 | 0x3828a8 | (unique, 0x1000021d, 8) = (unique, 0x10000215, 8) + (const, 0x8, 8) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x8, 8) | exact |
| 141 | 0x3828a8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 142 | 0x3828a8 | (unique, 0x10000215, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8) | inferred |
| 143 | 0x3828a8 | (unique, 0xc200, 8) = cast((unique, 0x1000021d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021d, 8) | inferred |
| 144 | 0x3828ac | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 145 | 0x3828ac | if ((unique, 0x31600, 1)) goto (ram, 0x3828b8, 1) |  | (ram, 0x3828b8, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x3828b0 | (unique, 0x1000022d, 8) = (unique, 0x10000225, 8) + (const, 0x1c, 8) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x1c, 8) | exact |
| 147 | 0x3828b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x3828b0 | (unique, 0x10000225, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000225, 8) | (register, 0x4048, 8) | inferred |
| 149 | 0x3828b0 | (unique, 0xbc00, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022d, 8) | inferred |
| 150 | 0x3828b4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002e, 1), (const, 0x0, 1) | inferred |
| 151 | 0x3828b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3828a4, 1) |  | (ram, 0x3828a4, 1), (unique, 0x30c00, 1) | inferred |
| 152 | 0x3828b4 | (unique, 0x1000002e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000002e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 153 | 0x3828b4 | (unique, 0x1000010d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000010d, 8) | (register, 0x4048, 8) | inferred |
| 154 | 0x3828bc | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x3828bc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 156 | 0x3828c0 | (unique, 0x1000023d, 8) = (unique, 0x10000235, 8) + (const, 0x1c, 8) | (unique, 0x1000023d, 8) | (unique, 0x10000235, 8), (const, 0x1c, 8) | exact |
| 157 | 0x3828c0 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 158 | 0x3828c0 | (unique, 0x10000235, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000235, 8) | (register, 0x4040, 8) | inferred |
| 159 | 0x3828c0 | (unique, 0xc000, 8) = cast((unique, 0x1000023d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023d, 8) | inferred |
| 160 | 0x3828c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3827bc\n0x3827c0"]
    BB1["Block 1\n0x38284c\n0x382850"]
    BB2["Block 2\n0x3827c4\n0x3827d0"]
    BB3["Block 3\n0x3827d4\n0x3827d8"]
    BB4["Block 4\n0x3827dc\n0x3827e4"]
    BB5["Block 5\n0x3827e8\n0x3827e8"]
    BB6["Block 6\n0x3827ec\n0x3827f4"]
    BB7["Block 7\n0x3827f8\n0x3827f8"]
    BB8["Block 8\n0x3827fc\n0x382800"]
    BB9["Block 9\n0x382804\n0x382804"]
    BB10["Block 10\n0x382854\n0x382858"]
    BB11["Block 11\n0x382808\n0x382814"]
    BB12["Block 12\n0x382818\n0x382824"]
    BB13["Block 13\n0x382828\n0x38282c"]
    BB14["Block 14\n0x38285c\n0x38286c"]
    BB15["Block 15\n0x382830\n0x382848"]
    BB16["Block 16\n0x382870\n0x382880"]
    BB17["Block 17\n0x382884\n0x382884"]
    BB18["Block 18\n0x382888\n0x382894"]
    BB19["Block 19\n0x382898\n0x38289c"]
    BB20["Block 20\n0x3828a4\n0x3828ac"]
    BB21["Block 21\n0x3828b0\n0x3828b4"]
    BB22["Block 22\n0x3828b8\n0x3828c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3827bc | 0x3827c0 | 0 | 2 |
| 1 | 0x38284c | 0x382850 | 1 | 0 |
| 2 | 0x3827c4 | 0x3827d0 | 1 | 1 |
| 3 | 0x3827d4 | 0x3827d8 | 2 | 2 |
| 4 | 0x3827dc | 0x3827e4 | 1 | 2 |
| 5 | 0x3827e8 | 0x3827e8 | 1 | 2 |
| 6 | 0x3827ec | 0x3827f4 | 1 | 2 |
| 7 | 0x3827f8 | 0x3827f8 | 2 | 1 |
| 8 | 0x3827fc | 0x382800 | 4 | 2 |
| 9 | 0x382804 | 0x382804 | 1 | 2 |
| 10 | 0x382854 | 0x382858 | 1 | 0 |
| 11 | 0x382808 | 0x382814 | 1 | 2 |
| 12 | 0x382818 | 0x382824 | 1 | 2 |
| 13 | 0x382828 | 0x38282c | 1 | 2 |
| 14 | 0x38285c | 0x38286c | 2 | 1 |
| 15 | 0x382830 | 0x382848 | 1 | 1 |
| 16 | 0x382870 | 0x382880 | 2 | 2 |
| 17 | 0x382884 | 0x382884 | 1 | 1 |
| 18 | 0x382888 | 0x382894 | 2 | 1 |
| 19 | 0x382898 | 0x38289c | 2 | 2 |
| 20 | 0x3828a4 | 0x3828ac | 2 | 2 |
| 21 | 0x3828b0 | 0x3828b4 | 1 | 2 |
| 22 | 0x3828b8 | 0x3828c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x3827bc\n0x3827c3"]
    BB1["Block 1\n0x3827c4\n0x3827d3"]
    BB2["Block 2\n0x3827d4\n0x3827db"]
    BB3["Block 3\n0x3827dc\n0x3827e7"]
    BB4["Block 4\n0x3827e8\n0x3827eb"]
    BB5["Block 5\n0x3827ec\n0x3827f7"]
    BB6["Block 6\n0x3827f8\n0x3827fb"]
    BB7["Block 7\n0x3827fc\n0x382803"]
    BB8["Block 8\n0x382804\n0x382807"]
    BB9["Block 9\n0x382808\n0x382817"]
    BB10["Block 10\n0x382818\n0x382827"]
    BB11["Block 11\n0x382828\n0x38282f"]
    BB12["Block 12\n0x382830\n0x38284b"]
    BB13["Block 13\n0x38284c\n0x382853"]
    BB14["Block 14\n0x382854\n0x38285b"]
    BB15["Block 15\n0x38285c\n0x38286f"]
    BB16["Block 16\n0x382870\n0x382883"]
    BB17["Block 17\n0x382884\n0x382887"]
    BB18["Block 18\n0x382888\n0x382897"]
    BB19["Block 19\n0x382898\n0x38289f"]
    BB20["Block 20\n0x3828a0\n0x3828a3"]
    BB21["Block 21\n0x3828a4\n0x3828af"]
    BB22["Block 22\n0x3828b0\n0x3828b7"]
    BB23["Block 23\n0x3828b8\n0x3828c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3827bc | 0x3827c3 | 2 |
| 1 | 0x3827c4 | 0x3827d3 | 4 |
| 2 | 0x3827d4 | 0x3827db | 2 |
| 3 | 0x3827dc | 0x3827e7 | 3 |
| 4 | 0x3827e8 | 0x3827eb | 1 |
| 5 | 0x3827ec | 0x3827f7 | 3 |
| 6 | 0x3827f8 | 0x3827fb | 1 |
| 7 | 0x3827fc | 0x382803 | 2 |
| 8 | 0x382804 | 0x382807 | 1 |
| 9 | 0x382808 | 0x382817 | 4 |
| 10 | 0x382818 | 0x382827 | 4 |
| 11 | 0x382828 | 0x38282f | 2 |
| 12 | 0x382830 | 0x38284b | 7 |
| 13 | 0x38284c | 0x382853 | 2 |
| 14 | 0x382854 | 0x38285b | 2 |
| 15 | 0x38285c | 0x38286f | 5 |
| 16 | 0x382870 | 0x382883 | 5 |
| 17 | 0x382884 | 0x382887 | 1 |
| 18 | 0x382888 | 0x382897 | 4 |
| 19 | 0x382898 | 0x38289f | 2 |
| 20 | 0x3828a0 | 0x3828a3 | 1 |
| 21 | 0x3828a4 | 0x3828af | 3 |
| 22 | 0x3828b0 | 0x3828b7 | 2 |
| 23 | 0x3828b8 | 0x3828c7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 11 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | resHeap | void * |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4060, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001f5, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwResHeapAlloc["_rwResHeapAlloc"]
    _rwResHeapCalloc_caller["_rwResHeapCalloc"]
    _rwResHeapCalloc_caller --> _rwResHeapAlloc
    _rwResHeapRealloc_caller["_rwResHeapRealloc"]
    _rwResHeapRealloc_caller --> _rwResHeapAlloc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwResHeapCalloc` | `—` | `0x3828c8` |
| `_rwResHeapRealloc` | `—` | `0x382908` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869718` | — | — | INDIRECTION | No | Yes |
| `0x892530` | — | — | DATA | No | Yes |
| `0x3828dc` | _rwResHeapCalloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3829f8` | _rwResHeapRealloc | — | UNCONDITIONAL_CALL | Yes | Yes |
