# Function: `Serialize`

> **Qualified Name:** `CTaskComplexKillPedOnFoot::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee9f8` |
| **Signature** | `void Serialize(CTaskComplexKillPedOnFoot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedOnFoot` |
| **Class** | `CTaskComplexKillPedOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x6ee9f8` .. `0x6eead3` |

## Function Metadata

**Comment:**

TaskAttack.h:827
DWARF DIE: ebd1a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexKillPedOnFoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ee9f8
 * Qualified namespace: CTaskComplexKillPedOnFoot
 * Class / struct (namespace): CTaskComplexKillPedOnFoot
 * Signature: void Serialize(CTaskComplexKillPedOnFoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolPedRef @ 0x328ee0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int * | int
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:827
   DWARF DIE: ebd1a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexKillPedOnFoot * this) */

void __thiscall CTaskComplexKillPedOnFoot::Serialize(CTaskComplexKillPedOnFoot *this)

{
  int iVar1;
  int *piVar2;
  
                    /* Unresolved local var: int slot@[???] */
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
  if (iVar1 == 1000) {
    iVar1 = GettPoolPedRef(this->m_pTargetPed);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = iVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    return;
  }
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(1000,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eea0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 1 | `0x6eea0c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6eea0c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6eea0c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6eea10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6eea10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6eea14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x6eea14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6eea28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6eea28` | **CBRANCH** | `` | `(ram, 0x6eea30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6eea2c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x6eea2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6eea30` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6eea34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x6eea34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6eea40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x6eea40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6eea44` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x6eea44` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6eea4c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x6eea4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6eea50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 22 | `0x6eea50` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6eea50` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6eea50` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6eea58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6eea58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6eea5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6eea5c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6eea60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| 30 | `0x6eea64` | **CBRANCH** | `` | `(ram, 0x6eeaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6eea68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6eea68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6eea6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x6eea6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6eea78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x6eea78` | **CBRANCH** | `` | `(ram, 0x6eea80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6eea7c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 38 | `0x6eea7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6eea80` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6eea84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 41 | `0x6eea84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6eea90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 43 | `0x6eea90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6eea94` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 45 | `0x6eea94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6eeaa8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x6eeaa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x6eeaa8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6eeaa8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 50 | `0x6eeaac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 51 | `0x6eeaac` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6eeaac` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6eeaac` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6eeab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x6eeab4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6eeab8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x6eeab8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6eead0` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x3e8, 4), (register, 0x4000, 4)` | Direct function call |
| 59 | `0x6eead0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x6eead0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6eead0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 90 | 117 | 27 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 126 | 148 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 94 | 15 |
| this | (register, 0x4000, 8) | ? | — | 63 | 518 | 455 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFoot * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ee9f8 | — |
| block_1 | BlockNode | B1 | 0x6eea2c | — |
| block_2 | BlockNode | B2 | 0x6eea30 | — |
| block_3 | BlockNode | B3 | 0x6eeaac | — |
| block_4 | BlockNode | B4 | 0x6eea68 | — |
| block_5 | BlockNode | B5 | 0x6eea7c | — |
| block_6 | BlockNode | B6 | 0x6eea80 | — |
| stmt_0 | StmtNode | load | 0x6eea0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6eea0c | 1 |
| expr_3 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6eea0c | 2 |
| expr_5 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6eea0c | 3 |
| expr_7 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6eea10 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6eea10 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6eea14 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6eea14 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6eea28 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6eea28 | 9 |
| expr_19 | ExprNode | None (ram, 0x6eea30, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6eea2c | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6eea2c | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6eea30 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6eea34 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6eea34 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x6eea40 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6eea40 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6eea44 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6eea44 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6eea4c | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6eea4c | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6eea50 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6eea50 | 22 |
| expr_45 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6eea50 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6eea50 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6eea58 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6eea58 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6eea5c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6eea5c | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6eea60 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6eea64 | 30 |
| expr_61 | ExprNode | None (ram, 0x6eeaac, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6eea68 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6eea68 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6eea6c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6eea6c | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6eea78 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x6eea78 | 36 |
| expr_73 | ExprNode | None (ram, 0x6eea80, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | call | 0x6eea7c | 37 |
| expr_75 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6eea7c | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x57, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6eea80 | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_80 | StmtNode | call | 0x6eea84 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6eea84 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5a, 4) | — | — |
| stmt_84 | StmtNode | store | 0x6eea90 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6eea90 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | call | 0x6eea94 | 44 |
| expr_89 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6eea94 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | call | 0x6eeaa8 | 46 |
| expr_93 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | return | 0x6eeaa8 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6eeaa8 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x75, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6eeaa8 | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6eeaac | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6eeaac | 51 |
| expr_103 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6eeaac | 52 |
| expr_105 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6eeaac | 53 |
| expr_107 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6eeab4 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6eeab4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x6eeab8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6eeab8 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7e, 4) | — | — |
| stmt_116 | StmtNode | call | 0x6eead0 | 58 |
| expr_117 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x3e8, 4), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | return | 0x6eead0 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6eead0 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x94, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6eead0 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eea0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 1 | 0x6eea0c | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6eea0c | (unique, 0x1000009c, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6eea0c | (unique, 0x100000b4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6eea10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6eea10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6eea14 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x6eea14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x6eea28 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6eea28 | if ((unique, 0x31500, 1)) goto (ram, 0x6eea30, 1) |  | (ram, 0x6eea30, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6eea2c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x6eea2c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x6eea30 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x6eea34 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6eea34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x6eea40 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x6eea40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x6eea44 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x6eea44 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x6eea4c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6eea4c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x6eea50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 22 | 0x6eea50 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6eea50 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6eea50 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6eea58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6eea58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6eea5c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6eea5c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x6eea60 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 30 | 0x6eea64 | if ((register, 0x108, 1)) goto (ram, 0x6eeaac, 1) |  | (ram, 0x6eeaac, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6eea68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6eea68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 33 | 0x6eea6c | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x6eea6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4f, 4) | inferred |
| 35 | 0x6eea78 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 36 | 0x6eea78 | if ((unique, 0x31500, 1)) goto (ram, 0x6eea80, 1) |  | (ram, 0x6eea80, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x6eea7c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 38 | 0x6eea7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x57, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x57, 4) | inferred |
| 39 | 0x6eea80 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 40 | 0x6eea84 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6eea84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5a, 4) | inferred |
| 42 | 0x6eea90 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 43 | 0x6eea90 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 44 | 0x6eea94 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 45 | 0x6eea94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 46 | 0x6eeaa8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x6eeaa8 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x6eeaa8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x75, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x75, 4) | inferred |
| 49 | 0x6eeaa8 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 50 | 0x6eeaac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 51 | 0x6eeaac | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6eeaac | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6eeaac | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6eeab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x6eeab4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6eeab8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x6eeab8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7e, 4) | inferred |
| 58 | 0x6eead0 | (ram, 0x3239c0, 8)((const, 0x3e8, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x3e8, 4), (register, 0x4000, 4) | inferred |
| 59 | 0x6eead0 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x6eead0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x94, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x94, 4) | inferred |
| 61 | 0x6eead0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x6ee9f8\n0x6eea28"]
    BB1["Block 1\n0x6eea2c\n0x6eea2c"]
    BB2["Block 2\n0x6eea30\n0x6eea64"]
    BB3["Block 3\n0x6eeaac\n0x6eead0"]
    BB4["Block 4\n0x6eea68\n0x6eea78"]
    BB5["Block 5\n0x6eea7c\n0x6eea7c"]
    BB6["Block 6\n0x6eea80\n0x6eeaa8"]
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
| 0 | 0x6ee9f8 | 0x6eea28 | 0 | 2 |
| 1 | 0x6eea2c | 0x6eea2c | 1 | 1 |
| 2 | 0x6eea30 | 0x6eea64 | 2 | 2 |
| 3 | 0x6eeaac | 0x6eead0 | 1 | 0 |
| 4 | 0x6eea68 | 0x6eea78 | 1 | 2 |
| 5 | 0x6eea7c | 0x6eea7c | 1 | 1 |
| 6 | 0x6eea80 | 0x6eeaa8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee9f8\n0x6eea2b"]
    BB1["Block 1\n0x6eea2c\n0x6eea2f"]
    BB2["Block 2\n0x6eea30\n0x6eea67"]
    BB3["Block 3\n0x6eea68\n0x6eea7b"]
    BB4["Block 4\n0x6eea7c\n0x6eea7f"]
    BB5["Block 5\n0x6eea80\n0x6eeaab"]
    BB6["Block 6\n0x6eeaac\n0x6eead3"]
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
| 0 | 0x6ee9f8 | 0x6eea2b | 13 |
| 1 | 0x6eea2c | 0x6eea2f | 1 |
| 2 | 0x6eea30 | 0x6eea67 | 14 |
| 3 | 0x6eea68 | 0x6eea7b | 5 |
| 4 | 0x6eea7c | 0x6eea7f | 1 |
| 5 | 0x6eea80 | 0x6eeaab | 11 |
| 6 | 0x6eeaac | 0x6eead3 | 10 |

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
| parameter | this | CTaskComplexKillPedOnFoot * |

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
| call_arg | callee: (ram, 0x328ee0, 8) |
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
    GettPoolPedRef_callee["GettPoolPedRef"]
    Serialize -->|"call"| GettPoolPedRef_callee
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6eea14` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6eea2c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6eea34` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6eea44` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6eea4c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6eea5c` | Yes | No |  |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x6eea6c` | No | Yes | GettPoolPedRef |
| `AddDataFence` | `—` | `0x320430` | `0x6eea7c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6eea84` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6eea94` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6eeaa8` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6eeab8` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6eead0` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f400` | — | — | INDIRECTION | No | Yes |
| `0x8ecbe0` | — | — | DATA | No | Yes |
| `0x933cd0` | — | — | DATA | No | Yes |
| `0x933d48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexKillPedOnFoot::Serialize | CTaskComplexKillPedOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFoot {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexKillPedOnFoot()
        ~CTaskComplexKillPedOnFoot()
        CreateTask()
        CTaskComplexKillPedOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c80`
