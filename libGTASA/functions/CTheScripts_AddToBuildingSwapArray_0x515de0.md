# Function: `AddToBuildingSwapArray`

> **Qualified Name:** `CTheScripts::AddToBuildingSwapArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x515de0` |
| **Signature** | `void AddToBuildingSwapArray(CBuilding * pBildng, Int32 OldModIndx, Int32 NewModIndx)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x515de0` .. `0x515e9b` |

## Function Metadata

**Comment:**

script4.cpp:6657
DWARF DIE: 6bf640
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x515de0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void AddToBuildingSwapArray(CBuilding * pBildng, Int32 OldModIndx, Int32 NewModIndx)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CBuilding * | CBuilding
 * TYPE: ushort | ushort
 */

/* script4.cpp:6657
   DWARF DIE: 6bf640
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::AddToBuildingSwapArray(CBuilding *pBildng,Int32 OldModIndx,Int32 NewModIndx)

{
  ushort uVar1;
  CBuilding *pCVar2;
  
                    /* Unresolved local var: Bool8 Found@[???]
                       Unresolved local var: UInt16 loop@[???] */
  if ((pBildng->super_CEntity).m_iplIndex == '\0') {
    uVar1 = 0;
    do {
      pCVar2 = BuildingSwapArray[uVar1].pBuilding;
      if (pCVar2 != pBildng) {
        uVar1 = uVar1 + 1;
      }
    } while ((uVar1 < 0x19) && (pCVar2 != pBildng));
    if (pCVar2 == pBildng) {
      if (BuildingSwapArray[uVar1].OldModelIndex == NewModIndx) {
        BuildingSwapArray[uVar1].pBuilding = (CBuilding *)0x0;
        BuildingSwapArray[uVar1].NewModelIndex = -1;
        BuildingSwapArray[uVar1].OldModelIndex = -1;
        return;
      }
      BuildingSwapArray[uVar1].NewModelIndex = NewModIndx;
      return;
    }
    uVar1 = 0;
    do {
      pCVar2 = BuildingSwapArray[uVar1].pBuilding;
      if (pCVar2 != (CBuilding *)0x0) {
        uVar1 = uVar1 + 1;
      }
    } while ((uVar1 < 0x19) && (pCVar2 != (CBuilding *)0x0));
    if (pCVar2 == (CBuilding *)0x0) {
      BuildingSwapArray[uVar1].pBuilding = pBildng;
      BuildingSwapArray[uVar1].NewModelIndex = NewModIndx;
      BuildingSwapArray[uVar1].OldModelIndex = OldModIndx;
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x515de0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x515de0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x515de0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a2, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x515de4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x515de4` | **CBRANCH** | `` | `(ram, 0x515dec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x515de8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x515df4` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 7 | `0x515df8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x515df8` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x515e00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 10 | `0x515e00` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x515e00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x515e00` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x515e04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 14 | `0x515e08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x515e08` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4048, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x515e08` | **INT_ADD** | `(unique, 0x34700, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 17 | `0x515e14` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x34700, 2), (const, 0x19, 2)` | Unsigned integer less-than (<) |
| 18 | `0x515e14` | **CBRANCH** | `` | `(ram, 0x515e20, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x515e18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 20 | `0x515e1c` | **CBRANCH** | `` | `(ram, 0x515df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x515e20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 22 | `0x515e24` | **CBRANCH** | `` | `(ram, 0x515e68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x515e28` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 24 | `0x515e2c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x515e2c` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x515e34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 27 | `0x515e34` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x515e34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003a, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x515e34` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x515e38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x515e3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x515e3c` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x4048, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x515e3c` | **INT_ADD** | `(unique, 0x34700, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 34 | `0x515e48` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x34700, 2), (const, 0x19, 2)` | Unsigned integer less-than (<) |
| 35 | `0x515e48` | **CBRANCH** | `` | `(ram, 0x515e50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x515e4c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x515e4c` | **CBRANCH** | `` | `(ram, 0x515e2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x515e50` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x515e50` | **CBRANCH** | `` | `(ram, 0x515de8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x515e58` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x515e58` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000042, 8), (unique, 0x10000172, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x515e58` | **INT_ZEXT** | `(unique, 0x10000172, 8)` | `(unique, 0x34700, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x515e58` | **INT_ZEXT** | `(unique, 0x1000017a, 8)` | `(unique, 0x34700, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x515e58` | **INT_ZEXT** | `(unique, 0x10000182, 8)` | `(unique, 0x34700, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x515e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x4000, 8)` | Store value to memory address |
| 46 | `0x515e5c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x515e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 48 | `0x515e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 49 | `0x515e60` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x515e60` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x515e60` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000052, 8), (unique, 0x1000017a, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x515e60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x515e60` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000092, 8), (unique, 0x10000182, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x515e60` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000010a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x515e64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x515e68` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x34700, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x515e68` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x34700, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x515e68` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x34700, 2)` | Zero-extend integer to a larger bit-width |
| 59 | `0x515e68` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x34700, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x515e70` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 61 | `0x515e70` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x515e70` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000082, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x515e70` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x1000011a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x515e74` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x515e74` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000004a, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x515e78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 67 | `0x515e7c` | **CBRANCH** | `` | `(ram, 0x515e94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x515e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x515e84` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x515e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 71 | `0x515e88` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x515e88` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000062, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x515e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x515e8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 75 | `0x515e90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x515e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 77 | `0x515e94` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xafec48, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x515e94` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000072, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x515e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x515e98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OldModIndx | (register, 0x4008, 4) | ? | — | 135 | 135 | 0 |
| pBildng | (register, 0x4000, 8) | ? | — | 24 | 361 | 337 |
| NewModIndx | (register, 0x4010, 4) | ? | — | 133 | 183 | 50 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 19 | 65 | 46 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 80 | 114 | 34 |
| uVar1 | (unique, 0x34700, 2) | ? | — | 48 | 393 | 345 |
| uVar1 | (unique, 0x34700, 2) | ? | — | 332 | 334 | 2 |
| uVar1 | (unique, 0x34700, 2) | ? | — | 110 | 389 | 279 |
| uVar1 | (unique, 0x34700, 2) | ? | — | 339 | 341 | 2 |
| uVar1 | (register, 0x4048, 2) | ? | — | 13 | 335 | 322 |
| uVar1 | (register, 0x4048, 2) | ? | — | 335 | 336 | 1 |
| uVar1 | (register, 0x4048, 2) | ? | — | 74 | 342 | 268 |
| uVar1 | (register, 0x4048, 2) | ? | — | 342 | 343 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| OldModIndx | typedef Int32 sdword | 1 |
| pBildng | CBuilding * | 1 |
| NewModIndx | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x34700, 2) | 0x515e08 | MULTIEQUAL@0x515df8, INT_LESS@0x515e14, INT_ZEXT@0x515e68, INT_ZEXT@0x515e68, INT_ZEXT@... |
| uVar1 | (unique, 0x34700, 2) | 0x515e3c | MULTIEQUAL@0x515e2c, INT_LESS@0x515e48, INT_ZEXT@0x515e58, INT_ZEXT@0x515e58, INT_ZEXT@... |
| uVar1 | (register, 0x4048, 2) | 0x515df8 | INT_ZEXT@0x515df8, INT_ADD@0x515e08, MULTIEQUAL@0x515e08 |
| uVar1 | (register, 0x4048, 2) | 0x515e2c | INT_ZEXT@0x515e2c, INT_ADD@0x515e3c, MULTIEQUAL@0x515e3c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 46

## Decompiler AST

Nodes: 181 | Edges: 180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x515de0 | — |
| block_1 | BlockNode | B1 | 0x515dec | — |
| block_2 | BlockNode | B2 | 0x515df8 | — |
| block_3 | BlockNode | B3 | 0x515e08 | — |
| block_4 | BlockNode | B4 | 0x515e08 | — |
| block_5 | BlockNode | B5 | 0x515e18 | — |
| block_6 | BlockNode | B6 | 0x515e20 | — |
| block_7 | BlockNode | B7 | 0x515e68 | — |
| block_8 | BlockNode | B8 | 0x515e94 | — |
| block_9 | BlockNode | B9 | 0x515e80 | — |
| block_10 | BlockNode | B10 | 0x515e28 | — |
| block_11 | BlockNode | B11 | 0x515e2c | — |
| block_12 | BlockNode | B12 | 0x515e3c | — |
| block_13 | BlockNode | B13 | 0x515e3c | — |
| block_14 | BlockNode | B14 | 0x515e4c | — |
| block_15 | BlockNode | B15 | 0x515e50 | — |
| block_16 | BlockNode | B16 | 0x515e54 | — |
| block_17 | BlockNode | B17 | 0x515de8 | — |
| stmt_0 | StmtNode | load | 0x515de0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x515de0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x515de0 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a2, 8), (const, 0x4a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x515de4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x515de4 | 4 |
| expr_9 | ExprNode | None (ram, 0x515dec, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | return | 0x515de8 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x515df4 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x515df8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x515df8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (unique, 0x34700, 2) | — | — |
| stmt_18 | StmtNode | load | 0x515e00 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x515e00 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xafec48, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x515e00 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x515e00 | 12 |
| expr_25 | ExprNode | (unique, 0x10000152, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x515e04 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x515e08 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x515e08 | 15 |
| expr_31 | ExprNode | (unique, 0x34700, 2) (register, 0x4048, 2), (unique, 0x34700, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x515e08 | 16 |
| expr_33 | ExprNode | (unique, 0x34700, 2) (register, 0x4048, 2), (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x515e14 | 17 |
| expr_35 | ExprNode | (unique, 0x1d00, 1) (unique, 0x34700, 2), (const, 0x19, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x515e14 | 18 |
| expr_37 | ExprNode | None (ram, 0x515e20, 1), (unique, 0x1d00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x515e18 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x515e1c | 20 |
| expr_41 | ExprNode | None (ram, 0x515df8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x515e20 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x515e24 | 22 |
| expr_45 | ExprNode | None (ram, 0x515e68, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x515e28 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x515e2c | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x515e2c | 25 |
| expr_51 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (unique, 0x34700, 2) | — | — |
| stmt_52 | StmtNode | load | 0x515e34 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x515e34 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xafec48, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x515e34 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003a, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x515e34 | 29 |
| expr_59 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x515e38 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x515e3c | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x515e3c | 32 |
| expr_65 | ExprNode | (unique, 0x34700, 2) (register, 0x4048, 2), (unique, 0x34700, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x515e3c | 33 |
| expr_67 | ExprNode | (unique, 0x34700, 2) (register, 0x4048, 2), (const, 0x1, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x515e48 | 34 |
| expr_69 | ExprNode | (unique, 0x1d00, 1) (unique, 0x34700, 2), (const, 0x19, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x515e48 | 35 |
| expr_71 | ExprNode | None (ram, 0x515e50, 1), (unique, 0x1d00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x515e4c | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x515e4c | 37 |
| expr_75 | ExprNode | None (ram, 0x515e2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x515e50 | 38 |
| expr_77 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x515e50 | 39 |
| expr_79 | ExprNode | None (ram, 0x515de8, 1), (unique, 0x31400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x515e58 | 40 |
| expr_81 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xafec48, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x515e58 | 41 |
| expr_83 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000042, 8), (unique, 0x10000172, 8), (const... | — | — |
| stmt_84 | StmtNode | assignment | 0x515e58 | 42 |
| expr_85 | ExprNode | (unique, 0x10000172, 8) (unique, 0x34700, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x515e58 | 43 |
| expr_87 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x34700, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x515e58 | 44 |
| expr_89 | ExprNode | (unique, 0x10000182, 8) (unique, 0x34700, 2) | — | — |
| stmt_90 | StmtNode | store | 0x515e5c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x515e5c | 46 |
| expr_93 | ExprNode | (unique, 0x10000162, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x515e60 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_96 | StmtNode | store | 0x515e60 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x515e60 | 49 |
| expr_99 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xafec48, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x515e60 | 50 |
| expr_101 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xafec48, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x515e60 | 51 |
| expr_103 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000052, 8), (unique, 0x1000017a, 8), (co... | — | — |
| stmt_104 | StmtNode | assignment | 0x515e60 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000fa, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x515e60 | 53 |
| expr_107 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000092, 8), (unique, 0x10000182, 8), (co... | — | — |
| stmt_108 | StmtNode | assignment | 0x515e60 | 54 |
| expr_109 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000010a, 8), (const, 0xc, 8) | — | — |
| stmt_110 | StmtNode | return | 0x515e64 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x515e68 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (unique, 0x34700, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x515e68 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (unique, 0x34700, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x515e68 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (unique, 0x34700, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x515e68 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (unique, 0x34700, 2) | — | — |
| stmt_120 | StmtNode | load | 0x515e70 | 60 |
| expr_121 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x515e70 | 61 |
| expr_123 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xafec48, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x515e70 | 62 |
| expr_125 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000082, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x515e70 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (unique, 0x1000011a, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x515e74 | 64 |
| expr_129 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xafec48, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x515e74 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004a, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_132 | StmtNode | assignment | 0x515e78 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (register, 0x4010, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x515e7c | 67 |
| expr_135 | ExprNode | None (ram, 0x515e94, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | store | 0x515e84 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x515e84 | 69 |
| expr_139 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x515e88 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x515e88 | 71 |
| expr_143 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xafec48, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x515e88 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000062, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x515e88 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012a, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x515e8c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | return | 0x515e90 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x515e94 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x515e94 | 77 |
| expr_155 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xafec48, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x515e94 | 78 |
| expr_157 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000072, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x515e94 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | return | 0x515e98 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x515de0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x515de0 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x515de0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a2, 8), (const, 0x4a, 8) | inferred |
| 3 | 0x515de4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x515de4 | if ((unique, 0x31500, 1)) goto (ram, 0x515dec, 1) |  | (ram, 0x515dec, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x515de8 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x515df4 | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 7 | 0x515df8 | (register, 0x4050, 8) = int_zext((register, 0x4048, 2)) | (register, 0x4050, 8) | (register, 0x4048, 2) | inferred |
| 8 | 0x515df8 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (unique, 0x34700, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (unique, 0x34700, 2) | inferred |
| 9 | 0x515e00 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 10 | 0x515e00 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xafec48, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xafec48, 8) | inferred |
| 11 | 0x515e00 | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 12 | 0x515e00 | (unique, 0x10000152, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 13 | 0x515e04 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x515e08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x515e08 | (unique, 0x34700, 2) = phi((register, 0x4048, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4048, 2), (unique, 0x34700, 2) | inferred |
| 16 | 0x515e08 | (unique, 0x34700, 2) = (register, 0x4048, 2) + (const, 0x1, 2) | (unique, 0x34700, 2) | (register, 0x4048, 2), (const, 0x1, 2) | exact |
| 17 | 0x515e14 | (unique, 0x1d00, 1) = int_less((unique, 0x34700, 2), (const, 0x19, 2)) | (unique, 0x1d00, 1) | (unique, 0x34700, 2), (const, 0x19, 2) | inferred |
| 18 | 0x515e14 | if ((unique, 0x1d00, 1)) goto (ram, 0x515e20, 1) |  | (ram, 0x515e20, 1), (unique, 0x1d00, 1) | inferred |
| 19 | 0x515e18 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x515e1c | if ((register, 0x108, 1)) goto (ram, 0x515df8, 1) |  | (ram, 0x515df8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x515e20 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x515e24 | if ((register, 0x108, 1)) goto (ram, 0x515e68, 1) |  | (ram, 0x515e68, 1), (register, 0x108, 1) | inferred |
| 23 | 0x515e28 | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 24 | 0x515e2c | (register, 0x4050, 8) = int_zext((register, 0x4048, 2)) | (register, 0x4050, 8) | (register, 0x4048, 2) | inferred |
| 25 | 0x515e2c | (register, 0x4048, 2) = phi((register, 0x4048, 2), (unique, 0x34700, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (unique, 0x34700, 2) | inferred |
| 26 | 0x515e34 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 27 | 0x515e34 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xafec48, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xafec48, 8) | inferred |
| 28 | 0x515e34 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003a, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 29 | 0x515e34 | (unique, 0x1000015a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 30 | 0x515e38 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 31 | 0x515e3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x515e3c | (unique, 0x34700, 2) = phi((register, 0x4048, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x4048, 2), (unique, 0x34700, 2) | inferred |
| 33 | 0x515e3c | (unique, 0x34700, 2) = (register, 0x4048, 2) + (const, 0x1, 2) | (unique, 0x34700, 2) | (register, 0x4048, 2), (const, 0x1, 2) | exact |
| 34 | 0x515e48 | (unique, 0x1d00, 1) = int_less((unique, 0x34700, 2), (const, 0x19, 2)) | (unique, 0x1d00, 1) | (unique, 0x34700, 2), (const, 0x19, 2) | inferred |
| 35 | 0x515e48 | if ((unique, 0x1d00, 1)) goto (ram, 0x515e50, 1) |  | (ram, 0x515e50, 1), (unique, 0x1d00, 1) | inferred |
| 36 | 0x515e4c | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 37 | 0x515e4c | if ((unique, 0x31400, 1)) goto (ram, 0x515e2c, 1) |  | (ram, 0x515e2c, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x515e50 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 39 | 0x515e50 | if ((unique, 0x31400, 1)) goto (ram, 0x515de8, 1) |  | (ram, 0x515de8, 1), (unique, 0x31400, 1) | inferred |
| 40 | 0x515e58 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xafec48, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xafec48, 8) | inferred |
| 41 | 0x515e58 | (unique, 0x22800, 8) = ptradd((unique, 0x10000042, 8), (unique, 0x10000172, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000042, 8), (unique, 0x10000172, 8), (const, 0x10, 8) | inferred |
| 42 | 0x515e58 | (unique, 0x10000172, 8) = int_zext((unique, 0x34700, 2)) | (unique, 0x10000172, 8) | (unique, 0x34700, 2) | inferred |
| 43 | 0x515e58 | (unique, 0x1000017a, 8) = int_zext((unique, 0x34700, 2)) | (unique, 0x1000017a, 8) | (unique, 0x34700, 2) | inferred |
| 44 | 0x515e58 | (unique, 0x10000182, 8) = int_zext((unique, 0x34700, 2)) | (unique, 0x10000182, 8) | (unique, 0x34700, 2) | inferred |
| 45 | 0x515e5c | *((unique, 0x10000162, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x4000, 8) | exact |
| 46 | 0x515e5c | (unique, 0x10000162, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 47 | 0x515e60 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 48 | 0x515e60 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 49 | 0x515e60 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xafec48, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xafec48, 8) | inferred |
| 50 | 0x515e60 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xafec48, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xafec48, 8) | inferred |
| 51 | 0x515e60 | (unique, 0x100000fa, 8) = ptradd((unique, 0x10000052, 8), (unique, 0x1000017a, 8), (const, 0x10, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000052, 8), (unique, 0x1000017a, 8), (const, 0x10, 8) | inferred |
| 52 | 0x515e60 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000fa, 8), (const, 0x8, 8) | inferred |
| 53 | 0x515e60 | (unique, 0x1000010a, 8) = ptradd((unique, 0x10000092, 8), (unique, 0x10000182, 8), (const, 0x10, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000092, 8), (unique, 0x10000182, 8), (const, 0x10, 8) | inferred |
| 54 | 0x515e60 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000010a, 8), (const, 0xc, 8) | inferred |
| 55 | 0x515e64 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x515e68 | (register, 0x4050, 8) = int_zext((unique, 0x34700, 2)) | (register, 0x4050, 8) | (unique, 0x34700, 2) | inferred |
| 57 | 0x515e68 | (register, 0x4050, 8) = int_zext((unique, 0x34700, 2)) | (register, 0x4050, 8) | (unique, 0x34700, 2) | inferred |
| 58 | 0x515e68 | (register, 0x4050, 8) = int_zext((unique, 0x34700, 2)) | (register, 0x4050, 8) | (unique, 0x34700, 2) | inferred |
| 59 | 0x515e68 | (register, 0x4050, 8) = int_zext((unique, 0x34700, 2)) | (register, 0x4050, 8) | (unique, 0x34700, 2) | inferred |
| 60 | 0x515e70 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 61 | 0x515e70 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xafec48, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xafec48, 8) | inferred |
| 62 | 0x515e70 | (unique, 0x1000011a, 8) = ptradd((unique, 0x10000082, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000082, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 63 | 0x515e70 | (register, 0x4048, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (unique, 0x1000011a, 8), (const, 0xc, 8) | inferred |
| 64 | 0x515e74 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xafec48, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xafec48, 8) | inferred |
| 65 | 0x515e74 | (unique, 0x24100, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004a, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 66 | 0x515e78 | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (register, 0x4010, 4) | inferred |
| 67 | 0x515e7c | if ((register, 0x108, 1)) goto (ram, 0x515e94, 1) |  | (ram, 0x515e94, 1), (register, 0x108, 1) | inferred |
| 68 | 0x515e84 | *((unique, 0x1000016a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 8) | exact |
| 69 | 0x515e84 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 70 | 0x515e88 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 71 | 0x515e88 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xafec48, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xafec48, 8) | inferred |
| 72 | 0x515e88 | (unique, 0x1000012a, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000062, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 73 | 0x515e88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012a, 8), (const, 0x8, 8) | inferred |
| 74 | 0x515e8c | *((register, 0x4048, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xffffffff, 4) | exact |
| 75 | 0x515e90 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x515e94 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 77 | 0x515e94 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xafec48, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xafec48, 8) | inferred |
| 78 | 0x515e94 | (unique, 0x1000013a, 8) = ptradd((unique, 0x10000072, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000072, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 79 | 0x515e94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 80 | 0x515e98 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x515de0\n0x515de4"]
    BB1["Block 1\n0x515dec\n0x515df4"]
    BB2["Block 2\n0x515df8\n0x515e08"]
    BB3["Block 3\n0x515e08\n0x515e08"]
    BB4["Block 4\n0x515e08\n0x515e14"]
    BB5["Block 5\n0x515e18\n0x515e1c"]
    BB6["Block 6\n0x515e20\n0x515e24"]
    BB7["Block 7\n0x515e68\n0x515e7c"]
    BB8["Block 8\n0x515e94\n0x515e98"]
    BB9["Block 9\n0x515e80\n0x515e90"]
    BB10["Block 10\n0x515e28\n0x515e28"]
    BB11["Block 11\n0x515e2c\n0x515e3c"]
    BB12["Block 12\n0x515e3c\n0x515e3c"]
    BB13["Block 13\n0x515e3c\n0x515e48"]
    BB14["Block 14\n0x515e4c\n0x515e4c"]
    BB15["Block 15\n0x515e50\n0x515e50"]
    BB16["Block 16\n0x515e54\n0x515e64"]
    BB17["Block 17\n0x515de8\n0x515de8"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x515de0 | 0x515de4 | 0 | 2 |
| 1 | 0x515dec | 0x515df4 | 1 | 1 |
| 2 | 0x515df8 | 0x515e08 | 2 | 2 |
| 3 | 0x515e08 | 0x515e08 | 1 | 1 |
| 4 | 0x515e08 | 0x515e14 | 2 | 2 |
| 5 | 0x515e18 | 0x515e1c | 1 | 2 |
| 6 | 0x515e20 | 0x515e24 | 2 | 2 |
| 7 | 0x515e68 | 0x515e7c | 1 | 2 |
| 8 | 0x515e94 | 0x515e98 | 1 | 0 |
| 9 | 0x515e80 | 0x515e90 | 1 | 0 |
| 10 | 0x515e28 | 0x515e28 | 1 | 1 |
| 11 | 0x515e2c | 0x515e3c | 2 | 2 |
| 12 | 0x515e3c | 0x515e3c | 1 | 1 |
| 13 | 0x515e3c | 0x515e48 | 2 | 2 |
| 14 | 0x515e4c | 0x515e4c | 1 | 2 |
| 15 | 0x515e50 | 0x515e50 | 2 | 2 |
| 16 | 0x515e54 | 0x515e64 | 1 | 0 |
| 17 | 0x515de8 | 0x515de8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x515de0\n0x515de7"]
    BB1["Block 1\n0x515de8\n0x515deb"]
    BB2["Block 2\n0x515dec\n0x515df7"]
    BB3["Block 3\n0x515df8\n0x515e17"]
    BB4["Block 4\n0x515e18\n0x515e1f"]
    BB5["Block 5\n0x515e20\n0x515e27"]
    BB6["Block 6\n0x515e28\n0x515e2b"]
    BB7["Block 7\n0x515e2c\n0x515e4b"]
    BB8["Block 8\n0x515e4c\n0x515e4f"]
    BB9["Block 9\n0x515e50\n0x515e53"]
    BB10["Block 10\n0x515e54\n0x515e67"]
    BB11["Block 11\n0x515e68\n0x515e7f"]
    BB12["Block 12\n0x515e80\n0x515e93"]
    BB13["Block 13\n0x515e94\n0x515e9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x515de0 | 0x515de7 | 2 |
| 1 | 0x515de8 | 0x515deb | 1 |
| 2 | 0x515dec | 0x515df7 | 3 |
| 3 | 0x515df8 | 0x515e17 | 8 |
| 4 | 0x515e18 | 0x515e1f | 2 |
| 5 | 0x515e20 | 0x515e27 | 2 |
| 6 | 0x515e28 | 0x515e2b | 1 |
| 7 | 0x515e2c | 0x515e4b | 8 |
| 8 | 0x515e4c | 0x515e4f | 1 |
| 9 | 0x515e50 | 0x515e53 | 1 |
| 10 | 0x515e54 | 0x515e67 | 5 |
| 11 | 0x515e68 | 0x515e7f | 6 |
| 12 | 0x515e80 | 0x515e93 | 5 |
| 13 | 0x515e94 | 0x515e9b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | OldModIndx | typedef Int32 sdword |
| parameter | pBildng | CBuilding * |
| parameter | NewModIndx | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872db0` | — | — | INDIRECTION | No | Yes |
| `0x8b9ac8` | — | — | DATA | No | Yes |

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

