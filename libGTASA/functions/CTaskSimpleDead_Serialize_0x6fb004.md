# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleDead::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fb004` |
| **Signature** | `void Serialize(CTaskSimpleDead * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDead` |
| **Class** | `CTaskSimpleDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x6fb004` .. `0x6fb10b` |

## Function Metadata

**Comment:**

TaskBasic.h:816
DWARF DIE: ee8146
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleDead * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fb004
 * Qualified namespace: CTaskSimpleDead
 * Class / struct (namespace): CTaskSimpleDead
 * Signature: void Serialize(CTaskSimpleDead * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int | int
 * TYPE: byte[4] | byte[4
 * TYPE: CTaskSimpleDead * | CTaskSimpleDead
 */

/* TaskBasic.h:816
   DWARF DIE: ee8146
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleDead * this) */

void __thiscall CTaskSimpleDead::Serialize(CTaskSimpleDead *this)

{
  int iVar1;
  int *piVar2;
  byte local_34 [4];
  
                    /* Unresolved local var: uint8 temp@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar2 = malloc(4);
  *piVar2 = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
  free(piVar2);
  iVar1 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0xda) {
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iTimeOfDeath;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    local_34[0] = (byte)this->field_0x14 >> 1 & 1;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(local_34,1);
    return;
  }
  iVar1 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0xda,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fb01c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8)` | Load value from memory address |
| 1 | `0x6fb01c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fb01c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fb01c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fb020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6fb020` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6fb024` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x6fb024` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6fb038` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6fb038` | **CBRANCH** | `` | `(ram, 0x6fb040, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6fb03c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x6fb03c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6fb040` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6fb044` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x6fb044` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6fb050` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x6fb050` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6fb054` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x6fb054` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6fb05c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x6fb05c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6fb060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 22 | `0x6fb060` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6fb060` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fb060` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fb068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6fb068` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6fb06c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6fb06c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6fb070` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xda, 4)` | Integer equality comparison (==) |
| 30 | `0x6fb074` | **CBRANCH** | `` | `(ram, 0x6fb0e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6fb07c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x6fb07c` | **CBRANCH** | `` | `(ram, 0x6fb084, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6fb080` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 34 | `0x6fb080` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6fb084` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6fb088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 37 | `0x6fb088` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6fb08c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6fb08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6fb098` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x6fb098` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6fb09c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 43 | `0x6fb09c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6fb0a4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x6fb0a4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6fb0a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x6fb0a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6fb0b0` | **INT_RIGHT** | `(unique, 0x1000008e, 1)` | `(unique, 0x10000112, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x6fb0b0` | **INT_AND** | `(unique, 0x10000094, 1)` | `(unique, 0x1000008e, 1), (const, 0x1, 1)` | Bitwise AND |
| 50 | `0x6fb0b0` | **CAST** | `(unique, 0x10000112, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 51 | `0x6fb0b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x6fb0b8` | **CBRANCH** | `` | `(ram, 0x6fb0c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6fb0bc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 54 | `0x6fb0bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x10000094, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6fb0bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6fb0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x10000094, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6fb0c0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6fb0c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6fb0c8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 60 | `0x6fb0c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6fb0c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6fb0dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x6fb0dc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 64 | `0x6fb0e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 65 | `0x6fb0e0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6fb0e0` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6fb0e0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6fb0e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x6fb0e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6fb0ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 71 | `0x6fb0ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6fb108` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0xda, 4), (register, 0x4000, 4)` | Direct function call |
| 73 | `0x6fb108` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x6fb108` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6fb108` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 51 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 64 | 70 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 164 | 192 | 28 |
| local_34 | (unique, 0x10000094, 1) | ? | — | 503 | 519 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 517 | 519 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 518 | 519 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 518 | 518 | 0 |
| this | (register, 0x4000, 8) | ? | — | 64 | 654 | 590 |
| piVar2 | (register, 0x4000, 8) | ? | — | 47 | 56 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 86 | 98 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDead * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x6fb0c0 | INDIRECT@0x6fb0c8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fb004 | — |
| block_1 | BlockNode | B1 | 0x6fb03c | — |
| block_2 | BlockNode | B2 | 0x6fb040 | — |
| block_3 | BlockNode | B3 | 0x6fb0e0 | — |
| block_4 | BlockNode | B4 | 0x6fb078 | — |
| block_5 | BlockNode | B5 | 0x6fb080 | — |
| block_6 | BlockNode | B6 | 0x6fb084 | — |
| block_7 | BlockNode | B7 | 0x6fb0bc | — |
| block_8 | BlockNode | B8 | 0x6fb0c0 | — |
| stmt_0 | StmtNode | load | 0x6fb01c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fb01c | 1 |
| expr_3 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fb01c | 2 |
| expr_5 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fb01c | 3 |
| expr_7 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6fb020 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fb020 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6fb024 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fb024 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fb038 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6fb038 | 9 |
| expr_19 | ExprNode | None (ram, 0x6fb040, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6fb03c | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fb03c | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fb040 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6fb044 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fb044 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | store | 0x6fb050 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fb050 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6fb054 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fb054 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6fb05c | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fb05c | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6fb060 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fb060 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fb060 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fb060 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6fb068 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fb068 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6fb06c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fb06c | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fb070 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xda, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6fb074 | 30 |
| expr_61 | ExprNode | None (ram, 0x6fb0e0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fb07c | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x6fb07c | 32 |
| expr_65 | ExprNode | None (ram, 0x6fb084, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6fb080 | 33 |
| expr_67 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fb080 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fb084 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | call | 0x6fb088 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fb088 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | load | 0x6fb08c | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fb08c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6fb098 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fb098 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | call | 0x6fb09c | 42 |
| expr_85 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fb09c | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | call | 0x6fb0a4 | 44 |
| expr_89 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fb0a4 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_92 | StmtNode | load | 0x6fb0a8 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fb0a8 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fb0b0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x10000112, 1), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fb0b0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000094, 1) (unique, 0x1000008e, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fb0b0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000112, 1) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fb0b8 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x6fb0b8 | 52 |
| expr_105 | ExprNode | None (ram, 0x6fb0c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | call | 0x6fb0bc | 53 |
| expr_107 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fb0bc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x10000094, 1), (const, 0x77, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6fb0bc | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x77, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6fb0c0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x10000094, 1), (stack, 0xfffffffffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x6fb0c0 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fb0c0 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_118 | StmtNode | call | 0x6fb0c8 | 59 |
| expr_119 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6fb0c8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x81, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6fb0c8 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_124 | StmtNode | return | 0x6fb0dc | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6fb0dc | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6fb0e0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6fb0e0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6fb0e0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6fb0e0 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6fb0e8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6fb0e8 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6fb0ec | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6fb0ec | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa4, 4) | — | — |
| stmt_144 | StmtNode | call | 0x6fb108 | 72 |
| expr_145 | ExprNode | None (ram, 0x3239c0, 8), (const, 0xda, 4), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | return | 0x6fb108 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6fb108 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6fb108 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fb01c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e2, 8) | exact |
| 1 | 0x6fb01c | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6fb01c | (unique, 0x100000ca, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6fb01c | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6fb020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6fb020 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6fb024 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x6fb024 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x21, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x21, 4) | inferred |
| 8 | 0x6fb038 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6fb038 | if ((unique, 0x31500, 1)) goto (ram, 0x6fb040, 1) |  | (ram, 0x6fb040, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6fb03c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x6fb03c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2c, 4) | inferred |
| 12 | 0x6fb040 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x6fb044 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6fb044 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 15 | 0x6fb050 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x6fb050 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x33, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x33, 4) | inferred |
| 17 | 0x6fb054 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x6fb054 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x35, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x35, 4) | inferred |
| 19 | 0x6fb05c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6fb05c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x38, 4) | inferred |
| 21 | 0x6fb060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 22 | 0x6fb060 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6fb060 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6fb060 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6fb068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6fb068 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6fb06c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6fb06c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x40, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x40, 4) | inferred |
| 29 | 0x6fb070 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xda, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xda, 4) | inferred |
| 30 | 0x6fb074 | if ((register, 0x108, 1)) goto (ram, 0x6fb0e0, 1) |  | (ram, 0x6fb0e0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6fb07c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 32 | 0x6fb07c | if ((unique, 0x31500, 1)) goto (ram, 0x6fb084, 1) |  | (ram, 0x6fb084, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x6fb080 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 34 | 0x6fb080 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x53, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x53, 4) | inferred |
| 35 | 0x6fb084 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 36 | 0x6fb088 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6fb088 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 38 | 0x6fb08c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6fb08c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6fb098 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x6fb098 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5d, 4) | inferred |
| 42 | 0x6fb09c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 43 | 0x6fb09c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5f, 4) | inferred |
| 44 | 0x6fb0a4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x6fb0a4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 46 | 0x6fb0a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x6fb0a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 48 | 0x6fb0b0 | (unique, 0x1000008e, 1) = int_right((unique, 0x10000112, 1), (const, 0x1, 4)) | (unique, 0x1000008e, 1) | (unique, 0x10000112, 1), (const, 0x1, 4) | inferred |
| 49 | 0x6fb0b0 | (unique, 0x10000094, 1) = int_and((unique, 0x1000008e, 1), (const, 0x1, 1)) | (unique, 0x10000094, 1) | (unique, 0x1000008e, 1), (const, 0x1, 1) | inferred |
| 50 | 0x6fb0b0 | (unique, 0x10000112, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000112, 1) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x6fb0b8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 52 | 0x6fb0b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6fb0c0, 1) |  | (ram, 0x6fb0c0, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x6fb0bc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 54 | 0x6fb0bc | (stack, 0xffffffffffffffcc, 1) = indirect((unique, 0x10000094, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x10000094, 1), (const, 0x77, 4) | inferred |
| 55 | 0x6fb0bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x77, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x77, 4) | inferred |
| 56 | 0x6fb0c0 | (stack, 0xffffffffffffffcc, 1) = phi((unique, 0x10000094, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x10000094, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 57 | 0x6fb0c0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 58 | 0x6fb0c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 59 | 0x6fb0c8 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 60 | 0x6fb0c8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x81, 4) | inferred |
| 61 | 0x6fb0c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 62 | 0x6fb0dc | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x6fb0dc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 64 | 0x6fb0e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 65 | 0x6fb0e0 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6fb0e0 | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6fb0e0 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6fb0e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x6fb0e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6fb0ec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x6fb0ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa4, 4) | inferred |
| 72 | 0x6fb108 | (ram, 0x3239c0, 8)((const, 0xda, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0xda, 4), (register, 0x4000, 4) | inferred |
| 73 | 0x6fb108 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x6fb108 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc0, 4) | inferred |
| 75 | 0x6fb108 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb004\n0x6fb038"]
    BB1["Block 1\n0x6fb03c\n0x6fb03c"]
    BB2["Block 2\n0x6fb040\n0x6fb074"]
    BB3["Block 3\n0x6fb0e0\n0x6fb108"]
    BB4["Block 4\n0x6fb078\n0x6fb07c"]
    BB5["Block 5\n0x6fb080\n0x6fb080"]
    BB6["Block 6\n0x6fb084\n0x6fb0b8"]
    BB7["Block 7\n0x6fb0bc\n0x6fb0bc"]
    BB8["Block 8\n0x6fb0c0\n0x6fb0dc"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fb004 | 0x6fb038 | 0 | 2 |
| 1 | 0x6fb03c | 0x6fb03c | 1 | 1 |
| 2 | 0x6fb040 | 0x6fb074 | 2 | 2 |
| 3 | 0x6fb0e0 | 0x6fb108 | 1 | 0 |
| 4 | 0x6fb078 | 0x6fb07c | 1 | 2 |
| 5 | 0x6fb080 | 0x6fb080 | 1 | 1 |
| 6 | 0x6fb084 | 0x6fb0b8 | 2 | 2 |
| 7 | 0x6fb0bc | 0x6fb0bc | 1 | 1 |
| 8 | 0x6fb0c0 | 0x6fb0dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb004\n0x6fb03b"]
    BB1["Block 1\n0x6fb03c\n0x6fb03f"]
    BB2["Block 2\n0x6fb040\n0x6fb077"]
    BB3["Block 3\n0x6fb078\n0x6fb07f"]
    BB4["Block 4\n0x6fb080\n0x6fb083"]
    BB5["Block 5\n0x6fb084\n0x6fb0bb"]
    BB6["Block 6\n0x6fb0bc\n0x6fb0bf"]
    BB7["Block 7\n0x6fb0c0\n0x6fb0df"]
    BB8["Block 8\n0x6fb0e0\n0x6fb10b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fb004 | 0x6fb03b | 14 |
| 1 | 0x6fb03c | 0x6fb03f | 1 |
| 2 | 0x6fb040 | 0x6fb077 | 14 |
| 3 | 0x6fb078 | 0x6fb07f | 2 |
| 4 | 0x6fb080 | 0x6fb083 | 1 |
| 5 | 0x6fb084 | 0x6fb0bb | 14 |
| 6 | 0x6fb0bc | 0x6fb0bf | 1 |
| 7 | 0x6fb0c0 | 0x6fb0df | 8 |
| 8 | 0x6fb0e0 | 0x6fb10b | 11 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDead * |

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
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    ClassSerializeError_callee["ClassSerializeError"]
    Serialize -->|"call"| ClassSerializeError_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fb024` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6fb03c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fb044` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fb054` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fb05c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fb06c` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6fb080` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fb088` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fb09c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fb0a4` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6fb0bc` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fb0c8` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fb0ec` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6fb108` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8801f0` | — | — | INDIRECTION | No | Yes |
| `0x8f0220` | — | — | DATA | No | Yes |
| `0x934878` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleDead`

```mermaid
classDiagram
    class CTaskSimpleDead {
        CTaskSimple super_CTaskSimple
        int m_iTimeOfDeath
        uint8:1 m_bFirstTime
        uint8:1 m_bHasDrowned
        uint8:1 m_bBloodPuddleCreated
        CTaskSimpleDead()
        CreateTask()
        CreateTask()
        CTaskSimpleDead()
        virtual ~CTaskSimpleDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934828`
