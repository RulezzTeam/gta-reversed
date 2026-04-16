# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleDuckWhileShotsWhizzing::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7621e0` |
| **Signature** | `void Serialize(CTaskSimpleDuckWhileShotsWhizzing * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuckWhileShotsWhizzing` |
| **Class** | `CTaskSimpleDuckWhileShotsWhizzing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x7621e0` .. `0x7622b3` |

## Function Metadata

**Comment:**

TaskSecondary.h:656
DWARF DIE: 106b8e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleDuckWhileShotsWhizzing * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7621e0
 * Qualified namespace: CTaskSimpleDuckWhileShotsWhizzing
 * Class / struct (namespace): CTaskSimpleDuckWhileShotsWhizzing
 * Signature: void Serialize(CTaskSimpleDuckWhileShotsWhizzing * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int * | int
 * TYPE: uint16 * | uint16
 * TYPE: CTaskSimpleDuckWhileShotsWhizzing * | CTaskSimpleDuckWhileShotsWhizzing
 */

/* TaskSecondary.h:656
   DWARF DIE: 106b8e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleDuckWhileShotsWhizzing * this) */

void __thiscall
CTaskSimpleDuckWhileShotsWhizzing::Serialize(CTaskSimpleDuckWhileShotsWhizzing *this)

{
  int iVar1;
  int *pData;
  uint16 *pData_00;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskSimpleDuck).super_CTaskSimple.super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  iVar1 = (*(this->super_CTaskSimpleDuck).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x137) {
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
    pData_00 = malloc(2);
    *pData_00 = (this->super_CTaskSimpleDuck).m_nLengthOfDuck;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,2);
    free(pData_00);
    return;
  }
  iVar1 = (*(this->super_CTaskSimpleDuck).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x137,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7621f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 1 | `0x7621f4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7621f4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7621f4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7621f4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7621f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7621f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7621fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7621fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x762210` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x762210` | **CBRANCH** | `` | `(ram, 0x762218, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x762214` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x762214` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x762218` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x76221c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x76221c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x762228` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x762228` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x76222c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x76222c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x762234` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x762234` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x762238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 23 | `0x762238` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x762238` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x762238` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x762238` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x762240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x762240` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x762244` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x762244` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x762248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x137, 4)` | Integer equality comparison (==) |
| 32 | `0x76224c` | **CBRANCH** | `` | `(ram, 0x76228c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x762254` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x762254` | **CBRANCH** | `` | `(ram, 0x76225c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x762258` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 36 | `0x762258` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x76225c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x762260` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 39 | `0x762260` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x762264` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x762264` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x762264` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000083, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x762270` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 44 | `0x762270` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x762274` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 46 | `0x762274` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x762288` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x762288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x762288` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x762288` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 51 | `0x76228c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 52 | `0x76228c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x76228c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x76228c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x76228c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x762294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x762294` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x762298` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x762298` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7622b0` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x137, 4), (register, 0x4000, 4)` | Direct function call |
| 61 | `0x7622b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x7622b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7622b0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| pData_00 | (register, 0x4000, 8) | ? | — | 85 | 116 | 31 |
| this | (register, 0x4000, 8) | ? | — | 63 | 494 | 431 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 125 | 147 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDuckWhileShotsWhizzing * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7621e0 | — |
| block_1 | BlockNode | B1 | 0x762214 | — |
| block_2 | BlockNode | B2 | 0x762218 | — |
| block_3 | BlockNode | B3 | 0x76228c | — |
| block_4 | BlockNode | B4 | 0x762250 | — |
| block_5 | BlockNode | B5 | 0x762258 | — |
| block_6 | BlockNode | B6 | 0x76225c | — |
| stmt_0 | StmtNode | load | 0x7621f4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7621f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7621f4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7621f4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7621f4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7621f8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7621f8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7621fc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7621fc | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x762210 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x762210 | 10 |
| expr_21 | ExprNode | None (ram, 0x762218, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x762214 | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x762214 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x762218 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x76221c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76221c | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | store | 0x762228 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x762228 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | call | 0x76222c | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x76222c | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | call | 0x762234 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x762234 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | load | 0x762238 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x762238 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x762238 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x762238 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x762238 | 26 |
| expr_53 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x762240 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x762240 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x762244 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x762244 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x762248 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x137, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x76224c | 32 |
| expr_65 | ExprNode | None (ram, 0x76228c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x762254 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x762254 | 34 |
| expr_69 | ExprNode | None (ram, 0x76225c, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | call | 0x762258 | 35 |
| expr_71 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x762258 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x76225c | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_76 | StmtNode | call | 0x762260 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x762260 | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | load | 0x762264 | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x762264 | 41 |
| expr_83 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x762264 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000083, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | store | 0x762270 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x762270 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5d, 4) | — | — |
| stmt_90 | StmtNode | call | 0x762274 | 45 |
| expr_91 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x762274 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5f, 4) | — | — |
| stmt_94 | StmtNode | call | 0x762288 | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | return | 0x762288 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x762288 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x762288 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_102 | StmtNode | load | 0x76228c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76228c | 52 |
| expr_105 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76228c | 53 |
| expr_107 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x76228c | 54 |
| expr_109 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x76228c | 55 |
| expr_111 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x762294 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x762294 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x762298 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x762298 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7d, 4) | — | — |
| stmt_120 | StmtNode | call | 0x7622b0 | 60 |
| expr_121 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x137, 4), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | return | 0x7622b0 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7622b0 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x93, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7622b0 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7621f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 1 | 0x7621f4 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7621f4 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7621f4 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7621f4 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7621f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7621f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7621fc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x7621fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 9 | 0x762210 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x762210 | if ((unique, 0x31500, 1)) goto (ram, 0x762218, 1) |  | (ram, 0x762218, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x762214 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x762214 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x762218 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x76221c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x76221c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x762228 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x762228 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 18 | 0x76222c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x76222c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 20 | 0x762234 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x762234 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 22 | 0x762238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 23 | 0x762238 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x762238 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x762238 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 26 | 0x762238 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 27 | 0x762240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x762240 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x762244 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x762244 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x762248 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x137, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x137, 4) | inferred |
| 32 | 0x76224c | if ((register, 0x108, 1)) goto (ram, 0x76228c, 1) |  | (ram, 0x76228c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x762254 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 34 | 0x762254 | if ((unique, 0x31500, 1)) goto (ram, 0x76225c, 1) |  | (ram, 0x76225c, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x762258 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 36 | 0x762258 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x52, 4) | inferred |
| 37 | 0x76225c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 38 | 0x762260 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 39 | 0x762260 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 40 | 0x762264 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x762264 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x762264 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000083, 8), (const, 0x14, 8) | inferred |
| 43 | 0x762270 | *((register, 0x4000, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a500, 2) | exact |
| 44 | 0x762270 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5d, 4) | inferred |
| 45 | 0x762274 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 46 | 0x762274 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5f, 4) | inferred |
| 47 | 0x762288 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x762288 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x762288 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 50 | 0x762288 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 51 | 0x76228c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 52 | 0x76228c | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x76228c | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 54 | 0x76228c | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 55 | 0x76228c | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 56 | 0x762294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x762294 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 58 | 0x762298 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x762298 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7d, 4) | inferred |
| 60 | 0x7622b0 | (ram, 0x3239c0, 8)((const, 0x137, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x137, 4), (register, 0x4000, 4) | inferred |
| 61 | 0x7622b0 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x7622b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x93, 4) | inferred |
| 63 | 0x7622b0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7621e0\n0x762210"]
    BB1["Block 1\n0x762214\n0x762214"]
    BB2["Block 2\n0x762218\n0x76224c"]
    BB3["Block 3\n0x76228c\n0x7622b0"]
    BB4["Block 4\n0x762250\n0x762254"]
    BB5["Block 5\n0x762258\n0x762258"]
    BB6["Block 6\n0x76225c\n0x762288"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7621e0 | 0x762210 | 0 | 2 |
| 1 | 0x762214 | 0x762214 | 1 | 1 |
| 2 | 0x762218 | 0x76224c | 2 | 2 |
| 3 | 0x76228c | 0x7622b0 | 1 | 0 |
| 4 | 0x762250 | 0x762254 | 1 | 2 |
| 5 | 0x762258 | 0x762258 | 1 | 1 |
| 6 | 0x76225c | 0x762288 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7621e0\n0x762213"]
    BB1["Block 1\n0x762214\n0x762217"]
    BB2["Block 2\n0x762218\n0x76224f"]
    BB3["Block 3\n0x762250\n0x762257"]
    BB4["Block 4\n0x762258\n0x76225b"]
    BB5["Block 5\n0x76225c\n0x76228b"]
    BB6["Block 6\n0x76228c\n0x7622b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7621e0 | 0x762213 | 13 |
| 1 | 0x762214 | 0x762217 | 1 |
| 2 | 0x762218 | 0x76224f | 14 |
| 3 | 0x762250 | 0x762257 | 2 |
| 4 | 0x762258 | 0x76225b | 1 |
| 5 | 0x76225c | 0x76228b | 12 |
| 6 | 0x76228c | 0x7622b3 | 10 |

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

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuckWhileShotsWhizzing * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3239c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Serialize["Serialize"]
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    ClassSerializeError_callee["ClassSerializeError"]
    Serialize -->|"call"| ClassSerializeError_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7621fc` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x762214` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x76221c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x76222c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x762234` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x762244` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x762258` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x762260` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x762274` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x762288` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x762298` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x7622b0` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884170` | — | — | INDIRECTION | No | Yes |
| `0x9007e8` | — | — | DATA | No | Yes |
| `0x93b300` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleDuckWhileShotsWhizzing::Serialize | CTaskSimpleDuckWhileShotsWhizzing | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuckWhileShotsWhizzing`

```mermaid
classDiagram
    class CTaskSimpleDuckWhileShotsWhizzing {
        CTaskSimpleDuck super_CTaskSimpleDuck
        CTaskSimpleDuckWhileShotsWhizzing()
        CTaskSimpleDuckWhileShotsWhizzing()
        virtual ~CTaskSimpleDuckWhileShotsWhizzing()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b2b0`
