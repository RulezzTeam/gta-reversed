# Function: `Serialize`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerTimed::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a88c` |
| **Signature** | `void Serialize(CTaskComplexEnterCarAsPassengerTimed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Class** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x70a88c` .. `0x70a967` |

## Function Metadata

**Comment:**

TaskCar.h:584
DWARF DIE: f0b6d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexEnterCarAsPassengerTimed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70a88c
 * Qualified namespace: CTaskComplexEnterCarAsPassengerTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerTimed
 * Signature: void Serialize(CTaskComplexEnterCarAsPassengerTimed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolVehicleRef @ 0x3259a0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int | int
 * TYPE: CTaskComplexEnterCarAsPassengerTimed * | CTaskComplexEnterCarAsPassengerTimed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:584
   DWARF DIE: f0b6d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexEnterCarAsPassengerTimed * this) */

void __thiscall
CTaskComplexEnterCarAsPassengerTimed::Serialize(CTaskComplexEnterCarAsPassengerTimed *this)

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
  if (iVar1 == 0x2c8) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int slot@[???] */
    iVar1 = GettPoolVehicleRef(this->m_pTargetVehicle);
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
  ClassSerializeError(0x2c8,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a8a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 1 | `0x70a8a0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70a8a0` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70a8a0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70a8a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x70a8a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x70a8a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x70a8a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x70a8bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x70a8bc` | **CBRANCH** | `` | `(ram, 0x70a8c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70a8c0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x70a8c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x70a8c4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x70a8c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x70a8c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x70a8d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x70a8d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x70a8d8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x70a8d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x70a8e0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x70a8e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x70a8e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 22 | `0x70a8e4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70a8e4` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70a8e4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70a8ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x70a8ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x70a8f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x70a8f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x70a8f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c8, 4)` | Integer equality comparison (==) |
| 30 | `0x70a8f8` | **CBRANCH** | `` | `(ram, 0x70a940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x70a8fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x70a8fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70a900` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x70a900` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x70a90c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x70a90c` | **CBRANCH** | `` | `(ram, 0x70a914, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x70a910` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 38 | `0x70a910` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x70a914` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x70a918` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 41 | `0x70a918` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x70a924` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 43 | `0x70a924` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x70a928` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 45 | `0x70a928` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x70a93c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x70a93c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x70a93c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x70a93c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 50 | `0x70a940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 51 | `0x70a940` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70a940` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70a940` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x70a948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x70a948` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x70a94c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x70a94c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x70a964` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x2c8, 4), (register, 0x4000, 4)` | Direct function call |
| 59 | `0x70a964` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x70a964` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x70a964` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| iVar1 | (register, 0x4000, 4) | ? | — | 126 | 148 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 94 | 15 |
| this | (register, 0x4000, 8) | ? | — | 63 | 518 | 455 |
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 90 | 117 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassengerTimed * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70a88c | — |
| block_1 | BlockNode | B1 | 0x70a8c0 | — |
| block_2 | BlockNode | B2 | 0x70a8c4 | — |
| block_3 | BlockNode | B3 | 0x70a940 | — |
| block_4 | BlockNode | B4 | 0x70a8fc | — |
| block_5 | BlockNode | B5 | 0x70a910 | — |
| block_6 | BlockNode | B6 | 0x70a914 | — |
| stmt_0 | StmtNode | load | 0x70a8a0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70a8a0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70a8a0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70a8a0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x70a8a4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70a8a4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x70a8a8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70a8a8 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x70a8bc | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x70a8bc | 9 |
| expr_19 | ExprNode | None (ram, 0x70a8c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x70a8c0 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70a8c0 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x70a8c4 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x70a8c8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70a8c8 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x70a8d4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x70a8d4 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x70a8d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70a8d8 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x70a8e0 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70a8e0 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x70a8e4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70a8e4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70a8e4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70a8e4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x70a8ec | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70a8ec | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x70a8f0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70a8f0 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x70a8f4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c8, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x70a8f8 | 30 |
| expr_61 | ExprNode | None (ram, 0x70a940, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x70a8fc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70a8fc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | call | 0x70a900 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70a900 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x70a90c | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x70a90c | 36 |
| expr_73 | ExprNode | None (ram, 0x70a914, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | call | 0x70a910 | 37 |
| expr_75 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70a910 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x57, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x70a914 | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_80 | StmtNode | call | 0x70a918 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70a918 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5a, 4) | — | — |
| stmt_84 | StmtNode | store | 0x70a924 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x70a924 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | call | 0x70a928 | 44 |
| expr_89 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x70a928 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | call | 0x70a93c | 46 |
| expr_93 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | return | 0x70a93c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70a93c | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x75, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x70a93c | 49 |
| expr_99 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_100 | StmtNode | load | 0x70a940 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70a940 | 51 |
| expr_103 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70a940 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70a940 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x70a948 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70a948 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x70a94c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70a94c | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7e, 4) | — | — |
| stmt_116 | StmtNode | call | 0x70a964 | 58 |
| expr_117 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x2c8, 4), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | return | 0x70a964 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70a964 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x94, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x70a964 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70a8a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 1 | 0x70a8a0 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x70a8a0 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70a8a0 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70a8a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x70a8a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x70a8a8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x70a8a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x70a8bc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x70a8bc | if ((unique, 0x31500, 1)) goto (ram, 0x70a8c4, 1) |  | (ram, 0x70a8c4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x70a8c0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x70a8c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x70a8c4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x70a8c8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x70a8c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x70a8d4 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x70a8d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x70a8d8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x70a8d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x70a8e0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x70a8e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x70a8e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 22 | 0x70a8e4 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70a8e4 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70a8e4 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70a8ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x70a8ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x70a8f0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x70a8f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x70a8f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c8, 4) | inferred |
| 30 | 0x70a8f8 | if ((register, 0x108, 1)) goto (ram, 0x70a940, 1) |  | (ram, 0x70a940, 1), (register, 0x108, 1) | inferred |
| 31 | 0x70a8fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x70a8fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x70a900 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x70a900 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4f, 4) | inferred |
| 35 | 0x70a90c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 36 | 0x70a90c | if ((unique, 0x31500, 1)) goto (ram, 0x70a914, 1) |  | (ram, 0x70a914, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x70a910 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 38 | 0x70a910 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x57, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x57, 4) | inferred |
| 39 | 0x70a914 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 40 | 0x70a918 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 41 | 0x70a918 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5a, 4) | inferred |
| 42 | 0x70a924 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 43 | 0x70a924 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 44 | 0x70a928 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 45 | 0x70a928 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 46 | 0x70a93c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x70a93c | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x70a93c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x75, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x75, 4) | inferred |
| 49 | 0x70a93c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 50 | 0x70a940 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 51 | 0x70a940 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x70a940 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 53 | 0x70a940 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 54 | 0x70a948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x70a948 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 56 | 0x70a94c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x70a94c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7e, 4) | inferred |
| 58 | 0x70a964 | (ram, 0x3239c0, 8)((const, 0x2c8, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x2c8, 4), (register, 0x4000, 4) | inferred |
| 59 | 0x70a964 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x70a964 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x94, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x94, 4) | inferred |
| 61 | 0x70a964 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x70a88c\n0x70a8bc"]
    BB1["Block 1\n0x70a8c0\n0x70a8c0"]
    BB2["Block 2\n0x70a8c4\n0x70a8f8"]
    BB3["Block 3\n0x70a940\n0x70a964"]
    BB4["Block 4\n0x70a8fc\n0x70a90c"]
    BB5["Block 5\n0x70a910\n0x70a910"]
    BB6["Block 6\n0x70a914\n0x70a93c"]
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
| 0 | 0x70a88c | 0x70a8bc | 0 | 2 |
| 1 | 0x70a8c0 | 0x70a8c0 | 1 | 1 |
| 2 | 0x70a8c4 | 0x70a8f8 | 2 | 2 |
| 3 | 0x70a940 | 0x70a964 | 1 | 0 |
| 4 | 0x70a8fc | 0x70a90c | 1 | 2 |
| 5 | 0x70a910 | 0x70a910 | 1 | 1 |
| 6 | 0x70a914 | 0x70a93c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x70a88c\n0x70a8bf"]
    BB1["Block 1\n0x70a8c0\n0x70a8c3"]
    BB2["Block 2\n0x70a8c4\n0x70a8fb"]
    BB3["Block 3\n0x70a8fc\n0x70a90f"]
    BB4["Block 4\n0x70a910\n0x70a913"]
    BB5["Block 5\n0x70a914\n0x70a93f"]
    BB6["Block 6\n0x70a940\n0x70a967"]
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
| 0 | 0x70a88c | 0x70a8bf | 13 |
| 1 | 0x70a8c0 | 0x70a8c3 | 1 |
| 2 | 0x70a8c4 | 0x70a8fb | 14 |
| 3 | 0x70a8fc | 0x70a90f | 5 |
| 4 | 0x70a910 | 0x70a913 | 1 |
| 5 | 0x70a914 | 0x70a93f | 11 |
| 6 | 0x70a940 | 0x70a967 | 10 |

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
| parameter | this | CTaskComplexEnterCarAsPassengerTimed * |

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
| call_arg | callee: (ram, 0x3259a0, 8) |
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
    GettPoolVehicleRef_callee["GettPoolVehicleRef"]
    Serialize -->|"call"| GettPoolVehicleRef_callee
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70a8a8` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x70a8c0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70a8c8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70a8d8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70a8e0` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70a8f0` | Yes | No |  |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x70a900` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x70a910` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70a918` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70a928` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70a93c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70a94c` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x70a964` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880c90` | — | — | INDIRECTION | No | Yes |
| `0x8f2c38` | — | — | DATA | No | Yes |
| `0x9361b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexEnterCarAsPassengerTimed::Serialize | CTaskComplexEnterCarAsPassengerTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerTimed`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerTimed {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTime
        int m_iTargetSeat
        bool m_bCarryOnAfterFallingOff
        CTaskComplexEnterCarAsPassengerTimed()
        CreateTask()
        CreateTask()
        CTaskComplexEnterCarAsPassengerTimed()
        virtual ~CTaskComplexEnterCarAsPassengerTimed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936160`
