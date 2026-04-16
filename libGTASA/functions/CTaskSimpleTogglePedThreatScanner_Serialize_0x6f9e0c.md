# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleTogglePedThreatScanner::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9e0c` |
| **Signature** | `void Serialize(CTaskSimpleTogglePedThreatScanner * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleTogglePedThreatScanner` |
| **Class** | `CTaskSimpleTogglePedThreatScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x6f9e0c` .. `0x6f9ef7` |

## Function Metadata

**Comment:**

TaskBasic.h:2570
DWARF DIE: ee6bda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleTogglePedThreatScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9e0c
 * Qualified namespace: CTaskSimpleTogglePedThreatScanner
 * Class / struct (namespace): CTaskSimpleTogglePedThreatScanner
 * Signature: void Serialize(CTaskSimpleTogglePedThreatScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int | int
 * TYPE: CTaskSimpleTogglePedThreatScanner * | CTaskSimpleTogglePedThreatScanner
 */

/* TaskBasic.h:2570
   DWARF DIE: ee6bda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleTogglePedThreatScanner * this) */

void __thiscall
CTaskSimpleTogglePedThreatScanner::Serialize(CTaskSimpleTogglePedThreatScanner *this)

{
  int iVar1;
  int *pData;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  iVar1 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x515) {
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_bActivatedEverywhere,1);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_bActivatedInVehicle,1);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_bActivatedDuringScriptCommands,1);
    return;
  }
  iVar1 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x515,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9e20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 1 | `0x6f9e20` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f9e20` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f9e20` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f9e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6f9e24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6f9e28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x6f9e28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6f9e3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6f9e3c` | **CBRANCH** | `` | `(ram, 0x6f9e44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f9e40` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x6f9e40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6f9e44` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6f9e48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x6f9e48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6f9e54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x6f9e54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6f9e58` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x6f9e58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6f9e60` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x6f9e60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6f9e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 22 | `0x6f9e64` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f9e64` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f9e64` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f9e6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6f9e6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6f9e70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6f9e70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6f9e74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x515, 4)` | Integer equality comparison (==) |
| 30 | `0x6f9e78` | **CBRANCH** | `` | `(ram, 0x6f9ed0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6f9e80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x6f9e80` | **CBRANCH** | `` | `(ram, 0x6f9e88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6f9e84` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 34 | `0x6f9e84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6f9e88` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6f9e88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f9e90` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 38 | `0x6f9e90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6f9e98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x6f9e98` | **CBRANCH** | `` | `(ram, 0x6f9ea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6f9e9c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 42 | `0x6f9e9c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6f9ea0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6f9ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f9ea8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 46 | `0x6f9ea8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6f9eb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x6f9eb0` | **CBRANCH** | `` | `(ram, 0x6f9eb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6f9eb4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 50 | `0x6f9eb4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6f9eb8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6f9eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f9ecc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 54 | `0x6f9ecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x6f9ecc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6f9ecc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 57 | `0x6f9ed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 58 | `0x6f9ed0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f9ed0` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f9ed0` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f9ed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6f9ed8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6f9edc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 64 | `0x6f9edc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6f9ef4` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x515, 4), (register, 0x4000, 4)` | Direct function call |
| 66 | `0x6f9ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x6f9ef4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6f9ef4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 153 | 175 | 22 |
| this | (register, 0x4000, 8) | ? | — | 63 | 614 | 551 |
| pData | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleTogglePedThreatScanner * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9e0c | — |
| block_1 | BlockNode | B1 | 0x6f9e40 | — |
| block_2 | BlockNode | B2 | 0x6f9e44 | — |
| block_3 | BlockNode | B3 | 0x6f9ed0 | — |
| block_4 | BlockNode | B4 | 0x6f9e7c | — |
| block_5 | BlockNode | B5 | 0x6f9e84 | — |
| block_6 | BlockNode | B6 | 0x6f9e88 | — |
| block_7 | BlockNode | B7 | 0x6f9e9c | — |
| block_8 | BlockNode | B8 | 0x6f9ea0 | — |
| block_9 | BlockNode | B9 | 0x6f9eb4 | — |
| block_10 | BlockNode | B10 | 0x6f9eb8 | — |
| stmt_0 | StmtNode | load | 0x6f9e20 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9e20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f9e20 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f9e20 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6f9e24 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f9e24 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6f9e28 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f9e28 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f9e3c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6f9e3c | 9 |
| expr_19 | ExprNode | None (ram, 0x6f9e44, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6f9e40 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f9e40 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f9e44 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6f9e48 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f9e48 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x6f9e54 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f9e54 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6f9e58 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f9e58 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6f9e60 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f9e60 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6f9e64 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f9e64 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f9e64 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f9e64 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6f9e6c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f9e6c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6f9e70 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f9e70 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f9e74 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x515, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6f9e78 | 30 |
| expr_61 | ExprNode | None (ram, 0x6f9ed0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f9e80 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x6f9e80 | 32 |
| expr_65 | ExprNode | None (ram, 0x6f9e88, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6f9e84 | 33 |
| expr_67 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f9e84 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f9e88 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f9e88 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | call | 0x6f9e90 | 37 |
| expr_75 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f9e90 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f9e98 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x6f9e98 | 40 |
| expr_81 | ExprNode | None (ram, 0x6f9ea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x6f9e9c | 41 |
| expr_83 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f9e9c | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x63, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f9ea0 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f9ea0 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_90 | StmtNode | call | 0x6f9ea8 | 45 |
| expr_91 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f9ea8 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f9eb0 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x6f9eb0 | 48 |
| expr_97 | ExprNode | None (ram, 0x6f9eb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x6f9eb4 | 49 |
| expr_99 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f9eb4 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f9eb8 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f9eb8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6f9ecc | 53 |
| expr_107 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | return | 0x6f9ecc | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f9ecc | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x90, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f9ecc | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6f9ed0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f9ed0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f9ed0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f9ed0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6f9ed8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f9ed8 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6f9edc | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f9edc | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x99, 4) | — | — |
| stmt_130 | StmtNode | call | 0x6f9ef4 | 65 |
| expr_131 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x515, 4), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | return | 0x6f9ef4 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f9ef4 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f9ef4 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9e20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 1 | 0x6f9e20 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f9e20 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f9e20 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f9e24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6f9e24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6f9e28 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x6f9e28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x6f9e3c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6f9e3c | if ((unique, 0x31500, 1)) goto (ram, 0x6f9e44, 1) |  | (ram, 0x6f9e44, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6f9e40 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x6f9e40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x6f9e44 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x6f9e48 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6f9e48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x6f9e54 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x6f9e54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x6f9e58 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x6f9e58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x6f9e60 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6f9e60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x6f9e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 22 | 0x6f9e64 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f9e64 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f9e64 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f9e6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6f9e6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6f9e70 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6f9e70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x6f9e74 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x515, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x515, 4) | inferred |
| 30 | 0x6f9e78 | if ((register, 0x108, 1)) goto (ram, 0x6f9ed0, 1) |  | (ram, 0x6f9ed0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6f9e80 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 32 | 0x6f9e80 | if ((unique, 0x31500, 1)) goto (ram, 0x6f9e88, 1) |  | (ram, 0x6f9e88, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x6f9e84 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 34 | 0x6f9e84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x52, 4) | inferred |
| 35 | 0x6f9e88 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 36 | 0x6f9e88 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 37 | 0x6f9e90 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 38 | 0x6f9e90 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 39 | 0x6f9e98 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 40 | 0x6f9e98 | if ((unique, 0x31500, 1)) goto (ram, 0x6f9ea0, 1) |  | (ram, 0x6f9ea0, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x6f9e9c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 42 | 0x6f9e9c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x63, 4) | inferred |
| 43 | 0x6f9ea0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 44 | 0x6f9ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 45 | 0x6f9ea8 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 46 | 0x6f9ea8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 47 | 0x6f9eb0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 48 | 0x6f9eb0 | if ((unique, 0x31500, 1)) goto (ram, 0x6f9eb8, 1) |  | (ram, 0x6f9eb8, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x6f9eb4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 50 | 0x6f9eb4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 51 | 0x6f9eb8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 52 | 0x6f9eb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 53 | 0x6f9ecc | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 54 | 0x6f9ecc | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x6f9ecc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x90, 4) | inferred |
| 56 | 0x6f9ecc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 57 | 0x6f9ed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 58 | 0x6f9ed0 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6f9ed0 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6f9ed0 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6f9ed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6f9ed8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6f9edc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x6f9edc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x99, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x99, 4) | inferred |
| 65 | 0x6f9ef4 | (ram, 0x3239c0, 8)((const, 0x515, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x515, 4), (register, 0x4000, 4) | inferred |
| 66 | 0x6f9ef4 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x6f9ef4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaf, 4) | inferred |
| 68 | 0x6f9ef4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9e0c\n0x6f9e3c"]
    BB1["Block 1\n0x6f9e40\n0x6f9e40"]
    BB2["Block 2\n0x6f9e44\n0x6f9e78"]
    BB3["Block 3\n0x6f9ed0\n0x6f9ef4"]
    BB4["Block 4\n0x6f9e7c\n0x6f9e80"]
    BB5["Block 5\n0x6f9e84\n0x6f9e84"]
    BB6["Block 6\n0x6f9e88\n0x6f9e98"]
    BB7["Block 7\n0x6f9e9c\n0x6f9e9c"]
    BB8["Block 8\n0x6f9ea0\n0x6f9eb0"]
    BB9["Block 9\n0x6f9eb4\n0x6f9eb4"]
    BB10["Block 10\n0x6f9eb8\n0x6f9ecc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9e0c | 0x6f9e3c | 0 | 2 |
| 1 | 0x6f9e40 | 0x6f9e40 | 1 | 1 |
| 2 | 0x6f9e44 | 0x6f9e78 | 2 | 2 |
| 3 | 0x6f9ed0 | 0x6f9ef4 | 1 | 0 |
| 4 | 0x6f9e7c | 0x6f9e80 | 1 | 2 |
| 5 | 0x6f9e84 | 0x6f9e84 | 1 | 1 |
| 6 | 0x6f9e88 | 0x6f9e98 | 2 | 2 |
| 7 | 0x6f9e9c | 0x6f9e9c | 1 | 1 |
| 8 | 0x6f9ea0 | 0x6f9eb0 | 2 | 2 |
| 9 | 0x6f9eb4 | 0x6f9eb4 | 1 | 1 |
| 10 | 0x6f9eb8 | 0x6f9ecc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9e0c\n0x6f9e3f"]
    BB1["Block 1\n0x6f9e40\n0x6f9e43"]
    BB2["Block 2\n0x6f9e44\n0x6f9e7b"]
    BB3["Block 3\n0x6f9e7c\n0x6f9e83"]
    BB4["Block 4\n0x6f9e84\n0x6f9e87"]
    BB5["Block 5\n0x6f9e88\n0x6f9e9b"]
    BB6["Block 6\n0x6f9e9c\n0x6f9e9f"]
    BB7["Block 7\n0x6f9ea0\n0x6f9eb3"]
    BB8["Block 8\n0x6f9eb4\n0x6f9eb7"]
    BB9["Block 9\n0x6f9eb8\n0x6f9ecf"]
    BB10["Block 10\n0x6f9ed0\n0x6f9ef7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9e0c | 0x6f9e3f | 13 |
| 1 | 0x6f9e40 | 0x6f9e43 | 1 |
| 2 | 0x6f9e44 | 0x6f9e7b | 14 |
| 3 | 0x6f9e7c | 0x6f9e83 | 2 |
| 4 | 0x6f9e84 | 0x6f9e87 | 1 |
| 5 | 0x6f9e88 | 0x6f9e9b | 5 |
| 6 | 0x6f9e9c | 0x6f9e9f | 1 |
| 7 | 0x6f9ea0 | 0x6f9eb3 | 5 |
| 8 | 0x6f9eb4 | 0x6f9eb7 | 1 |
| 9 | 0x6f9eb8 | 0x6f9ecf | 6 |
| 10 | 0x6f9ed0 | 0x6f9ef7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleTogglePedThreatScanner * |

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
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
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
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    ClassSerializeError_callee["ClassSerializeError"]
    Serialize -->|"call"| ClassSerializeError_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f9e28` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6f9e40` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6f9e48` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6f9e58` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6f9e60` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f9e70` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6f9e84` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6f9e90` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x6f9e9c` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6f9ea8` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x6f9eb4` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6f9ecc` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f9edc` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6f9ef4` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880048` | — | — | INDIRECTION | No | Yes |
| `0x8efbb0` | — | — | DATA | No | Yes |
| `0x935ba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleTogglePedThreatScanner::Serialize | CTaskSimpleTogglePedThreatScanner | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleTogglePedThreatScanner`

```mermaid
classDiagram
    class CTaskSimpleTogglePedThreatScanner {
        CTaskSimple super_CTaskSimple
        bool m_bActivatedEverywhere
        bool m_bActivatedInVehicle
        bool m_bActivatedDuringScriptCommands
        ProcessPed()
        CreateTask()
        CreateTask()
        virtual ProcessPed()
        virtual ~CTaskSimpleTogglePedThreatScanner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935b58`
