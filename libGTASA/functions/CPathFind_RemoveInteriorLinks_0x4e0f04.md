# Function: `RemoveInteriorLinks`

> **Qualified Name:** `CPathFind::RemoveInteriorLinks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0f04` |
| **Signature** | `void RemoveInteriorLinks(CPathFind * this, Int32 Node)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x4e0f04` .. `0x4e0fcb` |

## Function Metadata

**Comment:**

pathfind.cpp:6482
DWARF DIE: 59c781
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveInteriorLinks(CPathFind * this, Int32 Node)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e0f04
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void RemoveInteriorLinks(CPathFind * this, Int32 Node)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Int8 * | Int8
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: CPathFind * | CPathFind
 * TYPE: ulong | ulong
 */

/* pathfind.cpp:6482
   DWARF DIE: 59c781
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveInteriorLinks(CPathFind * this, Int32 Node) */

void __thiscall CPathFind::RemoveInteriorLinks(CPathFind *this,Int32 Node)

{
  long lVar1;
  ulong uVar2;
  Int8 *pIVar3;
  Int8 *pIVar4;
  
                    /* Unresolved local var: Int32 TestNode@[???]
                       Unresolved local var: Int32 Link@[???] */
  lVar1 = (long)NumNodesGiven;
  if (0 < NumNodesGiven) {
    uVar2 = 0;
    pIVar3 = ConnectsToGiven[0] + 5;
    do {
      if ((uint)Node == uVar2) {
        pIVar3[-5] = -1;
        pIVar3[-4] = -1;
        pIVar3[-3] = -1;
        pIVar3[-2] = -1;
        pIVar3[-1] = -1;
        pIVar4 = pIVar3;
LAB_004e0fb4:
        *pIVar4 = -1;
      }
      else {
        if ((uint)(byte)(*(Int8 (*) [6])(pIVar3 + -5))[0] == Node) {
          (*(Int8 (*) [6])(pIVar3 + -5))[0] = -1;
        }
        if ((uint)(byte)pIVar3[-4] == Node) {
          pIVar3[-4] = -1;
        }
        if ((uint)(byte)pIVar3[-3] == Node) {
          pIVar3[-3] = -1;
        }
        if ((uint)(byte)pIVar3[-2] == Node) {
          pIVar3[-2] = -1;
        }
        if ((uint)(byte)pIVar3[-1] == Node) {
          pIVar3[-1] = -1;
        }
        if (*pIVar3 == Node) {
          pIVar4 = ConnectsToGiven[uVar2] + 5;
          goto LAB_004e0fb4;
        }
      }
      uVar2 = uVar2 + 1;
      pIVar3 = pIVar3 + 6;
    } while ((long)uVar2 < lVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0f0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa905d4, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4e0f14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa905d4, 4)` | Signed integer less-than (<) |
| 2 | `0x4e0f14` | **CBRANCH** | `` | `(ram, 0x4e0fc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4e0f20` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x4e0f24` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000bb, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4e0f24` | **CAST** | `(unique, 0x100000bb, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 6 | `0x4e0f30` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4e0f30` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4e0f30` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000004b, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4e0f38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 10 | `0x4e0f38` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4e0f38` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4e0f38` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4e0f3c` | **CBRANCH** | `` | `(ram, 0x4e0f50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4e0f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0xff, 1)` | Store value to memory address |
| 15 | `0x4e0f40` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4e0f40` | **PTRADD** | `(unique, 0x10000093, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4e0f40` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4e0f40` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4e0f40` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4e0f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xff, 1)` | Store value to memory address |
| 21 | `0x4e0f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0xff, 1)` | Store value to memory address |
| 22 | `0x4e0f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0xff, 1)` | Store value to memory address |
| 23 | `0x4e0f44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4e0f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1)` | Store value to memory address |
| 25 | `0x4e0f44` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4e0f4c` | **BRANCH** | `` | `(ram, 0x4e0fb4, 1)` | Unconditional jump to target address |
| 27 | `0x4e0f4c` | **COPY** | `(unique, 0x100000b3, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 28 | `0x4e0f50` | **PTRADD** | `(unique, 0x100000bf, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4e0f50` | **LOAD** | `(unique, 0x4ad00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 30 | `0x4e0f50` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4e0f50` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 32 | `0x4e0f54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 33 | `0x4e0f54` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x100000c7, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4e0f54` | **CAST** | `(unique, 0x100000c7, 1)` | `(unique, 0x4ad00, 1)` | Type cast without changing bit representation |
| 35 | `0x4e0f58` | **CBRANCH** | `` | `(ram, 0x4e0f60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4e0f5c` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4e0f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0xff, 1)` | Store value to memory address |
| 38 | `0x4e0f5c` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4e0f5c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4e0f5c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 41 | `0x4e0f60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4e0f60` | **LOAD** | `(unique, 0x4ad00, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 43 | `0x4e0f60` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4e0f64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 45 | `0x4e0f64` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x100000d0, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x4e0f64` | **CAST** | `(unique, 0x100000d0, 1)` | `(unique, 0x4ad00, 1)` | Type cast without changing bit representation |
| 47 | `0x4e0f68` | **CBRANCH** | `` | `(ram, 0x4e0f70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4e0f6c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4e0f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1)` | Store value to memory address |
| 50 | `0x4e0f6c` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4e0f70` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4e0f70` | **LOAD** | `(unique, 0x4ad00, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 53 | `0x4e0f70` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4e0f74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 55 | `0x4e0f74` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x100000d1, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x4e0f74` | **CAST** | `(unique, 0x100000d1, 1)` | `(unique, 0x4ad00, 1)` | Type cast without changing bit representation |
| 57 | `0x4e0f78` | **CBRANCH** | `` | `(ram, 0x4e0f80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4e0f7c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4e0f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1)` | Store value to memory address |
| 60 | `0x4e0f7c` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4e0f80` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4e0f80` | **LOAD** | `(unique, 0x4ad00, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 63 | `0x4e0f80` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4e0f84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 65 | `0x4e0f84` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x100000d2, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x4e0f84` | **CAST** | `(unique, 0x100000d2, 1)` | `(unique, 0x4ad00, 1)` | Type cast without changing bit representation |
| 67 | `0x4e0f88` | **CBRANCH** | `` | `(ram, 0x4e0f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4e0f8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4e0f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1)` | Store value to memory address |
| 70 | `0x4e0f8c` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4e0f90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4e0f90` | **LOAD** | `(unique, 0x4ad00, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 73 | `0x4e0f90` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4e0f94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 75 | `0x4e0f94` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x100000d3, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x4e0f94` | **CAST** | `(unique, 0x100000d3, 1)` | `(unique, 0x4ad00, 1)` | Type cast without changing bit representation |
| 77 | `0x4e0f98` | **CBRANCH** | `` | `(ram, 0x4e0fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4e0f9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4e0f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1)` | Store value to memory address |
| 80 | `0x4e0f9c` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4e0fa0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 82 | `0x4e0fa0` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4e0fa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 84 | `0x4e0fa4` | **INT_SEXT** | `(register, 0x4080, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 85 | `0x4e0fa8` | **CBRANCH** | `` | `(ram, 0x4e0fb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4e0fb0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4e0fb0` | **PTRADD** | `(unique, 0x10000063, 8)` | `(unique, 0x10000033, 8), (register, 0x4048, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4e0fb0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4e0fb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000006b, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4e0fb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (const, 0xff, 1)` | Store value to memory address |
| 91 | `0x4e0fb4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100000b3, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4e0fb4` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4e0fb4` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4e0fb8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 95 | `0x4e0fb8` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4e0fc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4e0fc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000d4, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 98 | `0x4e0fc4` | **CBRANCH** | `` | `(ram, 0x4e0f38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4e0fc4` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x4e0fc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x4e0fc8` | **COPY** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4)` | Direct copy/assignment of a value |
| 102 | `0x4e0fc8` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar4 | (unique, 0x23700, 8) | ? | — | 356 | 407 | 51 |
| pIVar4 | (unique, 0x100000b3, 8) | ? | — | 356 | 418 | 62 |
| pIVar4 | (register, 0x4080, 8) | ? | — | 58 | 356 | 298 |
| Node | (register, 0x4008, 4) | ? | — | 93 | 419 | 326 |
| lVar1 | (register, 0x4040, 8) | ? | — | 5 | 82 | 77 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pIVar3 | (unique, 0x23700, 8) | ? | — | 336 | 403 | 67 |
| pIVar3 | (unique, 0x23700, 8) | ? | — | 78 | 336 | 258 |
| pIVar3 | (register, 0x4070, 8) | ? | — | 52 | 418 | 366 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 62 | 427 | 365 |
| uVar2 | (register, 0x4048, 8) | ? | — | 41 | 405 | 364 |
| uVar2 | (register, 0x4048, 8) | ? | — | 21 | 322 | 301 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Node | typedef Int32 sdword | 1 |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar4 | (register, 0x4080, 8) | 0x4e0fb4 | STORE@0x4e0fb4 |
| pIVar3 | (register, 0x4070, 8) | 0x4e0f38 | PTRADD@0x4e0f50, PTRADD@0x4e0f5c, PTRADD@0x4e0f60, PTRADD@0x4e0f6c, PTRADD@0x4e0f70, PT... |
| uVar2 | (register, 0x4048, 8) | 0x4e0f38 | INT_EQUAL@0x4e0f38, PTRADD@0x4e0fb0, INT_ADD@0x4e0fb8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 47

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e0f04 | — |
| block_1 | BlockNode | B1 | 0x4e0f18 | — |
| block_2 | BlockNode | B2 | 0x4e0f38 | — |
| block_3 | BlockNode | B3 | 0x4e0f50 | — |
| block_4 | BlockNode | B4 | 0x4e0f5c | — |
| block_5 | BlockNode | B5 | 0x4e0f60 | — |
| block_6 | BlockNode | B6 | 0x4e0f6c | — |
| block_7 | BlockNode | B7 | 0x4e0f70 | — |
| block_8 | BlockNode | B8 | 0x4e0f7c | — |
| block_9 | BlockNode | B9 | 0x4e0f80 | — |
| block_10 | BlockNode | B10 | 0x4e0f8c | — |
| block_11 | BlockNode | B11 | 0x4e0f90 | — |
| block_12 | BlockNode | B12 | 0x4e0f9c | — |
| block_13 | BlockNode | B13 | 0x4e0fa0 | — |
| block_14 | BlockNode | B14 | 0x4e0fac | — |
| block_15 | BlockNode | B15 | 0x4e0f40 | — |
| block_16 | BlockNode | B16 | 0x4e0fb4 | — |
| block_17 | BlockNode | B17 | 0x4e0fb8 | — |
| block_18 | BlockNode | B18 | 0x4e0fc8 | — |
| stmt_0 | StmtNode | assignment | 0x4e0f0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xa905d4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e0f14 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa905d4, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4e0f14 | 2 |
| expr_5 | ExprNode | None (ram, 0x4e0fc8, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e0f20 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e0f24 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (unique, 0x100000bb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e0f24 | 5 |
| expr_11 | ExprNode | (unique, 0x100000bb, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e0f30 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e0f30 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e0f30 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004b, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e0f38 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e0f38 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e0f38 | 11 |
| expr_23 | ExprNode | (register, 0x4070, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e0f38 | 12 |
| expr_25 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4e0f3c | 13 |
| expr_27 | ExprNode | None (ram, 0x4e0f50, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x4e0f40 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0xff, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e0f40 | 15 |
| expr_31 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e0f40 | 16 |
| expr_33 | ExprNode | (unique, 0x10000093, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffb, 8)... | — | — |
| stmt_34 | StmtNode | assignment | 0x4e0f40 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_36 | StmtNode | assignment | 0x4e0f40 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_38 | StmtNode | assignment | 0x4e0f40 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_40 | StmtNode | store | 0x4e0f40 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xff, 1) | — | — |
| stmt_42 | StmtNode | store | 0x4e0f40 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0xff, 1) | — | — |
| stmt_44 | StmtNode | store | 0x4e0f40 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0xff, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e0f44 | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_48 | StmtNode | store | 0x4e0f44 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e0f44 | 25 |
| expr_51 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4e0f4c | 26 |
| expr_53 | ExprNode | None (ram, 0x4e0fb4, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e0f4c | 27 |
| expr_55 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4070, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e0f50 | 28 |
| expr_57 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffb, 8)... | — | — |
| stmt_58 | StmtNode | load | 0x4e0f50 | 29 |
| expr_59 | ExprNode | (unique, 0x4ad00, 1) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e0f50 | 30 |
| expr_61 | ExprNode | (unique, 0x10000083, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e0f50 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e0f54 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4080, 4), (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e0f54 | 33 |
| expr_67 | ExprNode | (register, 0x4080, 4) (unique, 0x100000c7, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e0f54 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x4ad00, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4e0f58 | 35 |
| expr_71 | ExprNode | None (ram, 0x4e0f60, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e0f5c | 36 |
| expr_73 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffb, 8)... | — | — |
| stmt_74 | StmtNode | store | 0x4e0f5c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0xff, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e0f5c | 38 |
| expr_77 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x66, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e0f5c | 39 |
| expr_79 | ExprNode | (unique, 0x1000008b, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e0f5c | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e0f60 | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_84 | StmtNode | load | 0x4e0f60 | 42 |
| expr_85 | ExprNode | (unique, 0x4ad00, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e0f60 | 43 |
| expr_87 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e0f64 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4080, 4), (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e0f64 | 45 |
| expr_91 | ExprNode | (register, 0x4080, 4) (unique, 0x100000d0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e0f64 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d0, 1) (unique, 0x4ad00, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x4e0f68 | 47 |
| expr_95 | ExprNode | None (ram, 0x4e0f70, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e0f6c | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_98 | StmtNode | store | 0x4e0f6c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e0f6c | 50 |
| expr_101 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x77, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e0f70 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_104 | StmtNode | load | 0x4e0f70 | 52 |
| expr_105 | ExprNode | (unique, 0x4ad00, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e0f70 | 53 |
| expr_107 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e0f74 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4080, 4), (register, 0x4008, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e0f74 | 55 |
| expr_111 | ExprNode | (register, 0x4080, 4) (unique, 0x100000d1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e0f74 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x4ad00, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x4e0f78 | 57 |
| expr_115 | ExprNode | None (ram, 0x4e0f80, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e0f7c | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_118 | StmtNode | store | 0x4e0f7c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e0f7c | 60 |
| expr_121 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x88, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e0f80 | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_124 | StmtNode | load | 0x4e0f80 | 62 |
| expr_125 | ExprNode | (unique, 0x4ad00, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e0f80 | 63 |
| expr_127 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e0f84 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4080, 4), (register, 0x4008, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e0f84 | 65 |
| expr_131 | ExprNode | (register, 0x4080, 4) (unique, 0x100000d2, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e0f84 | 66 |
| expr_133 | ExprNode | (unique, 0x100000d2, 1) (unique, 0x4ad00, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x4e0f88 | 67 |
| expr_135 | ExprNode | None (ram, 0x4e0f90, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e0f8c | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_138 | StmtNode | store | 0x4e0f8c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e0f8c | 70 |
| expr_141 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x99, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e0f90 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_144 | StmtNode | load | 0x4e0f90 | 72 |
| expr_145 | ExprNode | (unique, 0x4ad00, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e0f90 | 73 |
| expr_147 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e0f94 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4080, 4), (register, 0x4008, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e0f94 | 75 |
| expr_151 | ExprNode | (register, 0x4080, 4) (unique, 0x100000d3, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e0f94 | 76 |
| expr_153 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x4ad00, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x4e0f98 | 77 |
| expr_155 | ExprNode | None (ram, 0x4e0fa0, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e0f9c | 78 |
| expr_157 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_158 | StmtNode | store | 0x4e0f9c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e0f9c | 80 |
| expr_161 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0xaa, 4) | — | — |
| stmt_162 | StmtNode | load | 0x4e0fa0 | 81 |
| expr_163 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e0fa0 | 82 |
| expr_165 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e0fa4 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4080, 4), (register, 0x4008, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e0fa4 | 84 |
| expr_169 | ExprNode | (register, 0x4080, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x4e0fa8 | 85 |
| expr_171 | ExprNode | None (ram, 0x4e0fb8, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e0fb0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xa90918, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e0fb0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000033, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_176 | StmtNode | assignment | 0x4e0fb0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e0fb0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006b, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | store | 0x4e0fb4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x4080, 8), (const, 0xff, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e0fb4 | 91 |
| expr_183 | ExprNode | (register, 0x4080, 8) (unique, 0x100000b3, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e0fb4 | 92 |
| expr_185 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x3a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e0fb4 | 93 |
| expr_187 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e0fb8 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e0fb8 | 95 |
| expr_191 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e0fc0 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e0fc4 | 97 |
| expr_195 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000d4, 8), (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x4e0fc4 | 98 |
| expr_197 | ExprNode | None (ram, 0x4e0f38, 1), (unique, 0x2400, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e0fc4 | 99 |
| expr_199 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | return | 0x4e0fc8 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e0fc8 | 101 |
| expr_203 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e0fc8 | 102 |
| expr_205 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e0f0c | (register, 0x4040, 8) = int_sext((ram, 0xa905d4, 4)) | (register, 0x4040, 8) | (ram, 0xa905d4, 4) | inferred |
| 1 | 0x4e0f14 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa905d4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa905d4, 4) | inferred |
| 2 | 0x4e0f14 | if ((unique, 0x2400, 1)) goto (ram, 0x4e0fc8, 1) |  | (ram, 0x4e0fc8, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x4e0f20 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x4e0f24 | (register, 0x4058, 8) = int_zext((unique, 0x100000bb, 4)) | (register, 0x4058, 8) | (unique, 0x100000bb, 4) | inferred |
| 5 | 0x4e0f24 | (unique, 0x100000bb, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000bb, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x4e0f30 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 7 | 0x4e0f30 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4e0f30 | (unique, 0x23700, 8) = ptradd((unique, 0x1000004b, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004b, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 9 | 0x4e0f38 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 10 | 0x4e0f38 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x4e0f38 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x4e0f38 | (ram, 0xa905d4, 4) = phi((ram, 0xa905d4, 4), (ram, 0xa905d4, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | inferred |
| 13 | 0x4e0f3c | if ((register, 0x108, 1)) goto (ram, 0x4e0f50, 1) |  | (ram, 0x4e0f50, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4e0f40 | *((unique, 0x10000093, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0xff, 1) | exact |
| 15 | 0x4e0f40 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x32, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x32, 4) | inferred |
| 16 | 0x4e0f40 | (unique, 0x10000093, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0x10000093, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4e0f40 | (unique, 0x1000009b, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0x1000009b, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 18 | 0x4e0f40 | (unique, 0x100000a3, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0x100000a3, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 19 | 0x4e0f40 | (unique, 0x100000ab, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0x100000ab, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 20 | 0x4e0f40 | *((unique, 0x1000009b, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xff, 1) | exact |
| 21 | 0x4e0f40 | *((unique, 0x100000a3, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0xff, 1) | exact |
| 22 | 0x4e0f40 | *((unique, 0x100000ab, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0xff, 1) | exact |
| 23 | 0x4e0f44 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 24 | 0x4e0f44 | *((unique, 0xcb00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1) | exact |
| 25 | 0x4e0f44 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x35, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x35, 4) | inferred |
| 26 | 0x4e0f4c | branch((ram, 0x4e0fb4, 1)) |  | (ram, 0x4e0fb4, 1) | inferred |
| 27 | 0x4e0f4c | (unique, 0x100000b3, 8) = copy((register, 0x4070, 8)) | (unique, 0x100000b3, 8) | (register, 0x4070, 8) | inferred |
| 28 | 0x4e0f50 | (unique, 0x100000bf, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0x100000bf, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 29 | 0x4e0f50 | (unique, 0x4ad00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ad00, 1) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 30 | 0x4e0f50 | (unique, 0x10000083, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4e0f50 | (unique, 0xcb00, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000bf, 8) | inferred |
| 32 | 0x4e0f54 | (register, 0x108, 1) = int_equal((register, 0x4080, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (register, 0x4008, 4) | inferred |
| 33 | 0x4e0f54 | (register, 0x4080, 4) = int_zext((unique, 0x100000c7, 1)) | (register, 0x4080, 4) | (unique, 0x100000c7, 1) | inferred |
| 34 | 0x4e0f54 | (unique, 0x100000c7, 1) = cast((unique, 0x4ad00, 1)) | (unique, 0x100000c7, 1) | (unique, 0x4ad00, 1) | inferred |
| 35 | 0x4e0f58 | if ((register, 0x108, 1)) goto (ram, 0x4e0f60, 1) |  | (ram, 0x4e0f60, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4e0f5c | (unique, 0x100000c8, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0x100000c8, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 37 | 0x4e0f5c | *((unique, 0x1000008b, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0xff, 1) | exact |
| 38 | 0x4e0f5c | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x66, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x66, 4) | inferred |
| 39 | 0x4e0f5c | (unique, 0x1000008b, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4e0f5c | (unique, 0xcb00, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000c8, 8) | inferred |
| 41 | 0x4e0f60 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 42 | 0x4e0f60 | (unique, 0x4ad00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ad00, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 43 | 0x4e0f60 | (ram, 0xa905d4, 4) = phi((ram, 0xa905d4, 4), (ram, 0xa905d4, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | inferred |
| 44 | 0x4e0f64 | (register, 0x108, 1) = int_equal((register, 0x4080, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (register, 0x4008, 4) | inferred |
| 45 | 0x4e0f64 | (register, 0x4080, 4) = int_zext((unique, 0x100000d0, 1)) | (register, 0x4080, 4) | (unique, 0x100000d0, 1) | inferred |
| 46 | 0x4e0f64 | (unique, 0x100000d0, 1) = cast((unique, 0x4ad00, 1)) | (unique, 0x100000d0, 1) | (unique, 0x4ad00, 1) | inferred |
| 47 | 0x4e0f68 | if ((register, 0x108, 1)) goto (ram, 0x4e0f70, 1) |  | (ram, 0x4e0f70, 1), (register, 0x108, 1) | inferred |
| 48 | 0x4e0f6c | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 49 | 0x4e0f6c | *((unique, 0xcb00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1) | exact |
| 50 | 0x4e0f6c | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x77, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x77, 4) | inferred |
| 51 | 0x4e0f70 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 52 | 0x4e0f70 | (unique, 0x4ad00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ad00, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 53 | 0x4e0f70 | (ram, 0xa905d4, 4) = phi((ram, 0xa905d4, 4), (ram, 0xa905d4, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | inferred |
| 54 | 0x4e0f74 | (register, 0x108, 1) = int_equal((register, 0x4080, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (register, 0x4008, 4) | inferred |
| 55 | 0x4e0f74 | (register, 0x4080, 4) = int_zext((unique, 0x100000d1, 1)) | (register, 0x4080, 4) | (unique, 0x100000d1, 1) | inferred |
| 56 | 0x4e0f74 | (unique, 0x100000d1, 1) = cast((unique, 0x4ad00, 1)) | (unique, 0x100000d1, 1) | (unique, 0x4ad00, 1) | inferred |
| 57 | 0x4e0f78 | if ((register, 0x108, 1)) goto (ram, 0x4e0f80, 1) |  | (ram, 0x4e0f80, 1), (register, 0x108, 1) | inferred |
| 58 | 0x4e0f7c | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 59 | 0x4e0f7c | *((unique, 0xcb00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1) | exact |
| 60 | 0x4e0f7c | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x88, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x88, 4) | inferred |
| 61 | 0x4e0f80 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 62 | 0x4e0f80 | (unique, 0x4ad00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ad00, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 63 | 0x4e0f80 | (ram, 0xa905d4, 4) = phi((ram, 0xa905d4, 4), (ram, 0xa905d4, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | inferred |
| 64 | 0x4e0f84 | (register, 0x108, 1) = int_equal((register, 0x4080, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (register, 0x4008, 4) | inferred |
| 65 | 0x4e0f84 | (register, 0x4080, 4) = int_zext((unique, 0x100000d2, 1)) | (register, 0x4080, 4) | (unique, 0x100000d2, 1) | inferred |
| 66 | 0x4e0f84 | (unique, 0x100000d2, 1) = cast((unique, 0x4ad00, 1)) | (unique, 0x100000d2, 1) | (unique, 0x4ad00, 1) | inferred |
| 67 | 0x4e0f88 | if ((register, 0x108, 1)) goto (ram, 0x4e0f90, 1) |  | (ram, 0x4e0f90, 1), (register, 0x108, 1) | inferred |
| 68 | 0x4e0f8c | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 69 | 0x4e0f8c | *((unique, 0xcb00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1) | exact |
| 70 | 0x4e0f8c | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x99, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x99, 4) | inferred |
| 71 | 0x4e0f90 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 72 | 0x4e0f90 | (unique, 0x4ad00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ad00, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 73 | 0x4e0f90 | (ram, 0xa905d4, 4) = phi((ram, 0xa905d4, 4), (ram, 0xa905d4, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | inferred |
| 74 | 0x4e0f94 | (register, 0x108, 1) = int_equal((register, 0x4080, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (register, 0x4008, 4) | inferred |
| 75 | 0x4e0f94 | (register, 0x4080, 4) = int_zext((unique, 0x100000d3, 1)) | (register, 0x4080, 4) | (unique, 0x100000d3, 1) | inferred |
| 76 | 0x4e0f94 | (unique, 0x100000d3, 1) = cast((unique, 0x4ad00, 1)) | (unique, 0x100000d3, 1) | (unique, 0x4ad00, 1) | inferred |
| 77 | 0x4e0f98 | if ((register, 0x108, 1)) goto (ram, 0x4e0fa0, 1) |  | (ram, 0x4e0fa0, 1), (register, 0x108, 1) | inferred |
| 78 | 0x4e0f9c | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 79 | 0x4e0f9c | *((unique, 0xcb00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 1) | exact |
| 80 | 0x4e0f9c | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0xaa, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0xaa, 4) | inferred |
| 81 | 0x4e0fa0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 82 | 0x4e0fa0 | (ram, 0xa905d4, 4) = phi((ram, 0xa905d4, 4), (ram, 0xa905d4, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | inferred |
| 83 | 0x4e0fa4 | (register, 0x108, 1) = int_equal((register, 0x4080, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (register, 0x4008, 4) | inferred |
| 84 | 0x4e0fa4 | (register, 0x4080, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4080, 4) | (unique, 0x4ab00, 1) | inferred |
| 85 | 0x4e0fa8 | if ((register, 0x108, 1)) goto (ram, 0x4e0fb8, 1) |  | (ram, 0x4e0fb8, 1), (register, 0x108, 1) | inferred |
| 86 | 0x4e0fb0 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 87 | 0x4e0fb0 | (unique, 0x10000063, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000033, 8), (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 88 | 0x4e0fb0 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4e0fb0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000006b, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006b, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 90 | 0x4e0fb4 | *((register, 0x4080, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (const, 0xff, 1) | exact |
| 91 | 0x4e0fb4 | (register, 0x4080, 8) = phi((unique, 0x100000b3, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x100000b3, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x4e0fb4 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x3a, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x3a, 4) | inferred |
| 93 | 0x4e0fb4 | (ram, 0xa905d4, 4) = phi((ram, 0xa905d4, 4), (ram, 0xa905d4, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | inferred |
| 94 | 0x4e0fb8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 95 | 0x4e0fb8 | (ram, 0xa905d4, 4) = phi((ram, 0xa905d4, 4), (ram, 0xa905d4, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | inferred |
| 96 | 0x4e0fc0 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 97 | 0x4e0fc4 | (unique, 0x2400, 1) = int_sless((unique, 0x100000d4, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x100000d4, 8), (register, 0x4040, 8) | inferred |
| 98 | 0x4e0fc4 | if ((unique, 0x2400, 1)) goto (ram, 0x4e0f38, 1) |  | (ram, 0x4e0f38, 1), (unique, 0x2400, 1) | inferred |
| 99 | 0x4e0fc4 | (unique, 0x100000d4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d4, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x4e0fc8 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x4e0fc8 | (ram, 0xa905d4, 4) = copy((ram, 0xa905d4, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4) | inferred |
| 102 | 0x4e0fc8 | (ram, 0xa905d4, 4) = phi((ram, 0xa905d4, 4), (ram, 0xa905d4, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0f04\n0x4e0f14"]
    BB1["Block 1\n0x4e0f18\n0x4e0f34"]
    BB2["Block 2\n0x4e0f38\n0x4e0f3c"]
    BB3["Block 3\n0x4e0f50\n0x4e0f58"]
    BB4["Block 4\n0x4e0f5c\n0x4e0f5c"]
    BB5["Block 5\n0x4e0f60\n0x4e0f68"]
    BB6["Block 6\n0x4e0f6c\n0x4e0f6c"]
    BB7["Block 7\n0x4e0f70\n0x4e0f78"]
    BB8["Block 8\n0x4e0f7c\n0x4e0f7c"]
    BB9["Block 9\n0x4e0f80\n0x4e0f88"]
    BB10["Block 10\n0x4e0f8c\n0x4e0f8c"]
    BB11["Block 11\n0x4e0f90\n0x4e0f98"]
    BB12["Block 12\n0x4e0f9c\n0x4e0f9c"]
    BB13["Block 13\n0x4e0fa0\n0x4e0fa8"]
    BB14["Block 14\n0x4e0fac\n0x4e0fb0"]
    BB15["Block 15\n0x4e0f40\n0x4e0f4c"]
    BB16["Block 16\n0x4e0fb4\n0x4e0fb4"]
    BB17["Block 17\n0x4e0fb8\n0x4e0fc4"]
    BB18["Block 18\n0x4e0fc8\n0x4e0fc8"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0f04 | 0x4e0f14 | 0 | 2 |
| 1 | 0x4e0f18 | 0x4e0f34 | 1 | 1 |
| 2 | 0x4e0f38 | 0x4e0f3c | 2 | 2 |
| 3 | 0x4e0f50 | 0x4e0f58 | 1 | 2 |
| 4 | 0x4e0f5c | 0x4e0f5c | 1 | 1 |
| 5 | 0x4e0f60 | 0x4e0f68 | 2 | 2 |
| 6 | 0x4e0f6c | 0x4e0f6c | 1 | 1 |
| 7 | 0x4e0f70 | 0x4e0f78 | 2 | 2 |
| 8 | 0x4e0f7c | 0x4e0f7c | 1 | 1 |
| 9 | 0x4e0f80 | 0x4e0f88 | 2 | 2 |
| 10 | 0x4e0f8c | 0x4e0f8c | 1 | 1 |
| 11 | 0x4e0f90 | 0x4e0f98 | 2 | 2 |
| 12 | 0x4e0f9c | 0x4e0f9c | 1 | 1 |
| 13 | 0x4e0fa0 | 0x4e0fa8 | 2 | 2 |
| 14 | 0x4e0fac | 0x4e0fb0 | 1 | 1 |
| 15 | 0x4e0f40 | 0x4e0f4c | 1 | 1 |
| 16 | 0x4e0fb4 | 0x4e0fb4 | 2 | 1 |
| 17 | 0x4e0fb8 | 0x4e0fc4 | 2 | 2 |
| 18 | 0x4e0fc8 | 0x4e0fc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0f04\n0x4e0f17"]
    BB1["Block 1\n0x4e0f18\n0x4e0f37"]
    BB2["Block 2\n0x4e0f38\n0x4e0f3f"]
    BB3["Block 3\n0x4e0f40\n0x4e0f4f"]
    BB4["Block 4\n0x4e0f50\n0x4e0f5b"]
    BB5["Block 5\n0x4e0f5c\n0x4e0f5f"]
    BB6["Block 6\n0x4e0f60\n0x4e0f6b"]
    BB7["Block 7\n0x4e0f6c\n0x4e0f6f"]
    BB8["Block 8\n0x4e0f70\n0x4e0f7b"]
    BB9["Block 9\n0x4e0f7c\n0x4e0f7f"]
    BB10["Block 10\n0x4e0f80\n0x4e0f8b"]
    BB11["Block 11\n0x4e0f8c\n0x4e0f8f"]
    BB12["Block 12\n0x4e0f90\n0x4e0f9b"]
    BB13["Block 13\n0x4e0f9c\n0x4e0f9f"]
    BB14["Block 14\n0x4e0fa0\n0x4e0fab"]
    BB15["Block 15\n0x4e0fac\n0x4e0fb3"]
    BB16["Block 16\n0x4e0fb4\n0x4e0fb7"]
    BB17["Block 17\n0x4e0fb8\n0x4e0fc7"]
    BB18["Block 18\n0x4e0fc8\n0x4e0fcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB16
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e0f04 | 0x4e0f17 | 5 |
| 1 | 0x4e0f18 | 0x4e0f37 | 8 |
| 2 | 0x4e0f38 | 0x4e0f3f | 2 |
| 3 | 0x4e0f40 | 0x4e0f4f | 4 |
| 4 | 0x4e0f50 | 0x4e0f5b | 3 |
| 5 | 0x4e0f5c | 0x4e0f5f | 1 |
| 6 | 0x4e0f60 | 0x4e0f6b | 3 |
| 7 | 0x4e0f6c | 0x4e0f6f | 1 |
| 8 | 0x4e0f70 | 0x4e0f7b | 3 |
| 9 | 0x4e0f7c | 0x4e0f7f | 1 |
| 10 | 0x4e0f80 | 0x4e0f8b | 3 |
| 11 | 0x4e0f8c | 0x4e0f8f | 1 |
| 12 | 0x4e0f90 | 0x4e0f9b | 3 |
| 13 | 0x4e0f9c | 0x4e0f9f | 1 |
| 14 | 0x4e0fa0 | 0x4e0fab | 3 |
| 15 | 0x4e0fac | 0x4e0fb3 | 2 |
| 16 | 0x4e0fb4 | 0x4e0fb7 | 1 |
| 17 | 0x4e0fb8 | 0x4e0fc7 | 4 |
| 18 | 0x4e0fc8 | 0x4e0fcb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 2 | 15 |
| 2 | 16 |
| 2 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Node | typedef Int32 sdword |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4080, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveInteriorLinks["RemoveInteriorLinks"]
    RemoveInteriorLinks_caller["RemoveInteriorLinks"]
    RemoveInteriorLinks_caller --> RemoveInteriorLinks
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveInteriorLinks` | `CPathFind` | `0x31eec0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940810` | — | — | DATA | No | Yes |
| `0x31eecc` | CPathFind::RemoveInteriorLinks | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872420` | — | — | INDIRECTION | No | Yes |
| `0x8b70b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPathFind::RemoveInteriorLinks | CPathFind | DATA | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

