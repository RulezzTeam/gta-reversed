# Function: `_SaveDataToWorkBuffer`

> **Qualified Name:** `CGenericGameStorage::_SaveDataToWorkBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675490` |
| **Signature** | `bool _SaveDataToWorkBuffer(void * pData, int32 SizeOfData)` |
| **Return Type** | `bool` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x675490` .. `0x675587` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:796
DWARF DIE: cc122f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675490
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: bool _SaveDataToWorkBuffer(void * pData, int32 SizeOfData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: _SaveDataToWorkBuffer @ 0x675490 | CGenericGameStorage
 * CALLEE: SaveWorkBuffer @ 0x6748a8 | CGenericGameStorage
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* GenericGameStorage_overlap.cpp:796
   DWARF DIE: cc122f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGenericGameStorage::_SaveDataToWorkBuffer(void *pData,int32 SizeOfData)

{
  int SizeOfData_00;
  bool bVar1;
  bool bVar2;
  
  if (ms_bFailed) {
    return false;
  }
  if (UseDataFence) {
    AddDataFence();
  }
  bVar2 = UseDataFence;
  if (0 < SizeOfData) {
    if (65000 < ms_WorkBufferPos + SizeOfData) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 bufferSpaceLeft@[???]
                       Unresolved local var: bool lastUseDataFence@[???] */
      SizeOfData_00 = 65000 - ms_WorkBufferPos;
      UseDataFence = false;
      bVar1 = _SaveDataToWorkBuffer(pData,SizeOfData_00);
      if (!bVar1) {
        return false;
      }
      UseDataFence = bVar2;
      bVar2 = SaveWorkBuffer(false);
      if (!bVar2) {
        return false;
      }
      pData = (void *)((long)pData + (long)SizeOfData_00);
      SizeOfData = SizeOfData - SizeOfData_00;
    }
    memcpy(_ms_WorkBuffer + ms_WorkBufferPos,pData,(long)SizeOfData);
    ms_WorkBufferPos = ms_WorkBufferPos + SizeOfData;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6754b8` | **CBRANCH** | `` | `(ram, 0x6754c4, 1), (ram, 0xd9ae20, 1)` | Conditional branch based on boolean condition |
| 1 | `0x6754d0` | **CBRANCH** | `` | `(ram, 0x6754d8, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6754d4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 3 | `0x6754d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6754d4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6754d4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6754d4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6754d8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6754d8` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6754d8` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6754d8` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6754d8` | **COPY** | `(unique, 0x10000038, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 12 | `0x6754dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 13 | `0x6754dc` | **CBRANCH** | `` | `(ram, 0x675570, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6754f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd9ae08, 4), (register, 0x4008, 4)` | Integer addition |
| 15 | `0x6754f4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfde8, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 16 | `0x6754f8` | **CBRANCH** | `` | `(ram, 0x675548, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x675504` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xfde8, 4), (ram, 0xd9ae08, 4)` | Integer subtraction |
| 18 | `0x675510` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x675514` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x675490, 8), (register, 0x4000, 8), (unique, 0x79a00, 4)` | Direct function call |
| 20 | `0x675514` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x675514` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x675514` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x675514` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x675520` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 25 | `0x675520` | **CBRANCH** | `` | `(ram, 0x675574, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x67552c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6748a8, 8), (const, 0x0, 1)` | Direct function call |
| 27 | `0x67552c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000039, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67552c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67552c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67552c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x67552c` | **COPY** | `(unique, 0x10000039, 1)` | `(unique, 0x10000038, 1)` | Direct copy/assignment of a value |
| 32 | `0x675538` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 33 | `0x675538` | **CBRANCH** | `` | `(ram, 0x675574, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x675540` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x675540` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (unique, 0xb700, 8)` | Integer addition |
| 36 | `0x675540` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x675540` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 38 | `0x675544` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (unique, 0x79a00, 4)` | Integer subtraction |
| 39 | `0x675548` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x675548` | **MULTIEQUAL** | `(unique, 0x10000030, 4)` | `(register, 0x4008, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x675548` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x675548` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x675548` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x675548` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x675550` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000030, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x67555c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(ram, 0xd9ae08, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x67555c` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x675560` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x40a0, 8), (reg...` | Direct function call |
| 49 | `0x675560` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x675560` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x675560` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x675560` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x675568` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd9ae08, 4), (unique, 0x10000030, 4)` | Integer addition |
| 54 | `0x675570` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x675570` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x675570` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x675570` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x675574` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 59 | `0x675574` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 60 | `0x675574` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 61 | `0x675574` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 62 | `0x675584` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 63 | `0x675584` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 64 | `0x675584` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 65 | `0x675584` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 66 | `0x675584` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 67 | `0x675584` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 68 | `0x675584` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x675584` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 70 | `0x675584` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 71 | `0x675584` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 72 | `0x675584` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 73 | `0x675584` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 74 | `0x675584` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x675584` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 76 | `0x675584` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 77 | `0x675584` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 78 | `0x675584` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 79 | `0x675584` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 80 | `0x675584` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x675584` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 82 | `0x675584` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 83 | `0x675584` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 84 | `0x675584` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 85 | `0x675584` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SizeOfData_00 | (unique, 0x79a00, 4) | ? | — | 122 | 168 | 46 |
| bVar1 | (register, 0x4000, 1) | ? | — | 131 | 137 | 6 |
| bVar2 | (unique, 0x10000038, 1) | ? | — | 626 | 627 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 146 | 152 | 6 |
| pData | (unique, 0x22800, 8) | ? | — | 443 | 629 | 186 |
| pData | (register, 0x4000, 8) | ? | — | 131 | 628 | 497 |
| pData | (register, 0x40a0, 8) | ? | — | 188 | 443 | 255 |
| SizeOfData | (unique, 0x79a00, 4) | ? | — | 168 | 481 | 313 |
| SizeOfData | (unique, 0x10000030, 4) | ? | — | 173 | 481 | 308 |
| SizeOfData | (register, 0x4008, 4) | ? | — | 91 | 481 | 390 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 3 |
| SizeOfData | typedef int32 sdword | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pData | (register, 0x40a0, 8) | 0x675548 | CALL@0x675560 |
| SizeOfData | (unique, 0x10000030, 4) | 0x675548 | INT_SEXT@0x675550, INT_ADD@0x675568 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675490 | — |
| block_1 | BlockNode | B1 | 0x6754bc | — |
| block_2 | BlockNode | B2 | 0x6754c4 | — |
| block_3 | BlockNode | B3 | 0x6754d4 | — |
| block_4 | BlockNode | B4 | 0x6754d8 | — |
| block_5 | BlockNode | B5 | 0x6754e0 | — |
| block_6 | BlockNode | B6 | 0x6754fc | — |
| block_7 | BlockNode | B7 | 0x675574 | — |
| block_8 | BlockNode | B8 | 0x675524 | — |
| block_9 | BlockNode | B9 | 0x675574 | — |
| block_10 | BlockNode | B10 | 0x67553c | — |
| block_11 | BlockNode | B11 | 0x675548 | — |
| block_12 | BlockNode | B12 | 0x675570 | — |
| stmt_0 | StmtNode | branch | 0x6754b8 | 0 |
| expr_1 | ExprNode | None (ram, 0x6754c4, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6754d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6754d8, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6754d4 | 2 |
| expr_5 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6754d4 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x50, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6754d4 | 4 |
| expr_9 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x50, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6754d4 | 5 |
| expr_11 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x50, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6754d4 | 6 |
| expr_13 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x50, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6754d8 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6754d8 | 8 |
| expr_17 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6754d8 | 9 |
| expr_19 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6754d8 | 10 |
| expr_21 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6754d8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000038, 1) (ram, 0xd88608, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6754dc | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6754dc | 13 |
| expr_27 | ExprNode | None (ram, 0x675570, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6754f0 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (ram, 0xd9ae08, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6754f4 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (const, 0xfde8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6754f8 | 16 |
| expr_33 | ExprNode | None (ram, 0x675548, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x675504 | 17 |
| expr_35 | ExprNode | (unique, 0x79a00, 4) (const, 0xfde8, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x675510 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | call | 0x675514 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x675490, 8), (register, 0x4000, 8), (unique, 0x7... | — | — |
| stmt_40 | StmtNode | assignment | 0x675514 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x83, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x675514 | 21 |
| expr_43 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x83, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x675514 | 22 |
| expr_45 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x83, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x675514 | 23 |
| expr_47 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x83, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x675520 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x675520 | 25 |
| expr_51 | ExprNode | None (ram, 0x675574, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | call | 0x67552c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x6748a8, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x67552c | 27 |
| expr_55 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000039, 1), (const, 0x92, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67552c | 28 |
| expr_57 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x92, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67552c | 29 |
| expr_59 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x92, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67552c | 30 |
| expr_61 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x92, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67552c | 31 |
| expr_63 | ExprNode | (unique, 0x10000039, 1) (unique, 0x10000038, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x675538 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x675538 | 33 |
| expr_67 | ExprNode | None (ram, 0x675574, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x675540 | 34 |
| expr_69 | ExprNode | (unique, 0xb700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x675540 | 35 |
| expr_71 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (unique, 0xb700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x675540 | 36 |
| expr_73 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x675540 | 37 |
| expr_75 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000042, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x675544 | 38 |
| expr_77 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (unique, 0x79a00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x675548 | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (unique, 0x22800, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x675548 | 40 |
| expr_81 | ExprNode | (unique, 0x10000030, 4) (register, 0x4008, 4), (unique, 0x79a00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x675548 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x675548 | 42 |
| expr_85 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x675548 | 43 |
| expr_87 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x675548 | 44 |
| expr_89 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x675550 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (unique, 0x10000030, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67555c | 46 |
| expr_93 | ExprNode | (unique, 0xab00, 8) (ram, 0xd9ae08, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67555c | 47 |
| expr_95 | ExprNode | (unique, 0x22800, 8) (ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | call | 0x675560 | 48 |
| expr_97 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x40a0, 8), (regist... | — | — |
| stmt_98 | StmtNode | assignment | 0x675560 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbc, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x675560 | 50 |
| expr_101 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xbc, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x675560 | 51 |
| expr_103 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0xbc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x675560 | 52 |
| expr_105 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xbc, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x675568 | 53 |
| expr_107 | ExprNode | (unique, 0x23d00, 4) (ram, 0xd9ae08, 4), (unique, 0x10000030, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x675570 | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x675570 | 55 |
| expr_111 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x675570 | 56 |
| expr_113 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (unique, 0x23d00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x675570 | 57 |
| expr_115 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x675574 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x675574 | 59 |
| expr_119 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x675574 | 60 |
| expr_121 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x675574 | 61 |
| expr_123 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_124 | StmtNode | return | 0x675584 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x675584 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x675584 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x675584 | 65 |
| expr_131 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x675584 | 66 |
| expr_133 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x675584 | 67 |
| expr_135 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x675584 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x675584 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x675584 | 70 |
| expr_141 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x675584 | 71 |
| expr_143 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x675584 | 72 |
| expr_145 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_146 | StmtNode | return | 0x675584 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x675584 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x675584 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x675584 | 76 |
| expr_153 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x675584 | 77 |
| expr_155 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x675584 | 78 |
| expr_157 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_158 | StmtNode | return | 0x675584 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x675584 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x675584 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x675584 | 82 |
| expr_165 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x675584 | 83 |
| expr_167 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x675584 | 84 |
| expr_169 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_170 | StmtNode | return | 0x675584 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6754b8 | if ((ram, 0xd9ae20, 1)) goto (ram, 0x6754c4, 1) |  | (ram, 0x6754c4, 1), (ram, 0xd9ae20, 1) | inferred |
| 1 | 0x6754d0 | if ((ram, 0xd88608, 1)) goto (ram, 0x6754d8, 1) |  | (ram, 0x6754d8, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x6754d4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 3 | 0x6754d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x50, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x50, 4) | inferred |
| 4 | 0x6754d4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x50, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x50, 4) | inferred |
| 5 | 0x6754d4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x50, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x50, 4) | inferred |
| 6 | 0x6754d4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x50, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x50, 4) | inferred |
| 7 | 0x6754d8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 8 | 0x6754d8 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 9 | 0x6754d8 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 10 | 0x6754d8 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 11 | 0x6754d8 | (unique, 0x10000038, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000038, 1) | (ram, 0xd88608, 1) | inferred |
| 12 | 0x6754dc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 13 | 0x6754dc | if ((unique, 0x2400, 1)) goto (ram, 0x675570, 1) |  | (ram, 0x675570, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x6754f0 | (unique, 0x23d00, 4) = (ram, 0xd9ae08, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (ram, 0xd9ae08, 4), (register, 0x4008, 4) | exact |
| 15 | 0x6754f4 | (register, 0x105, 1) = int_less((const, 0xfde8, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0xfde8, 4), (unique, 0x23d00, 4) | inferred |
| 16 | 0x6754f8 | if ((register, 0x105, 1)) goto (ram, 0x675548, 1) |  | (ram, 0x675548, 1), (register, 0x105, 1) | inferred |
| 17 | 0x675504 | (unique, 0x79a00, 4) = (const, 0xfde8, 4) - (ram, 0xd9ae08, 4) | (unique, 0x79a00, 4) | (const, 0xfde8, 4), (ram, 0xd9ae08, 4) | exact |
| 18 | 0x675510 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x675514 | (register, 0x4000, 1) = (ram, 0x675490, 8)((register, 0x4000, 8), (unique, 0x79a00, 4)) | (register, 0x4000, 1) | (ram, 0x675490, 8), (register, 0x4000, 8), (unique, 0x79a00, 4) | inferred |
| 20 | 0x675514 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x83, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x83, 4) | inferred |
| 21 | 0x675514 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x83, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x83, 4) | inferred |
| 22 | 0x675514 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x83, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x83, 4) | inferred |
| 23 | 0x675514 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x83, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x83, 4) | inferred |
| 24 | 0x675520 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 25 | 0x675520 | if ((unique, 0x30c00, 1)) goto (ram, 0x675574, 1) |  | (ram, 0x675574, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x67552c | (register, 0x4000, 1) = (ram, 0x6748a8, 8)((const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x6748a8, 8), (const, 0x0, 1) | inferred |
| 27 | 0x67552c | (ram, 0xd88608, 1) = indirect((unique, 0x10000039, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000039, 1), (const, 0x92, 4) | inferred |
| 28 | 0x67552c | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x92, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x92, 4) | inferred |
| 29 | 0x67552c | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x92, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x92, 4) | inferred |
| 30 | 0x67552c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x92, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x92, 4) | inferred |
| 31 | 0x67552c | (unique, 0x10000039, 1) = copy((unique, 0x10000038, 1)) | (unique, 0x10000039, 1) | (unique, 0x10000038, 1) | inferred |
| 32 | 0x675538 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 33 | 0x675538 | if ((unique, 0x30c00, 1)) goto (ram, 0x675574, 1) |  | (ram, 0x675574, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x675540 | (unique, 0xb700, 8) = int_sext((unique, 0x79a00, 4)) | (unique, 0xb700, 8) | (unique, 0x79a00, 4) | inferred |
| 35 | 0x675540 | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (unique, 0xb700, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (unique, 0xb700, 8) | exact |
| 36 | 0x675540 | (unique, 0x1000003a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x675540 | (unique, 0x22800, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x22800, 8) | (unique, 0x10000042, 8) | inferred |
| 38 | 0x675544 | (unique, 0x79a00, 4) = (register, 0x4008, 4) - (unique, 0x79a00, 4) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (unique, 0x79a00, 4) | exact |
| 39 | 0x675548 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (unique, 0x22800, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (unique, 0x22800, 8) | inferred |
| 40 | 0x675548 | (unique, 0x10000030, 4) = phi((register, 0x4008, 4), (unique, 0x79a00, 4)) | (unique, 0x10000030, 4) | (register, 0x4008, 4), (unique, 0x79a00, 4) | inferred |
| 41 | 0x675548 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 42 | 0x675548 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 43 | 0x675548 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 44 | 0x675548 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 45 | 0x675550 | (register, 0x4010, 8) = int_sext((unique, 0x10000030, 4)) | (register, 0x4010, 8) | (unique, 0x10000030, 4) | inferred |
| 46 | 0x67555c | (unique, 0xab00, 8) = int_zext((ram, 0xd9ae08, 4)) | (unique, 0xab00, 8) | (ram, 0xd9ae08, 4) | inferred |
| 47 | 0x67555c | (unique, 0x22800, 8) = ptradd((ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (ram, 0xd9adf0, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 48 | 0x675560 | (ram, 0x31bd80, 8)((unique, 0x22800, 8), (register, 0x40a0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x40a0, 8), (r... | inferred |
| 49 | 0x675560 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbc, 4) | inferred |
| 50 | 0x675560 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xbc, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xbc, 4) | inferred |
| 51 | 0x675560 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xbc, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xbc, 4) | inferred |
| 52 | 0x675560 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xbc, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xbc, 4) | inferred |
| 53 | 0x675568 | (unique, 0x23d00, 4) = (ram, 0xd9ae08, 4) + (unique, 0x10000030, 4) | (unique, 0x23d00, 4) | (ram, 0xd9ae08, 4), (unique, 0x10000030, 4) | exact |
| 54 | 0x675570 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 55 | 0x675570 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 56 | 0x675570 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (unique, 0x23d00, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (unique, 0x23d00, 4) | inferred |
| 57 | 0x675570 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 58 | 0x675574 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 59 | 0x675574 | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 60 | 0x675574 | (ram, 0xd9ae08, 4) = copy((ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4) | inferred |
| 61 | 0x675574 | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |
| 62 | 0x675584 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 63 | 0x675584 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 64 | 0x675584 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 65 | 0x675584 | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 66 | 0x675584 | (ram, 0xd9ae08, 4) = copy((ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4) | inferred |
| 67 | 0x675584 | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |
| 68 | 0x675584 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x675584 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 70 | 0x675584 | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 71 | 0x675584 | (ram, 0xd9ae08, 4) = copy((ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4) | inferred |
| 72 | 0x675584 | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |
| 73 | 0x675584 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 74 | 0x675584 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x675584 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 76 | 0x675584 | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 77 | 0x675584 | (ram, 0xd9ae08, 4) = copy((ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4) | inferred |
| 78 | 0x675584 | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |
| 79 | 0x675584 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 80 | 0x675584 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x675584 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 82 | 0x675584 | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 83 | 0x675584 | (ram, 0xd9ae08, 4) = copy((ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4) | inferred |
| 84 | 0x675584 | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |
| 85 | 0x675584 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x675490\n0x6754b8"]
    BB1["Block 1\n0x6754bc\n0x675584"]
    BB2["Block 2\n0x6754c4\n0x6754d0"]
    BB3["Block 3\n0x6754d4\n0x6754d4"]
    BB4["Block 4\n0x6754d8\n0x6754dc"]
    BB5["Block 5\n0x6754e0\n0x6754f8"]
    BB6["Block 6\n0x6754fc\n0x675520"]
    BB7["Block 7\n0x675574\n0x675584"]
    BB8["Block 8\n0x675524\n0x675538"]
    BB9["Block 9\n0x675574\n0x675584"]
    BB10["Block 10\n0x67553c\n0x675544"]
    BB11["Block 11\n0x675548\n0x67556c"]
    BB12["Block 12\n0x675570\n0x675584"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675490 | 0x6754b8 | 0 | 2 |
| 1 | 0x6754bc | 0x675584 | 1 | 0 |
| 2 | 0x6754c4 | 0x6754d0 | 1 | 2 |
| 3 | 0x6754d4 | 0x6754d4 | 1 | 1 |
| 4 | 0x6754d8 | 0x6754dc | 2 | 2 |
| 5 | 0x6754e0 | 0x6754f8 | 1 | 2 |
| 6 | 0x6754fc | 0x675520 | 1 | 2 |
| 7 | 0x675574 | 0x675584 | 1 | 0 |
| 8 | 0x675524 | 0x675538 | 1 | 2 |
| 9 | 0x675574 | 0x675584 | 1 | 0 |
| 10 | 0x67553c | 0x675544 | 1 | 1 |
| 11 | 0x675548 | 0x67556c | 2 | 1 |
| 12 | 0x675570 | 0x675584 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x675490\n0x6754bb"]
    BB1["Block 1\n0x6754bc\n0x6754c3"]
    BB2["Block 2\n0x6754c4\n0x6754d3"]
    BB3["Block 3\n0x6754d4\n0x6754d7"]
    BB4["Block 4\n0x6754d8\n0x6754df"]
    BB5["Block 5\n0x6754e0\n0x6754fb"]
    BB6["Block 6\n0x6754fc\n0x675523"]
    BB7["Block 7\n0x675524\n0x67553b"]
    BB8["Block 8\n0x67553c\n0x675547"]
    BB9["Block 9\n0x675548\n0x67556f"]
    BB10["Block 10\n0x675570\n0x675573"]
    BB11["Block 11\n0x675574\n0x675587"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB11
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL CALL"| BB0
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675490 | 0x6754bb | 11 |
| 1 | 0x6754bc | 0x6754c3 | 2 |
| 2 | 0x6754c4 | 0x6754d3 | 4 |
| 3 | 0x6754d4 | 0x6754d7 | 1 |
| 4 | 0x6754d8 | 0x6754df | 2 |
| 5 | 0x6754e0 | 0x6754fb | 7 |
| 6 | 0x6754fc | 0x675523 | 10 |
| 7 | 0x675524 | 0x67553b | 6 |
| 8 | 0x67553c | 0x675547 | 3 |
| 9 | 0x675548 | 0x67556f | 10 |
| 10 | 0x675570 | 0x675573 | 1 |
| 11 | 0x675574 | 0x675587 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 8 |
| 6 | 9 |
| 8 | 10 |
| 5 | 11 |
| 4 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | SizeOfData | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x675490, 8) |
| call_arg | callee: (ram, 0x6748a8, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _SaveDataToWorkBuffer["_SaveDataToWorkBuffer"]
    GenericSave_caller["GenericSave"]
    GenericSave_caller --> _SaveDataToWorkBuffer
    _SaveDataToWorkBuffer_caller["_SaveDataToWorkBuffer"]
    _SaveDataToWorkBuffer_caller --> _SaveDataToWorkBuffer
    _SaveDataToWorkBuffer_caller["_SaveDataToWorkBuffer"]
    _SaveDataToWorkBuffer_caller --> _SaveDataToWorkBuffer
    AddDataFence_callee["AddDataFence"]
    _SaveDataToWorkBuffer -->|"call"| AddDataFence_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    _SaveDataToWorkBuffer -->|"call"| _SaveDataToWorkBuffer_callee
    SaveWorkBuffer_callee["SaveWorkBuffer"]
    _SaveDataToWorkBuffer -->|"call"| SaveWorkBuffer_callee
    memcpy_callee["memcpy"]
    _SaveDataToWorkBuffer -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x675490` |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddDataFence` | `—` | `0x320430` | `0x6754d4` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x675490` | `0x675514` | No | No |  |
| `SaveWorkBuffer` | `CGenericGameStorage` | `0x6748a8` | `0x67552c` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x675560` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948600` | — | — | DATA | No | Yes |
| `0x32eaac` | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | COMPUTED_CALL | Yes | Yes |
| `0x87bed8` | — | — | INDIRECTION | No | Yes |
| `0x8ded48` | — | — | DATA | No | Yes |
| `0x674474` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675514` | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6744d0` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | WRITE | Yes | Yes |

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

