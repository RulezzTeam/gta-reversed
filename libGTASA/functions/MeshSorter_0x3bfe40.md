# Function: `MeshSorter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bfe40` |
| **Signature** | `int MeshSorter(void * a, void * b)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x3bfe40` .. `0x3bff1b` |

## Function Metadata

**Comment:**

bamesh.cpp:663
DWARF DIE: 1bef9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bfe40
 * Signature: int MeshSorter(void * a, void * b)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: long * | long
 * TYPE: int | int
 */

/* bamesh.cpp:663
   DWARF DIE: 1bef9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int MeshSorter(void *a,void *b)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  
                    /* Begin: inline int GetMeshPriority(RpMesh * mesh) */
  plVar2 = *(long **)((long)a + 0x10);
  iVar1 = 0;
  if (plVar2 != (long *)0x0) {
    if ((long *)*plVar2 == (long *)0x0) {
      iVar1 = 2;
      if (*(char *)((long)plVar2 + 0xb) != -1) {
        iVar1 = 4;
      }
      plVar2 = *(long **)((long)b + 0x10);
      goto joined_r0x003bff00;
    }
    if ((*(byte *)(*(long *)*plVar2 + 0x2e) & 0xf) != 6) {
      iVar1 = 5;
      if (*(char *)((long)plVar2 + 0xb) != -1) {
        iVar1 = 6;
      }
      plVar2 = *(long **)((long)b + 0x10);
      goto joined_r0x003bff00;
    }
    iVar1 = 3;
    if (*(char *)((long)plVar2 + 0xb) == -1) {
      iVar1 = 1;
    }
  }
                    /* Begin: inline int GetMeshPriority(RpMesh * mesh) */
  plVar2 = *(long **)((long)b + 0x10);
joined_r0x003bff00:
  if (plVar2 == (long *)0x0) {
    return iVar1;
  }
  if ((long *)*plVar2 == (long *)0x0) {
    iVar3 = 2;
    if (*(char *)((long)plVar2 + 0xb) != -1) {
      iVar3 = 4;
    }
    return iVar1 - iVar3;
  }
  if ((*(byte *)(*(long *)*plVar2 + 0x2e) & 0xf) == 6) {
    iVar3 = 3;
    if (*(char *)((long)plVar2 + 0xb) == -1) {
      iVar3 = 1;
    }
    return iVar1 - iVar3;
  }
  iVar3 = 5;
  if (*(char *)((long)plVar2 + 0xb) != -1) {
    iVar3 = 6;
  }
  return iVar1 - iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bfe40` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x3bfe40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3bfe40` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3bfe40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 4 | `0x3bfe44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3bfe44` | **CBRANCH** | `` | `(ram, 0x3bfe74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3bfe44` | **COPY** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x3bfe48` | **LOAD** | `(unique, 0x10000086, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 8 | `0x3bfe48` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 9 | `0x3bfe4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3bfe4c` | **CBRANCH** | `` | `(ram, 0x3bfeb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3bfe50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 12 | `0x3bfe54` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0xb, 8)` | Integer addition |
| 13 | `0x3bfe54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x3bfe54` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 15 | `0x3bfe54` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 16 | `0x3bfe58` | **INT_ADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4048, 8), (const, 0x2e, 8)` | Integer addition |
| 17 | `0x3bfe58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x3bfe58` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 19 | `0x3bfe5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 20 | `0x3bfe60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 21 | `0x3bfe64` | **CBRANCH** | `` | `(ram, 0x3bfef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3bfe68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 23 | `0x3bfe6c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 24 | `0x3bfe70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3bfe70` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 26 | `0x3bfe74` | **INT_ADD** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8), (const, 0x10, 8)` | Integer addition |
| 27 | `0x3bfe74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3bfe74` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000047, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3bfe74` | **CAST** | `(unique, 0x100000d6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x3bfe74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 31 | `0x3bfe7c` | **LOAD** | `(unique, 0x100000e6, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 32 | `0x3bfe7c` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 33 | `0x3bfe80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x3bfe80` | **CBRANCH** | `` | `(ram, 0x3bfed4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3bfe84` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 36 | `0x3bfe88` | **INT_ADD** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0xb, 8)` | Integer addition |
| 37 | `0x3bfe88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x3bfe88` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 39 | `0x3bfe88` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 40 | `0x3bfe8c` | **INT_ADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4050, 8), (const, 0x2e, 8)` | Integer addition |
| 41 | `0x3bfe8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x3bfe8c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 43 | `0x3bfe90` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 44 | `0x3bfe94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 45 | `0x3bfe98` | **CBRANCH** | `` | `(ram, 0x3bff08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3bfe9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 47 | `0x3bfea0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 48 | `0x3bfea4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3bfea4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 50 | `0x3bfea4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3bfea8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000006b, 4), (unique, 0x3c500, 4)` | Integer subtraction |
| 52 | `0x3bfeac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x3bfeac` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 54 | `0x3bfeb0` | **INT_ADD** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0xb, 8)` | Integer addition |
| 55 | `0x3bfeb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x3bfeb0` | **CAST** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 57 | `0x3bfeb0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 58 | `0x3bfeb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 59 | `0x3bfec0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3bfec0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3bfec0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 62 | `0x3bfec0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 63 | `0x3bfec4` | **INT_ADD** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x10, 8)` | Integer addition |
| 64 | `0x3bfec4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x3bfec4` | **CAST** | `(unique, 0x100000c6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 66 | `0x3bfec4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 67 | `0x3bfed0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 68 | `0x3bfed0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x1000006b, 4)` | Direct copy/assignment of a value |
| 69 | `0x3bfed4` | **INT_ADD** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0xb, 8)` | Integer addition |
| 70 | `0x3bfed4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x3bfed4` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 72 | `0x3bfed4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 73 | `0x3bfedc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 74 | `0x3bfee4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3bfee4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3bfee4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 77 | `0x3bfee4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 78 | `0x3bfee8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000006b, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 79 | `0x3bfeec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 80 | `0x3bfeec` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 81 | `0x3bfef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 82 | `0x3bfef8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3bfef8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 84 | `0x3bfef8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3bfef8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 86 | `0x3bfefc` | **INT_ADD** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x10, 8)` | Integer addition |
| 87 | `0x3bfefc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x3bfefc` | **CAST** | `(unique, 0x100000a6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 89 | `0x3bfefc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 90 | `0x3bff00` | **INT_EQUAL** | `(unique, 0x1000006a, 1)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x3bff00` | **CBRANCH** | `` | `(ram, 0x3bfe7c, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3bff00` | **MULTIEQUAL** | `(unique, 0x10000062, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3bff00` | **MULTIEQUAL** | `(unique, 0x1000006b, 4)` | `(unique, 0x34700, 4), (unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3bff08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 95 | `0x3bff10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3bff10` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 97 | `0x3bff10` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3bff10` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 99 | `0x3bff14` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000006b, 4), (unique, 0x34700, 4)` | Integer subtraction |
| 100 | `0x3bff18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 101 | `0x3bff18` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| b | (register, 0x4008, 8) | ? | — | 410 | 416 | 6 |
| plVar2 | (unique, 0x10000062, 8) | ? | — | 54 | 422 | 368 |
| plVar2 | (register, 0x4040, 8) | ? | — | 1 | 412 | 411 |
| plVar2 | (register, 0x4048, 8) | ? | — | 168 | 394 | 226 |
| plVar2 | (register, 0x4048, 8) | ? | — | 192 | 394 | 202 |
| plVar2 | (register, 0x4048, 8) | ? | — | 50 | 394 | 344 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 226 | 396 | 170 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 165 | 226 | 61 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 238 | 396 | 158 |
| iVar1 | (unique, 0x3c500, 4) | ? | — | 47 | 384 | 337 |
| iVar1 | (unique, 0x10000047, 4) | ? | — | 384 | 385 | 1 |
| iVar1 | (unique, 0x1000006b, 4) | ? | — | 98 | 396 | 298 |
| iVar1 | (register, 0x4040, 4) | ? | — | 226 | 291 | 65 |
| iVar1 | (register, 0x4040, 4) | ? | — | 238 | 296 | 58 |
| iVar1 | (register, 0x4040, 4) | ? | — | 384 | 396 | 12 |
| iVar1 | (register, 0x4040, 4) | ? | — | 334 | 384 | 50 |
| iVar1 | (register, 0x4048, 4) | ? | — | 238 | 321 | 83 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 119 | 225 | 106 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 117 | 225 | 108 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 142 | 237 | 95 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 98 | 241 | 143 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 96 | 241 | 145 |
| iVar3 | (register, 0x4048, 4) | ? | — | 225 | 312 | 87 |
| iVar3 | (register, 0x4048, 4) | ? | — | 241 | 339 | 98 |
| iVar3 | (register, 0x4048, 4) | ? | — | 237 | 318 | 81 |
| iVar3 | (register, 0x4050, 4) | ? | — | 237 | 329 | 92 |
| a | (register, 0x4000, 8) | ? | — | 404 | 404 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| b | void * | 1 |
| a | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar2 | (unique, 0x10000062, 8) | 0x3bff00 | INT_EQUAL@0x3bff00, LOAD@0x3bfe7c, CAST@0x3bfe88, CAST@0x3bfed4 |
| iVar1 | (unique, 0x34700, 4) | 0x3bfef8 | MULTIEQUAL@0x3bff00 |
| iVar1 | (unique, 0x3b200, 4) | 0x3bfec0 | MULTIEQUAL@0x3bff00 |
| iVar1 | (unique, 0x1000006b, 4) | 0x3bff00 | COPY@0x3bfed0, INT_SUB@0x3bff14, INT_SUB@0x3bfea8, INT_SUB@0x3bfee8 |
| iVar1 | (register, 0x4040, 4) | 0x3bfe74 | MULTIEQUAL@0x3bff00 |
| iVar3 | (unique, 0x34700, 4) | 0x3bff10 | INT_SUB@0x3bff14 |
| iVar3 | (unique, 0x3b200, 4) | 0x3bfee4 | INT_SUB@0x3bfee8 |
| iVar3 | (unique, 0x3c500, 4) | 0x3bfea4 | INT_SUB@0x3bfea8 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 63

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bfe40 | — |
| block_1 | BlockNode | B1 | 0x3bfe48 | — |
| block_2 | BlockNode | B2 | 0x3bfe50 | — |
| block_3 | BlockNode | B3 | 0x3bfef0 | — |
| block_4 | BlockNode | B4 | 0x3bfef8 | — |
| block_5 | BlockNode | B5 | 0x3bfef8 | — |
| block_6 | BlockNode | B6 | 0x3bfe68 | — |
| block_7 | BlockNode | B7 | 0x3bfe70 | — |
| block_8 | BlockNode | B8 | 0x3bfeb0 | — |
| block_9 | BlockNode | B9 | 0x3bfec0 | — |
| block_10 | BlockNode | B10 | 0x3bfec0 | — |
| block_11 | BlockNode | B11 | 0x3bfe74 | — |
| block_12 | BlockNode | B12 | 0x3bff00 | — |
| block_13 | BlockNode | B13 | 0x3bfecc | — |
| block_14 | BlockNode | B14 | 0x3bfe7c | — |
| block_15 | BlockNode | B15 | 0x3bfe84 | — |
| block_16 | BlockNode | B16 | 0x3bff08 | — |
| block_17 | BlockNode | B17 | 0x3bff10 | — |
| block_18 | BlockNode | B18 | 0x3bff10 | — |
| block_19 | BlockNode | B19 | 0x3bfe9c | — |
| block_20 | BlockNode | B20 | 0x3bfea4 | — |
| block_21 | BlockNode | B21 | 0x3bfea4 | — |
| block_22 | BlockNode | B22 | 0x3bfed4 | — |
| block_23 | BlockNode | B23 | 0x3bfee4 | — |
| block_24 | BlockNode | B24 | 0x3bfee4 | — |
| stmt_0 | StmtNode | assignment | 0x3bfe40 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3bfe40 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bfe40 | 2 |
| expr_5 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bfe40 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bfe44 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3bfe44 | 5 |
| expr_11 | ExprNode | None (ram, 0x3bfe74, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bfe44 | 6 |
| expr_13 | ExprNode | (unique, 0x10000047, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x3bfe48 | 7 |
| expr_15 | ExprNode | (unique, 0x10000086, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bfe48 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x10000086, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bfe4c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3bfe4c | 10 |
| expr_21 | ExprNode | None (ram, 0x3bfeb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3bfe50 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bfe54 | 12 |
| expr_25 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0xb, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3bfe54 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bfe54 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bfe54 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000096, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bfe58 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4048, 8), (const, 0x2e, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3bfe58 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bfe58 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bfe5c | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bfe60 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x6, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x3bfe64 | 21 |
| expr_43 | ExprNode | None (ram, 0x3bfef0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bfe68 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bfe6c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3bfe70 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bfe70 | 25 |
| expr_51 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bfe74 | 26 |
| expr_53 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3bfe74 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bfe74 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (unique, 0x10000047, 4), (register, 0x4040, 4), (unique... | — | — |
| stmt_58 | StmtNode | assignment | 0x3bfe74 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bfe74 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3bfe7c | 31 |
| expr_63 | ExprNode | (unique, 0x100000e6, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bfe7c | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bfe80 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3bfe80 | 34 |
| expr_69 | ExprNode | None (ram, 0x3bfed4, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x3bfe84 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bfe88 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0xb, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3bfe88 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bfe88 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000062, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bfe88 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bfe8c | 40 |
| expr_81 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4050, 8), (const, 0x2e, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3bfe8c | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bfe8c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bfe90 | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bfe94 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x6, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x3bfe98 | 45 |
| expr_91 | ExprNode | None (ram, 0x3bff08, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bfe9c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bfea0 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3bfea4 | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bfea4 | 49 |
| expr_99 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bfea4 | 50 |
| expr_101 | ExprNode | (unique, 0x3c500, 4) (register, 0x4048, 4), (unique, 0x3c500, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bfea8 | 51 |
| expr_103 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000006b, 4), (unique, 0x3c500, 4) | — | — |
| stmt_104 | StmtNode | return | 0x3bfeac | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bfeac | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bfeb0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0xb, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3bfeb0 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bfeb0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bfeb0 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000be, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bfeb8 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x3bfec0 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bfec0 | 60 |
| expr_121 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bfec0 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bfec0 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bfec4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3bfec4 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bfec4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bfec4 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_134 | StmtNode | return | 0x3bfed0 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bfed0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (unique, 0x1000006b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bfed4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0xb, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3bfed4 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bfed4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000062, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bfed4 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bfedc | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x3bfee4 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bfee4 | 75 |
| expr_151 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bfee4 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bfee4 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 4) (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bfee8 | 78 |
| expr_157 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000006b, 4), (unique, 0x3b200, 4) | — | — |
| stmt_158 | StmtNode | return | 0x3bfeec | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bfeec | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bfef0 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x3bfef8 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bfef8 | 83 |
| expr_167 | ExprNode | (unique, 0x34700, 4) (const, 0x6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bfef8 | 84 |
| expr_169 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bfef8 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bfefc | 86 |
| expr_173 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3bfefc | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bfefc | 88 |
| expr_177 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bfefc | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bff00 | 90 |
| expr_181 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3bff00 | 91 |
| expr_183 | ExprNode | None (ram, 0x3bfe7c, 1), (unique, 0x1000006a, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bff00 | 92 |
| expr_185 | ExprNode | (unique, 0x10000062, 8) (register, 0x4048, 8), (register, 0x4048, 8), (regist... | — | — |
| stmt_186 | StmtNode | assignment | 0x3bff00 | 93 |
| expr_187 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x34700, 4), (unique, 0x3b200, 4), (register... | — | — |
| stmt_188 | StmtNode | assignment | 0x3bff08 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x3bff10 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bff10 | 96 |
| expr_193 | ExprNode | (unique, 0x34700, 4) (const, 0x6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bff10 | 97 |
| expr_195 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bff10 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 4) (const, 0x5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bff14 | 99 |
| expr_199 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000006b, 4), (unique, 0x34700, 4) | — | — |
| stmt_200 | StmtNode | return | 0x3bff18 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bff18 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bfe40 | (unique, 0x1000007e, 8) = (unique, 0x10000076, 8) + (const, 0x10, 8) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x10, 8) | exact |
| 1 | 0x3bfe40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3bfe40 | (unique, 0x10000076, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3bfe40 | (unique, 0xc200, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8) | inferred |
| 4 | 0x3bfe44 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3bfe44 | if ((unique, 0x31600, 1)) goto (ram, 0x3bfe74, 1) |  | (ram, 0x3bfe74, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3bfe44 | (unique, 0x10000047, 4) = copy((const, 0x0, 4)) | (unique, 0x10000047, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x3bfe48 | (unique, 0x10000086, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000086, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 8 | 0x3bfe48 | (register, 0x4048, 8) = cast((unique, 0x10000086, 8)) | (register, 0x4048, 8) | (unique, 0x10000086, 8) | inferred |
| 9 | 0x3bfe4c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3bfe4c | if ((unique, 0x31600, 1)) goto (ram, 0x3bfeb0, 1) |  | (ram, 0x3bfeb0, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3bfe50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 12 | 0x3bfe54 | (unique, 0x10000096, 8) = (unique, 0x1000008e, 8) + (const, 0xb, 8) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0xb, 8) | exact |
| 13 | 0x3bfe54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x3bfe54 | (unique, 0x1000008e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000008e, 8) | (register, 0x4040, 8) | inferred |
| 15 | 0x3bfe54 | (unique, 0xbc00, 8) = cast((unique, 0x10000096, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000096, 8) | inferred |
| 16 | 0x3bfe58 | (unique, 0x1000009e, 8) = (register, 0x4048, 8) + (const, 0x2e, 8) | (unique, 0x1000009e, 8) | (register, 0x4048, 8), (const, 0x2e, 8) | exact |
| 17 | 0x3bfe58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x3bfe58 | (unique, 0xbc00, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009e, 8) | inferred |
| 19 | 0x3bfe5c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 20 | 0x3bfe60 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x6, 1) | inferred |
| 21 | 0x3bfe64 | if ((register, 0x108, 1)) goto (ram, 0x3bfef0, 1) |  | (ram, 0x3bfef0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3bfe68 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 23 | 0x3bfe6c | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 24 | 0x3bfe70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x3bfe70 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 26 | 0x3bfe74 | (unique, 0x100000de, 8) = (unique, 0x100000d6, 8) + (const, 0x10, 8) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8), (const, 0x10, 8) | exact |
| 27 | 0x3bfe74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3bfe74 | (register, 0x4040, 4) = phi((unique, 0x10000047, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)) | (register, 0x4040, 4) | (unique, 0x10000047, 4), (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 29 | 0x3bfe74 | (unique, 0x100000d6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d6, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x3bfe74 | (unique, 0xc200, 8) = cast((unique, 0x100000de, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8) | inferred |
| 31 | 0x3bfe7c | (unique, 0x100000e6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e6, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 32 | 0x3bfe7c | (register, 0x4050, 8) = cast((unique, 0x100000e6, 8)) | (register, 0x4050, 8) | (unique, 0x100000e6, 8) | inferred |
| 33 | 0x3bfe80 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3bfe80 | if ((unique, 0x31600, 1)) goto (ram, 0x3bfed4, 1) |  | (ram, 0x3bfed4, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x3bfe84 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 36 | 0x3bfe88 | (unique, 0x100000f6, 8) = (unique, 0x100000ee, 8) + (const, 0xb, 8) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0xb, 8) | exact |
| 37 | 0x3bfe88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x3bfe88 | (unique, 0x100000ee, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000062, 8) | inferred |
| 39 | 0x3bfe88 | (unique, 0xbc00, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f6, 8) | inferred |
| 40 | 0x3bfe8c | (unique, 0x100000fe, 8) = (register, 0x4050, 8) + (const, 0x2e, 8) | (unique, 0x100000fe, 8) | (register, 0x4050, 8), (const, 0x2e, 8) | exact |
| 41 | 0x3bfe8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x3bfe8c | (unique, 0xbc00, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fe, 8) | inferred |
| 43 | 0x3bfe90 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 44 | 0x3bfe94 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x6, 1) | inferred |
| 45 | 0x3bfe98 | if ((register, 0x108, 1)) goto (ram, 0x3bff08, 1) |  | (ram, 0x3bff08, 1), (register, 0x108, 1) | inferred |
| 46 | 0x3bfe9c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 47 | 0x3bfea0 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 48 | 0x3bfea4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 49 | 0x3bfea4 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 50 | 0x3bfea4 | (unique, 0x3c500, 4) = phi((register, 0x4048, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4048, 4), (unique, 0x3c500, 4) | inferred |
| 51 | 0x3bfea8 | (unique, 0x79a00, 4) = (unique, 0x1000006b, 4) - (unique, 0x3c500, 4) | (unique, 0x79a00, 4) | (unique, 0x1000006b, 4), (unique, 0x3c500, 4) | exact |
| 52 | 0x3bfeac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x3bfeac | (register, 0x4000, 4) = copy((unique, 0x79a00, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4) | inferred |
| 54 | 0x3bfeb0 | (unique, 0x100000be, 8) = (unique, 0x100000b6, 8) + (const, 0xb, 8) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0xb, 8) | exact |
| 55 | 0x3bfeb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x3bfeb0 | (unique, 0x100000b6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x3bfeb0 | (unique, 0xbc00, 8) = cast((unique, 0x100000be, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000be, 8) | inferred |
| 58 | 0x3bfeb8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 59 | 0x3bfec0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x3bfec0 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 61 | 0x3bfec0 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 62 | 0x3bfec0 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 63 | 0x3bfec4 | (unique, 0x100000ce, 8) = (unique, 0x100000c6, 8) + (const, 0x10, 8) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x10, 8) | exact |
| 64 | 0x3bfec4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x3bfec4 | (unique, 0x100000c6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c6, 8) | (register, 0x4008, 8) | inferred |
| 66 | 0x3bfec4 | (unique, 0xc200, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8) | inferred |
| 67 | 0x3bfed0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 68 | 0x3bfed0 | (register, 0x4000, 4) = copy((unique, 0x1000006b, 4)) | (register, 0x4000, 4) | (unique, 0x1000006b, 4) | inferred |
| 69 | 0x3bfed4 | (unique, 0x1000010e, 8) = (unique, 0x10000106, 8) + (const, 0xb, 8) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0xb, 8) | exact |
| 70 | 0x3bfed4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x3bfed4 | (unique, 0x10000106, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000062, 8) | inferred |
| 72 | 0x3bfed4 | (unique, 0xbc00, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010e, 8) | inferred |
| 73 | 0x3bfedc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 74 | 0x3bfee4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x3bfee4 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 76 | 0x3bfee4 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 77 | 0x3bfee4 | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 78 | 0x3bfee8 | (unique, 0x79a00, 4) = (unique, 0x1000006b, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x1000006b, 4), (unique, 0x3b200, 4) | exact |
| 79 | 0x3bfeec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 80 | 0x3bfeec | (register, 0x4000, 4) = copy((unique, 0x79a00, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4) | inferred |
| 81 | 0x3bfef0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 82 | 0x3bfef8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x3bfef8 | (unique, 0x34700, 4) = copy((const, 0x6, 4)) | (unique, 0x34700, 4) | (const, 0x6, 4) | inferred |
| 84 | 0x3bfef8 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 85 | 0x3bfef8 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 86 | 0x3bfefc | (unique, 0x100000ae, 8) = (unique, 0x100000a6, 8) + (const, 0x10, 8) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x10, 8) | exact |
| 87 | 0x3bfefc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x3bfefc | (unique, 0x100000a6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a6, 8) | (register, 0x4008, 8) | inferred |
| 89 | 0x3bfefc | (unique, 0xc200, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8) | inferred |
| 90 | 0x3bff00 | (unique, 0x1000006a, 1) = int_equal((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 1) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3bff00 | if ((unique, 0x1000006a, 1)) goto (ram, 0x3bfe7c, 1) |  | (ram, 0x3bfe7c, 1), (unique, 0x1000006a, 1) | inferred |
| 92 | 0x3bff00 | (unique, 0x10000062, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000062, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 93 | 0x3bff00 | (unique, 0x1000006b, 4) = phi((unique, 0x34700, 4), (unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x1000006b, 4) | (unique, 0x34700, 4), (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 94 | 0x3bff08 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 95 | 0x3bff10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 96 | 0x3bff10 | (unique, 0x34700, 4) = copy((const, 0x6, 4)) | (unique, 0x34700, 4) | (const, 0x6, 4) | inferred |
| 97 | 0x3bff10 | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 98 | 0x3bff10 | (register, 0x4048, 4) = copy((const, 0x5, 4)) | (register, 0x4048, 4) | (const, 0x5, 4) | inferred |
| 99 | 0x3bff14 | (unique, 0x79a00, 4) = (unique, 0x1000006b, 4) - (unique, 0x34700, 4) | (unique, 0x79a00, 4) | (unique, 0x1000006b, 4), (unique, 0x34700, 4) | exact |
| 100 | 0x3bff18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 101 | 0x3bff18 | (register, 0x4000, 4) = copy((unique, 0x79a00, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3bfe40\n0x3bfe44"]
    BB1["Block 1\n0x3bfe48\n0x3bfe4c"]
    BB2["Block 2\n0x3bfe50\n0x3bfe64"]
    BB3["Block 3\n0x3bfef0\n0x3bfef8"]
    BB4["Block 4\n0x3bfef8\n0x3bfef8"]
    BB5["Block 5\n0x3bfef8\n0x3bff00"]
    BB6["Block 6\n0x3bfe68\n0x3bfe70"]
    BB7["Block 7\n0x3bfe70\n0x3bfe70"]
    BB8["Block 8\n0x3bfeb0\n0x3bfec0"]
    BB9["Block 9\n0x3bfec0\n0x3bfec0"]
    BB10["Block 10\n0x3bfec0\n0x3bfec8"]
    BB11["Block 11\n0x3bfe74\n0x3bfe78"]
    BB12["Block 12\n0x3bff00\n0x3bff00"]
    BB13["Block 13\n0x3bfecc\n0x3bfed0"]
    BB14["Block 14\n0x3bfe7c\n0x3bfe80"]
    BB15["Block 15\n0x3bfe84\n0x3bfe98"]
    BB16["Block 16\n0x3bff08\n0x3bff10"]
    BB17["Block 17\n0x3bff10\n0x3bff10"]
    BB18["Block 18\n0x3bff10\n0x3bff18"]
    BB19["Block 19\n0x3bfe9c\n0x3bfea4"]
    BB20["Block 20\n0x3bfea4\n0x3bfea4"]
    BB21["Block 21\n0x3bfea4\n0x3bfeac"]
    BB22["Block 22\n0x3bfed4\n0x3bfee4"]
    BB23["Block 23\n0x3bfee4\n0x3bfee4"]
    BB24["Block 24\n0x3bfee4\n0x3bfeec"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bfe40 | 0x3bfe44 | 0 | 2 |
| 1 | 0x3bfe48 | 0x3bfe4c | 1 | 2 |
| 2 | 0x3bfe50 | 0x3bfe64 | 1 | 2 |
| 3 | 0x3bfef0 | 0x3bfef8 | 1 | 2 |
| 4 | 0x3bfef8 | 0x3bfef8 | 1 | 1 |
| 5 | 0x3bfef8 | 0x3bff00 | 2 | 1 |
| 6 | 0x3bfe68 | 0x3bfe70 | 1 | 2 |
| 7 | 0x3bfe70 | 0x3bfe70 | 1 | 1 |
| 8 | 0x3bfeb0 | 0x3bfec0 | 1 | 2 |
| 9 | 0x3bfec0 | 0x3bfec0 | 1 | 1 |
| 10 | 0x3bfec0 | 0x3bfec8 | 2 | 1 |
| 11 | 0x3bfe74 | 0x3bfe78 | 3 | 1 |
| 12 | 0x3bff00 | 0x3bff00 | 3 | 2 |
| 13 | 0x3bfecc | 0x3bfed0 | 1 | 0 |
| 14 | 0x3bfe7c | 0x3bfe80 | 1 | 2 |
| 15 | 0x3bfe84 | 0x3bfe98 | 1 | 2 |
| 16 | 0x3bff08 | 0x3bff10 | 1 | 2 |
| 17 | 0x3bff10 | 0x3bff10 | 1 | 1 |
| 18 | 0x3bff10 | 0x3bff18 | 2 | 0 |
| 19 | 0x3bfe9c | 0x3bfea4 | 1 | 2 |
| 20 | 0x3bfea4 | 0x3bfea4 | 1 | 1 |
| 21 | 0x3bfea4 | 0x3bfeac | 2 | 0 |
| 22 | 0x3bfed4 | 0x3bfee4 | 1 | 2 |
| 23 | 0x3bfee4 | 0x3bfee4 | 1 | 1 |
| 24 | 0x3bfee4 | 0x3bfeec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3bfe40\n0x3bfe47"]
    BB1["Block 1\n0x3bfe48\n0x3bfe4f"]
    BB2["Block 2\n0x3bfe50\n0x3bfe67"]
    BB3["Block 3\n0x3bfe68\n0x3bfe73"]
    BB4["Block 4\n0x3bfe74\n0x3bfe7b"]
    BB5["Block 5\n0x3bfe7c\n0x3bfe83"]
    BB6["Block 6\n0x3bfe84\n0x3bfe9b"]
    BB7["Block 7\n0x3bfe9c\n0x3bfeaf"]
    BB8["Block 8\n0x3bfeb0\n0x3bfecb"]
    BB9["Block 9\n0x3bfecc\n0x3bfed3"]
    BB10["Block 10\n0x3bfed4\n0x3bfeef"]
    BB11["Block 11\n0x3bfef0\n0x3bff03"]
    BB12["Block 12\n0x3bff04\n0x3bff07"]
    BB13["Block 13\n0x3bff08\n0x3bff1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bfe40 | 0x3bfe47 | 2 |
| 1 | 0x3bfe48 | 0x3bfe4f | 2 |
| 2 | 0x3bfe50 | 0x3bfe67 | 6 |
| 3 | 0x3bfe68 | 0x3bfe73 | 3 |
| 4 | 0x3bfe74 | 0x3bfe7b | 2 |
| 5 | 0x3bfe7c | 0x3bfe83 | 2 |
| 6 | 0x3bfe84 | 0x3bfe9b | 6 |
| 7 | 0x3bfe9c | 0x3bfeaf | 5 |
| 8 | 0x3bfeb0 | 0x3bfecb | 7 |
| 9 | 0x3bfecc | 0x3bfed3 | 2 |
| 10 | 0x3bfed4 | 0x3bfeef | 7 |
| 11 | 0x3bfef0 | 0x3bff03 | 5 |
| 12 | 0x3bff04 | 0x3bff07 | 1 |
| 13 | 0x3bff08 | 0x3bff1b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 6 |
| 6 | 7 |
| 1 | 8 |
| 0 | 11 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 19 |
| 14 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | b | void * |
| parameter | a | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f338` | — | — | DATA | No | Yes |
| `0x86b1a8` | — | — | INDIRECTION | No | Yes |
| `0x899100` | — | — | DATA | No | Yes |
| `0x3c01e4` | _rpMeshRead | — | PARAM | No | Yes |
