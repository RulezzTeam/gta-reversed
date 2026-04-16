# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleDieInCar::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa8dc` |
| **Signature** | `void Serialize(CTaskSimpleDieInCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDieInCar` |
| **Class** | `CTaskSimpleDieInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x6fa8dc` .. `0x6fa9df` |

## Function Metadata

**Comment:**

TaskBasic.h:568
DWARF DIE: ee79bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleDieInCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fa8dc
 * Qualified namespace: CTaskSimpleDieInCar
 * Class / struct (namespace): CTaskSimpleDieInCar
 * Signature: void Serialize(CTaskSimpleDieInCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: CTaskSimpleDieInCar * | CTaskSimpleDieInCar
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: int * | int
 */

/* TaskBasic.h:568
   DWARF DIE: ee79bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleDieInCar * this) */

void __thiscall CTaskSimpleDieInCar::Serialize(CTaskSimpleDieInCar *this)

{
  AssocGroupId AVar1;
  AnimationId AVar2;
  int iVar3;
  int *pData;
  AssocGroupId *pData_00;
  AnimationId *pData_01;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar3 = (*(this->super_CTaskSimpleDie).super_CTaskSimple.super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = iVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  iVar3 = (*(this->super_CTaskSimpleDie).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  if (iVar3 == 0xd6) {
                    /* Begin: lexical_block_1
                       Unresolved local var: AssocGroupId animid@[???] */
    AVar1 = (this->super_CTaskSimpleDie).m_animGroup;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<AssocGroupId>(AssocGroupId * pData,
                       int32 size) */
    pData_00 = malloc(4);
    *pData_00 = AVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,4);
    free(pData_00);
                    /* Begin: lexical_block_2
                       Unresolved local var: AnimationId animgroup@[???] */
    AVar2 = (this->super_CTaskSimpleDie).m_animID;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<AnimationId>(AnimationId * pData,
                       int32 size) */
    pData_01 = malloc(4);
    *pData_01 = AVar2;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
    free(pData_01);
    return;
  }
  iVar3 = (*(this->super_CTaskSimpleDie).super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0xd6,iVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa8f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 1 | `0x6fa8f0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fa8f0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fa8f0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fa8f0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fa8f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6fa8f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6fa8f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6fa8f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6fa90c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x6fa90c` | **CBRANCH** | `` | `(ram, 0x6fa914, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6fa910` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x6fa910` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6fa914` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6fa918` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x6fa918` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6fa924` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x6fa924` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6fa928` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x6fa928` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6fa930` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x6fa930` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6fa934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 23 | `0x6fa934` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fa934` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fa934` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fa934` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fa93c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6fa93c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6fa940` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x6fa940` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6fa944` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd6, 4)` | Integer equality comparison (==) |
| 32 | `0x6fa948` | **CBRANCH** | `` | `(ram, 0x6fa9b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6fa950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x6fa950` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6fa950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6fa954` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x6fa954` | **CBRANCH** | `` | `(ram, 0x6fa95c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6fa958` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 39 | `0x6fa958` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6fa95c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6fa960` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 42 | `0x6fa960` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6fa96c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x6fa96c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6fa970` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 46 | `0x6fa970` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6fa978` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x6fa978` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6fa980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x6fa980` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6fa980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6fa984` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x6fa984` | **CBRANCH** | `` | `(ram, 0x6fa98c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6fa988` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 55 | `0x6fa988` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6fa98c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6fa990` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 58 | `0x6fa990` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6fa99c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x6fa99c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6fa9a0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 62 | `0x6fa9a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6fa9b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x6fa9b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x6fa9b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6fa9b4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 67 | `0x6fa9b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 68 | `0x6fa9b8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6fa9b8` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6fa9b8` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6fa9b8` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6fa9c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x6fa9c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6fa9c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 75 | `0x6fa9c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6fa9dc` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0xd6, 4), (register, 0x4000, 4)` | Direct function call |
| 77 | `0x6fa9dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x6fa9dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6fa9dc` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 63 | 627 | 564 |
| AVar2 | (unique, 0x48f00, 4) | ? | — | 102 | 114 | 12 |
| AVar1 | (unique, 0x48f00, 4) | ? | — | 80 | 92 | 12 |
| pData | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 146 | 168 | 22 |
| pData_01 | (register, 0x4000, 8) | ? | — | 110 | 137 | 27 |
| pData_00 | (register, 0x4000, 8) | ? | — | 88 | 97 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDieInCar * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 29

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fa8dc | — |
| block_1 | BlockNode | B1 | 0x6fa910 | — |
| block_2 | BlockNode | B2 | 0x6fa914 | — |
| block_3 | BlockNode | B3 | 0x6fa9b8 | — |
| block_4 | BlockNode | B4 | 0x6fa94c | — |
| block_5 | BlockNode | B5 | 0x6fa958 | — |
| block_6 | BlockNode | B6 | 0x6fa95c | — |
| block_7 | BlockNode | B7 | 0x6fa988 | — |
| block_8 | BlockNode | B8 | 0x6fa98c | — |
| stmt_0 | StmtNode | load | 0x6fa8f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fa8f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fa8f0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fa8f0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fa8f0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6fa8f4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fa8f4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6fa8f8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fa8f8 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fa90c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6fa90c | 10 |
| expr_21 | ExprNode | None (ram, 0x6fa914, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6fa910 | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fa910 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fa914 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6fa918 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fa918 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6fa924 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fa924 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | call | 0x6fa928 | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fa928 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | call | 0x6fa930 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fa930 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | load | 0x6fa934 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fa934 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fa934 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fa934 | 25 |
| expr_51 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fa934 | 26 |
| expr_53 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6fa93c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fa93c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6fa940 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fa940 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fa944 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd6, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6fa948 | 32 |
| expr_65 | ExprNode | None (ram, 0x6fa9b8, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6fa950 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fa950 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fa950 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fa954 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6fa954 | 37 |
| expr_75 | ExprNode | None (ram, 0x6fa95c, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | call | 0x6fa958 | 38 |
| expr_77 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fa958 | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fa95c | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_82 | StmtNode | call | 0x6fa960 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6fa960 | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x58, 4) | — | — |
| stmt_86 | StmtNode | store | 0x6fa96c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6fa96c | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_90 | StmtNode | call | 0x6fa970 | 45 |
| expr_91 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fa970 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | call | 0x6fa978 | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fa978 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x61, 4) | — | — |
| stmt_98 | StmtNode | load | 0x6fa980 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fa980 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fa980 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x14, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6fa984 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x6fa984 | 53 |
| expr_107 | ExprNode | None (ram, 0x6fa98c, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | call | 0x6fa988 | 54 |
| expr_109 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6fa988 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6fa98c | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_114 | StmtNode | call | 0x6fa990 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fa990 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6e, 4) | — | — |
| stmt_118 | StmtNode | store | 0x6fa99c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6fa99c | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x72, 4) | — | — |
| stmt_122 | StmtNode | call | 0x6fa9a0 | 61 |
| expr_123 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6fa9a0 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_126 | StmtNode | call | 0x6fa9b4 | 63 |
| expr_127 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | return | 0x6fa9b4 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6fa9b4 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x89, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6fa9b4 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6fa9b8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6fa9b8 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6fa9b8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6fa9b8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6fa9b8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6fa9c0 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6fa9c0 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6fa9c4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6fa9c4 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_152 | StmtNode | call | 0x6fa9dc | 76 |
| expr_153 | ExprNode | None (ram, 0x3239c0, 8), (const, 0xd6, 4), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | return | 0x6fa9dc | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6fa9dc | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6fa9dc | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fa8f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 1 | 0x6fa8f0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6fa8f0 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6fa8f0 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6fa8f0 | (unique, 0x10000110, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6fa8f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6fa8f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6fa8f8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6fa8f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 9 | 0x6fa90c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6fa90c | if ((unique, 0x31500, 1)) goto (ram, 0x6fa914, 1) |  | (ram, 0x6fa914, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6fa910 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x6fa910 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x6fa914 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x6fa918 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6fa918 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x6fa924 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x6fa924 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 18 | 0x6fa928 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x6fa928 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 20 | 0x6fa930 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x6fa930 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 22 | 0x6fa934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 23 | 0x6fa934 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6fa934 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6fa934 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6fa934 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6fa93c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6fa93c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6fa940 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x6fa940 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x6fa944 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd6, 4) | inferred |
| 32 | 0x6fa948 | if ((register, 0x108, 1)) goto (ram, 0x6fa9b8, 1) |  | (ram, 0x6fa9b8, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6fa950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x6fa950 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6fa950 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x10, 8) | inferred |
| 36 | 0x6fa954 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 37 | 0x6fa954 | if ((unique, 0x31500, 1)) goto (ram, 0x6fa95c, 1) |  | (ram, 0x6fa95c, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x6fa958 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 39 | 0x6fa958 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 40 | 0x6fa95c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 41 | 0x6fa960 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6fa960 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x58, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x58, 4) | inferred |
| 43 | 0x6fa96c | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x6fa96c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 45 | 0x6fa970 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 46 | 0x6fa970 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x6fa978 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x6fa978 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x61, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x61, 4) | inferred |
| 49 | 0x6fa980 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x6fa980 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6fa980 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x14, 8) | inferred |
| 52 | 0x6fa984 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 53 | 0x6fa984 | if ((unique, 0x31500, 1)) goto (ram, 0x6fa98c, 1) |  | (ram, 0x6fa98c, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x6fa988 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 55 | 0x6fa988 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6b, 4) | inferred |
| 56 | 0x6fa98c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 57 | 0x6fa990 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 58 | 0x6fa990 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6e, 4) | inferred |
| 59 | 0x6fa99c | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x6fa99c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x72, 4) | inferred |
| 61 | 0x6fa9a0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 62 | 0x6fa9a0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 63 | 0x6fa9b4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x6fa9b4 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x6fa9b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x89, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x89, 4) | inferred |
| 66 | 0x6fa9b4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 67 | 0x6fa9b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 68 | 0x6fa9b8 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6fa9b8 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6fa9b8 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6fa9b8 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6fa9c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x6fa9c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6fa9c4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x6fa9c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 76 | 0x6fa9dc | (ram, 0x3239c0, 8)((const, 0xd6, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0xd6, 4), (register, 0x4000, 4) | inferred |
| 77 | 0x6fa9dc | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x6fa9dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa8, 4) | inferred |
| 79 | 0x6fa9dc | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa8dc\n0x6fa90c"]
    BB1["Block 1\n0x6fa910\n0x6fa910"]
    BB2["Block 2\n0x6fa914\n0x6fa948"]
    BB3["Block 3\n0x6fa9b8\n0x6fa9dc"]
    BB4["Block 4\n0x6fa94c\n0x6fa954"]
    BB5["Block 5\n0x6fa958\n0x6fa958"]
    BB6["Block 6\n0x6fa95c\n0x6fa984"]
    BB7["Block 7\n0x6fa988\n0x6fa988"]
    BB8["Block 8\n0x6fa98c\n0x6fa9b4"]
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
| 0 | 0x6fa8dc | 0x6fa90c | 0 | 2 |
| 1 | 0x6fa910 | 0x6fa910 | 1 | 1 |
| 2 | 0x6fa914 | 0x6fa948 | 2 | 2 |
| 3 | 0x6fa9b8 | 0x6fa9dc | 1 | 0 |
| 4 | 0x6fa94c | 0x6fa954 | 1 | 2 |
| 5 | 0x6fa958 | 0x6fa958 | 1 | 1 |
| 6 | 0x6fa95c | 0x6fa984 | 2 | 2 |
| 7 | 0x6fa988 | 0x6fa988 | 1 | 1 |
| 8 | 0x6fa98c | 0x6fa9b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa8dc\n0x6fa90f"]
    BB1["Block 1\n0x6fa910\n0x6fa913"]
    BB2["Block 2\n0x6fa914\n0x6fa94b"]
    BB3["Block 3\n0x6fa94c\n0x6fa957"]
    BB4["Block 4\n0x6fa958\n0x6fa95b"]
    BB5["Block 5\n0x6fa95c\n0x6fa987"]
    BB6["Block 6\n0x6fa988\n0x6fa98b"]
    BB7["Block 7\n0x6fa98c\n0x6fa9b7"]
    BB8["Block 8\n0x6fa9b8\n0x6fa9df"]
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
| 0 | 0x6fa8dc | 0x6fa90f | 13 |
| 1 | 0x6fa910 | 0x6fa913 | 1 |
| 2 | 0x6fa914 | 0x6fa94b | 14 |
| 3 | 0x6fa94c | 0x6fa957 | 3 |
| 4 | 0x6fa958 | 0x6fa95b | 1 |
| 5 | 0x6fa95c | 0x6fa987 | 11 |
| 6 | 0x6fa988 | 0x6fa98b | 1 |
| 7 | 0x6fa98c | 0x6fa9b7 | 11 |
| 8 | 0x6fa9b8 | 0x6fa9df | 10 |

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
| parameter | this | CTaskSimpleDieInCar * |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fa8f8` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6fa910` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fa918` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fa928` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fa930` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fa940` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6fa958` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fa960` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fa970` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fa978` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x6fa988` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fa990` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fa9a0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fa9b4` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fa9c4` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6fa9dc` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880160` | — | — | INDIRECTION | No | Yes |
| `0x8f0000` | — | — | DATA | No | Yes |
| `0x934650` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleDieInCar::Serialize | CTaskSimpleDieInCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDieInCar`

```mermaid
classDiagram
    class CTaskSimpleDieInCar {
        CTaskSimpleDie super_CTaskSimpleDie
        CreateTask()
        CTaskSimpleDieInCar()
        CreateTask()
        CTaskSimpleDieInCar()
        virtual ~CTaskSimpleDieInCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934600`
