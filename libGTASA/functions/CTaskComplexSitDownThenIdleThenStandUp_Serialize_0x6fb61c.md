# Function: `Serialize`

> **Qualified Name:** `CTaskComplexSitDownThenIdleThenStandUp::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fb61c` |
| **Signature** | `void Serialize(CTaskComplexSitDownThenIdleThenStandUp * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Class** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x6fb61c` .. `0x6fb71f` |

## Function Metadata

**Comment:**

TaskBasic.h:1071
DWARF DIE: ee86a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexSitDownThenIdleThenStandUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fb61c
 * Qualified namespace: CTaskComplexSitDownThenIdleThenStandUp
 * Class / struct (namespace): CTaskComplexSitDownThenIdleThenStandUp
 * Signature: void Serialize(CTaskComplexSitDownThenIdleThenStandUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: CTaskComplexSitDownThenIdleThenStandUp * | CTaskComplexSitDownThenIdleThenStandUp
 * TYPE: int | int
 */

/* TaskBasic.h:1071
   DWARF DIE: ee86a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexSitDownThenIdleThenStandUp * this) */

void __thiscall
CTaskComplexSitDownThenIdleThenStandUp::Serialize(CTaskComplexSitDownThenIdleThenStandUp *this)

{
  int iVar1;
  int *piVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar2 = malloc(4);
  *piVar2 = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
  free(piVar2);
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0xdf) {
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iDuration;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_sitOnStep,1);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_doInstantly,1);
    return;
  }
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0xdf,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fb630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 1 | `0x6fb630` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fb630` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fb630` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fb634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6fb634` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6fb638` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x6fb638` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6fb64c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6fb64c` | **CBRANCH** | `` | `(ram, 0x6fb654, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6fb650` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x6fb650` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6fb654` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6fb658` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x6fb658` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6fb664` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x6fb664` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6fb668` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x6fb668` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6fb670` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x6fb670` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6fb674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 22 | `0x6fb674` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6fb674` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fb674` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fb67c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6fb67c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6fb680` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6fb680` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6fb684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xdf, 4)` | Integer equality comparison (==) |
| 30 | `0x6fb688` | **CBRANCH** | `` | `(ram, 0x6fb6f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6fb690` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x6fb690` | **CBRANCH** | `` | `(ram, 0x6fb698, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6fb694` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 34 | `0x6fb694` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6fb698` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6fb69c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 37 | `0x6fb69c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6fb6a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6fb6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6fb6ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x6fb6ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6fb6b0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 43 | `0x6fb6b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6fb6b8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x6fb6b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6fb6c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x6fb6c0` | **CBRANCH** | `` | `(ram, 0x6fb6c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6fb6c4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 49 | `0x6fb6c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6fb6c8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6fb6c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6fb6d0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 53 | `0x6fb6d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6fb6d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x6fb6d8` | **CBRANCH** | `` | `(ram, 0x6fb6e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6fb6dc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 57 | `0x6fb6dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6fb6e0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6fb6e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6fb6f4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 61 | `0x6fb6f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x6fb6f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6fb6f4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 64 | `0x6fb6f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 65 | `0x6fb6f8` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6fb6f8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6fb6f8` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6fb700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x6fb700` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6fb704` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 71 | `0x6fb704` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6fb71c` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0xdf, 4), (register, 0x4000, 4)` | Direct function call |
| 73 | `0x6fb71c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x6fb71c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6fb71c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 63 | 663 | 600 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 158 | 180 | 22 |
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 85 | 97 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSitDownThenIdleThenStandUp * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fb61c | — |
| block_1 | BlockNode | B1 | 0x6fb650 | — |
| block_2 | BlockNode | B2 | 0x6fb654 | — |
| block_3 | BlockNode | B3 | 0x6fb6f8 | — |
| block_4 | BlockNode | B4 | 0x6fb68c | — |
| block_5 | BlockNode | B5 | 0x6fb694 | — |
| block_6 | BlockNode | B6 | 0x6fb698 | — |
| block_7 | BlockNode | B7 | 0x6fb6c4 | — |
| block_8 | BlockNode | B8 | 0x6fb6c8 | — |
| block_9 | BlockNode | B9 | 0x6fb6dc | — |
| block_10 | BlockNode | B10 | 0x6fb6e0 | — |
| stmt_0 | StmtNode | load | 0x6fb630 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fb630 | 1 |
| expr_3 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fb630 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fb630 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6fb634 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fb634 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6fb638 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fb638 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fb64c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6fb64c | 9 |
| expr_19 | ExprNode | None (ram, 0x6fb654, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6fb650 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fb650 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fb654 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6fb658 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fb658 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x6fb664 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fb664 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6fb668 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fb668 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6fb670 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fb670 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6fb674 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fb674 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fb674 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fb674 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6fb67c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fb67c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6fb680 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fb680 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fb684 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xdf, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6fb688 | 30 |
| expr_61 | ExprNode | None (ram, 0x6fb6f8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fb690 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x6fb690 | 32 |
| expr_65 | ExprNode | None (ram, 0x6fb698, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6fb694 | 33 |
| expr_67 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fb694 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fb698 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | call | 0x6fb69c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fb69c | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | load | 0x6fb6a0 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fb6a0 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6fb6ac | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fb6ac | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | call | 0x6fb6b0 | 42 |
| expr_85 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fb6b0 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | call | 0x6fb6b8 | 44 |
| expr_89 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fb6b8 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x61, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fb6c0 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x6fb6c0 | 47 |
| expr_95 | ExprNode | None (ram, 0x6fb6c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | call | 0x6fb6c4 | 48 |
| expr_97 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fb6c4 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x68, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fb6c8 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fb6c8 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6fb6d0 | 52 |
| expr_105 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6fb6d0 | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x72, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fb6d8 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x6fb6d8 | 55 |
| expr_111 | ExprNode | None (ram, 0x6fb6e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | call | 0x6fb6dc | 56 |
| expr_113 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6fb6dc | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fb6e0 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6fb6e0 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1d, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6fb6f4 | 60 |
| expr_121 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | return | 0x6fb6f4 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6fb6f4 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x95, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6fb6f4 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6fb6f8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6fb6f8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6fb6f8 | 66 |
| expr_133 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6fb6f8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6fb700 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6fb700 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6fb704 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6fb704 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_144 | StmtNode | call | 0x6fb71c | 72 |
| expr_145 | ExprNode | None (ram, 0x3239c0, 8), (const, 0xdf, 4), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | return | 0x6fb71c | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6fb71c | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6fb71c | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fb630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 1 | 0x6fb630 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6fb630 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6fb630 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6fb634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6fb634 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6fb638 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x6fb638 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x6fb64c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6fb64c | if ((unique, 0x31500, 1)) goto (ram, 0x6fb654, 1) |  | (ram, 0x6fb654, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6fb650 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x6fb650 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x6fb654 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x6fb658 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6fb658 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x6fb664 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x6fb664 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x6fb668 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x6fb668 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x6fb670 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6fb670 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x6fb674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 22 | 0x6fb674 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6fb674 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6fb674 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6fb67c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6fb67c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6fb680 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6fb680 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x6fb684 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xdf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xdf, 4) | inferred |
| 30 | 0x6fb688 | if ((register, 0x108, 1)) goto (ram, 0x6fb6f8, 1) |  | (ram, 0x6fb6f8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6fb690 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 32 | 0x6fb690 | if ((unique, 0x31500, 1)) goto (ram, 0x6fb698, 1) |  | (ram, 0x6fb698, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x6fb694 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 34 | 0x6fb694 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x52, 4) | inferred |
| 35 | 0x6fb698 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 36 | 0x6fb69c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6fb69c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 38 | 0x6fb6a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6fb6a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x6fb6ac | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x6fb6ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 42 | 0x6fb6b0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 43 | 0x6fb6b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 44 | 0x6fb6b8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x6fb6b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x61, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x61, 4) | inferred |
| 46 | 0x6fb6c0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 47 | 0x6fb6c0 | if ((unique, 0x31500, 1)) goto (ram, 0x6fb6c8, 1) |  | (ram, 0x6fb6c8, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x6fb6c4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 49 | 0x6fb6c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x68, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x68, 4) | inferred |
| 50 | 0x6fb6c8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 51 | 0x6fb6c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 52 | 0x6fb6d0 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 53 | 0x6fb6d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x72, 4) | inferred |
| 54 | 0x6fb6d8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 55 | 0x6fb6d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6fb6e0, 1) |  | (ram, 0x6fb6e0, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x6fb6dc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 57 | 0x6fb6dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 58 | 0x6fb6e0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 59 | 0x6fb6e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 60 | 0x6fb6f4 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 61 | 0x6fb6f4 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x6fb6f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x95, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x95, 4) | inferred |
| 63 | 0x6fb6f4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 64 | 0x6fb6f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 65 | 0x6fb6f8 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6fb6f8 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6fb6f8 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6fb700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x6fb700 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6fb704 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x6fb704 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 72 | 0x6fb71c | (ram, 0x3239c0, 8)((const, 0xdf, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0xdf, 4), (register, 0x4000, 4) | inferred |
| 73 | 0x6fb71c | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x6fb71c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb4, 4) | inferred |
| 75 | 0x6fb71c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x6fb61c\n0x6fb64c"]
    BB1["Block 1\n0x6fb650\n0x6fb650"]
    BB2["Block 2\n0x6fb654\n0x6fb688"]
    BB3["Block 3\n0x6fb6f8\n0x6fb71c"]
    BB4["Block 4\n0x6fb68c\n0x6fb690"]
    BB5["Block 5\n0x6fb694\n0x6fb694"]
    BB6["Block 6\n0x6fb698\n0x6fb6c0"]
    BB7["Block 7\n0x6fb6c4\n0x6fb6c4"]
    BB8["Block 8\n0x6fb6c8\n0x6fb6d8"]
    BB9["Block 9\n0x6fb6dc\n0x6fb6dc"]
    BB10["Block 10\n0x6fb6e0\n0x6fb6f4"]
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
| 0 | 0x6fb61c | 0x6fb64c | 0 | 2 |
| 1 | 0x6fb650 | 0x6fb650 | 1 | 1 |
| 2 | 0x6fb654 | 0x6fb688 | 2 | 2 |
| 3 | 0x6fb6f8 | 0x6fb71c | 1 | 0 |
| 4 | 0x6fb68c | 0x6fb690 | 1 | 2 |
| 5 | 0x6fb694 | 0x6fb694 | 1 | 1 |
| 6 | 0x6fb698 | 0x6fb6c0 | 2 | 2 |
| 7 | 0x6fb6c4 | 0x6fb6c4 | 1 | 1 |
| 8 | 0x6fb6c8 | 0x6fb6d8 | 2 | 2 |
| 9 | 0x6fb6dc | 0x6fb6dc | 1 | 1 |
| 10 | 0x6fb6e0 | 0x6fb6f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb61c\n0x6fb64f"]
    BB1["Block 1\n0x6fb650\n0x6fb653"]
    BB2["Block 2\n0x6fb654\n0x6fb68b"]
    BB3["Block 3\n0x6fb68c\n0x6fb693"]
    BB4["Block 4\n0x6fb694\n0x6fb697"]
    BB5["Block 5\n0x6fb698\n0x6fb6c3"]
    BB6["Block 6\n0x6fb6c4\n0x6fb6c7"]
    BB7["Block 7\n0x6fb6c8\n0x6fb6db"]
    BB8["Block 8\n0x6fb6dc\n0x6fb6df"]
    BB9["Block 9\n0x6fb6e0\n0x6fb6f7"]
    BB10["Block 10\n0x6fb6f8\n0x6fb71f"]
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
| 0 | 0x6fb61c | 0x6fb64f | 13 |
| 1 | 0x6fb650 | 0x6fb653 | 1 |
| 2 | 0x6fb654 | 0x6fb68b | 14 |
| 3 | 0x6fb68c | 0x6fb693 | 2 |
| 4 | 0x6fb694 | 0x6fb697 | 1 |
| 5 | 0x6fb698 | 0x6fb6c3 | 11 |
| 6 | 0x6fb6c4 | 0x6fb6c7 | 1 |
| 7 | 0x6fb6c8 | 0x6fb6db | 5 |
| 8 | 0x6fb6dc | 0x6fb6df | 1 |
| 9 | 0x6fb6e0 | 0x6fb6f7 | 6 |
| 10 | 0x6fb6f8 | 0x6fb71f | 10 |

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
| parameter | this | CTaskComplexSitDownThenIdleThenStandUp * |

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
    malloc_callee["malloc"]
    Serialize -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Serialize -->|"call"| free_callee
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fb638` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6fb650` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fb658` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fb668` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fb670` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fb680` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6fb694` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fb69c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fb6b0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fb6b8` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6fb6c4` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fb6d0` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x6fb6dc` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fb6f4` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fb704` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6fb71c` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880268` | — | — | INDIRECTION | No | Yes |
| `0x8f0400` | — | — | DATA | No | Yes |
| `0x934a80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSitDownThenIdleThenStandUp::Serialize | CTaskComplexSitDownThenIdleThenStandUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSitDownThenIdleThenStandUp`

```mermaid
classDiagram
    class CTaskComplexSitDownThenIdleThenStandUp {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        virtual ~CTaskComplexSitDownThenIdleThenStandUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934a30`
