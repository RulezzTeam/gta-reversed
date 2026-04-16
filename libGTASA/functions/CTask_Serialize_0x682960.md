# Function: `Serialize`

> **Qualified Name:** `CTask::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x682960` |
| **Signature** | `void Serialize(CTask * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTask` |
| **Class** | `CTask` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x682960` .. `0x682a0f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4603
DWARF DIE: cfa8f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTask * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x682960
 * Qualified namespace: CTask
 * Class / struct (namespace): CTask
 * Signature: void Serialize(CTask * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: CTask * | CTask
 */

/* savegame_overlay.cpp:4603
   DWARF DIE: cfa8f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTask * this) */

void __thiscall CTask::Serialize(CTask *this)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  short *pData;
  int *pData_00;
  
                    /* Unresolved local var: int taskType@[???] */
  iVar3 = (*this->_vptr_CTask[5])();
  bVar2 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
    UseDataFence = false;
    sVar1 = (short)currentSaveFenceCount + DataFence;
    currentSaveFenceCount = currentSaveFenceCount + 1;
    pData = malloc(2);
    *pData = sVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,2);
    free(pData);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  pData_00 = malloc(4);
  *pData_00 = iVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
  free(pData_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x682974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 1 | `0x682974` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x682978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x682978` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x68297c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x68297c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x68297c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68297c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x68297c` | **COPY** | `(unique, 0x10000054, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 9 | `0x682990` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x682990` | **CBRANCH** | `` | `(ram, 0x6829e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6829ac` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x6829b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x6829bc` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000003f, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 14 | `0x6829c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 15 | `0x6829c0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6829c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6829c0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000056, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6829c0` | **COPY** | `(unique, 0x10000056, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 19 | `0x6829cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 20 | `0x6829cc` | **SUBPIECE** | `(unique, 0x1000003f, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x6829cc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6829cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6829cc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6829d0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x6829d0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6829d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6829d0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6829d8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x6829d8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6829d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6829d8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6829e0` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6829e0` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6829e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 35 | `0x6829e4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6829e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000055, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6829e4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6829e4` | **COPY** | `(unique, 0x10000055, 1)` | `(unique, 0x10000054, 1)` | Direct copy/assignment of a value |
| 39 | `0x6829f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 40 | `0x6829f0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6829f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6829f0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6829f4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 44 | `0x6829f4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6829f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6829f4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x682a0c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x682a0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x682a0c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x682a0c` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 51 | `0x682a0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x682a0c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 53 | `0x682a0c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x682a0c` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x10000054, 1) | ? | — | 370 | 371 | 1 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 73 | 83 | 10 |
| pData | (register, 0x4000, 8) | ? | — | 78 | 88 | 10 |
| iVar3 | (register, 0x4000, 4) | ? | — | 34 | 98 | 64 |
| this | (register, 0x4000, 8) | ? | — | 368 | 368 | 0 |
| pData_00 | (register, 0x4000, 8) | ? | — | 94 | 123 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x682960 | — |
| block_1 | BlockNode | B1 | 0x682994 | — |
| block_2 | BlockNode | B2 | 0x6829e0 | — |
| stmt_0 | StmtNode | load | 0x682974 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x682974 | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x682978 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x682978 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x68297c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x68297c | 5 |
| expr_11 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68297c | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68297c | 7 |
| expr_15 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68297c | 8 |
| expr_17 | ExprNode | (unique, 0x10000054, 1) (ram, 0xd88608, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x682990 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x682990 | 10 |
| expr_21 | ExprNode | None (ram, 0x6829e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6829ac | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6829b0 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6829bc | 13 |
| expr_27 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000003f, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_28 | StmtNode | call | 0x6829c0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6829c0 | 15 |
| expr_31 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x4e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6829c0 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6829c0 | 17 |
| expr_35 | ExprNode | (ram, 0xd88610, 4) (unique, 0x10000056, 4), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6829c0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000056, 4) (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | store | 0x6829cc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x6829cc | 20 |
| expr_41 | ExprNode | (unique, 0x1000003f, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6829cc | 21 |
| expr_43 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x53, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6829cc | 22 |
| expr_45 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x53, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6829cc | 23 |
| expr_47 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | call | 0x6829d0 | 24 |
| expr_49 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6829d0 | 25 |
| expr_51 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x55, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6829d0 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6829d0 | 27 |
| expr_55 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x55, 4) | — | — |
| stmt_56 | StmtNode | call | 0x6829d8 | 28 |
| expr_57 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6829d8 | 29 |
| expr_59 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6829d8 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6829d8 | 31 |
| expr_63 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6829e0 | 32 |
| expr_65 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x6829e0 | 33 |
| expr_67 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_68 | StmtNode | call | 0x6829e4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6829e4 | 35 |
| expr_71 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x5e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6829e4 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000055, 1), (const, 0x5e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6829e4 | 37 |
| expr_75 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x5e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6829e4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000055, 1) (unique, 0x10000054, 1) | — | — |
| stmt_78 | StmtNode | store | 0x6829f0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6829f0 | 40 |
| expr_81 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x62, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6829f0 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6829f0 | 42 |
| expr_85 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x62, 4) | — | — |
| stmt_86 | StmtNode | call | 0x6829f4 | 43 |
| expr_87 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6829f4 | 44 |
| expr_89 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x64, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6829f4 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6829f4 | 46 |
| expr_93 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x64, 4) | — | — |
| stmt_94 | StmtNode | call | 0x682a0c | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | return | 0x682a0c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x682a0c | 49 |
| expr_99 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x7b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x682a0c | 50 |
| expr_101 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x682a0c | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x682a0c | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x682a0c | 53 |
| expr_107 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x7b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x682a0c | 54 |
| expr_109 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x682974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 1 | 0x682974 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x682978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x682978 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 4 | 0x68297c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 5 | 0x68297c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x22, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x22, 4) | inferred |
| 6 | 0x68297c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x22, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x22, 4) | inferred |
| 7 | 0x68297c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x22, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x22, 4) | inferred |
| 8 | 0x68297c | (unique, 0x10000054, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000054, 1) | (ram, 0xd88608, 1) | inferred |
| 9 | 0x682990 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x682990 | if ((unique, 0x31500, 1)) goto (ram, 0x6829e0, 1) |  | (ram, 0x6829e0, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6829ac | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x6829b0 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 13 | 0x6829bc | (unique, 0x74a00, 2) = (unique, 0x1000003f, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000003f, 2), (ram, 0x98bdbe, 2) | exact |
| 14 | 0x6829c0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 15 | 0x6829c0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x4e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x4e, 4) | inferred |
| 16 | 0x6829c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4e, 4) | inferred |
| 17 | 0x6829c0 | (ram, 0xd88610, 4) = indirect((unique, 0x10000056, 4), (const, 0x4e, 4)) | (ram, 0xd88610, 4) | (unique, 0x10000056, 4), (const, 0x4e, 4) | inferred |
| 18 | 0x6829c0 | (unique, 0x10000056, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000056, 4) | (unique, 0x22f00, 4) | inferred |
| 19 | 0x6829cc | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 20 | 0x6829cc | (unique, 0x1000003f, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000003f, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 21 | 0x6829cc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x53, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x53, 4) | inferred |
| 22 | 0x6829cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x53, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x53, 4) | inferred |
| 23 | 0x6829cc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x53, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x53, 4) | inferred |
| 24 | 0x6829d0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 25 | 0x6829d0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x55, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x55, 4) | inferred |
| 26 | 0x6829d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 27 | 0x6829d0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x55, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x55, 4) | inferred |
| 28 | 0x6829d8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x6829d8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x58, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x58, 4) | inferred |
| 30 | 0x6829d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x58, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x58, 4) | inferred |
| 31 | 0x6829d8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x58, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x58, 4) | inferred |
| 32 | 0x6829e0 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 33 | 0x6829e0 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 34 | 0x6829e4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6829e4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x5e, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x5e, 4) | inferred |
| 36 | 0x6829e4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000055, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000055, 1), (const, 0x5e, 4) | inferred |
| 37 | 0x6829e4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x5e, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x5e, 4) | inferred |
| 38 | 0x6829e4 | (unique, 0x10000055, 1) = copy((unique, 0x10000054, 1)) | (unique, 0x10000055, 1) | (unique, 0x10000054, 1) | inferred |
| 39 | 0x6829f0 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 40 | 0x6829f0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x62, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x62, 4) | inferred |
| 41 | 0x6829f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 42 | 0x6829f0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x62, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x62, 4) | inferred |
| 43 | 0x6829f4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 44 | 0x6829f4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x64, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x64, 4) | inferred |
| 45 | 0x6829f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 46 | 0x6829f4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x64, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x64, 4) | inferred |
| 47 | 0x682a0c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x682a0c | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x682a0c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x7b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x7b, 4) | inferred |
| 50 | 0x682a0c | (ram, 0x98bdbe, 2) = copy((ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2) | inferred |
| 51 | 0x682a0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7b, 4) | inferred |
| 52 | 0x682a0c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 53 | 0x682a0c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x7b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x7b, 4) | inferred |
| 54 | 0x682a0c | (ram, 0xd88610, 4) = copy((ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x682960\n0x682990"]
    BB1["Block 1\n0x682994\n0x6829dc"]
    BB2["Block 2\n0x6829e0\n0x682a0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x682960 | 0x682990 | 0 | 2 |
| 1 | 0x682994 | 0x6829dc | 1 | 1 |
| 2 | 0x6829e0 | 0x682a0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x682960\n0x682993"]
    BB1["Block 1\n0x682994\n0x6829df"]
    BB2["Block 2\n0x6829e0\n0x682a0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x682960 | 0x682993 | 13 |
| 1 | 0x682994 | 0x6829df | 19 |
| 2 | 0x6829e0 | 0x682a0f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Serialize["Serialize"]
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x68297c` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6829c0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6829d0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6829d8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6829e4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6829f4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x682a0c` | No | Yes | free |

## Reference Graph

**Incoming:** 144 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c2d8` | — | — | INDIRECTION | No | Yes |
| `0x8dff48` | — | — | DATA | No | Yes |
| `0x92b848` | — | — | DATA | No | Yes |
| `0x92c318` | — | — | DATA | No | Yes |
| `0x932870` | — | — | DATA | No | Yes |
| `0x933428` | — | — | DATA | No | Yes |
| `0x933560` | — | — | DATA | No | Yes |
| `0x933848` | — | — | DATA | No | Yes |
| `0x935d48` | — | — | DATA | No | Yes |
| `0x935dc0` | — | — | DATA | No | Yes |
| `0x935e38` | — | — | DATA | No | Yes |
| `0x9383c0` | — | — | DATA | No | Yes |
| `0x938458` | — | — | DATA | No | Yes |
| `0x9387c0` | — | — | DATA | No | Yes |
| `0x938f58` | — | — | DATA | No | Yes |
| `0x939c60` | — | — | DATA | No | Yes |
| `0x939cf8` | — | — | DATA | No | Yes |
| `0x93a840` | — | — | DATA | No | Yes |
| `0x93adc0` | — | — | DATA | No | Yes |
| `0x93b3d0` | — | — | DATA | No | Yes |
| `0x93b368` | — | — | DATA | No | Yes |
| `0x93b438` | — | — | DATA | No | Yes |
| `0x93b6b0` | — | — | DATA | No | Yes |
| `0x933480` | — | — | DATA | No | Yes |
| `0x9334e8` | — | — | DATA | No | Yes |
| `0x9335c8` | — | — | DATA | No | Yes |
| `0x933700` | — | — | DATA | No | Yes |
| `0x9338b0` | — | — | DATA | No | Yes |
| `0x9339e8` | — | — | DATA | No | Yes |
| `0x933a50` | — | — | DATA | No | Yes |
| `0x933ab8` | — | — | DATA | No | Yes |
| `0x933b20` | — | — | DATA | No | Yes |
| `0x933bf0` | — | — | DATA | No | Yes |
| `0x933c58` | — | — | DATA | No | Yes |
| `0x933dc0` | — | — | DATA | No | Yes |
| `0x933e38` | — | — | DATA | No | Yes |
| `0x933f90` | — | — | DATA | No | Yes |
| `0x934008` | — | — | DATA | No | Yes |
| `0x934080` | — | — | DATA | No | Yes |
| `0x9340f8` | — | — | DATA | No | Yes |
| `0x934170` | — | — | DATA | No | Yes |
| `0x9341e8` | — | — | DATA | No | Yes |
| `0x934250` | — | — | DATA | No | Yes |
| `0x9342c8` | — | — | DATA | No | Yes |
| `0x934340` | — | — | DATA | No | Yes |
| `0x9345e8` | — | — | DATA | No | Yes |
| `0x934db8` | — | — | DATA | No | Yes |
| `0x934e30` | — | — | DATA | No | Yes |
| `0x934ea8` | — | — | DATA | No | Yes |
| `0x934f20` | — | — | DATA | No | Yes |
| `0x935158` | — | — | DATA | No | Yes |
| `0x935248` | — | — | DATA | No | Yes |
| `0x9352c0` | — | — | DATA | No | Yes |
| `0x935338` | — | — | DATA | No | Yes |
| `0x9353b0` | — | — | DATA | No | Yes |
| `0x935508` | — | — | DATA | No | Yes |
| `0x935570` | — | — | DATA | No | Yes |
| `0x9355e0` | — | — | DATA | No | Yes |
| `0x935650` | — | — | DATA | No | Yes |
| `0x935c10` | — | — | DATA | No | Yes |
| `0x936cd8` | — | — | DATA | No | Yes |
| `0x936d40` | — | — | DATA | No | Yes |
| `0x936da8` | — | — | DATA | No | Yes |
| `0x936e10` | — | — | DATA | No | Yes |
| `0x936e78` | — | — | DATA | No | Yes |
| `0x936ee0` | — | — | DATA | No | Yes |
| `0x936f48` | — | — | DATA | No | Yes |
| `0x936fb0` | — | — | DATA | No | Yes |
| `0x937018` | — | — | DATA | No | Yes |
| `0x937080` | — | — | DATA | No | Yes |
| `0x9370e8` | — | — | DATA | No | Yes |
| `0x937150` | — | — | DATA | No | Yes |
| `0x9371b8` | — | — | DATA | No | Yes |
| `0x937220` | — | — | DATA | No | Yes |
| `0x937288` | — | — | DATA | No | Yes |
| `0x9372f0` | — | — | DATA | No | Yes |
| `0x937358` | — | — | DATA | No | Yes |
| `0x9373c0` | — | — | DATA | No | Yes |
| `0x937428` | — | — | DATA | No | Yes |
| `0x937490` | — | — | DATA | No | Yes |
| `0x9374f8` | — | — | DATA | No | Yes |
| `0x937570` | — | — | DATA | No | Yes |
| `0x9375e8` | — | — | DATA | No | Yes |
| `0x937650` | — | — | DATA | No | Yes |
| `0x9376b8` | — | — | DATA | No | Yes |
| `0x937720` | — | — | DATA | No | Yes |
| `0x937798` | — | — | DATA | No | Yes |
| `0x937810` | — | — | DATA | No | Yes |
| `0x937878` | — | — | DATA | No | Yes |
| `0x9378e0` | — | — | DATA | No | Yes |
| `0x938158` | — | — | DATA | No | Yes |
| `0x9381d0` | — | — | DATA | No | Yes |
| `0x938248` | — | — | DATA | No | Yes |
| `0x9382d0` | — | — | DATA | No | Yes |
| `0x9384f0` | — | — | DATA | No | Yes |
| `0x938568` | — | — | DATA | No | Yes |
| `0x9385e0` | — | — | DATA | No | Yes |
| `0x938840` | — | — | DATA | No | Yes |
| `0x9388b8` | — | — | DATA | No | Yes |
| `0x938920` | — | — | DATA | No | Yes |
| `0x938998` | — | — | DATA | No | Yes |
| `0x938a10` | — | — | DATA | No | Yes |
| `0x938a88` | — | — | DATA | No | Yes |
| `0x938b00` | — | — | DATA | No | Yes |
| `0x938b68` | — | — | DATA | No | Yes |
| `0x938be0` | — | — | DATA | No | Yes |
| `0x938c58` | — | — | DATA | No | Yes |
| `0x938cc0` | — | — | DATA | No | Yes |
| `0x938fc0` | — | — | DATA | No | Yes |
| `0x939360` | — | — | DATA | No | Yes |
| `0x939470` | — | — | DATA | No | Yes |
| `0x9394e8` | — | — | DATA | No | Yes |
| `0x939580` | — | — | DATA | No | Yes |
| `0x939760` | — | — | DATA | No | Yes |
| `0x939840` | — | — | DATA | No | Yes |
| `0x939930` | — | — | DATA | No | Yes |
| `0x9399c8` | — | — | DATA | No | Yes |
| `0x939a60` | — | — | DATA | No | Yes |
| `0x939af8` | — | — | DATA | No | Yes |
| `0x939d70` | — | — | DATA | No | Yes |
| `0x939de8` | — | — | DATA | No | Yes |
| `0x939e80` | — | — | DATA | No | Yes |
| `0x939ef8` | — | — | DATA | No | Yes |
| `0x939f70` | — | — | DATA | No | Yes |
| `0x939fe8` | — | — | DATA | No | Yes |
| `0x93a050` | — | — | DATA | No | Yes |
| `0x93a0b8` | — | — | DATA | No | Yes |
| `0x93a2a0` | — | — | DATA | No | Yes |
| `0x93a8d0` | — | — | DATA | No | Yes |
| `0x93a960` | — | — | DATA | No | Yes |
| `0x93aa80` | — | — | DATA | No | Yes |
| `0x93aaf8` | — | — | DATA | No | Yes |
| `0x93ab88` | — | — | DATA | No | Yes |
| `0x93ac00` | — | — | DATA | No | Yes |
| `0x93ac78` | — | — | DATA | No | Yes |
| `0x93ae28` | — | — | DATA | No | Yes |
| `0x93aea0` | — | — | DATA | No | Yes |
| `0x93af18` | — | — | DATA | No | Yes |
| `0x93af90` | — | — | DATA | No | Yes |
| `0x93b150` | — | — | DATA | No | Yes |
| `0x93b1b8` | — | — | DATA | No | Yes |
| `0x93b4b0` | — | — | DATA | No | Yes |
| `0x93b5a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTask::Serialize | CTask | WRITE | Yes | Yes |

## Class Context: `CTask`

```mermaid
classDiagram
    class CTask {
        _func_int * * _vptr$CTask
        CTask * m_pParent
        IsGoToTask()
        IsTaskPtr()
        operator_delete()
        CreateTask()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9333d8`
