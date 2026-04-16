# Function: `Serialize`

> **Qualified Name:** `CTaskComplexEnterBoatAsDriver::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70ada0` |
| **Signature** | `void Serialize(CTaskComplexEnterBoatAsDriver * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterBoatAsDriver` |
| **Class** | `CTaskComplexEnterBoatAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x70ada0` .. `0x70aeaf` |

## Function Metadata

**Comment:**

TaskCar.h:763
DWARF DIE: f0bb75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexEnterBoatAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70ada0
 * Qualified namespace: CTaskComplexEnterBoatAsDriver
 * Class / struct (namespace): CTaskComplexEnterBoatAsDriver
 * Signature: void Serialize(CTaskComplexEnterBoatAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolVehicleRef @ 0x3259a0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int * | int
 * TYPE: CTaskComplexEnterBoatAsDriver * | CTaskComplexEnterBoatAsDriver
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:763
   DWARF DIE: f0bb75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexEnterBoatAsDriver * this) */

void __thiscall CTaskComplexEnterBoatAsDriver::Serialize(CTaskComplexEnterBoatAsDriver *this)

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
  if (iVar1 == 0x2cb) {
    if (this->m_pTargetVehicle == (CVehicle *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int slot@[???] */
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar2 = malloc(4);
      *piVar2 = -1;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    }
    else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int slot@[???] */
      iVar1 = GettPoolVehicleRef(this->m_pTargetVehicle);
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar2 = malloc(4);
      *piVar2 = iVar1;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    }
    free(piVar2);
    return;
  }
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x2cb,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70adb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 1 | `0x70adb4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70adb4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70adb4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70adb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x70adb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x70adbc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x70adbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x70add0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x70add0` | **CBRANCH** | `` | `(ram, 0x70add8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70add4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x70add4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x70add8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x70addc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x70addc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x70ade8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x70ade8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x70adec` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x70adec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x70adf4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x70adf4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x70adf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 22 | `0x70adf8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70adf8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70adf8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70ae00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x70ae00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x70ae04` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x70ae04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x70ae08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cb, 4)` | Integer equality comparison (==) |
| 30 | `0x70ae0c` | **CBRANCH** | `` | `(ram, 0x70ae4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x70ae10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x70ae10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70ae14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x70ae14` | **CBRANCH** | `` | `(ram, 0x70ae74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x70ae18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259a0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x70ae18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x70ae24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x70ae24` | **CBRANCH** | `` | `(ram, 0x70ae2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x70ae28` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 40 | `0x70ae28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x70ae2c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x70ae30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 43 | `0x70ae30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x70ae3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 45 | `0x70ae3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x70ae40` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 47 | `0x70ae40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x70ae48` | **BRANCH** | `` | `(ram, 0x70aea0, 1)` | Unconditional jump to target address |
| 49 | `0x70ae4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 50 | `0x70ae4c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70ae4c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70ae4c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70ae54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x70ae54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x70ae58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x70ae58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x70ae70` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x2cb, 4), (register, 0x4000, 4)` | Direct function call |
| 58 | `0x70ae70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x70ae70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x70ae70` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 61 | `0x70ae78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x70ae78` | **CBRANCH** | `` | `(ram, 0x70ae80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x70ae7c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 64 | `0x70ae7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x70ae80` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x70ae84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 67 | `0x70ae84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x70ae94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 69 | `0x70ae94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x70ae98` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 71 | `0x70ae98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x70aea0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x70aea0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x70aeac` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x70aeac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x70aeac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x70aeac` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 120 | 437 | 317 |
| piVar2 | (register, 0x4000, 8) | ? | — | 92 | 437 | 345 |
| piVar2 | (register, 0x4000, 8) | ? | — | 131 | 437 | 306 |
| this | (register, 0x4000, 8) | ? | — | 63 | 656 | 593 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 147 | 169 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 96 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterBoatAsDriver * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | 0x70aea0 | CALL@0x70aeac |

### SSA Def-Use Graph

Nodes: 9 | Edges: 28

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70ada0 | — |
| block_1 | BlockNode | B1 | 0x70add4 | — |
| block_2 | BlockNode | B2 | 0x70add8 | — |
| block_3 | BlockNode | B3 | 0x70ae4c | — |
| block_4 | BlockNode | B4 | 0x70ae10 | — |
| block_5 | BlockNode | B5 | 0x70ae74 | — |
| block_6 | BlockNode | B6 | 0x70ae7c | — |
| block_7 | BlockNode | B7 | 0x70ae80 | — |
| block_8 | BlockNode | B8 | 0x70ae18 | — |
| block_9 | BlockNode | B9 | 0x70ae28 | — |
| block_10 | BlockNode | B10 | 0x70ae2c | — |
| block_11 | BlockNode | B11 | 0x70aea0 | — |
| stmt_0 | StmtNode | load | 0x70adb4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70adb4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70adb4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70adb4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x70adb8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70adb8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x70adbc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70adbc | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x70add0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x70add0 | 9 |
| expr_19 | ExprNode | None (ram, 0x70add8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x70add4 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70add4 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x70add8 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x70addc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70addc | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x70ade8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x70ade8 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x70adec | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70adec | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x70adf4 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70adf4 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x70adf8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70adf8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70adf8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70adf8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x70ae00 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70ae00 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x70ae04 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70ae04 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x70ae08 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cb, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x70ae0c | 30 |
| expr_61 | ExprNode | None (ram, 0x70ae4c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x70ae10 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70ae10 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70ae14 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x70ae14 | 34 |
| expr_69 | ExprNode | None (ram, 0x70ae74, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x70ae18 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x3259a0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70ae18 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x70ae24 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x70ae24 | 38 |
| expr_77 | ExprNode | None (ram, 0x70ae2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | call | 0x70ae28 | 39 |
| expr_79 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70ae28 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x70ae2c | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_84 | StmtNode | call | 0x70ae30 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70ae30 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | store | 0x70ae3c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x70ae3c | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | call | 0x70ae40 | 46 |
| expr_93 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x70ae40 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x70ae48 | 48 |
| expr_97 | ExprNode | None (ram, 0x70aea0, 1) | — | — |
| stmt_98 | StmtNode | load | 0x70ae4c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70ae4c | 50 |
| expr_101 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70ae4c | 51 |
| expr_103 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70ae4c | 52 |
| expr_105 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x70ae54 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70ae54 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x70ae58 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70ae58 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x93, 4) | — | — |
| stmt_114 | StmtNode | call | 0x70ae70 | 57 |
| expr_115 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x2cb, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | return | 0x70ae70 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70ae70 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x70ae70 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x70ae78 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x70ae78 | 62 |
| expr_125 | ExprNode | None (ram, 0x70ae80, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x70ae7c | 63 |
| expr_127 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70ae7c | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x80, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x70ae80 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_132 | StmtNode | call | 0x70ae84 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70ae84 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x83, 4) | — | — |
| stmt_136 | StmtNode | store | 0x70ae94 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x70ae94 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x88, 4) | — | — |
| stmt_140 | StmtNode | call | 0x70ae98 | 70 |
| expr_141 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x70ae98 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x70aea0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70aea0 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_148 | StmtNode | call | 0x70aeac | 74 |
| expr_149 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | return | 0x70aeac | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70aeac | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x78, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x70aeac | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70adb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 1 | 0x70adb4 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x70adb4 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70adb4 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70adb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x70adb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x70adbc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x70adbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x70add0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x70add0 | if ((unique, 0x31500, 1)) goto (ram, 0x70add8, 1) |  | (ram, 0x70add8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x70add4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x70add4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x70add8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x70addc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x70addc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x70ade8 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x70ade8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x70adec | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x70adec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x70adf4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x70adf4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x70adf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 22 | 0x70adf8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70adf8 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70adf8 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70ae00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x70ae00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x70ae04 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x70ae04 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x70ae08 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2cb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cb, 4) | inferred |
| 30 | 0x70ae0c | if ((register, 0x108, 1)) goto (ram, 0x70ae4c, 1) |  | (ram, 0x70ae4c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x70ae10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x70ae10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x70ae14 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70ae14 | if ((unique, 0x31600, 1)) goto (ram, 0x70ae74, 1) |  | (ram, 0x70ae74, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x70ae18 | (register, 0x4000, 4) = (ram, 0x3259a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3259a0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x70ae18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x51, 4) | inferred |
| 37 | 0x70ae24 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 38 | 0x70ae24 | if ((unique, 0x31500, 1)) goto (ram, 0x70ae2c, 1) |  | (ram, 0x70ae2c, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x70ae28 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 40 | 0x70ae28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 41 | 0x70ae2c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 42 | 0x70ae30 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 43 | 0x70ae30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 44 | 0x70ae3c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 45 | 0x70ae3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 46 | 0x70ae40 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 47 | 0x70ae40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 48 | 0x70ae48 | branch((ram, 0x70aea0, 1)) |  | (ram, 0x70aea0, 1) | inferred |
| 49 | 0x70ae4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 50 | 0x70ae4c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x70ae4c | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x70ae4c | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 53 | 0x70ae54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x70ae54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 55 | 0x70ae58 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x70ae58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x93, 4) | inferred |
| 57 | 0x70ae70 | (ram, 0x3239c0, 8)((const, 0x2cb, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x2cb, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x70ae70 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x70ae70 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa9, 4) | inferred |
| 60 | 0x70ae70 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 61 | 0x70ae78 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 62 | 0x70ae78 | if ((unique, 0x31500, 1)) goto (ram, 0x70ae80, 1) |  | (ram, 0x70ae80, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x70ae7c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 64 | 0x70ae7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x80, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x80, 4) | inferred |
| 65 | 0x70ae80 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 66 | 0x70ae84 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 67 | 0x70ae84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x83, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x83, 4) | inferred |
| 68 | 0x70ae94 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 69 | 0x70ae94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x88, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x88, 4) | inferred |
| 70 | 0x70ae98 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 71 | 0x70ae98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8a, 4) | inferred |
| 72 | 0x70aea0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x70aea0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 74 | 0x70aeac | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x70aeac | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x70aeac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x78, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x78, 4) | inferred |
| 77 | 0x70aeac | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x70ada0\n0x70add0"]
    BB1["Block 1\n0x70add4\n0x70add4"]
    BB2["Block 2\n0x70add8\n0x70ae0c"]
    BB3["Block 3\n0x70ae4c\n0x70ae70"]
    BB4["Block 4\n0x70ae10\n0x70ae14"]
    BB5["Block 5\n0x70ae74\n0x70ae78"]
    BB6["Block 6\n0x70ae7c\n0x70ae7c"]
    BB7["Block 7\n0x70ae80\n0x70ae9c"]
    BB8["Block 8\n0x70ae18\n0x70ae24"]
    BB9["Block 9\n0x70ae28\n0x70ae28"]
    BB10["Block 10\n0x70ae2c\n0x70ae48"]
    BB11["Block 11\n0x70aea0\n0x70aeac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70ada0 | 0x70add0 | 0 | 2 |
| 1 | 0x70add4 | 0x70add4 | 1 | 1 |
| 2 | 0x70add8 | 0x70ae0c | 2 | 2 |
| 3 | 0x70ae4c | 0x70ae70 | 1 | 0 |
| 4 | 0x70ae10 | 0x70ae14 | 1 | 2 |
| 5 | 0x70ae74 | 0x70ae78 | 1 | 2 |
| 6 | 0x70ae7c | 0x70ae7c | 1 | 1 |
| 7 | 0x70ae80 | 0x70ae9c | 2 | 1 |
| 8 | 0x70ae18 | 0x70ae24 | 1 | 2 |
| 9 | 0x70ae28 | 0x70ae28 | 1 | 1 |
| 10 | 0x70ae2c | 0x70ae48 | 2 | 1 |
| 11 | 0x70aea0 | 0x70aeac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x70ada0\n0x70add3"]
    BB1["Block 1\n0x70add4\n0x70add7"]
    BB2["Block 2\n0x70add8\n0x70ae0f"]
    BB3["Block 3\n0x70ae10\n0x70ae17"]
    BB4["Block 4\n0x70ae18\n0x70ae27"]
    BB5["Block 5\n0x70ae28\n0x70ae2b"]
    BB6["Block 6\n0x70ae2c\n0x70ae4b"]
    BB7["Block 7\n0x70ae4c\n0x70ae73"]
    BB8["Block 8\n0x70ae74\n0x70ae7b"]
    BB9["Block 9\n0x70ae7c\n0x70ae7f"]
    BB10["Block 10\n0x70ae80\n0x70ae9f"]
    BB11["Block 11\n0x70aea0\n0x70aeaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70ada0 | 0x70add3 | 13 |
| 1 | 0x70add4 | 0x70add7 | 1 |
| 2 | 0x70add8 | 0x70ae0f | 14 |
| 3 | 0x70ae10 | 0x70ae17 | 2 |
| 4 | 0x70ae18 | 0x70ae27 | 4 |
| 5 | 0x70ae28 | 0x70ae2b | 1 |
| 6 | 0x70ae2c | 0x70ae4b | 8 |
| 7 | 0x70ae4c | 0x70ae73 | 10 |
| 8 | 0x70ae74 | 0x70ae7b | 2 |
| 9 | 0x70ae7c | 0x70ae7f | 1 |
| 10 | 0x70ae80 | 0x70ae9f | 8 |
| 11 | 0x70aea0 | 0x70aeaf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 4 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterBoatAsDriver * |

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
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3239c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x320430, 8) |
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
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    ClassSerializeError_callee["ClassSerializeError"]
    Serialize -->|"call"| ClassSerializeError_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70adbc` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x70add4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70addc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70adec` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70adf4` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70ae04` | Yes | No |  |
| `GettPoolVehicleRef` | `—` | `0x3259a0` | `0x70ae18` | No | Yes | GettPoolVehicleRef |
| `AddDataFence` | `—` | `0x320430` | `0x70ae28` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70ae30` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70ae40` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70ae58` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x70ae70` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x70ae7c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x70ae84` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x70ae98` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x70aeac` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880cd8` | — | — | INDIRECTION | No | Yes |
| `0x8f2d60` | — | — | DATA | No | Yes |
| `0x936318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexEnterBoatAsDriver::Serialize | CTaskComplexEnterBoatAsDriver | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterBoatAsDriver`

```mermaid
classDiagram
    class CTaskComplexEnterBoatAsDriver {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskComplexEnterBoatAsDriver()
        CTaskComplexEnterBoatAsDriver()
        virtual ~CTaskComplexEnterBoatAsDriver()
        virtual ~CTaskComplexEnterBoatAsDriver()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9362c8`
